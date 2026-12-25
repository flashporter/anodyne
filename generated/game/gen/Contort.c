/* entity/enemy/circus/Contort.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx14; /* a dynamic access's site */

const char Contort_contort_small_sprite[] = "res/sprites/enemies/circus/contort_small.png";
const char Contort_contort_big_sprite[] = "res/sprites/enemies/circus/contort_big.png";
static const GameVT Contort_gvt = {
	.FlxBasic_destroy = (void *)Contort_destroy,
	.FlxBasic_preUpdate = (void *)Contort_preUpdate,
	.FlxBasic_update = (void *)Contort_update,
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
static const As3GcRef Contort_gcRefs[] = {
	{(uint16_t)offsetof(Contort, cameras), 0},
	{(uint16_t)offsetof(Contort, velocity), 0},
	{(uint16_t)offsetof(Contort, acceleration), 0},
	{(uint16_t)offsetof(Contort, drag), 0},
	{(uint16_t)offsetof(Contort, maxVelocity), 0},
	{(uint16_t)offsetof(Contort, scrollFactor), 0},
	{(uint16_t)offsetof(Contort, _point), 0},
	{(uint16_t)offsetof(Contort, _rect), 0},
	{(uint16_t)offsetof(Contort, last), 0},
	{(uint16_t)offsetof(Contort, path), 0},
	{(uint16_t)offsetof(Contort, origin), 0},
	{(uint16_t)offsetof(Contort, offset), 0},
	{(uint16_t)offsetof(Contort, scale), 0},
	{(uint16_t)offsetof(Contort, blend), 0},
	{(uint16_t)offsetof(Contort, framePixels), 0},
	{(uint16_t)offsetof(Contort, _animations), 0},
	{(uint16_t)offsetof(Contort, _curAnim), 0},
	{(uint16_t)offsetof(Contort, _callback), 1},
	{(uint16_t)offsetof(Contort, _pixels), 0},
	{(uint16_t)offsetof(Contort, _flashPoint), 0},
	{(uint16_t)offsetof(Contort, _flashRect), 0},
	{(uint16_t)offsetof(Contort, _flashRect2), 0},
	{(uint16_t)offsetof(Contort, _flashPointZero), 0},
	{(uint16_t)offsetof(Contort, _colorTransform), 0},
	{(uint16_t)offsetof(Contort, _matrix), 0},
	{(uint16_t)offsetof(Contort, parabola_thing), 0},
	{(uint16_t)offsetof(Contort, my_shadow), 0},
	{(uint16_t)offsetof(Contort, sfx), 1},
	{(uint16_t)offsetof(Contort, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Contort, xml), 0},
	{(uint16_t)offsetof(Contort, player), 0},
	{(uint16_t)offsetof(Contort, parent), 1},
	{(uint16_t)offsetof(Contort, small_sprites), 0},
	{(uint16_t)offsetof(Contort, tl), 0},
};
const As3Class Contort_class = {
	"Contort", &FlxSprite_class, NULL,
	.gvt = &Contort_gvt,
	.gcRefs = Contort_gcRefs,
	.gcRefCount = 34,
	.qualified = "entity.enemy.circus::Contort",
};

Contort *Contort_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Contort_inited)
		Contort_static_init();
	Contort *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Contort_class;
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
	self->BIG_HEALTH = 3;
	self->t_big_hit = 0;
	self->tm_big_hit = 1.5;
	self->just_hurt = false;
	self->big_death_timeout = 1.0;
	self->t_small_roll = 0;
	self->tm_small_roll = 0.8;
	self->state = 0;
	self->s_big_roll = 0;
	self->s_big_dying = 1;
	self->s_big_dead = 2;
	self->big_is_h_flipped = false;
	self->big_is_v_flipped = false;
	self->VEL = 35;
	self->added_to_parent = false;
	self->collide_ctr = 0;
	self->did_normal = false;
	Contort_ctor(self, _xml, _player, _parent);
	return self;
}

void Contort_ctor(Contort *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *ss = NULL;
	Number _t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	AS3_STORE_FIELD(FlxGroup *, self, self->small_sprites, FlxGroup_new(3));
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* Add anims for the big sprite */
	FlxSprite_loadGraphic((FlxSprite *)self, Contort_contort_big_sprite, true, false, 16, 32, false);
	self->height = 12;
	self->width = 12;
	AS3_NN(FlxPoint *, self->offset)->x = 2;
	AS3_NN(FlxPoint *, self->offset)->y = 20;
	V_FlxSprite_addAnimation(self, "move", LIST_NUMS(0, 1, 2, 1), 9, true);
	FlxSprite_play((FlxSprite *)self, "move", false);
	self->health = self->BIG_HEALTH;
	self->tl->x = ((Number)Registry_CURRENT_GRID_X * 160);
	self->tl->y = (((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->small_sprites)); i++) {
		ss = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)ss, Contort_contort_small_sprite, true, false, 16, 16, false);
		/* yellow purple blue */
		switch (i) {
		case 0:
			V_FlxSprite_addAnimation(ss, "move", LIST_NUMS(0, 1), 9, true);
			/* b */
			break;
		case 1:
			V_FlxSprite_addAnimation(ss, "move", LIST_NUMS(4, 5), 9, true);
			/* p */
			break;
		case 2:
			/* y */
			V_FlxSprite_addAnimation(ss, "move", LIST_NUMS(2, 3), 9, true);
			/* y */
			break;
			;
		}
		AS3_NN(FlxSprite *, ss)->visible = false;
		FlxSprite_play((FlxSprite *)ss, "move", false);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, ss)->offset)->y = ((Number)12 * i);
		_t2 = ss, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", true, 8)));
		_t3 = ss, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->parabola_thing, Parabola_Thing_new(ss, (16 + ((Number)8 * i)), 1.2, "offset", "y"));
		Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, ss)->parabola_thing), "get_big");
		V_FlxGroup_add(self->small_sprites, (FlxBasic *)ss);
		dyn_callv_site(&_dx2, &Contort_class, dyn_get_site(&_dx1, &Contort_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, ss)->my_shadow)});
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->exists = false;
	}
}

void Contort_preUpdate(Contort *self)
{
	AS3_SELF(self);
	if (self->collide_ctr == 3) {
		self->collide_ctr = 0;
		FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx3, &Contort_class, self->parent, "curMapBuf"), &FlxBasic_class), (FlxBasic *)self, any_obj(NULL));
	} else {
		self->collide_ctr++;
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Contort_update(Contort *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	if (!self->added_to_parent) {
		if (any_eq(dyn_get_site(&_dx4, &Contort_class, self->parent, "state"), dyn_get_site(&_dx5, &Contort_class, self->parent, "S_NORMAL"))) {
			self->added_to_parent = true;
			dyn_callv_site(&_dx7, &Contort_class, dyn_get_site(&_dx6, &Contort_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->small_sprites)});
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = ((Math_random() > 0.5) ? self->VEL : (-(Number)self->VEL));
			_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->y = ((Math_random() > 0.5) ? self->VEL : (-(Number)self->VEL));
		}
		return;
	}
	Contort_big_logic((Contort *)self);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Contort_big_logic(Contort *self)
{
	FlxSprite *ss = NULL;
	int32_t sub_ctr = 0;
	FlxSprite *_ss = NULL;
	FlxPoint *_t1;
	FlxPoint *_t2;
	Number _t3;
	FlxPoint *_t4;
	Number _t5;
	FlxPoint *_t6;
	uint32_t _i7;
	As3List *_l7;
	FlxPoint *_t8;
	FlxPoint *_t9;
	FlxPoint *_t10;
	Number _t11;
	FlxPoint *_t12;
	Number _t13;
	uint32_t _i14;
	As3List *_l14;
	FlxPoint *_t15;
	FlxPoint *_t16;
	FlxPoint *_t17;
	Number _t18;
	FlxPoint *_t19;
	Number _t20;
	AS3_SELF(self);
	if (self->did_normal && any_eq(dyn_get_site(&_dx8, &Contort_class, self->parent, "state"), dyn_get_site(&_dx9, &Contort_class, self->parent, "S_TRANSITION"))) {
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		FlxGroup_setAll((FlxGroup *)self->small_sprites, "velocity", any_obj(FlxPoint_new(0, 0)), true);
		/* EventScripts.prevent_leaving_map(parent, this); */
	} else {
		self->did_normal = true;
	}
	if (self->state == self->s_big_roll) {
		if (self->x < self->tl->x) {
			self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT));
		} else if ((self->x + self->width) > (self->tl->x + 160)) {
			self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT));
		} else if (self->y < self->tl->y) {
			self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP));
		} else if ((self->y + self->height) > (self->tl->y + 160)) {
			self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN));
		}
		/* Bounce */
		if (self->touching != FlxObject_NONE) {
			if (((int32_t)(self->touching) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->VEL);
			} else if (((int32_t)(self->touching) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
				AS3_NN(FlxPoint *, self->velocity)->x = self->VEL;
			}
			if (((int32_t)(self->touching) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
				AS3_NN(FlxPoint *, self->velocity)->y = self->VEL;
			} else if (((int32_t)(self->touching) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
				AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->VEL);
			}
			_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (_t3 = (AS3_NN(FlxPoint *, self->velocity)->x - 10), (_t3 + (20 * Math_random())));
			_t4 = self->velocity, AS3_NN(FlxPoint *, _t4)->y = (_t5 = (AS3_NN(FlxPoint *, self->velocity)->y - 10), (_t5 + (20 * Math_random())));
		}
		/* Hit player */
		if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		/* Damage logic */
		if ((!self->just_hurt && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			self->health--;
			self->t_big_hit = 0;
			FlxObject_flicker((FlxObject *)self, self->tm_big_hit);
			self->just_hurt = true;
		} else {
			if (self->just_hurt) {
				self->t_big_hit += FlxG_elapsed;
				if (self->t_big_hit > self->tm_big_hit) {
					self->just_hurt = false;
				}
			}
		}
		if (self->health == 0) {
			FlxSprite_play((FlxSprite *)self, "release_smalls", false);
			self->state = self->s_big_dying;
			_t6 = self->velocity, AS3_NN(FlxPoint *, _t6)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		}
	} else if (self->state == self->s_big_dying) {
		self->big_death_timeout -= FlxG_elapsed;
		if (self->big_death_timeout < 0) {
			FlxObject_set_solid((FlxObject *)self, (self->visible = false));
			self->state = self->s_big_dead;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
			/* Init small sprites */
			FlxGroup_setAll((FlxGroup *)self->small_sprites, "visible", any_bool(true), true);
			FlxGroup_setAll((FlxGroup *)self->small_sprites, "x", any_num((self->x + 2)), true);
			FlxGroup_setAll((FlxGroup *)self->small_sprites, "y", any_num((self->y + 2)), true);
			for (_l7 = list_values(AS3_NN(FlxGroup *, self->small_sprites)->members), _i7 = 0; _l7 != NULL && _i7 < _l7->length; _i7++) {
				if (!list_has_item(_l7, _i7))
					continue;
				ss = AS3_ITEM_TO(FlxSprite *, List_get(_l7, _i7), List_getObj(_l7, _i7), &FlxSprite_class);
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, ss)->my_shadow)->x = (AS3_NN(FlxSprite *, ss)->x + 4);
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, ss)->my_shadow)->y = (AS3_NN(FlxSprite *, ss)->y + 6);
				_t8 = AS3_NN(FlxSprite *, ss)->velocity, AS3_NN(FlxPoint *, _t8)->x = ((Math_random() > 0.5) ? self->VEL : (-(Number)self->VEL));
				_t9 = AS3_NN(FlxSprite *, ss)->velocity, AS3_NN(FlxPoint *, _t9)->y = ((Math_random() > 0.5) ? self->VEL : (-(Number)self->VEL));
				_t10 = AS3_NN(FlxSprite *, ss)->velocity, AS3_NN(FlxPoint *, _t10)->x = (_t11 = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, ss)->velocity)->x - 5), (_t11 + (10 * Math_random())));
				_t12 = AS3_NN(FlxSprite *, ss)->velocity, AS3_NN(FlxPoint *, _t12)->y = (_t13 = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, ss)->velocity)->y - 5), (_t13 + (10 * Math_random())));
				AS3_NN(FlxSprite *, ss)->health = 1;
				FlxObject_flicker((FlxObject *)ss, 1);
				FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, ss)->my_shadow), "get_small", false);
			}
		}
	} else if (self->state == self->s_big_dead) {
		sub_ctr = 0;
		for (_l14 = list_values(AS3_NN(FlxGroup *, self->small_sprites)->members), _i14 = 0; _l14 != NULL && _i14 < _l14->length; _i14++) {
			if (!list_has_item(_l14, _i14))
				continue;
			_ss = AS3_ITEM_TO(FlxSprite *, List_get(_l14, _i14), List_getObj(_l14, _i14), &FlxSprite_class);
			if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, _ss)->parabola_thing)) != 0) {
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, _ss)->my_shadow)->visible = false;
			}
			if (!any_eq(dyn_get_site(&_dx10, &Contort_class, self->parent, "state"), dyn_get_site(&_dx11, &Contort_class, self->parent, "S_TRANSITION"))) {
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_prevent_leaving_map(AS3_ANY_TO(PlayState *, self->parent, &PlayState_class), _ss);
			}
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, _ss)->my_shadow)->x = (AS3_NN(FlxSprite *, _ss)->x + 4);
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, _ss)->my_shadow)->y = (AS3_NN(FlxSprite *, _ss)->y + 6);
			FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx12, &Contort_class, self->parent, "curMapBuf"), &FlxBasic_class), (FlxBasic *)_ss, any_obj(NULL));
			if (self->t_small_roll > self->tm_small_roll) {
				_t15 = AS3_NN(FlxSprite *, _ss)->velocity, AS3_NN(FlxPoint *, _t15)->x = ((Math_random() > 0.5) ? self->VEL : (-(Number)self->VEL));
				_t16 = AS3_NN(FlxSprite *, _ss)->velocity, AS3_NN(FlxPoint *, _t16)->y = ((Math_random() > 0.5) ? self->VEL : (-(Number)self->VEL));
				_t17 = AS3_NN(FlxSprite *, _ss)->velocity, AS3_NN(FlxPoint *, _t17)->x = (_t18 = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _ss)->velocity)->x - 5), (_t18 + (10 * Math_random())));
				_t19 = AS3_NN(FlxSprite *, _ss)->velocity, AS3_NN(FlxPoint *, _t19)->y = (_t20 = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _ss)->velocity)->y - 5), (_t20 + (10 * Math_random())));
			}
			if ((self->x < self->tl->x) || ((self->x + self->width) > (self->tl->x + 160))) {
				AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
			} else if ((self->y < self->tl->y) || ((self->y + self->height) > (self->tl->y + 160))) {
				AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
			}
			if (AS3_NN(FlxSprite *, _ss)->health > 0) {
				if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)_ss, false, NULL)) {
					Player_touchDamage((Player *)self->player, 1, " ");
				}
				if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)_ss, false, NULL)) {
					AS3_NN(FlxSprite *, _ss)->health--;
					AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, _ss)->my_shadow)->exists = false;
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(AS3_NN(FlxSprite *, _ss)->x), AS3_INT(AS3_NN(FlxSprite *, _ss)->y), 0.4);
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound(_ss, 0, 0);
				}
			} else {
				FlxSprite_set_alpha(_ss, (FlxSprite_get_alpha(_ss) - 0.07));
				if (FlxSprite_get_alpha(_ss) == 0) {
					sub_ctr++;
				}
			}
		}
		if (self->t_small_roll > self->tm_small_roll) {
			self->t_small_roll = 0;
		}
		self->t_small_roll += FlxG_elapsed;
		if (sub_ctr == 3) {
			Registry_GRID_ENEMIES_DEAD++;
			self->exists = false;
		}
		/* Keep track of the small guys */
	}
}

void Contort_destroy(Contort *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx14, &Contort_class, dyn_get_site(&_dx13, &Contort_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->small_sprites), any_bool(true)});
	AS3_STORE_FIELD(FlxGroup *, self, self->small_sprites, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Contort_inited;
void Contort_static_init(void)
{
	if (Contort_inited)
		return;
	Contort_inited = true;
	FlxSprite_static_init();
}
