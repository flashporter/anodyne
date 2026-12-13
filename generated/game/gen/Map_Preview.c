/* entity/decoration/Map_Preview.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Map_Preview_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)Map_Preview_draw,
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
static const As3GcRef Map_Preview_gcRefs[] = {
	{(uint16_t)offsetof(Map_Preview, cameras), 0},
	{(uint16_t)offsetof(Map_Preview, velocity), 0},
	{(uint16_t)offsetof(Map_Preview, acceleration), 0},
	{(uint16_t)offsetof(Map_Preview, drag), 0},
	{(uint16_t)offsetof(Map_Preview, maxVelocity), 0},
	{(uint16_t)offsetof(Map_Preview, scrollFactor), 0},
	{(uint16_t)offsetof(Map_Preview, _point), 0},
	{(uint16_t)offsetof(Map_Preview, _rect), 0},
	{(uint16_t)offsetof(Map_Preview, last), 0},
	{(uint16_t)offsetof(Map_Preview, path), 0},
	{(uint16_t)offsetof(Map_Preview, origin), 0},
	{(uint16_t)offsetof(Map_Preview, offset), 0},
	{(uint16_t)offsetof(Map_Preview, scale), 0},
	{(uint16_t)offsetof(Map_Preview, blend), 0},
	{(uint16_t)offsetof(Map_Preview, framePixels), 0},
	{(uint16_t)offsetof(Map_Preview, _animations), 0},
	{(uint16_t)offsetof(Map_Preview, _curAnim), 0},
	{(uint16_t)offsetof(Map_Preview, _callback), 1},
	{(uint16_t)offsetof(Map_Preview, _pixels), 0},
	{(uint16_t)offsetof(Map_Preview, _flashPoint), 0},
	{(uint16_t)offsetof(Map_Preview, _flashRect), 0},
	{(uint16_t)offsetof(Map_Preview, _flashRect2), 0},
	{(uint16_t)offsetof(Map_Preview, _flashPointZero), 0},
	{(uint16_t)offsetof(Map_Preview, _colorTransform), 0},
	{(uint16_t)offsetof(Map_Preview, _matrix), 0},
	{(uint16_t)offsetof(Map_Preview, parabola_thing), 0},
	{(uint16_t)offsetof(Map_Preview, my_shadow), 0},
	{(uint16_t)offsetof(Map_Preview, sfx), 1},
	{(uint16_t)offsetof(Map_Preview, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Map_Preview, erase_mask), 0},
};
const As3Class Map_Preview_class = {
	"Map_Preview", &FlxSprite_class, (void *(*)(void))Map_Preview_new,
	.gvt = &Map_Preview_gvt,
	.gcRefs = Map_Preview_gcRefs,
	.gcRefCount = 30,
};

Map_Preview *Map_Preview_new(void)
{
	if (!Map_Preview_inited)
		Map_Preview_static_init();
	Map_Preview *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Map_Preview_class;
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
	Map_Preview_ctor(self);
	return self;
}

void Map_Preview_ctor(Map_Preview *self)
{
	int32_t i = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->erase_mask, FlxSprite_new(0, 0, NULL));
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self, 16, 16, 0xffff0000u, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->erase_mask, 16, 16, AS3_UINT(0x00000000), false, NULL);
	for (i = 0; i < 256; i++) {
		if (as3_mod(i, 2) == 0) {
			BitmapData_setPixel32((BitmapData *)(AS3_NN(FlxSprite *, self->erase_mask)->framePixels), AS3_INT(as3_mod(i, 16)), AS3_INT(((Number)i / 16)), 0xff000000u);
		} else {
			BitmapData_setPixel32((BitmapData *)(AS3_NN(FlxSprite *, self->erase_mask)->framePixels), AS3_INT(as3_mod(i, 16)), AS3_INT(((Number)i / 16)), AS3_UINT(0x00000000));
		}
	}
	AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->erase_mask)->blend, "erase");
	V_FlxBasic_draw(self);
}

void Map_Preview_draw(Map_Preview *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx1, NULL, any_obj(FlxSprite_get_pixels((FlxSprite *)self)), "copyChannel", 5, (Any[]){any_obj(AS3_NN(FlxSprite *, self->erase_mask)->framePixels), any_rect(as3_copy((Rectangle[]){BitmapData_get_rect(AS3_NN(FlxSprite *, self->erase_mask)->framePixels)}, sizeof(Rectangle))), any_point(Point_alloc(0, 0)), any_num(BitmapDataChannel_ALPHA), any_num(BitmapDataChannel_ALPHA)});
	self->dirty = true;
	SUPER(FlxSprite_draw((FlxSprite *)self));
}

bool Map_Preview_inited;
void Map_Preview_static_init(void)
{
	if (Map_Preview_inited)
		return;
	Map_Preview_inited = true;
	FlxSprite_static_init();
}
