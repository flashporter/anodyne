/* entity/enemy/etc/Follower_Bro.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Follower_Bro_sprite_follower[] = "res/sprites/npcs/follower_bro.png";
static const GameVT Follower_Bro_gvt = {
	.FlxBasic_destroy = (void *)Follower_Bro_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Follower_Bro_update,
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
static const As3GcRef Follower_Bro_gcRefs[] = {
	{(uint16_t)offsetof(Follower_Bro, cameras), 0},
	{(uint16_t)offsetof(Follower_Bro, velocity), 0},
	{(uint16_t)offsetof(Follower_Bro, acceleration), 0},
	{(uint16_t)offsetof(Follower_Bro, drag), 0},
	{(uint16_t)offsetof(Follower_Bro, maxVelocity), 0},
	{(uint16_t)offsetof(Follower_Bro, scrollFactor), 0},
	{(uint16_t)offsetof(Follower_Bro, _point), 0},
	{(uint16_t)offsetof(Follower_Bro, _rect), 0},
	{(uint16_t)offsetof(Follower_Bro, last), 0},
	{(uint16_t)offsetof(Follower_Bro, path), 0},
	{(uint16_t)offsetof(Follower_Bro, origin), 0},
	{(uint16_t)offsetof(Follower_Bro, offset), 0},
	{(uint16_t)offsetof(Follower_Bro, scale), 0},
	{(uint16_t)offsetof(Follower_Bro, blend), 0},
	{(uint16_t)offsetof(Follower_Bro, framePixels), 0},
	{(uint16_t)offsetof(Follower_Bro, _animations), 0},
	{(uint16_t)offsetof(Follower_Bro, _curAnim), 0},
	{(uint16_t)offsetof(Follower_Bro, _callback), 1},
	{(uint16_t)offsetof(Follower_Bro, _pixels), 0},
	{(uint16_t)offsetof(Follower_Bro, _flashPoint), 0},
	{(uint16_t)offsetof(Follower_Bro, _flashRect), 0},
	{(uint16_t)offsetof(Follower_Bro, _flashRect2), 0},
	{(uint16_t)offsetof(Follower_Bro, _flashPointZero), 0},
	{(uint16_t)offsetof(Follower_Bro, _colorTransform), 0},
	{(uint16_t)offsetof(Follower_Bro, _matrix), 0},
	{(uint16_t)offsetof(Follower_Bro, parabola_thing), 0},
	{(uint16_t)offsetof(Follower_Bro, my_shadow), 0},
	{(uint16_t)offsetof(Follower_Bro, sfx), 1},
	{(uint16_t)offsetof(Follower_Bro, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Follower_Bro, player_ref), 0},
	{(uint16_t)offsetof(Follower_Bro, xml), 0},
};
const As3Class Follower_Bro_class = {
	"Follower_Bro", &FlxSprite_class, NULL,
	.gvt = &Follower_Bro_gvt,
	.gcRefs = Follower_Bro_gcRefs,
	.gcRefCount = 31,
	.qualified = "entity.enemy.etc::Follower_Bro",
};

Follower_Bro *Follower_Bro_new(As3Xml *_xml, Player *p)
{
	if (!Follower_Bro_inited)
		Follower_Bro_static_init();
	Follower_Bro *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Follower_Bro_class;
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
	self->state = 0;
	self->s_hidden = 0;
	self->s_walk = 1;
	self->s_gone = 2;
	self->s_disappearing = 3;
	Follower_Bro_ctor(self, _xml, p);
	return self;
}

void Follower_Bro_ctor(Follower_Bro *self, As3Xml *_xml, Player *p)
{
	Number _t1;
	self->cid = CLASS_ID_FOLLOWER_BRO;
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(Player *, self, self->player_ref, p);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	FlxSprite_loadGraphic((FlxSprite *)self, Follower_Bro_sprite_follower, true, false, 16, 24, false);
	V_FlxSprite_addAnimation(self, "walk", LIST_NUMS(1, 2, 1, 0), 4, true);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	self->immovable = true;
	As3_traceOn ? as3_trace("makin bro") : (void)0;
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->state = self->s_gone;
		self->visible = (FlxObject_set_solid((FlxObject *)self, false), false);
	}
}

void Follower_Bro_update(Follower_Bro *self)
{
	int _s1;
	int32_t _t2;
	FlxPoint *_t3;
	AS3_SELF(self);
	_t2 = self->state;
	_s1 = (_t2 == self->s_hidden) ? 0 : (_t2 == self->s_walk) ? 1 : (_t2 == self->s_gone) ? 2 : (_t2 == self->s_disappearing) ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxObject_set_solid((FlxObject *)self, false);
		if ((AS3_NN(Player *, self->player_ref)->y - self->y) < (-20)) {
			AS3_NN(Player *, self->player_ref)->dontMove = true;
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.02));
		}
		if (FlxSprite_get_alpha((FlxSprite *)self) > 0.96) {
			AS3_NN(Player *, self->player_ref)->dontMove = false;
			self->state = self->s_walk;
		}
		break;
	case 1:
		if (FlxG_overlap((FlxBasic *)self->player_ref, (FlxBasic *)self, any_obj(NULL), any_obj(NULL))) {
			self->state = self->s_disappearing;
		}
		FlxObject_set_solid((FlxObject *)self, true);
		if (AS3_NN(Player *, self->player_ref)->y > self->y) {
			_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->y = (AS3_NN(FlxPoint *, self->velocity)->x = 0);
			FlxSprite_set_frame((FlxSprite *)self, 1);
		} else {
			AS3_NN(FlxPoint *, self->velocity)->y = (-10);
			AS3_NN(FlxPoint *, self->velocity)->x = (((AS3_NN(Player *, self->player_ref)->x > self->x)) ? 10 : (-10));
			FlxSprite_play((FlxSprite *)self, "walk", false);
		}
		break;
	case 2:
		return;
	case 3:
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.02));
		if (FlxSprite_get_alpha((FlxSprite *)self) <= 0) {
			self->visible = (FlxObject_set_solid((FlxObject *)self, false), false);
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Follower_Bro_destroy(Follower_Bro *self)
{
	AS3_SELF(self);
	Xml_setAttr(self->xml, "alive", "false");
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Follower_Bro_inited;
void Follower_Bro_static_init(void)
{
	if (Follower_Bro_inited)
		return;
	Follower_Bro_inited = true;
	FlxSprite_static_init();
}
