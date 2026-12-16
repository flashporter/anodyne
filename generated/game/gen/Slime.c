/* entity/enemy/bedroom/Slime.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */

const char Slime_Slime_Sprite[] = "res/sprites/enemies/slime.png";
const char Slime_Slime_Goo_Sprite[] = "res/sprites/enemies/bedroom/slime_goo.png";
const char Slime_embed_slime_bullet[] = "res/sprites/enemies/slime_bullet.png";
const char Slime_Slime_Hit_Sound[] = "_up/_up/sfx/hit_slime.mp3";
int32_t Slime_NORMAL_T = 0;
int32_t Slime_KEY_T = 1;
int32_t Slime_RISE_T = 2;
int32_t Slime_SUPER_T = 3;

static const GameVT Slime_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Slime_preUpdate,
	.FlxBasic_update = (void *)Slime_update,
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
static const As3GcRef Slime_gcRefs[] = {
	{(uint16_t)offsetof(Slime, cameras), 0},
	{(uint16_t)offsetof(Slime, velocity), 0},
	{(uint16_t)offsetof(Slime, acceleration), 0},
	{(uint16_t)offsetof(Slime, drag), 0},
	{(uint16_t)offsetof(Slime, maxVelocity), 0},
	{(uint16_t)offsetof(Slime, scrollFactor), 0},
	{(uint16_t)offsetof(Slime, _point), 0},
	{(uint16_t)offsetof(Slime, _rect), 0},
	{(uint16_t)offsetof(Slime, last), 0},
	{(uint16_t)offsetof(Slime, path), 0},
	{(uint16_t)offsetof(Slime, origin), 0},
	{(uint16_t)offsetof(Slime, offset), 0},
	{(uint16_t)offsetof(Slime, scale), 0},
	{(uint16_t)offsetof(Slime, blend), 0},
	{(uint16_t)offsetof(Slime, framePixels), 0},
	{(uint16_t)offsetof(Slime, _animations), 0},
	{(uint16_t)offsetof(Slime, _curAnim), 0},
	{(uint16_t)offsetof(Slime, _callback), 1},
	{(uint16_t)offsetof(Slime, _pixels), 0},
	{(uint16_t)offsetof(Slime, _flashPoint), 0},
	{(uint16_t)offsetof(Slime, _flashRect), 0},
	{(uint16_t)offsetof(Slime, _flashRect2), 0},
	{(uint16_t)offsetof(Slime, _flashPointZero), 0},
	{(uint16_t)offsetof(Slime, _colorTransform), 0},
	{(uint16_t)offsetof(Slime, _matrix), 0},
	{(uint16_t)offsetof(Slime, parabola_thing), 0},
	{(uint16_t)offsetof(Slime, my_shadow), 0},
	{(uint16_t)offsetof(Slime, sfx), 1},
	{(uint16_t)offsetof(Slime, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Slime, slime_hit_sound), 0},
	{(uint16_t)offsetof(Slime, xml), 0},
	{(uint16_t)offsetof(Slime, player), 0},
	{(uint16_t)offsetof(Slime, parent), 1},
	{(uint16_t)offsetof(Slime, goo_group), 0},
	{(uint16_t)offsetof(Slime, goo_bullets), 0},
};
const As3Class Slime_class = {
	"Slime", &FlxSprite_class, NULL,
	.gvt = &Slime_gvt,
	.gcRefs = Slime_gcRefs,
	.gcRefCount = 35,
};

Slime *Slime_new(int32_t x, int32_t y, int32_t _local_id, int32_t frame_type, As3Xml *_xml, Player *_p, Any _parent)
{
	if (!Slime_inited)
		Slime_static_init();
	Slime *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Slime_class;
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
	self->gotHit = false;
	self->hitTimer = 0;
	self->deathTimer = 0;
	self->HIT_TIMEOUT = 0.3;
	self->state = 0;
	self->s_dead = 1;
	self->dropped_health = false;
	self->played_rise = false;
	self->has_key = false;
	self->INCREMENTED_REGISTRY = false;
	self->change_vel_timer = 0.5;
	self->change_vel_timer_max = 0.5;
	self->VEL = 20;
	self->BULLET_VEL = 40;
	self->t_shoot = 0;
	self->tm_shoot = 1.8;
	self->goo_collide_ticks = 4;
	self->move_frame_sound_sync = false;
	Slime_ctor(self, x, y, _local_id, frame_type, _xml, _p, _parent);
	return self;
}

void Slime_ctor(Slime *self, int32_t x, int32_t y, int32_t _local_id, int32_t frame_type, As3Xml *_xml, Player *_p, Any _parent)
{
	int32_t i = 0;
	FlxSprite *goo = NULL;
	FlxPoint *_t1;
	As3List *_t2;
	As3List *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxPoint *_t6;
	int32_t _t7;
	FlxPoint *_t8;
	int32_t _t9;
	FlxSprite *_t10;
	FlxSprite *_t11;
	Number _t12;
	As3List *_t13;
	As3List *_t14;
	AS3_STORE_FIELD(FlxSound *, self, self->slime_hit_sound, FlxSound_new());
	self->cid = CLASS_ID_SLIME;
	AS3_STORE_FIELD(FlxGroup *, self, self->goo_group, FlxGroup_new(7));
	AS3_STORE_FIELD(FlxGroup *, self, self->goo_bullets, FlxGroup_new(4));
	SUPER(FlxSprite_ctor((FlxSprite *)self, x, y, NULL));
	FlxSound_loadEmbedded((FlxSound *)self->slime_hit_sound, Slime_Slime_Hit_Sound, false, 0, 0);
	self->health = 2;
	FlxSprite_loadGraphic((FlxSprite *)self, Slime_Slime_Sprite, true, false, 16, 16, false);
	if (Registry_BOI && as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
		V_FlxSprite_addAnimation(self, "Move", LIST(any_num(2), any_num(3)), 3, true);
		V_FlxSprite_addAnimation(self, "Hurt", LIST(any_num(2), any_num(8)), 15, true);
		V_FlxSprite_addAnimation(self, "Dead", LIST(any_num(2), any_num(8), any_num(2), any_num(8), any_num(15), any_num(9), any_num(9)), 12, false);
	} else {
		V_FlxSprite_addAnimation(self, "Move", LIST(any_num(0), any_num(1)), 3, true);
		V_FlxSprite_addAnimation(self, "Hurt", LIST(any_num(0), any_num(8)), 15, true);
		V_FlxSprite_addAnimation(self, "Dead", LIST(any_num(0), any_num(8), any_num(0), any_num(8), any_num(15), any_num(9), any_num(9)), 12, false);
	}
	V_FlxSprite_addAnimation(self, "Rise", LIST(any_num(7), any_num(7), any_num(6), any_num(6), any_num(5), any_num(5), any_num(4), any_num(4), any_num(8), any_num(0), any_num(8), any_num(0)), 15, false);
	self->width = (self->height = 12);
	_t1 = self->offset, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->offset)->y = 2);
	if (frame_type != Slime_RISE_T) {
		FlxSprite_play((FlxSprite *)self, "Move", false);
	} else {
		self->visible = false;
		FlxObject_set_solid((FlxObject *)self, true);
	}
	self->local_id = _local_id;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	if (frame_type == Slime_KEY_T) {
		self->has_key = true;
	} else if (frame_type == Slime_SUPER_T) {
		self->VEL = 40;
	}
	self->type = frame_type;
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	AS3_STORE_WB_ANY(self->parent, _parent);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->goo_group)); i++) {
		goo = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)goo, Slime_Slime_Goo_Sprite, true, false, 6, 6, false);
		if (Registry_BOI && as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
			_t2 = LIST(any_num(4), any_num(5), any_num(6), any_num(7), any_num(5), any_num(7), any_num(5), any_num(6), any_num(5), any_num(4)), V_FlxSprite_addAnimation(goo, "move", _t2, (Number)(((int64_t)5 + (AS3_INT((5 * Math_random()))))), true);
		} else {
			_t3 = LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(1), any_num(3), any_num(1), any_num(2), any_num(1), any_num(0)), V_FlxSprite_addAnimation(goo, "move", _t3, (Number)(((int64_t)5 + (AS3_INT((5 * Math_random()))))), true);
		}
		FlxSprite_play((FlxSprite *)goo, "move", false);
		_t4 = goo, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->my_shadow, FlxSprite_new(0, 0, NULL));
		FlxSprite_makeGraphic((FlxSprite *)(AS3_NN(FlxSprite *, goo)->my_shadow), 3, 3, 0xff010101u, false, NULL);
		V_FlxGroup_add(self->goo_group, (FlxBasic *)goo);
		dyn_callv_site(&_dx2, &Slime_class, dyn_get_site(&_dx1, &Slime_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, goo)->my_shadow)});
		_t5 = goo, AS3_NN(FlxSprite *, _t5)->exists = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, goo)->my_shadow)->exists = false);
		_t6 = AS3_NN(FlxSprite *, goo)->velocity, AS3_NN(FlxPoint *, _t6)->x = ((Math_random() > 0.5) ? (_t7 = (-10), (_t7 - (5 * Math_random()))) : (10 + (5 * Math_random())));
		_t8 = AS3_NN(FlxSprite *, goo)->velocity, AS3_NN(FlxPoint *, _t8)->y = ((Math_random() > 0.5) ? (_t9 = (-10), (_t9 - (5 * Math_random()))) : (10 + (5 * Math_random())));
		_t10 = goo, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t10), AS3_NN(FlxSprite *, _t10)->parabola_thing, (_t11 = goo, _t12 = (0.8 + (0.3 * Math_random())), Parabola_Thing_new(_t11, 16, _t12, "offset", "y")));
	}
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->goo_bullets)); i++) {
		goo = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)goo, Slime_Slime_Goo_Sprite, true, false, 6, 6, false);
		if (Registry_BOI && as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
			_t13 = LIST(any_num(4), any_num(5), any_num(6), any_num(7), any_num(5), any_num(7), any_num(5), any_num(6), any_num(5), any_num(4)), V_FlxSprite_addAnimation(goo, "move", _t13, (Number)(((int64_t)5 + (AS3_INT((5 * Math_random()))))), true);
		} else {
			FlxSprite_loadGraphic((FlxSprite *)goo, Slime_embed_slime_bullet, true, false, 8, 8, false);
			_t14 = LIST(any_num(0), any_num(1)), V_FlxSprite_addAnimation(goo, "move", _t14, (Number)(((int64_t)5 + (AS3_INT((5 * Math_random()))))), true);
		}
		FlxSprite_play((FlxSprite *)goo, "move", false);
		AS3_NN(FlxSprite *, goo)->exists = false;
		V_FlxGroup_add(self->goo_bullets, (FlxBasic *)goo);
	}
	dyn_callv_site(&_dx4, &Slime_class, dyn_get_site(&_dx3, &Slime_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->goo_group)});
	dyn_callv_site(&_dx6, &Slime_class, dyn_get_site(&_dx5, &Slime_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->goo_bullets)});
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
	FlxSprite_add_sfx((FlxSprite *)self, "walk", any_obj(AS3_NN(SoundData *, Registry_sound_data)->slime_walk_group));
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->slime_shoot_group));
	FlxSprite_add_sfx((FlxSprite *)self, "splash", any_obj(AS3_NN(SoundData *, Registry_sound_data)->slime_splash_group));
}

void Slime_preUpdate(Slime *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx7, &Slime_class, self->parent, "map_bg_2"), &FlxBasic_class), any_obj(NULL));
	FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx8, &Slime_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Slime_update(Slime *self)
{
	int32_t res = 0;
	Key *key = NULL;
	FlxSprite *goo = NULL;
	FlxPoint *_t1;
	int32_t _t2;
	FlxPoint *_t3;
	int32_t _t4;
	FlxPoint *_t5;
	uint32_t _i6;
	As3List *_l6;
	FlxPoint *_t7;
	Any _t8;
	Any _t9;
	uint32_t _i10;
	As3List *_l10;
	FlxPoint *_t11;
	FlxPoint *_t12;
	AS3_SELF(self);
	if (Registry_is_playstate) {
		if (!any_eq(dyn_get_site(&_dx9, &Slime_class, self->parent, "state"), dyn_get_site(&_dx10, &Slime_class, self->parent, "S_TRANSITION"))) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_prevent_leaving_map(AS3_ANY_TO(PlayState *, self->parent, &PlayState_class), (FlxSprite *)self);
		}
	}
	if (self->state == self->s_dead) {
	} else {
		if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)1) {
			if (!self->move_frame_sound_sync) {
				self->move_frame_sound_sync = true;
				FlxSprite_play_sfx((FlxSprite *)self, "walk", false);
			}
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)0) {
			self->move_frame_sound_sync = false;
		}
	}
	/* Hurt logic */
	if (as3_streq(Xml_attr(self->xml, "alive"), "true")) {
		if (FlxG_overlap((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL), any_obj(NULL))) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && FlxG_overlap((FlxBasic *)self, (FlxBasic *)AS3_NN(Player *, self->player)->broom, any_obj(NULL), any_obj(NULL))) {
			res = Slime_hit((Slime *)self, "broom", (int32_t)(FlxSprite_get_facing((FlxSprite *)AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->root)));
			if (res == Registry_HIT_KEY) {
				key = Key_new(AS3_INT(self->x), AS3_INT(self->y), self->player, self->parent, NULL);
				dyn_callv_site(&_dx12, &Slime_class, dyn_get_site(&_dx11, &Slime_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(key)});
				if (Registry_is_playstate) {
					/* bug with roamstate as is */
					dyn_callv_site(&_dx14, &Slime_class, dyn_get_site(&_dx13, &Slime_class, self->parent, "stateful_gridXML"), "appendChild", 1, (Any[]){any_obj(AS3_NN(Key *, key)->xml)});
				}
			}
		}
	}
	/* Broken */
	if (self->type == Slime_RISE_T) {
		if (Registry_EVENT_OPEN_BROOM) {
			if (!self->played_rise) {
				FlxSprite_play((FlxSprite *)self, "Rise", false);
				FlxObject_set_solid((FlxObject *)self, true);
				self->visible = true;
			}
			if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)0) {
				FlxSprite_play((FlxSprite *)self, "Move", false);
			}
		} else {
			return;
		}
	}
	/* If dead, disappear, otherwise, change direction */
	if (self->health == 0) {
		if (!self->dropped_health) {
			self->dropped_health = true;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.5);
		}
		Xml_setAttr(self->xml, "alive", "false");
		if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)9) && (self->state != self->s_dead)) {
			self->deathTimer += FlxG_elapsed;
			if (self->deathTimer > 0.5) {
				FlxObject_set_solid((FlxObject *)self, false);
				self->state = self->s_dead;
				FlxGroup_setAll((FlxGroup *)self->goo_group, "velocity", any_obj(FlxPoint_new(0, 0)), true);
			}
		}
	} else {
		self->change_vel_timer -= FlxG_elapsed;
		if (!self->gotHit && (self->change_vel_timer < 0)) {
			self->change_vel_timer = self->change_vel_timer_max;
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = ((_t2 = self->VEL, (_t2 * Math_random())) - ((Number)self->VEL / 2));
			_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->y = ((_t4 = self->VEL, (_t4 * Math_random())) - ((Number)self->VEL / 2));
			if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)1) {
				_t5 = self->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			}
		} else {
			if (self->gotHit) {
				self->hitTimer += FlxG_elapsed;
			}
			if (self->hitTimer > self->HIT_TIMEOUT) {
				FlxSprite_play((FlxSprite *)self, "Move", false);
				self->hitTimer = 0;
				self->gotHit = false;
			}
		}
	}
	/* update goo effect */
	for (_l6 = AS3_NN(FlxGroup *, self->goo_group)->members, _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
		if (!list_has_item(_l6, _i6))
			continue;
		goo = AS3_ITEM_TO(FlxSprite *, List_get(_l6, _i6), List_getObj(_l6, _i6), &FlxSprite_class);
		if ((goo != NULL) && AS3_NN(FlxSprite *, goo)->exists) {
			if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, goo)->parabola_thing)) != 0) {
				if (FlxSprite_get_alpha(goo) == 1) {
					FlxSprite_play_sfx((FlxSprite *)self, "splash", false);
				}
				FlxSprite_set_alpha(goo, (FlxSprite_get_alpha(goo) - 0.01));
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, goo)->my_shadow)->exists = false;
				AS3_STORE_FIELD(FlxAnim *, AS3_NN(FlxSprite *, goo), AS3_NN(FlxSprite *, goo)->_curAnim, NULL);
				_t7 = AS3_NN(FlxSprite *, goo)->velocity, AS3_NN(FlxPoint *, _t7)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, goo)->velocity)->y = 0);
			} else {
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, goo)->my_shadow)->x = AS3_NN(FlxSprite *, goo)->x;
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, goo)->my_shadow)->y = AS3_NN(FlxSprite *, goo)->y;
				FlxG_collide((FlxBasic *)goo, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx15, &Slime_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
			}
		}
	}
	/* do bullets, maybe */
	(self->goo_collide_ticks < 0) ? (self->goo_collide_ticks = 3) : self->goo_collide_ticks--;
	if (self->type == Slime_SUPER_T) {
		self->t_shoot += FlxG_elapsed;
		if (self->t_shoot > self->tm_shoot) {
			self->t_shoot = 0;
			goo = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->goo_bullets, NULL), FlxSprite);
			/* Only shoot when alive */
			if ((goo != NULL) && !as3_streq(Xml_attr(self->xml, "alive"), "false")) {
				FlxSprite_set_alpha(goo, 1);
				AS3_NN(FlxSprite *, goo)->exists = true;
				AS3_NN(FlxSprite *, goo)->x = self->x;
				AS3_NN(FlxSprite *, goo)->y = self->y;
				FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
				_t8 = any_point(Point_alloc(self->x, self->y)), _t9 = any_point(Point_alloc(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t8, _t9, any_obj(AS3_NN(FlxSprite *, goo)->velocity), self->BULLET_VEL));
			}
		}
		for (_l10 = AS3_NN(FlxGroup *, self->goo_bullets)->members, _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
			if (!list_has_item(_l10, _i10))
				continue;
			goo = AS3_ITEM_TO(FlxSprite *, List_get(_l10, _i10), List_getObj(_l10, _i10), &FlxSprite_class);
			if ((goo == NULL) || !(AS3_NN(FlxSprite *, goo)->exists)) {
				continue;
			}
			if (self->goo_collide_ticks == 0) {
				if (FlxG_collide((FlxBasic *)goo, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx16, &Slime_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL))) {
					AS3_NN(FlxSprite *, goo)->exists = false;
				}
			}
			FlxSprite_set_alpha(goo, (FlxSprite_get_alpha(goo) - 0.013));
			if (FlxSprite_get_alpha(goo) <= 0.3) {
				AS3_NN(FlxSprite *, goo)->exists = false;
				_t11 = AS3_NN(FlxSprite *, goo)->velocity, AS3_NN(FlxPoint *, _t11)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, goo)->velocity)->x = 0);
			} else {
				if ((!(AS3_NN(Player *, self->player)->invincible) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) && V_FlxObject_overlaps(goo, (FlxBasic *)self->player, false, NULL)) {
					_t12 = AS3_NN(FlxSprite *, goo)->velocity, AS3_NN(FlxPoint *, _t12)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, goo)->velocity)->y = 0);
					FlxSprite_set_alpha(goo, 0);
					Player_touchDamage((Player *)self->player, 1, " ");
				}
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/**
 * Uh, getting hit. Type is what hits it. Dir is what direction.
 * @param	type
 * @param	dir
 * @return HIT_NORMAL if died or normal. HIT_KEY if drops key...
 */
int32_t Slime_hit(Slime *self, const char *type, int32_t dir)
{
	int32_t i = 0;
	FlxSprite *goo = NULL;
	FlxSprite *_t1;
	FlxPoint *_t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	if (self->visible == false) {
		return (-1);
	}
	if (as3_streq(type, "broom") && !self->gotHit) {
		for (i = 0; i < 2; i++) {
			goo = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->goo_group, NULL), FlxSprite);
			_t1 = goo, AS3_NN(FlxSprite *, _t1)->exists = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, goo)->my_shadow)->exists = true);
			AS3_NN(FlxSprite *, goo)->x = self->x;
			AS3_NN(FlxSprite *, goo)->y = self->y;
		}
		self->health -= 1;
		FlxSound_play((FlxSound *)self->slime_hit_sound);
		if (self->health == 0) {
			_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			if (!self->INCREMENTED_REGISTRY) {
				self->INCREMENTED_REGISTRY = true;
				Registry_GRID_ENEMIES_DEAD++;
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
				self->visible = false;
				FlxSprite_play((FlxSprite *)self, "Dead", false);
			}
			if (self->has_key) {
				self->has_key = false;
				self->gotHit = true;
				return Registry_HIT_KEY;
			}
		} else {
			FlxSprite_play((FlxSprite *)self, "Hurt", false);
		}
		_t4 = dir;
		_s3 = ((int64_t)_t4 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 0 : ((int64_t)_t4 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 1 : ((int64_t)_t4 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 2 : ((int64_t)_t4 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 3 : -1;
		switch (_s3) {
		case 0:
			AS3_NN(FlxPoint *, self->velocity)->x = (-100);
			break;
		case 1:
			AS3_NN(FlxPoint *, self->velocity)->x = 100;
			break;
		case 2:
			AS3_NN(FlxPoint *, self->velocity)->y = (-100);
			break;
		case 3:
			AS3_NN(FlxPoint *, self->velocity)->y = 100;
			break;
			;
		}
	}
	self->gotHit = true;
	return Registry_HIT_NORMAL;
	return 0;
}

bool Slime_inited;
void Slime_static_init(void)
{
	if (Slime_inited)
		return;
	Slime_inited = true;
	FlxSprite_static_init();
}
