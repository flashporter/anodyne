/* entity/gadget/Stop_Marker.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Stop_Marker_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Stop_Marker_update,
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
static const As3GcRef Stop_Marker_gcRefs[] = {
	{(uint16_t)offsetof(Stop_Marker, cameras), 0},
	{(uint16_t)offsetof(Stop_Marker, velocity), 0},
	{(uint16_t)offsetof(Stop_Marker, acceleration), 0},
	{(uint16_t)offsetof(Stop_Marker, drag), 0},
	{(uint16_t)offsetof(Stop_Marker, maxVelocity), 0},
	{(uint16_t)offsetof(Stop_Marker, scrollFactor), 0},
	{(uint16_t)offsetof(Stop_Marker, _point), 0},
	{(uint16_t)offsetof(Stop_Marker, _rect), 0},
	{(uint16_t)offsetof(Stop_Marker, last), 0},
	{(uint16_t)offsetof(Stop_Marker, path), 0},
	{(uint16_t)offsetof(Stop_Marker, origin), 0},
	{(uint16_t)offsetof(Stop_Marker, offset), 0},
	{(uint16_t)offsetof(Stop_Marker, scale), 0},
	{(uint16_t)offsetof(Stop_Marker, blend), 0},
	{(uint16_t)offsetof(Stop_Marker, framePixels), 0},
	{(uint16_t)offsetof(Stop_Marker, _animations), 0},
	{(uint16_t)offsetof(Stop_Marker, _curAnim), 0},
	{(uint16_t)offsetof(Stop_Marker, _callback), 1},
	{(uint16_t)offsetof(Stop_Marker, _pixels), 0},
	{(uint16_t)offsetof(Stop_Marker, _flashPoint), 0},
	{(uint16_t)offsetof(Stop_Marker, _flashRect), 0},
	{(uint16_t)offsetof(Stop_Marker, _flashRect2), 0},
	{(uint16_t)offsetof(Stop_Marker, _flashPointZero), 0},
	{(uint16_t)offsetof(Stop_Marker, _colorTransform), 0},
	{(uint16_t)offsetof(Stop_Marker, _matrix), 0},
	{(uint16_t)offsetof(Stop_Marker, parabola_thing), 0},
	{(uint16_t)offsetof(Stop_Marker, my_shadow), 0},
	{(uint16_t)offsetof(Stop_Marker, sfx), 1},
	{(uint16_t)offsetof(Stop_Marker, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Stop_Marker, xml), 0},
	{(uint16_t)offsetof(Stop_Marker, parent), 1},
};
const As3Class Stop_Marker_class = {
	"Stop_Marker", &FlxSprite_class, NULL,
	.gvt = &Stop_Marker_gvt,
	.gcRefs = Stop_Marker_gcRefs,
	.gcRefCount = 31,
	.qualified = "entity.gadget::Stop_Marker",
};

Stop_Marker *Stop_Marker_new(As3Xml *_xml, Any _parent)
{
	if (!Stop_Marker_inited)
		Stop_Marker_static_init();
	Stop_Marker *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Stop_Marker_class;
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
	Stop_Marker_ctor(self, _xml, _parent);
	return self;
}

void Stop_Marker_ctor(Stop_Marker *self, As3Xml *_xml, Any _parent)
{
	Number _t1;
	self->cid = CLASS_ID_STOP_MARKER;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self, 16, 16, AS3_UINT(0x69386243), false, NULL);
	self->visible = false;
	AS3_STORE_WB_ANY(self->parent, _parent);
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self, false);
}

void Stop_Marker_update(Stop_Marker *self)
{
	Propelled *propelled = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_propelled))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		propelled = AS3_ITEM_TO(Propelled *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Propelled_class);
		if ((AS3_NN(Propelled *, propelled)->is_propelling && (Math_abs((self->x - AS3_NN(Propelled *, propelled)->x)) <= 2)) && (Math_abs((self->y - AS3_NN(Propelled *, propelled)->y)) <= 2)) {
			Propelled_stop_from_stop_marker((Propelled *)propelled, self);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Stop_Marker_inited;
void Stop_Marker_static_init(void)
{
	if (Stop_Marker_inited)
		return;
	Stop_Marker_inited = true;
	FlxSprite_static_init();
}
