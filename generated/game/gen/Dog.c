/* entity/enemy/crowd/Dog.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */

const char Dog_dog_sprite[] = "res/sprites/enemies/crowd/dog.png";
static const GameVT Dog_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Dog_preUpdate,
	.FlxBasic_update = (void *)Dog_update,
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
static const As3GcRef Dog_gcRefs[] = {
	{(uint16_t)offsetof(Dog, cameras), 0},
	{(uint16_t)offsetof(Dog, velocity), 0},
	{(uint16_t)offsetof(Dog, acceleration), 0},
	{(uint16_t)offsetof(Dog, drag), 0},
	{(uint16_t)offsetof(Dog, maxVelocity), 0},
	{(uint16_t)offsetof(Dog, scrollFactor), 0},
	{(uint16_t)offsetof(Dog, _point), 0},
	{(uint16_t)offsetof(Dog, _rect), 0},
	{(uint16_t)offsetof(Dog, last), 0},
	{(uint16_t)offsetof(Dog, path), 0},
	{(uint16_t)offsetof(Dog, origin), 0},
	{(uint16_t)offsetof(Dog, offset), 0},
	{(uint16_t)offsetof(Dog, scale), 0},
	{(uint16_t)offsetof(Dog, blend), 0},
	{(uint16_t)offsetof(Dog, framePixels), 0},
	{(uint16_t)offsetof(Dog, _animations), 0},
	{(uint16_t)offsetof(Dog, _curAnim), 0},
	{(uint16_t)offsetof(Dog, _callback), 1},
	{(uint16_t)offsetof(Dog, _pixels), 0},
	{(uint16_t)offsetof(Dog, _flashPoint), 0},
	{(uint16_t)offsetof(Dog, _flashRect), 0},
	{(uint16_t)offsetof(Dog, _flashRect2), 0},
	{(uint16_t)offsetof(Dog, _flashPointZero), 0},
	{(uint16_t)offsetof(Dog, _colorTransform), 0},
	{(uint16_t)offsetof(Dog, _matrix), 0},
	{(uint16_t)offsetof(Dog, parabola_thing), 0},
	{(uint16_t)offsetof(Dog, my_shadow), 0},
	{(uint16_t)offsetof(Dog, sfx), 1},
	{(uint16_t)offsetof(Dog, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Dog, xml), 0},
	{(uint16_t)offsetof(Dog, player), 0},
	{(uint16_t)offsetof(Dog, parent), 1},
	{(uint16_t)offsetof(Dog, attack_pts), 0},
	{(uint16_t)offsetof(Dog, attack_speeds), 0},
	{(uint16_t)offsetof(Dog, active_region), 0},
};
const As3Class Dog_class = {
	"Dog", &FlxSprite_class, NULL,
	.gvt = &Dog_gvt,
	.gcRefs = Dog_gcRefs,
	.gcRefCount = 35,
};

Dog *Dog_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Dog_inited)
		Dog_static_init();
	Dog *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dog_class;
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
	self->timer = 0;
	self->state = 0;
	self->s_pace = 0;
	self->pace_vel = 20;
	self->pace_timer_max = 1.0;
	self->s_alert = 1;
	self->alert_timer_max = 1.0;
	self->s_attack = 2;
	self->vel_base_attack = 60;
	self->attack_timer_max = 1.0;
	self->s_attack_phase = 0;
	self->s_dead = 3;
	self->Dead_Frame = 7;
	self->hit_timer_max = 1.5;
	self->hit_timer = 0;
	self->type = 0;
	self->T_NORMAL = 0;
	self->T_SUPER = 1;
	Dog_ctor(self, _xml, _player, _parent);
	return self;
}

void Dog_ctor(Dog *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Number _t5;
	FlxPoint *_t6;
	self->cid = CLASS_ID_DOG;
	AS3_STORE_FIELD(As3List *, self, self->attack_pts, (_t1 = any_point(Point_alloc(0, 0)), _t2 = any_point(Point_alloc(0, 0)), _t3 = any_point(Point_alloc(0, 0)), _t4 = any_point(Point_alloc(0, 0)), LIST(_t1, _t2, _t3, _t4, any_point(Point_alloc(0, 0)))));
	AS3_STORE_FIELD(As3List *, self, self->attack_speeds, LIST(any_num(1.1), any_num(1.4), any_num(1.4), any_num(1.6), any_num(1.7)));
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(0, 0, 96, 96));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t5 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t5, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* DOG ANIMATIONS*/
	FlxSprite_loadGraphic((FlxSprite *)self, Dog_dog_sprite, true, false, 16, 16, false);
	self->width = (self->height = 12);
	_t6 = self->offset, AS3_NN(FlxPoint *, _t6)->y = (AS3_NN(FlxPoint *, self->offset)->x = 2);
	AS3_NN(FlxPoint *, self->drag)->x = 20;
	V_FlxSprite_addAnimation(self, "stop_d", LIST(any_num(0)), 0, true);
	/* walk_l is walk_r reflected */
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(2), any_num(3)), 4, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 4, true);
	V_FlxSprite_addAnimation(self, "alert", LIST(any_num(4), any_num(5)), 5, true);
	/* attack_l is attack_r reflected */
	V_FlxSprite_addAnimation(self, "attack_r", LIST(any_num(6), any_num(7)), 6, true);
	V_FlxSprite_addAnimation(self, "attack_l", LIST(any_num(6), any_num(7)), 6, true);
	V_FlxSprite_addAnimation(self, "die", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(4), any_num(3), any_num(1), any_num(3), any_num(2), any_num(1), any_num(7)), 15, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Dog_set_scale));
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
	if (parseInt(Xml_attr(self->xml, "type")) == self->T_SUPER) {
		self->type = self->T_SUPER;
		self->health = 3;
	} else {
		self->health = 3;
		self->type = self->T_NORMAL;
	}
	FlxSprite_add_sfx((FlxSprite *)self, "bark", any_obj(AS3_NN(SoundData *, Registry_sound_data)->dog_bark_group));
	FlxSprite_add_sfx((FlxSprite *)self, "dash", any_obj(AS3_NN(SoundData *, Registry_sound_data)->dog_dash));
}

void Dog_preUpdate(Dog *self)
{
	AS3_SELF(self);
	FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Dog_class, self->parent, "curMapBuf"), &FlxBasic_class), (FlxBasic *)self, any_obj(NULL));
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Dog_update(Dog *self)
{
	Switch_Pillar *sp = NULL;
	Gate *g = NULL;
	int32_t p_done = 0;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	FlxPoint *_t3;
	FlxPoint *_t4;
	Any _t5;
	Number _t6;
	Any _t7;
	Number _t8;
	Any _t9;
	Number _t10;
	Any _t11;
	FlxPoint *_t12;
	Any _t13;
	FlxPoint *_t14;
	AS3_SELF(self);
	if (Registry_is_playstate) {
		if (!any_eq(dyn_get_site(&_dx2, &Dog_class, self->parent, "state"), dyn_get_site(&_dx3, &Dog_class, self->parent, "S_TRANSITION"))) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_prevent_leaving_map(AS3_ANY_TO(PlayState *, self->parent, &PlayState_class), (FlxSprite *)self);
		}
	}
	for (_l1 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_switch_pillars)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		sp = AS3_ITEM_TO(Switch_Pillar *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Switch_Pillar_class);
		if ((sp != NULL) && (((int64_t)(FlxSprite_get_frame((FlxSprite *)sp)) == (int64_t)(AS3_NN(Switch_Pillar *, sp)->up_frame)))) {
			FlxG_collide((FlxBasic *)sp, (FlxBasic *)self, any_obj(NULL));
		}
	}
	if (((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) && (!as3_streq(Xml_attr(self->xml, "alive"), "false"))) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	for (_l2 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_gates)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		g = AS3_ITEM_TO(Gate *, List_get(_l2, _i2), List_getObj(_l2, _i2), &Gate_class);
		if (g != NULL) {
			if (V_FlxObject_overlaps(g, (FlxBasic *)self, false, NULL)) {
				_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			}
		}
	}
	/* pin active region to self */
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 40);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 40);
	if (self->hit_timer < self->hit_timer_max) {
		self->hit_timer += FlxG_elapsed;
	}
	/* die if health too low */
	if ((self->health <= 0) && (self->state != self->s_dead)) {
		self->state = self->s_dead;
	} else if (self->state != self->s_dead) {
		if (self->hit_timer >= self->hit_timer_max) {
			if (V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
				self->hit_timer = 0;
				self->health--;
				FlxObject_flicker((FlxObject *)self, self->hit_timer_max);
				FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			}
		}
	}
	/* pace and wait for player to get near */
	if (self->state == self->s_pace) {
		self->timer += FlxG_elapsed;
		if (self->timer > self->pace_timer_max) {
			if (FlxG_random() > 0.33) {
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
				AS3_NN(FlxPoint *, self->velocity)->x = self->pace_vel;
			} else {
				if (FlxG_random() > 0.5) {
					FlxSprite_play((FlxSprite *)self, "walk_l", false);
					AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->pace_vel);
				} else {
					FlxSprite_play((FlxSprite *)self, "stop_d", false);
					AS3_NN(FlxPoint *, self->velocity)->x = 0;
				}
			}
			self->timer = 0;
		}
		if (V_FlxObject_overlaps(self->active_region, (FlxBasic *)self->player, false, NULL)) {
			self->state = self->s_alert;
			_t4 = self->velocity, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			FlxSprite_play((FlxSprite *)self, "alert", false);
			FlxSprite_play_sfx((FlxSprite *)self, "bark", false);
			self->timer = 0;
		}
		/* set points for dash attack */
	} else if (self->state == self->s_alert) {
		self->timer += FlxG_elapsed;
		if (self->timer > self->alert_timer_max) {
			self->state = self->s_attack;
			self->timer = 0;
			AS3_NN(FlxPoint *, self->velocity)->y = 30;
			/* Set up points for dog to dash to */
			_t5 = List_get(self->attack_pts, 0), dyn_set_site(&_dx4, &Dog_class, _t5, "x", any_num((_t6 = (AS3_NN(Player *, self->player)->x - 50), (_t6 + (12 * Math_random())))));
			/* LEFT */
			dyn_set_site(&_dx5, &Dog_class, List_get(self->attack_pts, 0), "y", any_num((AS3_NN(Player *, self->player)->y - 8)));
			_t7 = List_get(self->attack_pts, 1), dyn_set_site(&_dx6, &Dog_class, _t7, "x", any_num((_t8 = (AS3_NN(Player *, self->player)->x + 30), (_t8 + (12 * Math_random())))));
			dyn_set_site(&_dx7, &Dog_class, List_get(self->attack_pts, 1), "y", any_num((AS3_NN(Player *, self->player)->y - 8)));
			/* right */
			_t9 = List_get(self->attack_pts, 2), dyn_set_site(&_dx8, &Dog_class, _t9, "x", any_num((_t10 = (AS3_NN(Player *, self->player)->x - 50), (_t10 + (12 * Math_random())))));
			dyn_set_site(&_dx9, &Dog_class, List_get(self->attack_pts, 2), "y", any_num((AS3_NN(Player *, self->player)->y - 8)));
			/* DOWN */
			_t11 = any_point(Point_alloc(self->x, self->y)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t11, List_get(self->attack_pts, 0), any_obj(self->velocity), (self->vel_base_attack * any_to_num(List_get(self->attack_speeds, 0)))));
			if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
				FlxSprite_play((FlxSprite *)self, "attack_r", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "attack_l", false);
			}
		}
		/* dash to points and then reset */
	} else if (self->state == self->s_attack) {
		p_done = 0;
		self->timer += FlxG_elapsed;
		if (self->timer > self->attack_timer_max) {
			_t12 = self->velocity, AS3_NN(FlxPoint *, _t12)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			self->timer = 0;
			p_done = 2;
			self->s_attack_phase++;
		}
		/* When the dash timer runs out*/
		if (p_done == 2) {
			/* If SUPER dog,dynamically determine dash points */
			if ((self->s_attack_phase <= 4) && (self->type == self->T_SUPER)) {
				if (AS3_NN(Player *, self->player)->x > self->x) {
					dyn_set_site(&_dx10, &Dog_class, List_get(self->attack_pts, self->s_attack_phase), "x", any_num((AS3_NN(Player *, self->player)->x + 25)));
					/* RIGHT */
					dyn_set_site(&_dx11, &Dog_class, List_get(self->attack_pts, self->s_attack_phase), "y", any_num((AS3_NN(Player *, self->player)->y + 8)));
				} else {
					dyn_set_site(&_dx12, &Dog_class, List_get(self->attack_pts, self->s_attack_phase), "x", any_num((AS3_NN(Player *, self->player)->x - 28)));
					/* LEFT */
					dyn_set_site(&_dx13, &Dog_class, List_get(self->attack_pts, self->s_attack_phase), "y", any_num((AS3_NN(Player *, self->player)->y - 8)));
				}
			}
			/* change the velocity if the dog doesn't need to stop */
			if (self->s_attack_phase < 5) {
				_t13 = any_point(Point_alloc(self->x, self->y)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t13, List_get(self->attack_pts, self->s_attack_phase), any_obj(self->velocity), (self->vel_base_attack * any_to_num(List_get(self->attack_speeds, self->s_attack_phase)))));
			}
			/* Set the correct attacking anim*/
			if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
				FlxSprite_play((FlxSprite *)self, "attack_r", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "attack_l", false);
			}
			/* State change */
			if ((self->type == self->T_NORMAL) && (self->s_attack_phase > 2)) {
				self->state = self->s_pace;
				_t14 = self->velocity, AS3_NN(FlxPoint *, _t14)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
				self->s_attack_phase = 0;
			} else if (self->s_attack_phase > 4) {
				self->state = self->s_pace;
				self->s_attack_phase = 0;
			} else {
				FlxSprite_play_sfx((FlxSprite *)self, "dash", false);
			}
		}
	} else if (self->state == self->s_dead) {
		/* if (frame == Dead_Frame) { */
		Xml_setAttr(self->xml, "alive", "false");
		Registry_GRID_ENEMIES_DEAD++;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 1.0);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
		/* play die sound effect */
		self->exists = false;
		/* :( */
		/* } */
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Dog_set_scale(Dog *self, const char *name, uint32_t frame_nr, uint32_t frame_idx)
{
	AS3_SELF(self);
	if (as3_streq(name, "walk_l") || as3_streq(name, "stop_l")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else if (as3_streq(name, "attack_l")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
	}
}

bool Dog_inited;
void Dog_static_init(void)
{
	if (Dog_inited)
		return;
	Dog_inited = true;
	FlxSprite_static_init();
}
