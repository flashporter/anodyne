/* entity/enemy/etc/Red_Walker.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Red_Walker_sprite_redwalker[] = "res/sprites/enemies/redwalker.png";
static const GameVT Red_Walker_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Red_Walker_update,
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
static const As3GcRef Red_Walker_gcRefs[] = {
	{(uint16_t)offsetof(Red_Walker, cameras), 0},
	{(uint16_t)offsetof(Red_Walker, velocity), 0},
	{(uint16_t)offsetof(Red_Walker, acceleration), 0},
	{(uint16_t)offsetof(Red_Walker, drag), 0},
	{(uint16_t)offsetof(Red_Walker, maxVelocity), 0},
	{(uint16_t)offsetof(Red_Walker, scrollFactor), 0},
	{(uint16_t)offsetof(Red_Walker, _point), 0},
	{(uint16_t)offsetof(Red_Walker, _rect), 0},
	{(uint16_t)offsetof(Red_Walker, last), 0},
	{(uint16_t)offsetof(Red_Walker, path), 0},
	{(uint16_t)offsetof(Red_Walker, origin), 0},
	{(uint16_t)offsetof(Red_Walker, offset), 0},
	{(uint16_t)offsetof(Red_Walker, scale), 0},
	{(uint16_t)offsetof(Red_Walker, blend), 0},
	{(uint16_t)offsetof(Red_Walker, framePixels), 0},
	{(uint16_t)offsetof(Red_Walker, _animations), 0},
	{(uint16_t)offsetof(Red_Walker, _curAnim), 0},
	{(uint16_t)offsetof(Red_Walker, _callback), 1},
	{(uint16_t)offsetof(Red_Walker, _pixels), 0},
	{(uint16_t)offsetof(Red_Walker, _flashPoint), 0},
	{(uint16_t)offsetof(Red_Walker, _flashRect), 0},
	{(uint16_t)offsetof(Red_Walker, _flashRect2), 0},
	{(uint16_t)offsetof(Red_Walker, _flashPointZero), 0},
	{(uint16_t)offsetof(Red_Walker, _colorTransform), 0},
	{(uint16_t)offsetof(Red_Walker, _matrix), 0},
	{(uint16_t)offsetof(Red_Walker, parabola_thing), 0},
	{(uint16_t)offsetof(Red_Walker, my_shadow), 0},
	{(uint16_t)offsetof(Red_Walker, sfx), 1},
	{(uint16_t)offsetof(Red_Walker, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Red_Walker, xml), 0},
	{(uint16_t)offsetof(Red_Walker, tl), 0},
	{(uint16_t)offsetof(Red_Walker, player), 0},
};
const As3Class Red_Walker_class = {
	"Red_Walker", &FlxSprite_class, NULL,
	.gvt = &Red_Walker_gvt,
	.gcRefs = Red_Walker_gcRefs,
	.gcRefCount = 32,
	.qualified = "entity.enemy.etc::Red_Walker",
};

Red_Walker *Red_Walker_new(As3Xml *_xml, Player *_player)
{
	if (!Red_Walker_inited)
		Red_Walker_static_init();
	Red_Walker *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Red_Walker_class;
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
	Red_Walker_ctor(self, _xml, _player);
	return self;
}

void Red_Walker_ctor(Red_Walker *self, As3Xml *_xml, Player *_player)
{
	Number _t1;
	FlxPoint *_t2;
	self->cid = CLASS_ID_RED_WALKER;
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	FlxSprite_loadGraphic((FlxSprite *)self, Red_Walker_sprite_redwalker, true, false, 32, 48, false);
	V_FlxSprite_addAnimation(self, "walk", LIST_NUMS(0, 1, 2, 3, 4), 5, true);
	FlxSprite_play((FlxSprite *)self, "walk", false);
	_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (5 + (15 * Math_random()));
	self->_curFrame = AS3_UINT(AS3_INT((5 * Math_random())));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	self->immovable = true;
	self->width = 20;
	self->height = 8;
	AS3_NN(FlxPoint *, self->offset)->x = 4;
	self->x += 4;
	AS3_NN(FlxPoint *, self->offset)->y = 40;
	self->y += 40;
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(((Number)Registry_CURRENT_GRID_X * 160), (((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT)));
}

void Red_Walker_update(Red_Walker *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if ((AS3_NN(FlxPoint *, self->velocity)->x > 0) && ((self->x + self->width) > (self->tl->x + 160))) {
		AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
		AS3_NN(FlxPoint *, self->scale)->x *= (-1);
	} else if ((AS3_NN(FlxPoint *, self->velocity)->x < 0) && (self->x < self->tl->x)) {
		AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
		AS3_NN(FlxPoint *, self->scale)->x *= (-1);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Red_Walker_inited;
void Red_Walker_static_init(void)
{
	if (Red_Walker_inited)
		return;
	Red_Walker_inited = true;
	FlxSprite_static_init();
}
