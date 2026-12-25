/* entity/enemy/suburb/Suburb_Walker.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

const char Suburb_Walker_embed_suburb_walker[] = "res/sprites/enemies/suburb/suburb_walker.png";
const char Suburb_Walker_embed_suburb_folk[] = "res/sprites/npcs/suburb_walkers.png";
const char Suburb_Walker_embed_suburb_killer[] = "res/sprites/npcs/suburb_killers.png";
static const GameVT Suburb_Walker_gvt = {
	.FlxBasic_destroy = (void *)Suburb_Walker_destroy,
	.FlxBasic_preUpdate = (void *)Suburb_Walker_preUpdate,
	.FlxBasic_update = (void *)Suburb_Walker_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_addAnimation = (void *)FlxSprite_addAnimation,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Suburb_Walker_gcRefs[] = {
	{(uint16_t)offsetof(Suburb_Walker, cameras), 0},
	{(uint16_t)offsetof(Suburb_Walker, velocity), 0},
	{(uint16_t)offsetof(Suburb_Walker, acceleration), 0},
	{(uint16_t)offsetof(Suburb_Walker, drag), 0},
	{(uint16_t)offsetof(Suburb_Walker, maxVelocity), 0},
	{(uint16_t)offsetof(Suburb_Walker, scrollFactor), 0},
	{(uint16_t)offsetof(Suburb_Walker, _point), 0},
	{(uint16_t)offsetof(Suburb_Walker, _rect), 0},
	{(uint16_t)offsetof(Suburb_Walker, last), 0},
	{(uint16_t)offsetof(Suburb_Walker, path), 0},
	{(uint16_t)offsetof(Suburb_Walker, origin), 0},
	{(uint16_t)offsetof(Suburb_Walker, offset), 0},
	{(uint16_t)offsetof(Suburb_Walker, scale), 0},
	{(uint16_t)offsetof(Suburb_Walker, blend), 0},
	{(uint16_t)offsetof(Suburb_Walker, framePixels), 0},
	{(uint16_t)offsetof(Suburb_Walker, _animations), 0},
	{(uint16_t)offsetof(Suburb_Walker, _curAnim), 0},
	{(uint16_t)offsetof(Suburb_Walker, _callback), 1},
	{(uint16_t)offsetof(Suburb_Walker, _pixels), 0},
	{(uint16_t)offsetof(Suburb_Walker, _flashPoint), 0},
	{(uint16_t)offsetof(Suburb_Walker, _flashRect), 0},
	{(uint16_t)offsetof(Suburb_Walker, _flashRect2), 0},
	{(uint16_t)offsetof(Suburb_Walker, _flashPointZero), 0},
	{(uint16_t)offsetof(Suburb_Walker, _colorTransform), 0},
	{(uint16_t)offsetof(Suburb_Walker, _matrix), 0},
	{(uint16_t)offsetof(Suburb_Walker, parabola_thing), 0},
	{(uint16_t)offsetof(Suburb_Walker, my_shadow), 0},
	{(uint16_t)offsetof(Suburb_Walker, sfx), 1},
	{(uint16_t)offsetof(Suburb_Walker, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Suburb_Walker, xml), 0},
	{(uint16_t)offsetof(Suburb_Walker, player), 0},
	{(uint16_t)offsetof(Suburb_Walker, parent), 1},
	{(uint16_t)offsetof(Suburb_Walker, tl), 0},
	{(uint16_t)offsetof(Suburb_Walker, active_region), 0},
	{(uint16_t)offsetof(Suburb_Walker, blood), 0},
	{(uint16_t)offsetof(Suburb_Walker, dialogue_scene_name), 0},
	{(uint16_t)offsetof(Suburb_Walker, ropes), 0},
};
const As3Class Suburb_Walker_class = {
	"Suburb_Walker", &AnoSprite_class, NULL,
	.gvt = &Suburb_Walker_gvt,
	.gcRefs = Suburb_Walker_gcRefs,
	.gcRefCount = 37,
	.qualified = "entity.enemy.suburb::Suburb_Walker",
};

Suburb_Walker *Suburb_Walker_new(As3List *args)
{
	if (!Suburb_Walker_inited)
		Suburb_Walker_static_init();
	Suburb_Walker *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Suburb_Walker_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->mass = NAN;
	self->elasticity = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->pathSpeed = NAN;
	self->pathAngle = NAN;
	self->framePixels_y_push = 0;
	self->gx = 0;
	self->gy = 0;
	self->has_tile_callbacks = true;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_alpha = NAN;
	self->_bakedRotation = NAN;
	self->rotate_angle = 0;
	AS3_STORE_FIELD(const char *, self, self->HURT_SOUND_NAME, "generic_hurt");
	self->did_init = false;
	self->s_alive = 0;
	self->s_dead = 1;
	self->t_walk = 0;
	self->tm_walk = 1.0;
	self->walk_vel = 20;
	self->is_talker = false;
	self->talker_nr = 1;
	self->talker_state = 0;
	Suburb_Walker_ctor(self, args);
	return self;
}

void Suburb_Walker_ctor(Suburb_Walker *self, As3List *args)
{
	int32_t off = 0;
	int32_t w = 0;
	const char *first_anim = NULL;
	int32_t r = 0;
	FlxSprite *rope = NULL;
	FlxSprite *_t1;
	Number _t2;
	FlxSprite *_t3;
	Number _t4;
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	/* MARINA_ANIMS */
	/* will add gender sprite later */
	FlxSprite_loadGraphic((FlxSprite *)self, Suburb_Walker_embed_suburb_folk, true, false, 16, 16, false);
	off = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	w = 9;
	off = AS3_INT(((Number)off * w));
	self->state = self->s_alive;
	self->immovable = true;
	self->tm_walk = (1.0 + Math_random());
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(0, 0, 22, 22));
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		FlxSprite_play((FlxSprite *)self, "dead", false);
		self->state = self->s_dead;
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->blood, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->blood, Suburb_Walker_embed_suburb_folk, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self->blood, "a", LIST_NUMS(63, 64, 65, 66), 3, false);
	AS3_NN(FlxSprite *, self->blood)->visible = false;
	if (self->state == self->s_dead) {
		_t1 = self->blood, AS3_NN(FlxSprite *, _t1)->x = (_t2 = (self->x - 3), (_t2 + (6 * Math_random())));
		_t3 = self->blood, AS3_NN(FlxSprite *, _t3)->y = (_t4 = (self->y - 3), (_t4 + (6 * Math_random())));
		FlxSprite_play((FlxSprite *)self->blood, "a", false);
		AS3_NN(FlxSprite *, self->blood)->visible = true;
	}
	dyn_callv_site(&_dx2, &Suburb_Walker_class, dyn_get_site(&_dx1, &Suburb_Walker_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->blood)});
	self->gx = Registry_CURRENT_GRID_X;
	self->gy = Registry_CURRENT_GRID_Y;
	if (parseInt(Xml_attr(self->xml, "frame")) == 12) {
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		self->is_talker = true;
		self->talker_nr = 1;
		first_anim = "walk_d";
		if ((self->gx == 1) && (self->gy == 5)) {
			/* Paranoid Guy (74) */
			off = 0;
		} else if ((self->gx == 3) && (self->gy == 5)) {
			/* Younger kid in family house */
			off = AS3_INT(((Number)4 * w));
		} else if ((self->gx == 4) && (self->gy == 5)) {
			/* Older kid in family house */
			off = AS3_INT(((Number)2 * w));
		} else if ((self->gx == 0) && (self->gy == 7)) {
			/* dead mom */
			off = w;
			first_anim = "dead";
		} else if ((self->gx == 1) && (self->gy == 7)) {
			/* dead dad */
			off = 0;
			first_anim = "dead";
		} else if ((self->gx == 1) && (self->gy == 6)) {
			/* Hanged guy */
			/* Do weird stuff with the rope */
			AS3_STORE_FIELD(FlxGroup *, self, self->ropes, FlxGroup_new(3));
			for (r = 0; r < 3; r++) {
				rope = FlxSprite_new(self->x, (self->y - ((Number)16 * (((int64_t)r + 1)))), NULL);
				FlxSprite_loadGraphic((FlxSprite *)rope, Suburb_Walker_embed_suburb_folk, true, false, 16, 16, false);
				FlxSprite_set_frame(rope, 55);
				V_FlxGroup_add(self->ropes, (FlxBasic *)rope);
			}
			dyn_callv_site(&_dx4, &Suburb_Walker_class, dyn_get_site(&_dx3, &Suburb_Walker_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->ropes)});
			V_FlxSprite_addAnimation(self, "hang", LIST_NUMS(54), 2, true);
			off = 0;
			first_anim = "hang";
		} else if ((self->gx == 0) && (self->gy == 6)) {
			/* festive person */
			off = 0;
			FlxSprite_set_frame((FlxSprite *)self, 4);
		}
		Suburb_Walker_add_the_anims((Suburb_Walker *)self, off, false);
		FlxSprite_play((FlxSprite *)self, first_anim, false);
	} else if (parseInt(Xml_attr(self->xml, "frame")) == 14) {
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		self->is_talker = true;
		self->talker_nr = 2;
		if ((self->gx == 3) && (self->gy == 5)) {
			/* prarent in family house */
			FlxSprite_set_frame((FlxSprite *)self, 4);
			off = w;
			Suburb_Walker_add_the_anims((Suburb_Walker *)self, off, false);
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
		}
	} else {
		Suburb_Walker_add_the_anims((Suburb_Walker *)self, off, true);
		FlxSprite_play((FlxSprite *)self, "walk_d", false);
	}
	if (self->state == self->s_dead) {
		FlxSprite_play((FlxSprite *)self, "dead", false);
	}
	if (((Number)off / w) < 2) {
		AS3_STORE_FIELD(const char *, self, self->dialogue_scene_name, DH_scene_suburb_walker_words_adult);
	} else if (((Number)off / w) < 4) {
		AS3_STORE_FIELD(const char *, self, self->dialogue_scene_name, DH_scene_suburb_walker_words_teen);
	} else {
		AS3_STORE_FIELD(const char *, self, self->dialogue_scene_name, DH_scene_suburb_walker_words_kid);
	}
	self->dialogue_choices = ((DH_inited ? (void)0 : DH_static_init()), DH_get_scene_length(DH_name_suburb_walker, self->dialogue_scene_name, ""));
}

void Suburb_Walker_preUpdate(Suburb_Walker *self)
{
	AS3_SELF(self);
	if (self->state != self->s_dead) {
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
		self->immovable = false;
		FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx5, &Suburb_Walker_class, self->parent, "curMapBuf"), &FlxBasic_class), (FlxBasic *)self, any_obj(NULL));
		self->immovable = true;
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Suburb_Walker_update(Suburb_Walker *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	const char *_t3;
	const char *_t4;
	FlxSprite *_t5;
	Number _t6;
	FlxSprite *_t7;
	Number _t8;
	AS3_SELF(self);
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 3);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 3);
	if (self->is_talker) {
		Suburb_Walker_update_talker((Suburb_Walker *)self);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	if (self->state == self->s_alive) {
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			FlxSprite_play((FlxSprite *)self, "die", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->broom_hit));
			Registry_Event_Nr_Suburb_Killed++;
			self->state = self->s_dead;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->fall_in_hole));
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			Xml_setAttr(self->xml, "alive", "false");
			List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
			return;
		}
		self->t_walk += FlxG_elapsed;
		if (((((self->x + self->width) > (self->tl->x + 155)) || (self->x < (self->tl->x + 5))) || ((self->y + self->height) > (self->tl->y + 155))) || (self->y < (self->tl->y + 5))) {
			self->t_walk = (self->tm_walk + 1);
			if ((self->x + self->width) > (self->tl->x + 155)) {
				self->x = ((self->tl->x + 155) - self->width);
			}
			if (self->x < (self->tl->x + 5)) {
				self->x = (self->tl->x + 6);
			}
			if ((self->y + self->height) > (self->tl->y + 155)) {
				self->y = ((self->tl->y + 155) - self->height);
			}
			if (self->y < (self->tl->y + 5)) {
				self->y = (self->tl->y + 6);
			}
		}
		if (self->t_walk > self->tm_walk) {
			self->t_walk = 0;
			if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
			} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
				FlxSprite_play((FlxSprite *)self, "walk_u", false);
			} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
				FlxSprite_play((FlxSprite *)self, "walk_d", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_l", false);
			}
		}
		if ((self->touching != 0) && (AS3_NN(Player *, self->player)->touching == FlxObject_NONE)) {
			self->t_walk = (self->tm_walk + 1);
		}
	} else if (self->state == self->s_dead) {
		_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		if ((((int64_t)(FlxSprite_get_frame(self->blood)) == (int64_t)66) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			_t3 = DH_name_suburb_walker, _t4 = self->dialogue_scene_name, ((DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(_t3, _t4, "", AS3_INT((Math_random() * self->dialogue_choices)), false));
			Player_be_idle((Player *)self->player);
		}
		if (self->finished) {
			if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "die") && ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame)) {
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
				FlxSprite_play((FlxSprite *)self, "dead", false);
				_t5 = self->blood, AS3_NN(FlxSprite *, _t5)->x = (_t6 = (self->x - 3), (_t6 + (6 * Math_random())));
				_t7 = self->blood, AS3_NN(FlxSprite *, _t7)->y = (_t8 = (self->y - 3), (_t8 + (6 * Math_random())));
				FlxSprite_play((FlxSprite *)self->blood, "a", false);
				AS3_NN(FlxSprite *, self->blood)->visible = true;
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Suburb_Walker_update_talker(Suburb_Walker *self)
{
	AS3_SELF(self);
	if (self->talker_state == 0) {
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
			self->talker_state = 1;
		}
	} else if (self->talker_state == 1) {
		if (((AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			self->talker_state = 0;
			if (self->talker_nr == 2) {
				if ((self->gx == 3) && (self->gy == 5)) {
					/* Mom in family */
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_family, "", 0, false);
				}
			} else if (self->talker_nr == 1) {
				if ((self->gx == 1) && (self->gy == 5)) {
					/* Paranoid Guy (74) */
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_paranoid, "", (-1), false);
				} else if ((self->gx == 3) && (self->gy == 5)) {
					/* Younger kid in family house 73 */
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_family, "", 1, false);
				} else if ((self->gx == 4) && (self->gy == 5)) {
					/* Older kid in family house 73 */
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_older_kid, "", (-1), false);
				} else if ((self->gx == 0) && (self->gy == 7)) {
					/* dead mom 76 */
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_dead, "", 0, false);
				} else if ((self->gx == 1) && (self->gy == 7)) {
					/* dead dad 76 */
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_dead, "", 1, false);
				} else if ((self->gx == 1) && (self->gy == 6)) {
					/* Hanged guy 78 */
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_hanged, "", (-1), false);
				} else if ((self->gx == 0) && (self->gy == 6)) {
					/* festive person 75 */
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_walker, DH_scene_suburb_walker_festive, "", (-1), false);
				}
			}
			Player_be_idle((Player *)self->player);
		}
	}
}

void Suburb_Walker_on_anim_change(Suburb_Walker *self, const char *name, int32_t frame, int32_t index_)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	if (as3_streq(name, "walk_d")) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		AS3_NN(FlxPoint *, self->velocity)->y = self->walk_vel;
	} else if (as3_streq(name, "walk_u")) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->walk_vel);
	} else if (as3_streq(name, "walk_r")) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		AS3_NN(FlxPoint *, self->velocity)->x = self->walk_vel;
	} else if (as3_streq(name, "walk_l")) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->walk_vel);
	}
}

void Suburb_Walker_add_the_anims(Suburb_Walker *self, int32_t off, bool doeswalk)
{
	AS3_SELF(self);
	V_FlxSprite_addAnimation(self, "walk_d", LIST_NUMS((Number)(((int64_t)0 + off)), (Number)(((int64_t)1 + off))), 4, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST_NUMS((Number)(((int64_t)2 + off)), (Number)(((int64_t)3 + off))), 4, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST_NUMS((Number)(((int64_t)4 + off)), (Number)(((int64_t)5 + off))), 4, true);
	V_FlxSprite_addAnimation(self, "walk_l", LIST_NUMS((Number)(((int64_t)6 + off)), (Number)(((int64_t)7 + off))), 4, true);
	V_FlxSprite_addAnimation(self, "die", LIST_NUMS((Number)(((int64_t)0 + off)), (Number)(((int64_t)2 + off)), (Number)(((int64_t)4 + off)), (Number)(((int64_t)6 + off)), (Number)(((int64_t)0 + off)), (Number)(((int64_t)2 + off)), (Number)(((int64_t)4 + off)), (Number)(((int64_t)6 + off)), (Number)(((int64_t)8 + off))), 8, false);
	V_FlxSprite_addAnimation(self, "dead", LIST_NUMS((Number)(((int64_t)8 + off))), 0, true);
	if (true == doeswalk) {
		FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Suburb_Walker_on_anim_change));
	}
}

void Suburb_Walker_destroy(Suburb_Walker *self)
{
	AS3_SELF(self);
	V_FlxBasic_destroy(self->active_region);
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, NULL);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

bool Suburb_Walker_inited;
void Suburb_Walker_static_init(void)
{
	if (Suburb_Walker_inited)
		return;
	Suburb_Walker_inited = true;
	AnoSprite_static_init();
}
