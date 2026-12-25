/* entity/interactive/Fisherman.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool Fisherman_fisherman_dead = false;

static const GameVT Fisherman_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Fisherman_update,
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
static const As3GcRef Fisherman_gcRefs[] = {
	{(uint16_t)offsetof(Fisherman, cameras), 0},
	{(uint16_t)offsetof(Fisherman, velocity), 0},
	{(uint16_t)offsetof(Fisherman, acceleration), 0},
	{(uint16_t)offsetof(Fisherman, drag), 0},
	{(uint16_t)offsetof(Fisherman, maxVelocity), 0},
	{(uint16_t)offsetof(Fisherman, scrollFactor), 0},
	{(uint16_t)offsetof(Fisherman, _point), 0},
	{(uint16_t)offsetof(Fisherman, _rect), 0},
	{(uint16_t)offsetof(Fisherman, last), 0},
	{(uint16_t)offsetof(Fisherman, path), 0},
	{(uint16_t)offsetof(Fisherman, origin), 0},
	{(uint16_t)offsetof(Fisherman, offset), 0},
	{(uint16_t)offsetof(Fisherman, scale), 0},
	{(uint16_t)offsetof(Fisherman, blend), 0},
	{(uint16_t)offsetof(Fisherman, framePixels), 0},
	{(uint16_t)offsetof(Fisherman, _animations), 0},
	{(uint16_t)offsetof(Fisherman, _curAnim), 0},
	{(uint16_t)offsetof(Fisherman, _callback), 1},
	{(uint16_t)offsetof(Fisherman, _pixels), 0},
	{(uint16_t)offsetof(Fisherman, _flashPoint), 0},
	{(uint16_t)offsetof(Fisherman, _flashRect), 0},
	{(uint16_t)offsetof(Fisherman, _flashRect2), 0},
	{(uint16_t)offsetof(Fisherman, _flashPointZero), 0},
	{(uint16_t)offsetof(Fisherman, _colorTransform), 0},
	{(uint16_t)offsetof(Fisherman, _matrix), 0},
	{(uint16_t)offsetof(Fisherman, parabola_thing), 0},
	{(uint16_t)offsetof(Fisherman, my_shadow), 0},
	{(uint16_t)offsetof(Fisherman, sfx), 1},
	{(uint16_t)offsetof(Fisherman, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Fisherman, player), 0},
	{(uint16_t)offsetof(Fisherman, xml), 0},
};
const As3Class Fisherman_class = {
	"Fisherman", &FlxSprite_class, NULL,
	.gvt = &Fisherman_gvt,
	.gcRefs = Fisherman_gcRefs,
	.gcRefCount = 31,
	.qualified = "entity.interactive::Fisherman",
};

Fisherman *Fisherman_new(As3Xml *_xml, Player *_player)
{
	if (!Fisherman_inited)
		Fisherman_static_init();
	Fisherman *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Fisherman_class;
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
	self->s_normal = 0;
	self->s_dying = 1;
	self->s_dead = 2;
	Fisherman_ctor(self, _xml, _player);
	return self;
}

void Fisherman_ctor(Fisherman *self, As3Xml *_xml, Player *_player)
{
	Number _t1;
	self->cid = CLASS_ID_FISHERMAN;
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_beach_npcs, true, false, 16, 16, false);
	self->immovable = true;
	self->health = 2;
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	V_FlxSprite_addAnimation(self, "idle", LIST_NUMS(10, 11), 3, true);
	V_FlxSprite_addAnimation(self, "dead", LIST_NUMS(12), 3, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Fisherman_fisherman_dead = true;
		self->x -= 5000;
		/* fuck it */
		self->exists = false;
	}
}

void Fisherman_update(Fisherman *self)
{
	int _s1;
	int32_t _t2;
	Any _t3;
	Number _t4;
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	_t2 = self->state;
	_s1 = (_t2 == self->s_normal) ? 0 : (_t2 == self->s_dying) ? 1 : (_t2 == self->s_dead) ? 2 : -1;
	switch (_s1) {
	case 0:
		if ((!(FlxObject_get_flickering((FlxObject *)self)) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
			FlxObject_flicker((FlxObject *)self, 0.5);
			self->health--;
		}
		if (self->health <= 0) {
			self->state = self->s_dying;
			FlxSprite_play((FlxSprite *)self, "dead", false);
		}
		break;
	case 1:
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		if (_t3 = any_obj(self), _t4 = (parseInt(Xml_attr(self->xml, "y")) + 44), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(_t3, "y", _t4, 0.3))) {
			self->state = self->s_dead;
			Fisherman_fisherman_dead = true;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		}
		break;
	case 2:
		Xml_setAttr(self->xml, "alive", "false");
		if (self->framePixels_y_push < 16) {
			self->framePixels_y_push++;
		}
		if ((AS3_NN(FlxPoint *, self->scale)->x > 0) && (AS3_NN(FlxPoint *, self->scale)->y > 0)) {
			AS3_NN(FlxPoint *, self->scale)->x -= 0.01;
			AS3_NN(FlxPoint *, self->scale)->y -= 0.01;
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Fisherman_inited;
void Fisherman_static_init(void)
{
	if (Fisherman_inited)
		return;
	Fisherman_inited = true;
	FlxSprite_static_init();
}
