/* entity/interactive/Terminal_Gate.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */

static const GameVT Terminal_Gate_gvt = {
	.FlxBasic_destroy = (void *)Terminal_Gate_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Terminal_Gate_update,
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
static const As3GcRef Terminal_Gate_gcRefs[] = {
	{(uint16_t)offsetof(Terminal_Gate, cameras), 0},
	{(uint16_t)offsetof(Terminal_Gate, velocity), 0},
	{(uint16_t)offsetof(Terminal_Gate, acceleration), 0},
	{(uint16_t)offsetof(Terminal_Gate, drag), 0},
	{(uint16_t)offsetof(Terminal_Gate, maxVelocity), 0},
	{(uint16_t)offsetof(Terminal_Gate, scrollFactor), 0},
	{(uint16_t)offsetof(Terminal_Gate, _point), 0},
	{(uint16_t)offsetof(Terminal_Gate, _rect), 0},
	{(uint16_t)offsetof(Terminal_Gate, last), 0},
	{(uint16_t)offsetof(Terminal_Gate, path), 0},
	{(uint16_t)offsetof(Terminal_Gate, origin), 0},
	{(uint16_t)offsetof(Terminal_Gate, offset), 0},
	{(uint16_t)offsetof(Terminal_Gate, scale), 0},
	{(uint16_t)offsetof(Terminal_Gate, blend), 0},
	{(uint16_t)offsetof(Terminal_Gate, framePixels), 0},
	{(uint16_t)offsetof(Terminal_Gate, _animations), 0},
	{(uint16_t)offsetof(Terminal_Gate, _curAnim), 0},
	{(uint16_t)offsetof(Terminal_Gate, _callback), 1},
	{(uint16_t)offsetof(Terminal_Gate, _pixels), 0},
	{(uint16_t)offsetof(Terminal_Gate, _flashPoint), 0},
	{(uint16_t)offsetof(Terminal_Gate, _flashRect), 0},
	{(uint16_t)offsetof(Terminal_Gate, _flashRect2), 0},
	{(uint16_t)offsetof(Terminal_Gate, _flashPointZero), 0},
	{(uint16_t)offsetof(Terminal_Gate, _colorTransform), 0},
	{(uint16_t)offsetof(Terminal_Gate, _matrix), 0},
	{(uint16_t)offsetof(Terminal_Gate, parabola_thing), 0},
	{(uint16_t)offsetof(Terminal_Gate, my_shadow), 0},
	{(uint16_t)offsetof(Terminal_Gate, sfx), 1},
	{(uint16_t)offsetof(Terminal_Gate, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Terminal_Gate, xml), 0},
	{(uint16_t)offsetof(Terminal_Gate, p), 0},
	{(uint16_t)offsetof(Terminal_Gate, parent), 1},
	{(uint16_t)offsetof(Terminal_Gate, gate_bedroom), 0},
	{(uint16_t)offsetof(Terminal_Gate, gate_redcave), 0},
	{(uint16_t)offsetof(Terminal_Gate, gate_crowd), 0},
	{(uint16_t)offsetof(Terminal_Gate, button), 0},
};
const As3Class Terminal_Gate_class = {
	"Terminal_Gate", &FlxSprite_class, NULL,
	.gvt = &Terminal_Gate_gvt,
	.gcRefs = Terminal_Gate_gcRefs,
	.gcRefCount = 36,
	.qualified = "entity.interactive::Terminal_Gate",
};

Terminal_Gate *Terminal_Gate_new(As3Xml *_xml, Player *_p, Any _parent, bool is_cutscene)
{
	if (!Terminal_Gate_inited)
		Terminal_Gate_static_init();
	Terminal_Gate *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Terminal_Gate_class;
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
	Terminal_Gate_ctor(self, _xml, _p, _parent, is_cutscene);
	return self;
}

void Terminal_Gate_ctor(Terminal_Gate *self, As3Xml *_xml, Player *_p, Any _parent, bool is_cutscene)
{
	Number _t1;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->p, _p);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->gate_bedroom, FlxSprite_new(self->x, ((self->y + 16) + Registry_HEADER_HEIGHT), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->gate_redcave, FlxSprite_new(self->x, ((self->y + 32) + Registry_HEADER_HEIGHT), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->gate_crowd, FlxSprite_new(self->x, ((self->y + 48) + Registry_HEADER_HEIGHT), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->gate_bedroom, 16, 16, 0xff00ee00u, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->gate_redcave, 16, 16, 0xffee0000u, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->gate_crowd, 16, 16, 0xff0000eeu, false, NULL);
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Bedroom))) {
		AS3_NN(FlxSprite *, self->gate_bedroom)->exists = false;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Redcave))) {
		AS3_NN(FlxSprite *, self->gate_redcave)->exists = false;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Crowd))) {
		AS3_NN(FlxSprite *, self->gate_crowd)->exists = false;
	}
	self->visible = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->button, FlxSprite_new(self->x, (self->y + Registry_HEADER_HEIGHT), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->button, 16, 16, 0xff000000u, false, NULL);
	if (!is_cutscene) {
		dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->button)});
		dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->gate_bedroom)});
		dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->gate_redcave)});
		dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->gate_crowd)});
	}
}

void Terminal_Gate_update(Terminal_Gate *self)
{
	AS3_SELF(self);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Terminal_Gate_destroy(Terminal_Gate *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->gate_bedroom), any_bool(true)});
	dyn_callv_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->gate_redcave), any_bool(true)});
	dyn_callv_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->gate_crowd), any_bool(true)});
	dyn_callv_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->button), any_bool(true)});
	AS3_STORE_FIELD(FlxSprite *, self, self->gate_bedroom, (AS3_STORE_FIELD(FlxSprite *, self, self->gate_redcave, (AS3_STORE_FIELD(FlxSprite *, self, self->gate_crowd, (AS3_STORE_FIELD(FlxSprite *, self, self->button, NULL)))))));
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Terminal_Gate_inited;
void Terminal_Gate_static_init(void)
{
	if (Terminal_Gate_inited)
		return;
	Terminal_Gate_inited = true;
	FlxSprite_static_init();
}
