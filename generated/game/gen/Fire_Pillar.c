/* entity/enemy/circus/Fire_Pillar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

const char Fire_Pillar_fire_pillar_sprite[] = "res/sprites/enemies/circus/fire_pillar.png";
const char Fire_Pillar_fire_pillar_base_sprite[] = "res/sprites/enemies/circus/fire_pillar_base.png";
static const GameVT Fire_Pillar_gvt = {
	.FlxBasic_destroy = (void *)Fire_Pillar_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Fire_Pillar_update,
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
static const As3GcRef Fire_Pillar_gcRefs[] = {
	{(uint16_t)offsetof(Fire_Pillar, cameras), 0},
	{(uint16_t)offsetof(Fire_Pillar, velocity), 0},
	{(uint16_t)offsetof(Fire_Pillar, acceleration), 0},
	{(uint16_t)offsetof(Fire_Pillar, drag), 0},
	{(uint16_t)offsetof(Fire_Pillar, maxVelocity), 0},
	{(uint16_t)offsetof(Fire_Pillar, scrollFactor), 0},
	{(uint16_t)offsetof(Fire_Pillar, _point), 0},
	{(uint16_t)offsetof(Fire_Pillar, _rect), 0},
	{(uint16_t)offsetof(Fire_Pillar, last), 0},
	{(uint16_t)offsetof(Fire_Pillar, path), 0},
	{(uint16_t)offsetof(Fire_Pillar, origin), 0},
	{(uint16_t)offsetof(Fire_Pillar, offset), 0},
	{(uint16_t)offsetof(Fire_Pillar, scale), 0},
	{(uint16_t)offsetof(Fire_Pillar, blend), 0},
	{(uint16_t)offsetof(Fire_Pillar, framePixels), 0},
	{(uint16_t)offsetof(Fire_Pillar, _animations), 0},
	{(uint16_t)offsetof(Fire_Pillar, _curAnim), 0},
	{(uint16_t)offsetof(Fire_Pillar, _callback), 1},
	{(uint16_t)offsetof(Fire_Pillar, _pixels), 0},
	{(uint16_t)offsetof(Fire_Pillar, _flashPoint), 0},
	{(uint16_t)offsetof(Fire_Pillar, _flashRect), 0},
	{(uint16_t)offsetof(Fire_Pillar, _flashRect2), 0},
	{(uint16_t)offsetof(Fire_Pillar, _flashPointZero), 0},
	{(uint16_t)offsetof(Fire_Pillar, _colorTransform), 0},
	{(uint16_t)offsetof(Fire_Pillar, _matrix), 0},
	{(uint16_t)offsetof(Fire_Pillar, parabola_thing), 0},
	{(uint16_t)offsetof(Fire_Pillar, my_shadow), 0},
	{(uint16_t)offsetof(Fire_Pillar, sfx), 1},
	{(uint16_t)offsetof(Fire_Pillar, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Fire_Pillar, xml), 0},
	{(uint16_t)offsetof(Fire_Pillar, player), 0},
	{(uint16_t)offsetof(Fire_Pillar, parent), 1},
	{(uint16_t)offsetof(Fire_Pillar, hitbox), 0},
	{(uint16_t)offsetof(Fire_Pillar, base), 0},
};
const As3Class Fire_Pillar_class = {
	"Fire_Pillar", &FlxSprite_class, NULL,
	.gvt = &Fire_Pillar_gvt,
	.gcRefs = Fire_Pillar_gcRefs,
	.gcRefCount = 34,
};

Fire_Pillar *Fire_Pillar_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Fire_Pillar_inited)
		Fire_Pillar_static_init();
	Fire_Pillar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Fire_Pillar_class;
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
	self->t = 0;
	self->tm_idle = 0.74;
	self->tm_emerge = 0.3;
	self->tm_flame = 1.0;
	self->tm_recede = 0.3;
	self->ctr = 0;
	Fire_Pillar_ctor(self, _xml, _player, _parent);
	return self;
}

void Fire_Pillar_ctor(Fire_Pillar *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->base, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Fire_Pillar_fire_pillar_sprite, true, false, 16, 32, false);
	FlxSprite_makeGraphic((FlxSprite *)self->hitbox, 16, 9, AS3_UINT(0x00112332), false, NULL);
	FlxSprite_loadGraphic((FlxSprite *)self->base, Fire_Pillar_fire_pillar_base_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self->base, "dormant", LIST(any_num(0), any_num(1)), 6, true);
	FlxSprite_play((FlxSprite *)self->base, "dormant", false);
	V_FlxSprite_addAnimation(self, "idle", LIST(any_num(0)), 15, true);
	V_FlxSprite_addAnimation(self, "emerge", LIST(any_num(1), any_num(2), any_num(3), any_num(4)), 8, false);
	V_FlxSprite_addAnimation(self, "flame", LIST(any_num(3), any_num(4)), 10, true);
	V_FlxSprite_addAnimation(self, "recede", LIST(any_num(5), any_num(6), any_num(0)), 8, false);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->flame_pillar_group));
}

void Fire_Pillar_update(Fire_Pillar *self)
{
	Dust *dust = NULL;
	Spike_Roller *spike_roller = NULL;
	FlxSprite *_t1;
	FlxSprite *_t2;
	Number _t3;
	uint32_t _i4;
	As3List *_l4;
	uint32_t _i5;
	As3List *_l5;
	AS3_SELF(self);
	if (!self->added_to_parent) {
		self->added_to_parent = true;
		self->height = 23;
		_t1 = self->base, AS3_NN(FlxSprite *, _t1)->x = (AS3_NN(FlxSprite *, self->hitbox)->x = self->x);
		_t2 = self->base, AS3_NN(FlxSprite *, _t2)->y = (AS3_NN(FlxSprite *, self->hitbox)->y = (self->y + 16));
		dyn_callv_site(&_dx3, &Fire_Pillar_class, dyn_get_site(&_dx2, &Fire_Pillar_class, dyn_get_site(&_dx1, &Fire_Pillar_class, self->parent, "bg_sprites"), "members"), "splice", 3, (Any[]){any_num(0), any_num(0), any_obj(self->base)});
		_t3 = any_to_num(dyn_get_site(&_dx5, &Fire_Pillar_class, dyn_get_site(&_dx4, &Fire_Pillar_class, self->parent, "bg_sprites"), "length")), dyn_set_site(&_dx5, &Fire_Pillar_class, dyn_get_site(&_dx4, &Fire_Pillar_class, self->parent, "bg_sprites"), "length", any_num(((+(any_to_num(dyn_get_site(&_dx5, &Fire_Pillar_class, dyn_get_site(&_dx4, &Fire_Pillar_class, self->parent, "bg_sprites"), "length")))) + 1))), _t3;
	}
	for (_l4 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (!list_has_item(_l4, _i4))
			continue;
		dust = AS3_ITEM_TO(Dust *, List_get(_l4, _i4), List_getObj(_l4, _i4), &Dust_class);
		if (dust == NULL) {
			continue;
		}
		if (AS3_NN(Dust *, dust)->visible && V_FlxObject_overlaps(dust, (FlxBasic *)self->hitbox, false, NULL)) {
			self->ctr = 0;
			FlxSprite_play((FlxSprite *)self, "idle", false);
		}
	}
	for (_l5 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_spike_rollers)), _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
		if (!list_has_item(_l5, _i5))
			continue;
		spike_roller = AS3_ITEM_TO(Spike_Roller *, List_get(_l5, _i5), List_getObj(_l5, _i5), &Spike_Roller_class);
		if (spike_roller == NULL) {
			continue;
		}
		if (AS3_NN(Spike_Roller *, spike_roller)->visible && V_FlxObject_overlaps(spike_roller, (FlxBasic *)self->hitbox, false, NULL)) {
			self->ctr = 0;
			FlxSprite_play((FlxSprite *)self, "idle", false);
		}
	}
	if (self->ctr == 0) {
		self->t += FlxG_elapsed;
		if (self->t > self->tm_idle) {
			self->t = 0;
			self->ctr++;
			FlxSprite_play((FlxSprite *)self, "emerge", false);
			FlxObject_flicker((FlxObject *)self, .25);
		}
	} else if (self->ctr == 1) {
		self->t += FlxG_elapsed;
		if (self->t > self->tm_emerge) {
			self->t = 0;
			self->ctr++;
			FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
			FlxSprite_play((FlxSprite *)self, "flame", false);
		}
	} else if (self->ctr == 2) {
		self->t += FlxG_elapsed;
		if (self->t > self->tm_flame) {
			self->t = 0;
			self->ctr++;
			FlxSprite_play((FlxSprite *)self, "recede", false);
			FlxObject_flicker((FlxObject *)self, .25);
		}
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->hitbox, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
	} else if (self->ctr == 3) {
		self->t += FlxG_elapsed;
		if (self->t > self->tm_recede) {
			self->t = 0;
			self->ctr = 0;
			FlxSprite_play((FlxSprite *)self, "idle", false);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Fire_Pillar_destroy(Fire_Pillar *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Fire_Pillar_inited;
void Fire_Pillar_static_init(void)
{
	if (Fire_Pillar_inited)
		return;
	Fire_Pillar_inited = true;
	FlxSprite_static_init();
}
