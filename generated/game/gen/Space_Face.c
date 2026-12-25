/* entity/enemy/etc/Space_Face.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT Space_Face_gvt = {
	.FlxBasic_destroy = (void *)Space_Face_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Space_Face_update,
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
static const As3GcRef Space_Face_gcRefs[] = {
	{(uint16_t)offsetof(Space_Face, cameras), 0},
	{(uint16_t)offsetof(Space_Face, velocity), 0},
	{(uint16_t)offsetof(Space_Face, acceleration), 0},
	{(uint16_t)offsetof(Space_Face, drag), 0},
	{(uint16_t)offsetof(Space_Face, maxVelocity), 0},
	{(uint16_t)offsetof(Space_Face, scrollFactor), 0},
	{(uint16_t)offsetof(Space_Face, _point), 0},
	{(uint16_t)offsetof(Space_Face, _rect), 0},
	{(uint16_t)offsetof(Space_Face, last), 0},
	{(uint16_t)offsetof(Space_Face, path), 0},
	{(uint16_t)offsetof(Space_Face, origin), 0},
	{(uint16_t)offsetof(Space_Face, offset), 0},
	{(uint16_t)offsetof(Space_Face, scale), 0},
	{(uint16_t)offsetof(Space_Face, blend), 0},
	{(uint16_t)offsetof(Space_Face, framePixels), 0},
	{(uint16_t)offsetof(Space_Face, _animations), 0},
	{(uint16_t)offsetof(Space_Face, _curAnim), 0},
	{(uint16_t)offsetof(Space_Face, _callback), 1},
	{(uint16_t)offsetof(Space_Face, _pixels), 0},
	{(uint16_t)offsetof(Space_Face, _flashPoint), 0},
	{(uint16_t)offsetof(Space_Face, _flashRect), 0},
	{(uint16_t)offsetof(Space_Face, _flashRect2), 0},
	{(uint16_t)offsetof(Space_Face, _flashPointZero), 0},
	{(uint16_t)offsetof(Space_Face, _colorTransform), 0},
	{(uint16_t)offsetof(Space_Face, _matrix), 0},
	{(uint16_t)offsetof(Space_Face, parabola_thing), 0},
	{(uint16_t)offsetof(Space_Face, my_shadow), 0},
	{(uint16_t)offsetof(Space_Face, sfx), 1},
	{(uint16_t)offsetof(Space_Face, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Space_Face, xml), 0},
	{(uint16_t)offsetof(Space_Face, player), 0},
	{(uint16_t)offsetof(Space_Face, parent), 1},
	{(uint16_t)offsetof(Space_Face, tl), 0},
};
const As3Class Space_Face_class = {
	"Space_Face", &AnoSprite_class, NULL,
	.gvt = &Space_Face_gvt,
	.gcRefs = Space_Face_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.enemy.etc::Space_Face",
};

Space_Face *Space_Face_new(As3List *args)
{
	if (!Space_Face_inited)
		Space_Face_static_init();
	Space_Face *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Space_Face_class;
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
	self->t_dash = 0;
	self->tm_dash = NAN;
	self->t_calc_angle = 0;
	self->tm_calc_angle = 0.2;
	Space_Face_ctor(self, args);
	return self;
}

void Space_Face_ctor(Space_Face *self, As3List *args)
{
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	FlxSprite_loadGraphic((FlxSprite *)self, Space_NPC_embed_space_npc, true, false, 16, 16, false);
	self->dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	/* MARINA_ANIMS (face) */
	/* Happy */
	if (self->dame_frame == 0) {
		V_FlxSprite_addAnimation(self, "a", LIST_NUMS(22, 23), 6, true);
		/* Sad */
	} else if (self->dame_frame == 1) {
		V_FlxSprite_addAnimation(self, "a", LIST_NUMS(20, 21), 6, true);
	}
	FlxSprite_play((FlxSprite *)self, "a", false);
	self->tm_dash = (0.5 + (1.5 * Math_random()));
}

void Space_Face_update(Space_Face *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	if (!self->did_init) {
		self->did_init = true;
		dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
		dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
	}
	if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_time_cond(any_obj(self), "t_dash", "tm_dash")) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(self), any_obj(self->player), any_obj(self->velocity), 55);
		/* dash vel */
		_t1 = self->drag, AS3_NN(FlxPoint *, _t1)->x = ((_t2 = self->drag, AS3_NN(FlxPoint *, _t2)->y = (15 + (10 * Math_random()))));
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Space_Face_destroy(Space_Face *self)
{
	AS3_SELF(self);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

bool Space_Face_inited;
void Space_Face_static_init(void)
{
	if (Space_Face_inited)
		return;
	Space_Face_inited = true;
	AnoSprite_static_init();
}
