/* entity/enemy/hotel/Burst_Plant.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const char Burst_Plant_burst_plant_sprite[] = "res/sprites/enemies/hotel/burst_plant.png";
const char Burst_Plant_burst_plant_bullet_sprite[] = "res/sprites/enemies/hotel/burst_plant_bullet.png";
static const GameVT Burst_Plant_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Burst_Plant_update,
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
static const As3GcRef Burst_Plant_gcRefs[] = {
	{(uint16_t)offsetof(Burst_Plant, cameras), 0},
	{(uint16_t)offsetof(Burst_Plant, velocity), 0},
	{(uint16_t)offsetof(Burst_Plant, acceleration), 0},
	{(uint16_t)offsetof(Burst_Plant, drag), 0},
	{(uint16_t)offsetof(Burst_Plant, maxVelocity), 0},
	{(uint16_t)offsetof(Burst_Plant, scrollFactor), 0},
	{(uint16_t)offsetof(Burst_Plant, _point), 0},
	{(uint16_t)offsetof(Burst_Plant, _rect), 0},
	{(uint16_t)offsetof(Burst_Plant, last), 0},
	{(uint16_t)offsetof(Burst_Plant, path), 0},
	{(uint16_t)offsetof(Burst_Plant, origin), 0},
	{(uint16_t)offsetof(Burst_Plant, offset), 0},
	{(uint16_t)offsetof(Burst_Plant, scale), 0},
	{(uint16_t)offsetof(Burst_Plant, blend), 0},
	{(uint16_t)offsetof(Burst_Plant, framePixels), 0},
	{(uint16_t)offsetof(Burst_Plant, _animations), 0},
	{(uint16_t)offsetof(Burst_Plant, _curAnim), 0},
	{(uint16_t)offsetof(Burst_Plant, _callback), 1},
	{(uint16_t)offsetof(Burst_Plant, _pixels), 0},
	{(uint16_t)offsetof(Burst_Plant, _flashPoint), 0},
	{(uint16_t)offsetof(Burst_Plant, _flashRect), 0},
	{(uint16_t)offsetof(Burst_Plant, _flashRect2), 0},
	{(uint16_t)offsetof(Burst_Plant, _flashPointZero), 0},
	{(uint16_t)offsetof(Burst_Plant, _colorTransform), 0},
	{(uint16_t)offsetof(Burst_Plant, _matrix), 0},
	{(uint16_t)offsetof(Burst_Plant, parabola_thing), 0},
	{(uint16_t)offsetof(Burst_Plant, my_shadow), 0},
	{(uint16_t)offsetof(Burst_Plant, sfx), 1},
	{(uint16_t)offsetof(Burst_Plant, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Burst_Plant, xml), 0},
	{(uint16_t)offsetof(Burst_Plant, player), 0},
	{(uint16_t)offsetof(Burst_Plant, parent), 1},
	{(uint16_t)offsetof(Burst_Plant, bullets), 0},
};
const As3Class Burst_Plant_class = {
	"Burst_Plant", &FlxSprite_class, NULL,
	.gvt = &Burst_Plant_gvt,
	.gcRefs = Burst_Plant_gcRefs,
	.gcRefCount = 33,
};

Burst_Plant *Burst_Plant_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Burst_Plant_inited)
		Burst_Plant_static_init();
	Burst_Plant *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Burst_Plant_class;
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
	self->added_to_parent = false;
	self->t_timeout = 0;
	self->tm_timeout = 1;
	self->t_hurt = 0;
	self->tm_hurt = 1.0;
	self->state = 0;
	self->s_idle = 0;
	self->s_charge = 1;
	self->t_charge = 0;
	self->tm_charge = 0.5;
	self->s_shoot = 2;
	self->s_dying = 3;
	self->s_dead = 4;
	self->max_x_vel = 50;
	self->init_latency = 0.4;
	Burst_Plant_ctor(self, _xml, _player, _parent);
	return self;
}

void Burst_Plant_ctor(Burst_Plant *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *bullet = NULL;
	Number _t1;
	FlxSprite *_t2;
	Number _t3;
	Number _t4;
	AS3_STORE_FIELD(FlxGroup *, self, self->bullets, FlxGroup_new(8));
	self->cid = CLASS_ID_BURSTPLANT;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* Burst Plant Anims */
	FlxSprite_loadGraphic((FlxSprite *)self, Burst_Plant_burst_plant_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "idle", LIST(any_num(0)), 1, true);
	V_FlxSprite_addAnimation(self, "charge", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(self, "shoot", LIST(any_num(3)), 0, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->bullets)); i++) {
		/* Bullet and bullet shadow anims */
		bullet = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)bullet, Burst_Plant_burst_plant_bullet_sprite, true, false, 8, 8, false);
		V_FlxSprite_addAnimation(bullet, "move", LIST(any_num(0), any_num(1)), 12, true);
		V_FlxSprite_addAnimation(bullet, "explode", LIST(any_num(2), any_num(3), any_num(4), any_num(4)), 10, false);
		FlxSprite_play((FlxSprite *)bullet, "move", false);
		AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, bullet), AS3_NN(FlxSprite *, bullet)->my_shadow, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)(AS3_NN(FlxSprite *, bullet)->my_shadow), Common_Sprites_shadow_sprite_8_8, true, false, 8, 8, false);
		V_FlxSprite_addAnimation(AS3_NN(FlxSprite *, bullet)->my_shadow, "get_big", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 8, false);
		V_FlxSprite_addAnimation(AS3_NN(FlxSprite *, bullet)->my_shadow, "get_small", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 8, false);
		FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, bullet)->my_shadow), "get_big", false);
		V_FlxGroup_add(self->bullets, (FlxBasic *)bullet);
		AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, bullet), AS3_NN(FlxSprite *, bullet)->parabola_thing, (_t2 = bullet, _t3 = (Number)(((int64_t)24 + (AS3_INT((10 * Math_random()))))), _t4 = (0.7 + Math_random()), Parabola_Thing_new(_t2, _t3, _t4, "offset", "y")));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->x = 10;
	}
	self->tm_timeout = (0.4 + Math_random());
	self->health = 2;
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->bubble_triple_group));
	FlxSprite_add_sfx((FlxSprite *)self, "pop", any_obj(AS3_NN(SoundData *, Registry_sound_data)->four_shooter_pop_group));
}

void Burst_Plant_update(Burst_Plant *self)
{
	FlxSprite *b = NULL;
	int32_t subctr = 0;
	FlxSprite *bullet = NULL;
	int32_t sign = 0;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	Number _t3;
	Number _t4;
	int32_t _t5;
	Any _t6;
	Any _t7;
	uint32_t _i8;
	As3List *_l8;
	uint32_t _i9;
	As3List *_l9;
	AS3_SELF(self);
	if (!self->added_to_parent) {
		self->added_to_parent = true;
		dyn_callv_site(&_dx2, &Burst_Plant_class, dyn_get_site(&_dx1, &Burst_Plant_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->bullets)});
		for (_l1 = AS3_NN(FlxGroup *, self->bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			b = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			dyn_callv_site(&_dx4, &Burst_Plant_class, dyn_get_site(&_dx3, &Burst_Plant_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, b)->my_shadow)});
		}
	}
	if (self->init_latency > 0) {
		self->init_latency -= FlxG_elapsed;
		return;
	}
	/* get hurt and transition to dying if needed */
	if ((((self->t_hurt > self->tm_hurt)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		if ((self->state != self->s_dying) && (self->state != self->s_dead)) {
			self->health--;
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			self->t_hurt = 0;
			FlxObject_flicker((FlxObject *)self, self->tm_hurt);
			if (self->health <= 0) {
				self->state = self->s_dying;
			}
		}
	} else {
		self->t_hurt += FlxG_elapsed;
	}
	subctr = 0;
	if (self->state == self->s_idle) {
		/* wait a bit before charging */
		self->t_timeout += FlxG_elapsed;
		if (self->t_timeout > self->tm_timeout) {
			FlxSprite_play((FlxSprite *)self, "charge", false);
			self->state = self->s_charge;
			self->t_timeout = 0;
			self->tm_timeout = (0.4 + Math_random());
		}
	} else if (self->state == self->s_charge) {
		self->t_charge += FlxG_elapsed;
		/* charge */
		if (self->t_charge > self->tm_charge) {
			for (_l2 = AS3_NN(FlxGroup *, self->bullets)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (!list_has_item(_l2, _i2))
					continue;
				bullet = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
				/* init pos, vel etc - randomized a bit of course */
				AS3_NN(FlxSprite *, bullet)->x = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, bullet)->my_shadow)->x = (self->x + 5));
				AS3_NN(FlxSprite *, bullet)->y = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, bullet)->my_shadow)->y = (self->y + 6));
				AS3_NN(FlxSprite *, bullet)->exists = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, bullet)->my_shadow)->exists = true);
				Parabola_Thing_reset_time((Parabola_Thing *)(AS3_NN(FlxSprite *, bullet)->parabola_thing));
				FlxSprite_play((FlxSprite *)bullet, "move", false);
				FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, bullet)->my_shadow), "get_small", false);
				Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, bullet)->parabola_thing), "get_big");
				/* Reset the bullet fall anim thing */
				sign = ((Math_random() > 0.5) ? (-1) : 1);
				self->max_x_vel = AS3_INT((10 + (30 * Math_random())));
				if (subctr > 0) {
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->x = (_t3 = (-(Number)self->max_x_vel), (_t3 + (_t4 = ((Number)2 * self->max_x_vel), (_t4 * Math_random()))));
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->y = (_t5 = sign, (_t5 * Math_sqrt((((Number)self->max_x_vel * self->max_x_vel) - (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->x * AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->x)))));
				} else {
					/* one bullet tries to hit the player */
					_t6 = any_point(Point_alloc(self->x, self->y)), _t7 = any_point(Point_alloc(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t6, _t7, any_obj(AS3_NN(FlxSprite *, bullet)->velocity), (2.5 * self->max_x_vel)));
					AS3_NN(Parabola_Thing *, AS3_NN(FlxSprite *, bullet)->parabola_thing)->period = 1.5;
				}
				subctr++;
			}
			self->t_charge = 0;
			self->state = self->s_shoot;
			FlxSprite_play((FlxSprite *)self, "shoot", false);
			FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
		}
	} else if (self->state == self->s_shoot) {
		for (_l8 = AS3_NN(FlxGroup *, self->bullets)->members, _i8 = 0; _l8 != NULL && _i8 < _l8->length; _i8++) {
			if (!list_has_item(_l8, _i8))
				continue;
			bullet = AS3_ITEM_TO(FlxSprite *, List_get(_l8, _i8), List_getObj(_l8, _i8), &FlxSprite_class);
			/* move the bullets' offsets */
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, bullet)->my_shadow)->x = AS3_NN(FlxSprite *, bullet)->x;
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, bullet)->my_shadow)->y = AS3_NN(FlxSprite *, bullet)->y;
			if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, bullet)->parabola_thing)) != 0) {
				/* do something */
				subctr++;
				if (AS3_NN(FlxSprite *, bullet)->exists) {
					/* If bullet hits ground, explode */
					AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, bullet)->my_shadow)->exists = false;
					FlxSprite_play((FlxSprite *)bullet, "explode", false);
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->y = 0);
					if ((int64_t)(FlxSprite_get_frame(bullet)) == (int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, bullet)->_curAnim)->frames)->length) - 1)) {
						AS3_NN(FlxSprite *, bullet)->exists = false;
						FlxSprite_play_sfx((FlxSprite *)self, "pop", false);
					}
				}
			}
			if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->offset)->y <= 4) {
				if ((!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)bullet, false, NULL)) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->x != 0)) {
					Player_touchDamage((Player *)self->player, 1, " ");
				}
			}
		}
		if ((int64_t)subctr == (int64_t)(FlxGroup_get_maxSize(self->bullets))) {
			FlxSprite_play((FlxSprite *)self, "idle", false);
			self->state = self->s_idle;
		}
	} else if (self->state == self->s_dying) {
		/* die, sfx... */
		/* timer... */
		self->state = self->s_dead;
		Registry_GRID_ENEMIES_DEAD++;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.7);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
		Xml_setAttr(self->xml, "alive", "false");
	} else if (self->state == self->s_dead) {
		FlxGroup_setAll((FlxGroup *)self->bullets, "exists", any_bool(false), true);
		for (_l9 = AS3_NN(FlxGroup *, self->bullets)->members, _i9 = 0; _l9 != NULL && _i9 < _l9->length; _i9++) {
			if (!list_has_item(_l9, _i9))
				continue;
			bullet = AS3_ITEM_TO(FlxSprite *, List_get(_l9, _i9), List_getObj(_l9, _i9), &FlxSprite_class);
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, bullet)->my_shadow)->exists = false;
		}
		self->exists = false;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Burst_Plant_inited;
void Burst_Plant_static_init(void)
{
	if (Burst_Plant_inited)
		return;
	Burst_Plant_inited = true;
	FlxSprite_static_init();
}
