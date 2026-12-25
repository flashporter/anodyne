/* entity/gadget/Hole.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Hole_C_HOLE_SPRITE[] = "res/sprites/gadgets/hole.png";
static const GameVT Hole_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Hole_update,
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
static const As3GcRef Hole_gcRefs[] = {
	{(uint16_t)offsetof(Hole, cameras), 0},
	{(uint16_t)offsetof(Hole, velocity), 0},
	{(uint16_t)offsetof(Hole, acceleration), 0},
	{(uint16_t)offsetof(Hole, drag), 0},
	{(uint16_t)offsetof(Hole, maxVelocity), 0},
	{(uint16_t)offsetof(Hole, scrollFactor), 0},
	{(uint16_t)offsetof(Hole, _point), 0},
	{(uint16_t)offsetof(Hole, _rect), 0},
	{(uint16_t)offsetof(Hole, last), 0},
	{(uint16_t)offsetof(Hole, path), 0},
	{(uint16_t)offsetof(Hole, origin), 0},
	{(uint16_t)offsetof(Hole, offset), 0},
	{(uint16_t)offsetof(Hole, scale), 0},
	{(uint16_t)offsetof(Hole, blend), 0},
	{(uint16_t)offsetof(Hole, framePixels), 0},
	{(uint16_t)offsetof(Hole, _animations), 0},
	{(uint16_t)offsetof(Hole, _curAnim), 0},
	{(uint16_t)offsetof(Hole, _callback), 1},
	{(uint16_t)offsetof(Hole, _pixels), 0},
	{(uint16_t)offsetof(Hole, _flashPoint), 0},
	{(uint16_t)offsetof(Hole, _flashRect), 0},
	{(uint16_t)offsetof(Hole, _flashRect2), 0},
	{(uint16_t)offsetof(Hole, _flashPointZero), 0},
	{(uint16_t)offsetof(Hole, _colorTransform), 0},
	{(uint16_t)offsetof(Hole, _matrix), 0},
	{(uint16_t)offsetof(Hole, parabola_thing), 0},
	{(uint16_t)offsetof(Hole, my_shadow), 0},
	{(uint16_t)offsetof(Hole, sfx), 1},
	{(uint16_t)offsetof(Hole, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Hole, type), 0},
	{(uint16_t)offsetof(Hole, xml), 0},
	{(uint16_t)offsetof(Hole, active_region), 0},
	{(uint16_t)offsetof(Hole, player), 0},
};
const As3Class Hole_class = {
	"Hole", &FlxSprite_class, NULL,
	.gvt = &Hole_gvt,
	.gcRefs = Hole_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.gadget::Hole",
};

Hole *Hole_new(int32_t _x, int32_t _y, As3Xml *_xml, Player *_player, int32_t _frame)
{
	if (!Hole_inited)
		Hole_static_init();
	Hole *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Hole_class;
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
	AS3_STORE_FIELD(const char *, self, self->type, "Hole");
	Hole_ctor(self, _x, _y, _xml, _player, _frame);
	return self;
}

void Hole_ctor(Hole *self, int32_t _x, int32_t _y, As3Xml *_xml, Player *_player, int32_t _frame)
{
	self->cid = CLASS_ID_HOLE;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self, true);
	FlxSprite_loadGraphic((FlxSprite *)self, Hole_C_HOLE_SPRITE, true, false, 16, 16, false);
	self->width = 4;
	self->height = 4;
	AS3_NN(FlxPoint *, self->offset)->x = 6;
	AS3_NN(FlxPoint *, self->offset)->y = 5;
	self->x += 6;
	self->y += 5;
	if (_xml != NULL) {
		AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(parseInt(Xml_attr(self->xml, "frame"))));
	} else {
		AS3_STORE_FIELD(As3Xml *, self, self->xml, Xml_parse("<Hole/>"));
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(_frame));
	}
	AS3_STORE_FIELD(Player *, self, self->player, _player);
}

void Hole_update(Hole *self)
{
	AS3_SELF(self);
	if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		if (self->visible) {
			AS3_NN(Player *, self->player)->isFalling = true;
			(AS3_NN(Player *, self->player)->fall_pt)->x = self->x;
			(AS3_NN(Player *, self->player)->fall_pt)->y = self->y;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Hole_inited;
void Hole_static_init(void)
{
	if (Hole_inited)
		return;
	Hole_inited = true;
	FlxSprite_static_init();
}
