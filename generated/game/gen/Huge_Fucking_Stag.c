/* entity/interactive/npc/Huge_Fucking_Stag.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Huge_Fucking_Stag_embed_stag[] = "res/sprites/npcs/forest_stag.png";
static const GameVT Huge_Fucking_Stag_gvt = {
	.FlxBasic_destroy = (void *)AnoSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Huge_Fucking_Stag_update,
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
static const As3GcRef Huge_Fucking_Stag_gcRefs[] = {
	{(uint16_t)offsetof(Huge_Fucking_Stag, cameras), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, velocity), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, acceleration), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, drag), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, maxVelocity), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, scrollFactor), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _point), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _rect), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, last), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, path), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, origin), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, offset), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, scale), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, blend), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, framePixels), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _animations), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _curAnim), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _callback), 1},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _pixels), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _flashPoint), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _flashRect), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _flashRect2), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _flashPointZero), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _colorTransform), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, _matrix), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, parabola_thing), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, my_shadow), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, sfx), 1},
	{(uint16_t)offsetof(Huge_Fucking_Stag, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, xml), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, player), 0},
	{(uint16_t)offsetof(Huge_Fucking_Stag, parent), 1},
	{(uint16_t)offsetof(Huge_Fucking_Stag, tl), 0},
};
const As3Class Huge_Fucking_Stag_class = {
	"Huge_Fucking_Stag", &AnoSprite_class, NULL,
	.gvt = &Huge_Fucking_Stag_gvt,
	.gcRefs = Huge_Fucking_Stag_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.interactive.npc::Huge_Fucking_Stag",
};

Huge_Fucking_Stag *Huge_Fucking_Stag_new(As3List *a)
{
	if (!Huge_Fucking_Stag_inited)
		Huge_Fucking_Stag_static_init();
	Huge_Fucking_Stag *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Huge_Fucking_Stag_class;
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
	Huge_Fucking_Stag_ctor(self, a);
	return self;
}

void Huge_Fucking_Stag_ctor(Huge_Fucking_Stag *self, As3List *a)
{
	SUPER(AnoSprite_ctor((AnoSprite *)self, a));
	FlxSprite_loadGraphic((FlxSprite *)self, Huge_Fucking_Stag_embed_stag, true, false, 64, 80, false);
	V_FlxSprite_addAnimation(self, "a", LIST_NUMS(0, 1, 2), 4, true);
	FlxSprite_play((FlxSprite *)self, "a", false);
	if ((Math_random() < 0.01) || (((AS3_NN(Keyboard *, FlxG_keys)->Q && AS3_NN(Keyboard *, FlxG_keys)->W) && AS3_NN(Keyboard *, FlxG_keys)->E))) {
	} else {
		self->exists = false;
	}
}

void Huge_Fucking_Stag_update(Huge_Fucking_Stag *self)
{
	AS3_SELF(self);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Huge_Fucking_Stag_inited;
void Huge_Fucking_Stag_static_init(void)
{
	if (Huge_Fucking_Stag_inited)
		return;
	Huge_Fucking_Stag_inited = true;
	AnoSprite_static_init();
}
