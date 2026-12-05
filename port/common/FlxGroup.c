/* Anodyne: what belongs to the lower screen (PortHooks.c), and the depth of the layers, around Flixel's own FlxGroup.draw.
   The header (keys, small map, the word "menu") is not drawn above: the upper screen is the room alone, the hearts are on it.
   The menu of PauseState and the menu of the title go to the canvas of the lower screen as the game draws them.
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original room. */
#include "platform/flash/port_hooks.h"

static void FlxGroup_draw__base(FlxGroup *self);

enum { HEADER = 20, TITLE_NEW = 0, TITLE_CONTINUE = 1, TITLE_DELETE = 2 };

/* Depth, in pixels of the right eye's shift (FlxTilemap.c: the floor 3, a tree's top -2). Who walks stands on the floor
   (FlxSprite.c); the words of a talk and the hearts are in front of everything */
enum { ON_FLOOR = 3, OVERHEAD = -2, WORDS = -3, HEARTS = -4 };
extern int AN_stands; /* FlxSprite.c */
extern Number AN_ground;

static int32_t at_depth(int px)
{
	return Stereo_enter((float)px / 8.0f);
}

static BitmapData *to_canvas(void)
{
	BitmapData *buffer = FlxG_camera->buffer;
	FlxG_camera->buffer = PortHooks_canvas(buffer->width, buffer->height);
	return buffer;
}

static void draw_one(void *object)
{
	FlxBasic *o = object;
	if (o != NULL && o->exists && o->visible) {
		V_FlxBasic_draw(o);
	}
}

/* keys, small map and the rest of the header are drawn by PortHooks.c, the rooms of this map here: on the canvas */
static void header(PlayState *s)
{
	HealthBar *bar = s->player != NULL ? s->player->health_bar : NULL;
	if (bar != NULL && bar->exists && bar->visible) {
		for (int i = 0; i < bar->members->length; i++) {
			FlxSprite *box = List_getObj(bar->members, i);
			if (box != NULL) {
				box->y += HEADER;
			}
		}
		int32_t was = at_depth(HEARTS);
		FlxGroup_draw__base((FlxGroup *)bar);
		Stereo_leave(was);
		for (int i = 0; i < bar->members->length; i++) {
			FlxSprite *box = List_getObj(bar->members, i);
			if (box != NULL) {
				box->y -= HEADER;
			}
		}
	}
	MinimapState *m = s->pause_state != NULL ? s->pause_state->minimap : NULL;
	if (m != NULL && m->has_map && m->minimap != NULL && s->state != s->S_PAUSED) {
		BitmapData *buffer = to_canvas();
		FlxTilemap_draw(m->minimap);
		draw_one(m->entrance);
		if (PortHooks_frame / 24 % 3 != 0) {
			bool was = m->player_marker->visible;
			m->player_marker->visible = true;
			draw_one(m->player_marker);
			m->player_marker->visible = was;
		}
		FlxG_camera->buffer = buffer;
	}
}

/* the title: the night far away, the arch with its light at the end of the platform, which comes up to the screen; the name is
   before it. What lies over all of it (the two glows, the black sheet) moves nothing: on the screen */
static void title_scene(TitleState *t)
{
	enum { ARCH = 5 };
	FlxGroup *g = (FlxGroup *)t;
	for (uint32_t i = 0; i < g->length; i++) {
		FlxBasic *o = List_getObj(g->members, (int32_t)i);
		const void *is = o;
		if (o == NULL || !o->exists || !o->visible) {
			continue;
		}
		bool relief = is == t->nexus_image && Relief_picture("title_door", 0, 160, 116, ARCH + 1, -1);
		int32_t was = at_depth(is == t->scrolly_background || is == t->scrolly_background2 ? 8 :
			is == t->door_glow || is == t->door_spin_1 || is == t->door_spin_2 ? ARCH : is == t->wordmark || is == t->wordmark_white ? -2 : 0);
		V_FlxBasic_draw(o);
		Stereo_leave(was);
		if (relief) {
			Stereo_lie();
		}
	}
}

/* the title behind its menu stays to be seen: the black sheet that the game puts between them is not drawn */
static void title(TitleState *t)
{
	void *const menu[] = {t->text, t->selector, t->version_text, t->t_briar, t->t_young, t->status_text, t->health_bar};
	enum { N = sizeof menu / sizeof menu[0] };
	bool was[N], black = t->black_overlay->visible, enter = t->press_enter_sprite->visible;
	for (int i = 0; i < N; i++) {
		FlxBasic *o = menu[i];
		was[i] = o != NULL && o->visible;
		if (o != NULL) {
			o->visible = false;
		}
	}
	t->black_overlay->visible = t->press_enter_sprite->visible = false;
	title_scene(t);
	t->black_overlay->visible = black;
	t->press_enter_sprite->visible = enter;
	BitmapData *buffer = to_canvas();
	for (int i = 0; i < N; i++) {
		if (was[i]) {
			((FlxBasic *)menu[i])->visible = true;
			draw_one(menu[i]);
		}
	}
	FlxG_camera->buffer = buffer;
}

/* how: 1 who walks, jumps and flies, 2 what lies on the floor or in a wall (FlxSprite.c). What does not move with the room is a window
   with words (Checkpoint) */
static void in_room(FlxGroup *g, int how)
{
	for (uint32_t i = 0; i < g->length; i++) {
		FlxBasic *o = List_getObj(g->members, (int32_t)i);
		if (o == NULL || !o->exists || !o->visible) {
			continue;
		}
		bool window = as3_is(o, &FlxObject_class) && ((FlxObject *)o)->scrollFactor->x == 0;
		int was = AN_stands;
		AN_stands = window ? 0 : how;
		int32_t dx = at_depth(window ? WORDS : ON_FLOOR);
		V_FlxBasic_draw(o);
		Stereo_leave(dx);
		AN_stands = was;
	}
}

/* in a room: everything at its depth, in the game's own order */
static void room(PlayState *s)
{
	FlxGroup *g = (FlxGroup *)s;
	for (uint32_t i = 0; i < g->length; i++) {
		FlxBasic *o = List_getObj(g->members, (int32_t)i);
		if (o == NULL || !o->exists || !o->visible) {
			continue;
		}
		int px = 0;
		const void *is = o;
		if (is == s->bg) {
			px = 8; /* a far picture behind the rooms (the sky of the Cliffs) */
		} else if (is == s->player->reflection || is == s->player->reflection_broom) {
			px = ON_FLOOR + 2; /* in the water, as deep as he stands high */
		} else if (is == s->intra_bg_bg2_sprites) {
			px = ON_FLOOR;
		} else if (is == s->sortables || is == s->fg_sprites || is == s->bg_sprites) {
			in_room((FlxGroup *)o, is == s->bg_sprites ? 2 : 1);
			continue;
		} else if (is == s->dec_over) {
			px = OVERHEAD;
		} else if (s->dialogue_state != NULL) {
			const FlxGroup *talk = (const FlxGroup *)s->dialogue_state;
			for (uint32_t k = 0; k < talk->length; k++) {
				if (List_getObj(talk->members, (int32_t)k) == is) {
					px = WORDS;
				}
			}
		}
		int32_t was = at_depth(px);
		V_FlxBasic_draw(o);
		Stereo_leave(was);
	}
}

/* as2c-base: a796c8bedbdd */
void FlxGroup_draw(FlxGroup *self)
{
	if (as3_is(self, &PauseState_class)) {
		BitmapData *buffer = to_canvas();
		FlxGroup_draw__base(self);
		FlxG_camera->buffer = buffer;
		return;
	}
	TitleState *t = PORT_STATE(TitleState);
	if (t != NULL && (void *)self == (void *)t) {
		if (t->state <= TITLE_DELETE) {
			title(t);
			return;
		}
		bool was = t->press_enter_sprite->visible; /* below: PRESS A */
		t->press_enter_sprite->visible = false;
		title_scene(t);
		t->press_enter_sprite->visible = was;
		return;
	}
	PlayState *s = PORT_STATE(PlayState);
	if (s != NULL && self == s->header_group) {
		header(s);
		return;
	}
	if (s != NULL && (void *)self == (void *)s && s->player != NULL) {
		room(s);
		return;
	}
	if (s != NULL && self == s->anim_tiles_group) {
		in_room(self, 2); /* torches, waves, conveyers: each lies where its tile lies */
		return;
	}
	if (s != NULL && self == s->player_group && s->player != NULL) {
		/* his broom, his shadow and what he stands in are where he is */
		AN_ground = s->player->y + s->player->height;
		FlxGroup_draw__base(self);
		AN_ground = NAN;
		return;
	}
	FlxGroup_draw__base(self);
}
