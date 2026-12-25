/* entity/gadget/Key.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char Key_C_KEY_SPRITE[] = "res/sprites/gadgets/key.png";
static const GameVT Key_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Key_update,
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
static const As3GcRef Key_gcRefs[] = {
	{(uint16_t)offsetof(Key, cameras), 0},
	{(uint16_t)offsetof(Key, velocity), 0},
	{(uint16_t)offsetof(Key, acceleration), 0},
	{(uint16_t)offsetof(Key, drag), 0},
	{(uint16_t)offsetof(Key, maxVelocity), 0},
	{(uint16_t)offsetof(Key, scrollFactor), 0},
	{(uint16_t)offsetof(Key, _point), 0},
	{(uint16_t)offsetof(Key, _rect), 0},
	{(uint16_t)offsetof(Key, last), 0},
	{(uint16_t)offsetof(Key, path), 0},
	{(uint16_t)offsetof(Key, origin), 0},
	{(uint16_t)offsetof(Key, offset), 0},
	{(uint16_t)offsetof(Key, scale), 0},
	{(uint16_t)offsetof(Key, blend), 0},
	{(uint16_t)offsetof(Key, framePixels), 0},
	{(uint16_t)offsetof(Key, _animations), 0},
	{(uint16_t)offsetof(Key, _curAnim), 0},
	{(uint16_t)offsetof(Key, _callback), 1},
	{(uint16_t)offsetof(Key, _pixels), 0},
	{(uint16_t)offsetof(Key, _flashPoint), 0},
	{(uint16_t)offsetof(Key, _flashRect), 0},
	{(uint16_t)offsetof(Key, _flashRect2), 0},
	{(uint16_t)offsetof(Key, _flashPointZero), 0},
	{(uint16_t)offsetof(Key, _colorTransform), 0},
	{(uint16_t)offsetof(Key, _matrix), 0},
	{(uint16_t)offsetof(Key, parabola_thing), 0},
	{(uint16_t)offsetof(Key, my_shadow), 0},
	{(uint16_t)offsetof(Key, sfx), 1},
	{(uint16_t)offsetof(Key, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Key, type), 0},
	{(uint16_t)offsetof(Key, xml), 0},
	{(uint16_t)offsetof(Key, player), 0},
	{(uint16_t)offsetof(Key, parent), 1},
};
const As3Class Key_class = {
	"Key", &FlxSprite_class, NULL,
	.gvt = &Key_gvt,
	.gcRefs = Key_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.gadget::Key",
};

Key *Key_new(int32_t _x, int32_t _y, Player *_player, Any _parent, As3Xml *_xml)
{
	if (!Key_inited)
		Key_static_init();
	Key *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Key_class;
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
	AS3_STORE_FIELD(const char *, self, self->type, "Key");
	Key_ctor(self, _x, _y, _player, _parent, _xml);
	return self;
}

void Key_ctor(Key *self, int32_t _x, int32_t _y, Player *_player, Any _parent, As3Xml *_xml)
{
	self->cid = CLASS_ID_KEY;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Key_C_KEY_SPRITE, false, false, 16, 16, false);
	if (_xml == NULL) {
		AS3_STORE_FIELD(As3Xml *, self, self->xml, Xml_parse("<Key/>"));
		Xml_setAttr(self->xml, "x", as3_num_toString(_x, 10));
		Xml_setAttr(self->xml, "y", as3_num_toString(_y, 10));
		Xml_setAttr(self->xml, "p", "2");
		/* Keys only get collected once */
		Xml_setAttr(self->xml, "alive", "true");
		/* Presumably, uh. */
	} else {
		AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->visible = false;
		}
		self->y -= 20;
	}
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
}

void Key_update(Key *self)
{
	AS3_SELF(self);
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && self->visible) {
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_change_nr_keys(1);
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_key));
		Xml_setAttr(self->xml, "alive", "false");
		self->visible = false;
		dyn_callv_site(&_dx2, &Key_class, dyn_get_site(&_dx1, &Key_class, self->parent, "bg_sprites"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Key_inited;
void Key_static_init(void)
{
	if (Key_inited)
		return;
	Key_inited = true;
	FlxSprite_static_init();
}
