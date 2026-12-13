/* entity/decoration/Eye_Light.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Eye_Light_Eye_Light_Sprite[] = "res/sprites/decoration/eyelight.png";
static const GameVT Eye_Light_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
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
static const As3GcRef Eye_Light_gcRefs[] = {
	{(uint16_t)offsetof(Eye_Light, cameras), 0},
	{(uint16_t)offsetof(Eye_Light, velocity), 0},
	{(uint16_t)offsetof(Eye_Light, acceleration), 0},
	{(uint16_t)offsetof(Eye_Light, drag), 0},
	{(uint16_t)offsetof(Eye_Light, maxVelocity), 0},
	{(uint16_t)offsetof(Eye_Light, scrollFactor), 0},
	{(uint16_t)offsetof(Eye_Light, _point), 0},
	{(uint16_t)offsetof(Eye_Light, _rect), 0},
	{(uint16_t)offsetof(Eye_Light, last), 0},
	{(uint16_t)offsetof(Eye_Light, path), 0},
	{(uint16_t)offsetof(Eye_Light, origin), 0},
	{(uint16_t)offsetof(Eye_Light, offset), 0},
	{(uint16_t)offsetof(Eye_Light, scale), 0},
	{(uint16_t)offsetof(Eye_Light, blend), 0},
	{(uint16_t)offsetof(Eye_Light, framePixels), 0},
	{(uint16_t)offsetof(Eye_Light, _animations), 0},
	{(uint16_t)offsetof(Eye_Light, _curAnim), 0},
	{(uint16_t)offsetof(Eye_Light, _callback), 1},
	{(uint16_t)offsetof(Eye_Light, _pixels), 0},
	{(uint16_t)offsetof(Eye_Light, _flashPoint), 0},
	{(uint16_t)offsetof(Eye_Light, _flashRect), 0},
	{(uint16_t)offsetof(Eye_Light, _flashRect2), 0},
	{(uint16_t)offsetof(Eye_Light, _flashPointZero), 0},
	{(uint16_t)offsetof(Eye_Light, _colorTransform), 0},
	{(uint16_t)offsetof(Eye_Light, _matrix), 0},
	{(uint16_t)offsetof(Eye_Light, parabola_thing), 0},
	{(uint16_t)offsetof(Eye_Light, my_shadow), 0},
	{(uint16_t)offsetof(Eye_Light, sfx), 1},
	{(uint16_t)offsetof(Eye_Light, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Eye_Light, type), 0},
	{(uint16_t)offsetof(Eye_Light, xml), 0},
	{(uint16_t)offsetof(Eye_Light, darkness), 0},
	{(uint16_t)offsetof(Eye_Light, light), 0},
};
const As3Class Eye_Light_class = {
	"Eye_Light", &FlxSprite_class, NULL,
	.gvt = &Eye_Light_gvt,
	.gcRefs = Eye_Light_gcRefs,
	.gcRefCount = 33,
};

Eye_Light *Eye_Light_new(int32_t x, int32_t y, As3Xml *_xml, FlxSprite *_darkness)
{
	if (!Eye_Light_inited)
		Eye_Light_static_init();
	Eye_Light *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Eye_Light_class;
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
	AS3_STORE_FIELD(const char *, self, self->type, "Eye_Light");
	Eye_Light_ctor(self, x, y, _xml, _darkness);
	return self;
}

void Eye_Light_ctor(Eye_Light *self, int32_t x, int32_t y, As3Xml *_xml, FlxSprite *_darkness)
{
	self->cid = CLASS_ID_EYE_LIGHT;
	SUPER(FlxSprite_ctor((FlxSprite *)self, x, y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	FlxSprite_loadGraphic((FlxSprite *)self, Eye_Light_Eye_Light_Sprite, true, false, 16, 16, false);
	self->immovable = true;
	V_FlxSprite_addAnimation(self, "glow", LIST(any_num(0), any_num(1), any_num(2)), 5, true);
	FlxSprite_play((FlxSprite *)self, "glow", false);
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, _darkness);
	AS3_STORE_FIELD(FlxSprite *, self, self->light, (FlxSprite *)Light_new((int32_t)(uint32_t)(((int64_t)x - 16)), (int32_t)(uint32_t)(((int64_t)y - 36)), self->darkness, Light_T_FIVE_FRAME_GLOW, false, NULL, 0, 0));
	V_FlxSprite_addAnimation(self->light, "glow", LIST(any_num(0), any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(3), any_num(2), any_num(1), any_num(0), any_num(0), any_num(0)), 7, true);
	FlxSprite_play((FlxSprite *)self->light, "glow", false);
}

bool Eye_Light_inited;
void Eye_Light_static_init(void)
{
	if (Eye_Light_inited)
		return;
	Eye_Light_inited = true;
	FlxSprite_static_init();
}
