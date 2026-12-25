/* entity/gadget/Dash_Pad.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Dash_Pad_dash_pad_sprite[] = "res/sprites/gadgets/dash_pads.png";
static const GameVT Dash_Pad_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Dash_Pad_update,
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
static const As3GcRef Dash_Pad_gcRefs[] = {
	{(uint16_t)offsetof(Dash_Pad, cameras), 0},
	{(uint16_t)offsetof(Dash_Pad, velocity), 0},
	{(uint16_t)offsetof(Dash_Pad, acceleration), 0},
	{(uint16_t)offsetof(Dash_Pad, drag), 0},
	{(uint16_t)offsetof(Dash_Pad, maxVelocity), 0},
	{(uint16_t)offsetof(Dash_Pad, scrollFactor), 0},
	{(uint16_t)offsetof(Dash_Pad, _point), 0},
	{(uint16_t)offsetof(Dash_Pad, _rect), 0},
	{(uint16_t)offsetof(Dash_Pad, last), 0},
	{(uint16_t)offsetof(Dash_Pad, path), 0},
	{(uint16_t)offsetof(Dash_Pad, origin), 0},
	{(uint16_t)offsetof(Dash_Pad, offset), 0},
	{(uint16_t)offsetof(Dash_Pad, scale), 0},
	{(uint16_t)offsetof(Dash_Pad, blend), 0},
	{(uint16_t)offsetof(Dash_Pad, framePixels), 0},
	{(uint16_t)offsetof(Dash_Pad, _animations), 0},
	{(uint16_t)offsetof(Dash_Pad, _curAnim), 0},
	{(uint16_t)offsetof(Dash_Pad, _callback), 1},
	{(uint16_t)offsetof(Dash_Pad, _pixels), 0},
	{(uint16_t)offsetof(Dash_Pad, _flashPoint), 0},
	{(uint16_t)offsetof(Dash_Pad, _flashRect), 0},
	{(uint16_t)offsetof(Dash_Pad, _flashRect2), 0},
	{(uint16_t)offsetof(Dash_Pad, _flashPointZero), 0},
	{(uint16_t)offsetof(Dash_Pad, _colorTransform), 0},
	{(uint16_t)offsetof(Dash_Pad, _matrix), 0},
	{(uint16_t)offsetof(Dash_Pad, parabola_thing), 0},
	{(uint16_t)offsetof(Dash_Pad, my_shadow), 0},
	{(uint16_t)offsetof(Dash_Pad, sfx), 1},
	{(uint16_t)offsetof(Dash_Pad, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Dash_Pad, xml), 0},
	{(uint16_t)offsetof(Dash_Pad, parent), 1},
	{(uint16_t)offsetof(Dash_Pad, player), 0},
	{(uint16_t)offsetof(Dash_Pad, player_tracker), 0},
};
const As3Class Dash_Pad_class = {
	"Dash_Pad", &FlxSprite_class, NULL,
	.gvt = &Dash_Pad_gvt,
	.gcRefs = Dash_Pad_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.gadget::Dash_Pad",
};

Dash_Pad *Dash_Pad_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Dash_Pad_inited)
		Dash_Pad_static_init();
	Dash_Pad *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dash_Pad_class;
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
	self->disabled = false;
	self->t_disabled = 0;
	self->tm_disabled = 1.0;
	Dash_Pad_ctor(self, _xml, _player, _parent);
	return self;
}

void Dash_Pad_ctor(Dash_Pad *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	AS3_STORE_FIELD(FlxSprite *, self, self->player_tracker, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	self->type = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	FlxSprite_loadGraphic((FlxSprite *)self, Dash_Pad_dash_pad_sprite, true, false, 16, 16, false);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "DEBUG") || (1 != 0)) {
		if (self->type == 0) {
			FlxSprite_set_frame((FlxSprite *)self, 4);
			self->type = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		} else if (self->type == 2) {
			/* down */
			FlxSprite_set_frame((FlxSprite *)self, 6);
			self->type = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		} else if (self->type == 1) {
			/* right */
			FlxSprite_set_frame((FlxSprite *)self, 5);
			self->type = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		} else if (self->type == 3) {
			FlxSprite_set_frame((FlxSprite *)self, 7);
			self->type = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		}
	}
	FlxSprite_makeGraphic((FlxSprite *)self->player_tracker, 1, 1, AS3_UINT(0x00123123), false, NULL);
}

void Dash_Pad_update(Dash_Pad *self)
{
	const char *_t1;
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->player_tracker)->x = (AS3_NN(Player *, self->player)->midpoint)->x;
	AS3_NN(FlxSprite *, self->player_tracker)->y = (AS3_NN(Player *, self->player)->midpoint)->y;
	if ((!self->disabled && ((AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND))) && V_FlxObject_overlaps(self->player_tracker, (FlxBasic *)self, false, NULL)) {
		AS3_NN(Player *, self->player)->SIG_DASH = true;
		AS3_NN(Player *, self->player)->SIG_DASH_TYPE = AS3_UINT(self->type);
		FlxSprite_set_alpha((FlxSprite *)self, 0.5);
		self->disabled = true;
		_t1 = as3_num_toString(self->type, 16), (As3_traceOn ? as3_trace(AS3_CAT("Sending SIG DASH (DURL) ", " ", _t1)) : (void)0);
	} else {
		self->t_disabled += FlxG_elapsed;
		if (self->t_disabled > self->tm_disabled) {
			self->t_disabled = 0;
			FlxSprite_set_alpha((FlxSprite *)self, 1);
			self->disabled = false;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Dash_Pad_inited;
void Dash_Pad_static_init(void)
{
	if (Dash_Pad_inited)
		return;
	Dash_Pad_inited = true;
	FlxSprite_static_init();
}
