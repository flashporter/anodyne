/* entity/gadget/Switch_Pillar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Switch_Pillar_switch_pillar_sprite[] = "res/sprites/dame/dame-switch-pillar.png";
static const GameVT Switch_Pillar_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Switch_Pillar_update,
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
static const As3GcRef Switch_Pillar_gcRefs[] = {
	{(uint16_t)offsetof(Switch_Pillar, cameras), 0},
	{(uint16_t)offsetof(Switch_Pillar, velocity), 0},
	{(uint16_t)offsetof(Switch_Pillar, acceleration), 0},
	{(uint16_t)offsetof(Switch_Pillar, drag), 0},
	{(uint16_t)offsetof(Switch_Pillar, maxVelocity), 0},
	{(uint16_t)offsetof(Switch_Pillar, scrollFactor), 0},
	{(uint16_t)offsetof(Switch_Pillar, _point), 0},
	{(uint16_t)offsetof(Switch_Pillar, _rect), 0},
	{(uint16_t)offsetof(Switch_Pillar, last), 0},
	{(uint16_t)offsetof(Switch_Pillar, path), 0},
	{(uint16_t)offsetof(Switch_Pillar, origin), 0},
	{(uint16_t)offsetof(Switch_Pillar, offset), 0},
	{(uint16_t)offsetof(Switch_Pillar, scale), 0},
	{(uint16_t)offsetof(Switch_Pillar, blend), 0},
	{(uint16_t)offsetof(Switch_Pillar, framePixels), 0},
	{(uint16_t)offsetof(Switch_Pillar, _animations), 0},
	{(uint16_t)offsetof(Switch_Pillar, _curAnim), 0},
	{(uint16_t)offsetof(Switch_Pillar, _callback), 1},
	{(uint16_t)offsetof(Switch_Pillar, _pixels), 0},
	{(uint16_t)offsetof(Switch_Pillar, _flashPoint), 0},
	{(uint16_t)offsetof(Switch_Pillar, _flashRect), 0},
	{(uint16_t)offsetof(Switch_Pillar, _flashRect2), 0},
	{(uint16_t)offsetof(Switch_Pillar, _flashPointZero), 0},
	{(uint16_t)offsetof(Switch_Pillar, _colorTransform), 0},
	{(uint16_t)offsetof(Switch_Pillar, _matrix), 0},
	{(uint16_t)offsetof(Switch_Pillar, parabola_thing), 0},
	{(uint16_t)offsetof(Switch_Pillar, my_shadow), 0},
	{(uint16_t)offsetof(Switch_Pillar, sfx), 1},
	{(uint16_t)offsetof(Switch_Pillar, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Switch_Pillar, xml), 0},
	{(uint16_t)offsetof(Switch_Pillar, player), 0},
	{(uint16_t)offsetof(Switch_Pillar, parent), 1},
};
const As3Class Switch_Pillar_class = {
	"Switch_Pillar", &FlxSprite_class, NULL,
	.gvt = &Switch_Pillar_gvt,
	.gcRefs = Switch_Pillar_gcRefs,
	.gcRefCount = 32,
};

Switch_Pillar *Switch_Pillar_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Switch_Pillar_inited)
		Switch_Pillar_static_init();
	Switch_Pillar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Switch_Pillar_class;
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
	self->original_state = false;
	Switch_Pillar_ctor(self, _xml, _player, _parent);
	return self;
}

void Switch_Pillar_ctor(Switch_Pillar *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t dame_frame = 0;
	Number _t1;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Switch_Pillar_switch_pillar_sprite, true, false, 16, 16, false);
	dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	if (dame_frame < 2) {
		self->up_frame = 0;
		self->down_frame = 1;
	}
	if (as3_truthy(as3_mod(dame_frame, 2))) {
		if (Registry_pillar_switch_state) {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->down_frame));
		} else {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->up_frame));
		}
	} else {
		if (!Registry_pillar_switch_state) {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->down_frame));
		} else {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->up_frame));
		}
	}
	V_FlxSprite_addAnimation(self, "dissolve", LIST(any_num(0), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(1)), 15, false);
	V_FlxSprite_addAnimation(self, "solidify", LIST(any_num(1), any_num(14), any_num(13), any_num(12), any_num(11), any_num(10), any_num(9), any_num(8), any_num(7), any_num(6), any_num(5), any_num(4), any_num(0)), 15, false);
	self->original_state = Registry_pillar_switch_state;
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_switch_pillars))), any_obj(self));
	self->immovable = true;
}

void Switch_Pillar_update(Switch_Pillar *self)
{
	AS3_SELF(self);
	if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->up_frame) {
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	}
	if (self->original_state != Registry_pillar_switch_state) {
		FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
		if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->up_frame) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->dash_pad_1));
			FlxSprite_play((FlxSprite *)self, "dissolve", false);
		} else {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->dash_pad_2));
			FlxSprite_play((FlxSprite *)self, "solidify", false);
		}
		self->original_state = Registry_pillar_switch_state;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Switch_Pillar_inited;
void Switch_Pillar_static_init(void)
{
	if (Switch_Pillar_inited)
		return;
	Switch_Pillar_inited = true;
	FlxSprite_static_init();
}
