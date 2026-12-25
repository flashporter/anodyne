/* Anodyne: who walks stands upright in the relief of the room (FlxTilemap.c): the feet on the floor, every row above them
   nearer to you, as the trees and the walls are. The game has its heights in one place: a thing's ground is the lower side of its box
   (y + height), and what jumps, falls or is thrown has its picture drawn above that (offset.y: Player, Parabola_Thing); its
   shadow is a sprite of its own, on the floor. So one rule is enough for who stands and who is in the air. What lies (a door's
   light, a button, a lid, a pad, a shadow) has the depth of the map under it, in a wall the wall's.
   ADAPTATION: Flash has no stereo picture; the left eye is the original room. */
#include "platform/flash/port_hooks.h"
#include "anodyne_depth.h"

typedef bool AN_ReliefOf(const FlxTilemap *map, Relief *r);
extern AN_ReliefOf *const AN_relief; /* FlxTilemap.c */
/* FlxGroup.c: what is drawn now belongs to the room: 1 it stands, 2 it lies; AN_ground: the ground's row (NAN: its own) */
int AN_stands;
Number AN_ground = NAN;
enum { TALL = 32 };

/* who flies without a shadow of its own: so many pixels over the ground */
static Number flies(const FlxSprite *o)
{
	return as3_is(o, &Annoyer_class) || as3_is(o, &Sun_Guy_class) || as3_is(o, &Gasguy_class) || as3_is(o, &Health_Cicada_class) ? 10 : 0;
}

/* on the floor or in a wall, though it is among those who stand; and the other way round */
static bool lies(const FlxSprite *o)
{
	if (AN_stands == 2) {
		return !as3_is(o, &Switch_Pillar_class) && !as3_is(o, &Console_class) && !as3_is(o, &Trade_NPC_class);
	}
	return as3_is(o, &Door_class) || as3_is(o, &Button_class) || as3_is(o, &CrackedTile_class) || as3_is(o, &Hole_class) || as3_is(o, &Dash_Pad_class) ||
		as3_is(o, &Stop_Marker_class) || as3_is(o, &Jump_Trigger_class) || as3_is(o, &Propelled_class);
}

/* the room an object is in, as a map in relief */
static bool room_of(const PlayState *s, Number x, Number y, Relief *r)
{
	const FlxTilemap *m = s->curMapBuf;
	if (m == NULL || x < m->x || y < m->y || x >= m->x + 160 || y >= m->y + 160) {
		m = s->prevMapBuf;
	}
	return m != NULL && x >= m->x && y >= m->y && x < m->x + 160 && y < m->y + 160 && AN_relief(m, r);
}

/* as2c-base: a633139d9842 */
void FlxSprite_draw(FlxSprite *self)
{
	const PlayState *s = PORT_STATE(PlayState);
	if (AN_stands == 0 || FlxG_camera == NULL || s == NULL || Stereo_maxShift <= 0 || self->framePixels == NULL) {
		FlxSprite_draw__base(self);
		return;
	}
	Relief r = {0};
	const int w = self->framePixels->width, h = self->framePixels->height;
	const Number left = self->x - self->offset->x, top = self->y - self->offset->y;
	int px = ON_FLOOR;
	if (lies(self)) {
		bool drawn = false;
		if (room_of(s, left + w / 2, top + h / 2, &r)) {
			const FlxTilemap *m = r.map;
			const int x = (int)floor(left - m->x), y = (int)floor(top - m->y);
			float low = 99, high = -99;
			for (int i = 0; i < 25; i++) {
				const int at = x + i % 5 * (w - 1) / 4, down = y + i / 5 * (h - 1) / 4;
				const float z = Relief_at(&r, at < 0 ? 0 : at > 159 ? 159 : at, down < 0 ? 0 : down > 159 ? 159 : down);
				low = z < low ? z : low, high = z > high ? z : high;
			}
			px = (int)floorf((low + high) / 2 + 0.5f);
			drawn = high - low > 0.3f && Relief_on(&r, x, y, w, h); /* (on even ground it is a plain sprite) */
		}
		int32_t was = Stereo_enter(drawn ? 0 : (float)px / 8.0f);
		FlxSprite_draw__base(self);
		Stereo_leave(was);
		if (drawn) {
			Stereo_lie();
		}
		return;
	}
	const Number scroll = AS3_INT(FlxG_camera->scroll->y * self->scrollFactor->y);
	const Number ground = isnan(AN_ground) ? self->y + self->height + flies(self) : AN_ground;
	/* whoever stands on something high (a table, a step) has his feet there, not inside it */
	if (room_of(s, self->x + self->width / 2, ground - 3, &r)) {
		const FlxTilemap *m = r.map;
		const float at = Relief_at(&r, (int)(self->x + self->width / 2 - m->x), (int)(ground - 3 - m->y));
		px = at < ON_FLOOR - 1 ? (int)floorf(at + 0.5f) : ON_FLOOR;
	}
	/* 16 pixels high: 3 of shift, as a bush; no nearer than a tree's top */
	const bool tall = h >= TALL;
	int32_t was = Stereo_enter(tall ? 0 : (float)px / 8.0f);
	if (tall) {
		Relief_stand(w, h, (int)(ground - top), (float)px, 3.0f / 16, OVERHEAD);
	} else {
		Stereo_stand(ground - scroll, 3.0 / 16, OVERHEAD / 8.0f);
	}
	FlxSprite_draw__base(self);
	Stereo_lie();
	Stereo_leave(was);
}
