/* entity/gadget/Pillar_Switch.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Pillar_Switch_pillar_switch_sprite[] = "res/sprites/gadgets/pillar_switch.png";
static const GameVT Pillar_Switch_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Pillar_Switch_update,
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
static const As3GcRef Pillar_Switch_gcRefs[] = {
	{(uint16_t)offsetof(Pillar_Switch, cameras), 0},
	{(uint16_t)offsetof(Pillar_Switch, velocity), 0},
	{(uint16_t)offsetof(Pillar_Switch, acceleration), 0},
	{(uint16_t)offsetof(Pillar_Switch, drag), 0},
	{(uint16_t)offsetof(Pillar_Switch, maxVelocity), 0},
	{(uint16_t)offsetof(Pillar_Switch, scrollFactor), 0},
	{(uint16_t)offsetof(Pillar_Switch, _point), 0},
	{(uint16_t)offsetof(Pillar_Switch, _rect), 0},
	{(uint16_t)offsetof(Pillar_Switch, last), 0},
	{(uint16_t)offsetof(Pillar_Switch, path), 0},
	{(uint16_t)offsetof(Pillar_Switch, origin), 0},
	{(uint16_t)offsetof(Pillar_Switch, offset), 0},
	{(uint16_t)offsetof(Pillar_Switch, scale), 0},
	{(uint16_t)offsetof(Pillar_Switch, blend), 0},
	{(uint16_t)offsetof(Pillar_Switch, framePixels), 0},
	{(uint16_t)offsetof(Pillar_Switch, _animations), 0},
	{(uint16_t)offsetof(Pillar_Switch, _curAnim), 0},
	{(uint16_t)offsetof(Pillar_Switch, _callback), 1},
	{(uint16_t)offsetof(Pillar_Switch, _pixels), 0},
	{(uint16_t)offsetof(Pillar_Switch, _flashPoint), 0},
	{(uint16_t)offsetof(Pillar_Switch, _flashRect), 0},
	{(uint16_t)offsetof(Pillar_Switch, _flashRect2), 0},
	{(uint16_t)offsetof(Pillar_Switch, _flashPointZero), 0},
	{(uint16_t)offsetof(Pillar_Switch, _colorTransform), 0},
	{(uint16_t)offsetof(Pillar_Switch, _matrix), 0},
	{(uint16_t)offsetof(Pillar_Switch, parabola_thing), 0},
	{(uint16_t)offsetof(Pillar_Switch, my_shadow), 0},
	{(uint16_t)offsetof(Pillar_Switch, sfx), 1},
	{(uint16_t)offsetof(Pillar_Switch, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Pillar_Switch, xml), 0},
	{(uint16_t)offsetof(Pillar_Switch, player), 0},
	{(uint16_t)offsetof(Pillar_Switch, parent), 1},
};
const As3Class Pillar_Switch_class = {
	"Pillar_Switch", &FlxSprite_class, NULL,
	.gvt = &Pillar_Switch_gvt,
	.gcRefs = Pillar_Switch_gcRefs,
	.gcRefCount = 32,
	.qualified = "entity.gadget::Pillar_Switch",
};

Pillar_Switch *Pillar_Switch_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Pillar_Switch_inited)
		Pillar_Switch_static_init();
	Pillar_Switch *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Pillar_Switch_class;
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
	self->t_hit = 1.0;
	self->tm_hit = 1.0;
	Pillar_Switch_ctor(self, _xml, _player, _parent);
	return self;
}

void Pillar_Switch_ctor(Pillar_Switch *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	self->cid = CLASS_ID_PILLAR_SWITCH;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Pillar_Switch_pillar_switch_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "a", LIST_NUMS(0), 0, true);
	V_FlxSprite_addAnimation(self, "b", LIST_NUMS(1), 0, true);
	V_FlxSprite_addAnimation(self, "hit", LIST_NUMS(2, 3), 12, true);
	self->immovable = true;
	if (Registry_pillar_switch_state) {
		FlxSprite_play((FlxSprite *)self, "a", false);
	} else {
		FlxSprite_play((FlxSprite *)self, "b", false);
	}
}

void Pillar_Switch_update(Pillar_Switch *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	if (self->t_hit > self->tm_hit) {
		if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "hit")) {
			if (Registry_pillar_switch_state) {
				FlxSprite_play((FlxSprite *)self, "b", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "a", false);
			}
		}
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			FlxSprite_play((FlxSprite *)self, "hit", false);
			Registry_pillar_switch_state = !Registry_pillar_switch_state;
			self->t_hit = 0;
		}
	} else {
		self->t_hit += FlxG_elapsed;
	}
	if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "a") && !Registry_pillar_switch_state) {
		FlxSprite_play((FlxSprite *)self, "b", false);
	} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "b") && Registry_pillar_switch_state) {
		FlxSprite_play((FlxSprite *)self, "a", false);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Pillar_Switch_inited;
void Pillar_Switch_static_init(void)
{
	if (Pillar_Switch_inited)
		return;
	Pillar_Switch_inited = true;
	FlxSprite_static_init();
}
