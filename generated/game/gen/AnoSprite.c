/* org/flixel/AnoSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT AnoSprite_gvt = {
	.FlxBasic_destroy = (void *)AnoSprite_destroy,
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
static const As3GcRef AnoSprite_gcRefs[] = {
	{(uint16_t)offsetof(AnoSprite, cameras), 0},
	{(uint16_t)offsetof(AnoSprite, velocity), 0},
	{(uint16_t)offsetof(AnoSprite, acceleration), 0},
	{(uint16_t)offsetof(AnoSprite, drag), 0},
	{(uint16_t)offsetof(AnoSprite, maxVelocity), 0},
	{(uint16_t)offsetof(AnoSprite, scrollFactor), 0},
	{(uint16_t)offsetof(AnoSprite, _point), 0},
	{(uint16_t)offsetof(AnoSprite, _rect), 0},
	{(uint16_t)offsetof(AnoSprite, last), 0},
	{(uint16_t)offsetof(AnoSprite, path), 0},
	{(uint16_t)offsetof(AnoSprite, origin), 0},
	{(uint16_t)offsetof(AnoSprite, offset), 0},
	{(uint16_t)offsetof(AnoSprite, scale), 0},
	{(uint16_t)offsetof(AnoSprite, blend), 0},
	{(uint16_t)offsetof(AnoSprite, framePixels), 0},
	{(uint16_t)offsetof(AnoSprite, _animations), 0},
	{(uint16_t)offsetof(AnoSprite, _curAnim), 0},
	{(uint16_t)offsetof(AnoSprite, _callback), 1},
	{(uint16_t)offsetof(AnoSprite, _pixels), 0},
	{(uint16_t)offsetof(AnoSprite, _flashPoint), 0},
	{(uint16_t)offsetof(AnoSprite, _flashRect), 0},
	{(uint16_t)offsetof(AnoSprite, _flashRect2), 0},
	{(uint16_t)offsetof(AnoSprite, _flashPointZero), 0},
	{(uint16_t)offsetof(AnoSprite, _colorTransform), 0},
	{(uint16_t)offsetof(AnoSprite, _matrix), 0},
	{(uint16_t)offsetof(AnoSprite, parabola_thing), 0},
	{(uint16_t)offsetof(AnoSprite, my_shadow), 0},
	{(uint16_t)offsetof(AnoSprite, sfx), 1},
	{(uint16_t)offsetof(AnoSprite, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(AnoSprite, xml), 0},
	{(uint16_t)offsetof(AnoSprite, player), 0},
	{(uint16_t)offsetof(AnoSprite, parent), 1},
	{(uint16_t)offsetof(AnoSprite, tl), 0},
};
const As3Class AnoSprite_class = {
	"AnoSprite", &FlxSprite_class, NULL,
	.gvt = &AnoSprite_gvt,
	.gcRefs = AnoSprite_gcRefs,
	.gcRefCount = 33,
	.qualified = "org.flixel::AnoSprite",
};

AnoSprite *AnoSprite_new(As3List *args)
{
	if (!AnoSprite_inited)
		AnoSprite_static_init();
	AnoSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AnoSprite_class;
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
	AnoSprite_ctor(self, args);
	return self;
}

/**
 * Creates a flxsprite but with the args that most entities in anodyne have.
 * Should be: [XML,Player ref,Parent,offset_the_y]
 * offset_the_y is a boolean, if true then we add 20 to the DAME y- value
 * @param	args
 */
void AnoSprite_ctor(AnoSprite *self, As3List *args)
{
	Number _t1;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, any_to_xml(List_get(args, 0)));
	AS3_STORE_FIELD(Player *, self, self->player, AS3_ITEM_TO(Player *, List_get(args, 1), List_getObj(args, 1), &Player_class));
	AS3_STORE_WB_ANY(self->parent, List_get(args, 2));
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	if ((int64_t)(List_length(AS3_NN(As3List *, args))) > (int64_t)3) {
		any_to_bool(List_get(args, 3)) ? (self->y += Registry_HEADER_HEIGHT) : 1;
	}
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(((Number)Registry_CURRENT_GRID_X * 160), (((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT)));
}

void AnoSprite_destroy(AnoSprite *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->tl, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool AnoSprite_inited;
void AnoSprite_static_init(void)
{
	if (AnoSprite_inited)
		return;
	AnoSprite_inited = true;
	FlxSprite_static_init();
}
