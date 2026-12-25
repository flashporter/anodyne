/* entity/decoration/Nonsolid.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Nonsolid_grass_1_sprite[] = "res/sprites/decoration/grass_1.png";
const char Nonsolid_grass_REDSEA_sprite[] = "res/sprites/decoration/grass_REDSEA.png";
const char Nonsolid_rail_sprite[] = "res/sprites/decoration/rail.png";
const char Nonsolid_rail_NEXUS_sprite[] = "res/sprites/decoration/rail_NEXUS.png";
const char Nonsolid_rail_CROWD_sprite[] = "res/sprites/decoration/rail_CROWD.png";
static const GameVT Nonsolid_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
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
static const As3GcRef Nonsolid_gcRefs[] = {
	{(uint16_t)offsetof(Nonsolid, cameras), 0},
	{(uint16_t)offsetof(Nonsolid, velocity), 0},
	{(uint16_t)offsetof(Nonsolid, acceleration), 0},
	{(uint16_t)offsetof(Nonsolid, drag), 0},
	{(uint16_t)offsetof(Nonsolid, maxVelocity), 0},
	{(uint16_t)offsetof(Nonsolid, scrollFactor), 0},
	{(uint16_t)offsetof(Nonsolid, _point), 0},
	{(uint16_t)offsetof(Nonsolid, _rect), 0},
	{(uint16_t)offsetof(Nonsolid, last), 0},
	{(uint16_t)offsetof(Nonsolid, path), 0},
	{(uint16_t)offsetof(Nonsolid, origin), 0},
	{(uint16_t)offsetof(Nonsolid, offset), 0},
	{(uint16_t)offsetof(Nonsolid, scale), 0},
	{(uint16_t)offsetof(Nonsolid, blend), 0},
	{(uint16_t)offsetof(Nonsolid, framePixels), 0},
	{(uint16_t)offsetof(Nonsolid, _animations), 0},
	{(uint16_t)offsetof(Nonsolid, _curAnim), 0},
	{(uint16_t)offsetof(Nonsolid, _callback), 1},
	{(uint16_t)offsetof(Nonsolid, _pixels), 0},
	{(uint16_t)offsetof(Nonsolid, _flashPoint), 0},
	{(uint16_t)offsetof(Nonsolid, _flashRect), 0},
	{(uint16_t)offsetof(Nonsolid, _flashRect2), 0},
	{(uint16_t)offsetof(Nonsolid, _flashPointZero), 0},
	{(uint16_t)offsetof(Nonsolid, _colorTransform), 0},
	{(uint16_t)offsetof(Nonsolid, _matrix), 0},
	{(uint16_t)offsetof(Nonsolid, parabola_thing), 0},
	{(uint16_t)offsetof(Nonsolid, my_shadow), 0},
	{(uint16_t)offsetof(Nonsolid, sfx), 1},
	{(uint16_t)offsetof(Nonsolid, HURT_SOUND_NAME), 0},
};
const As3Class Nonsolid_class = {
	"Nonsolid", &FlxSprite_class, NULL,
	.gvt = &Nonsolid_gvt,
	.gcRefs = Nonsolid_gcRefs,
	.gcRefCount = 29,
	.qualified = "entity.decoration::Nonsolid",
};

Nonsolid *Nonsolid_new(As3Xml *_xml)
{
	if (!Nonsolid_inited)
		Nonsolid_static_init();
	Nonsolid *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Nonsolid_class;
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
	Nonsolid_ctor(self, _xml);
	return self;
}

void Nonsolid_ctor(Nonsolid *self, As3Xml *_xml)
{
	Number _t1;
	int _s2;
	const char *_t3;
	/* When adding one of these to DAME, supply it the image file, */
	/* the size of one frame, and add the "type" property to the DAME sprite */
	/* where "type" is some identifier. */
	/* There's a "Grass_1" sprite in there for an example. */
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	_t3 = as3_str_toString(AS3_NN(const char *, Xml_attr(_xml, "type")));
	_s2 = as3_streq(_t3, "Grass_1") ? 0 : as3_streq(_t3, "Grass_REDSEA") ? 1 : as3_streq(_t3, "Rail_1") ? 2 : as3_streq(_t3, "Rail_NEXUS") ? 3 : as3_streq(_t3, "Rail_CROWD") ? 4 : -1;
	switch (_s2) {
	case 0:
		/* The word after "case" will be whatever  you put in for "Type" in the DAME file. */
		FlxSprite_loadGraphic((FlxSprite *)self, Nonsolid_grass_1_sprite, true, false, 16, 6, false);
		V_FlxSprite_addAnimation(self, "whatever", LIST_NUMS(0, 1), 10, true);
		/* Add animations if you need to. */
		FlxSprite_play((FlxSprite *)self, "whatever", false);
		break;
	case 1:
		/* Don't forget this so the code exits the switch block. one for every case. */
		FlxSprite_loadGraphic((FlxSprite *)self, Nonsolid_grass_REDSEA_sprite, true, false, 16, 16, false);
		FlxSprite_play((FlxSprite *)self, "whatever", false);
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, Nonsolid_rail_sprite, true, false, 16, 16, false);
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, Nonsolid_rail_NEXUS_sprite, true, false, 16, 17, false);
		break;
	case 4:
		FlxSprite_loadGraphic((FlxSprite *)self, Nonsolid_rail_CROWD_sprite, true, false, 16, 22, false);
		break;
		;
	}
}

bool Nonsolid_inited;
void Nonsolid_static_init(void)
{
	if (Nonsolid_inited)
		return;
	Nonsolid_inited = true;
	FlxSprite_static_init();
}
