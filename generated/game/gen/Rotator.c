/* entity/enemy/crowd/Rotator.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char Rotator_rotator_sprite[] = "res/sprites/enemies/crowd/f_rotator.png";
const char Rotator_rotator_ball_sprite[] = "res/sprites/enemies/crowd/f_rotator_ball.png";
static const GameVT Rotator_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Rotator_update,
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
static const As3GcRef Rotator_gcRefs[] = {
	{(uint16_t)offsetof(Rotator, cameras), 0},
	{(uint16_t)offsetof(Rotator, velocity), 0},
	{(uint16_t)offsetof(Rotator, acceleration), 0},
	{(uint16_t)offsetof(Rotator, drag), 0},
	{(uint16_t)offsetof(Rotator, maxVelocity), 0},
	{(uint16_t)offsetof(Rotator, scrollFactor), 0},
	{(uint16_t)offsetof(Rotator, _point), 0},
	{(uint16_t)offsetof(Rotator, _rect), 0},
	{(uint16_t)offsetof(Rotator, last), 0},
	{(uint16_t)offsetof(Rotator, path), 0},
	{(uint16_t)offsetof(Rotator, origin), 0},
	{(uint16_t)offsetof(Rotator, offset), 0},
	{(uint16_t)offsetof(Rotator, scale), 0},
	{(uint16_t)offsetof(Rotator, blend), 0},
	{(uint16_t)offsetof(Rotator, framePixels), 0},
	{(uint16_t)offsetof(Rotator, _animations), 0},
	{(uint16_t)offsetof(Rotator, _curAnim), 0},
	{(uint16_t)offsetof(Rotator, _callback), 1},
	{(uint16_t)offsetof(Rotator, _pixels), 0},
	{(uint16_t)offsetof(Rotator, _flashPoint), 0},
	{(uint16_t)offsetof(Rotator, _flashRect), 0},
	{(uint16_t)offsetof(Rotator, _flashRect2), 0},
	{(uint16_t)offsetof(Rotator, _flashPointZero), 0},
	{(uint16_t)offsetof(Rotator, _colorTransform), 0},
	{(uint16_t)offsetof(Rotator, _matrix), 0},
	{(uint16_t)offsetof(Rotator, parabola_thing), 0},
	{(uint16_t)offsetof(Rotator, my_shadow), 0},
	{(uint16_t)offsetof(Rotator, sfx), 1},
	{(uint16_t)offsetof(Rotator, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Rotator, xml), 0},
	{(uint16_t)offsetof(Rotator, player), 0},
	{(uint16_t)offsetof(Rotator, sprite_ball), 0},
};
const As3Class Rotator_class = {
	"Rotator", &FlxSprite_class, NULL,
	.gvt = &Rotator_gvt,
	.gcRefs = Rotator_gcRefs,
	.gcRefCount = 32,
	.qualified = "entity.enemy.crowd::Rotator",
};

Rotator *Rotator_new(As3Xml *_xml, Player *_player)
{
	if (!Rotator_inited)
		Rotator_static_init();
	Rotator *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Rotator_class;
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
	self->avel = 0.02;
	self->r = 0;
	self->t_timeout = 1.4;
	Rotator_ctor(self, _xml, _player);
	return self;
}

/**
 * dame props:
 *	frame: both the sprite to use as well as the rotational radius/speed... see types
 *
 */
void Rotator_ctor(Rotator *self, As3Xml *_xml, Player *_player)
{
	Number _t1;
	FlxSprite *_t2;
	FlxPoint *_t3;
	self->cid = CLASS_ID_ROTATOR;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->sprite_ball, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->sprite_ball, Rotator_rotator_ball_sprite, true, false, 8, 8, false);
	AS3_NN(FlxSprite *, self->sprite_ball)->rotate_angle = 0;
	V_FlxSprite_addAnimation(self->sprite_ball, "ball_move", LIST_NUMS(0, 1), 10, true);
	FlxSprite_play((FlxSprite *)self->sprite_ball, "ball_move", false);
	_t2 = self->sprite_ball, AS3_NN(FlxSprite *, _t2)->width = (AS3_NN(FlxSprite *, self->sprite_ball)->height = 4);
	_t3 = AS3_NN(FlxSprite *, self->sprite_ball)->offset, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sprite_ball)->offset)->y = 2);
	AS3_NN(FlxSprite *, self->sprite_ball)->x += 2;
	AS3_NN(FlxSprite *, self->sprite_ball)->y += 2;
	FlxSprite_loadGraphic((FlxSprite *)self, Rotator_rotator_sprite, true, false, 16, 16, false);
	self->width = 6;
	self->height = 5;
	AS3_NN(FlxPoint *, self->offset)->x = 5;
	AS3_NN(FlxPoint *, self->offset)->y = 2;
	self->x += 5;
	self->y += 2;
	V_FlxSprite_addAnimation(self, "tower_pulsate", LIST_NUMS(0, 1), 10, true);
	FlxSprite_play((FlxSprite *)self, "tower_pulsate", false);
	self->immovable = true;
}

void Rotator_update(Rotator *self)
{
	AS3_SELF(self);
	if (self->r < 59) {
		self->r += 0.5;
	}
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_rotate_about_center_of_sprite((FlxSprite *)self, any_obj(self->sprite_ball), self->r, self->avel, 8, 8);
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	if ((!any_eq(dyn_get_site(&_dx1, &Rotator_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "state"), dyn_get_site(&_dx2, &Rotator_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "S_TRANSITION")) && V_FlxObject_overlaps(self->sprite_ball, (FlxBasic *)self->player, false, NULL)) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Rotator_inited;
void Rotator_static_init(void)
{
	if (Rotator_inited)
		return;
	Rotator_inited = true;
	FlxSprite_static_init();
}
