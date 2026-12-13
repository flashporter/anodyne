/* entity/player/HealthPickup.as (translated by as2c: do not edit, fix the tool) */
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

const char HealthPickup_S_SMALL_HEALTH[] = "res/sprites/inventory/small_health_pickup.png";
const char HealthPickup_embed_Big_health[] = "res/sprites/inventory/big_health_pickup.png";
int32_t HealthPickup_HP_1 = 1;
int32_t HealthPickup_HP_3 = 3;
int32_t HealthPickup_HP_EXTEND = 0;

static const GameVT HealthPickup_gvt = {
	.FlxBasic_destroy = (void *)HealthPickup_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)HealthPickup_update,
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
static const As3GcRef HealthPickup_gcRefs[] = {
	{(uint16_t)offsetof(HealthPickup, cameras), 0},
	{(uint16_t)offsetof(HealthPickup, velocity), 0},
	{(uint16_t)offsetof(HealthPickup, acceleration), 0},
	{(uint16_t)offsetof(HealthPickup, drag), 0},
	{(uint16_t)offsetof(HealthPickup, maxVelocity), 0},
	{(uint16_t)offsetof(HealthPickup, scrollFactor), 0},
	{(uint16_t)offsetof(HealthPickup, _point), 0},
	{(uint16_t)offsetof(HealthPickup, _rect), 0},
	{(uint16_t)offsetof(HealthPickup, last), 0},
	{(uint16_t)offsetof(HealthPickup, path), 0},
	{(uint16_t)offsetof(HealthPickup, origin), 0},
	{(uint16_t)offsetof(HealthPickup, offset), 0},
	{(uint16_t)offsetof(HealthPickup, scale), 0},
	{(uint16_t)offsetof(HealthPickup, blend), 0},
	{(uint16_t)offsetof(HealthPickup, framePixels), 0},
	{(uint16_t)offsetof(HealthPickup, _animations), 0},
	{(uint16_t)offsetof(HealthPickup, _curAnim), 0},
	{(uint16_t)offsetof(HealthPickup, _callback), 1},
	{(uint16_t)offsetof(HealthPickup, _pixels), 0},
	{(uint16_t)offsetof(HealthPickup, _flashPoint), 0},
	{(uint16_t)offsetof(HealthPickup, _flashRect), 0},
	{(uint16_t)offsetof(HealthPickup, _flashRect2), 0},
	{(uint16_t)offsetof(HealthPickup, _flashPointZero), 0},
	{(uint16_t)offsetof(HealthPickup, _colorTransform), 0},
	{(uint16_t)offsetof(HealthPickup, _matrix), 0},
	{(uint16_t)offsetof(HealthPickup, parabola_thing), 0},
	{(uint16_t)offsetof(HealthPickup, my_shadow), 0},
	{(uint16_t)offsetof(HealthPickup, sfx), 1},
	{(uint16_t)offsetof(HealthPickup, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(HealthPickup, xml), 0},
	{(uint16_t)offsetof(HealthPickup, parent), 1},
};
const As3Class HealthPickup_class = {
	"HealthPickup", &FlxSprite_class, NULL,
	.gvt = &HealthPickup_gvt,
	.gcRefs = HealthPickup_gcRefs,
	.gcRefCount = 31,
};

HealthPickup *HealthPickup_new(int32_t x, int32_t y, int32_t _pickup_type, Any _parent, As3Xml *_xml)
{
	if (!HealthPickup_inited)
		HealthPickup_static_init();
	HealthPickup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HealthPickup_class;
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
	self->LATENCY = 0.5;
	HealthPickup_ctor(self, x, y, _pickup_type, _parent, _xml);
	return self;
}

void HealthPickup_ctor(HealthPickup *self, int32_t x, int32_t y, int32_t _pickup_type, Any _parent, As3Xml *_xml)
{
	int _s1;
	int32_t _t2;
	SUPER(FlxSprite_ctor((FlxSprite *)self, x, y, NULL));
	FlxObject_set_solid((FlxObject *)self, false);
	self->pickup_type = _pickup_type;
	self->has_tile_callbacks = false;
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t2 = self->pickup_type;
	_s1 = (_t2 == HealthPickup_HP_1) ? 0 : (_t2 == HealthPickup_HP_3) ? 1 : (_t2 == HealthPickup_HP_EXTEND) ? 2 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_loadGraphic((FlxSprite *)self, HealthPickup_S_SMALL_HEALTH, true, false, 10, 16, false);
		V_FlxSprite_addAnimation(self, "float", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
		FlxSprite_play((FlxSprite *)self, "float", false);
		break;
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self, HealthPickup_embed_Big_health, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "float", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
		FlxSprite_play((FlxSprite *)self, "float", false);
		break;
	case 2:
		/* makeGraphic(12, 12, 0xffff0000); break; */
		FlxSprite_makeGraphic((FlxSprite *)self, 16, 16, 0xffff2200u, false, NULL);
		break;
		;
	}
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	if (self->xml == NULL) {
		/* Usually when a health-pickup is dropped by an enemy */
		AS3_STORE_FIELD(As3Xml *, self, self->xml, Xml_parse("<HealthPickup/>"));
	} else {
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
	}
}

void HealthPickup_update(HealthPickup *self)
{
	AS3_SELF(self);
	if (self->LATENCY > 0) {
		self->LATENCY -= FlxG_elapsed;
	} else {
		if (any_to_bool(dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, self->parent, "player"), "overlaps", 1, (Any[]){any_obj(self)})) || ((dyn_bool_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, self->parent, "player"), "broom"), "visible") && any_to_bool(dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, self->parent, "player"), "broom"), "overlaps", 1, (Any[]){any_obj(self)}))))) {
			HealthPickup_picked_up((HealthPickup *)self, AS3_ANY_TO(Player *, dyn_get_site(&_dx9, NULL, self->parent, "player"), &Player_class));
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/**
 * Given a reference to the player, heal it or trigger the events
 * to increase health bar
 * @param	player
 */
void HealthPickup_picked_up(HealthPickup *self, Player *player)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->pickup_type;
	_s1 = (_t2 == HealthPickup_HP_1) ? 0 : (_t2 == HealthPickup_HP_3) ? 1 : (_t2 == HealthPickup_HP_EXTEND) ? 2 : -1;
	switch (_s1) {
	case 0:
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_small_health));
		HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, player)->health_bar), 1);
		break;
	case 1:
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_small_health));
		HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, player)->health_bar), 3);
		break;
	case 2:
		Xml_setAttr(self->xml, "alive", "false");
		Registry_EVENT_EXTEND_HEALTH = true;
		break;
		;
	}
	self->visible = (FlxObject_set_solid((FlxObject *)self, false), false);
	self->exists = false;
}

void HealthPickup_destroy(HealthPickup *self)
{
	AS3_SELF(self);
	/* shouldget cleaned up in delete_otherobjecs */
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool HealthPickup_inited;
void HealthPickup_static_init(void)
{
	if (HealthPickup_inited)
		return;
	HealthPickup_inited = true;
	FlxSprite_static_init();
}
