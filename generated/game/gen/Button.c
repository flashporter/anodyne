/* entity/gadget/Button.as (translated by as2c: do not edit, fix the tool) */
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

const char Button_S_BUTTON[] = "res/sprites/gadgets/buttons.png";
int32_t Button_TYPE_PERMANENT = 0;
int32_t Button_TYPE_TEMPORARY = 1;

static const GameVT Button_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Button_update,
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
static const As3GcRef Button_gcRefs[] = {
	{(uint16_t)offsetof(Button, cameras), 0},
	{(uint16_t)offsetof(Button, velocity), 0},
	{(uint16_t)offsetof(Button, acceleration), 0},
	{(uint16_t)offsetof(Button, drag), 0},
	{(uint16_t)offsetof(Button, maxVelocity), 0},
	{(uint16_t)offsetof(Button, scrollFactor), 0},
	{(uint16_t)offsetof(Button, _point), 0},
	{(uint16_t)offsetof(Button, _rect), 0},
	{(uint16_t)offsetof(Button, last), 0},
	{(uint16_t)offsetof(Button, path), 0},
	{(uint16_t)offsetof(Button, origin), 0},
	{(uint16_t)offsetof(Button, offset), 0},
	{(uint16_t)offsetof(Button, scale), 0},
	{(uint16_t)offsetof(Button, blend), 0},
	{(uint16_t)offsetof(Button, framePixels), 0},
	{(uint16_t)offsetof(Button, _animations), 0},
	{(uint16_t)offsetof(Button, _curAnim), 0},
	{(uint16_t)offsetof(Button, _callback), 1},
	{(uint16_t)offsetof(Button, _pixels), 0},
	{(uint16_t)offsetof(Button, _flashPoint), 0},
	{(uint16_t)offsetof(Button, _flashRect), 0},
	{(uint16_t)offsetof(Button, _flashRect2), 0},
	{(uint16_t)offsetof(Button, _flashPointZero), 0},
	{(uint16_t)offsetof(Button, _colorTransform), 0},
	{(uint16_t)offsetof(Button, _matrix), 0},
	{(uint16_t)offsetof(Button, parabola_thing), 0},
	{(uint16_t)offsetof(Button, my_shadow), 0},
	{(uint16_t)offsetof(Button, sfx), 1},
	{(uint16_t)offsetof(Button, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Button, xml), 0},
	{(uint16_t)offsetof(Button, parent), 1},
	{(uint16_t)offsetof(Button, overlappable_cids), 0},
};
const As3Class Button_class = {
	"Button", &FlxSprite_class, NULL,
	.gvt = &Button_gvt,
	.gcRefs = Button_gcRefs,
	.gcRefCount = 32,
};

Button *Button_new(int32_t x, int32_t y, As3Xml *_xml, Any _parent)
{
	if (!Button_inited)
		Button_static_init();
	Button *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Button_class;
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
	self->pressed = false;
	self->type = 0;
	self->UP_FRAME = 0;
	self->DOWN_FRAME = 1;
	self->INCREMENTED_REGISTRY = false;
	Button_ctor(self, x, y, _xml, _parent);
	return self;
}

void Button_ctor(Button *self, int32_t x, int32_t y, As3Xml *_xml, Any _parent)
{
	self->cid = CLASS_ID_BUTTON;
	AS3_STORE_FIELD(As3List *, self, self->overlappable_cids, LIST(any_num(CLASS_ID_PLAYER), any_num(CLASS_ID_SINGLEPUSHBLOCK), any_num(CLASS_ID_SILVERFISH), any_num(CLASS_ID_SHIELDY), any_num(CLASS_ID_MOVER), any_num(CLASS_ID_RAT), any_num(CLASS_ID_MITRA)));
	SUPER(FlxSprite_ctor((FlxSprite *)self, x, y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self, false);
	self->type = AS3_INT(parseInt(Xml_attr(_xml, "frame")));
	FlxSprite_loadGraphic((FlxSprite *)self, Button_S_BUTTON, true, false, 16, 16, false);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "STREET")) {
		self->UP_FRAME = 6;
		self->DOWN_FRAME = 7;
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		self->UP_FRAME = 0;
		self->DOWN_FRAME = 1;
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
		self->UP_FRAME = 4;
		self->DOWN_FRAME = 5;
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		self->UP_FRAME = 8;
		self->DOWN_FRAME = 9;
	} else {
		self->UP_FRAME = 2;
		self->DOWN_FRAME = 3;
	}
	AS3_STORE_WB_ANY(self->parent, _parent);
	FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->UP_FRAME));
}

void Button_update(Button *self)
{
	Any o = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if (V_FlxObject_overlaps(self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Button_class, self->parent, "player"), &FlxBasic_class), false, NULL) && !any_eq(dyn_get_site(&_dx3, &Button_class, dyn_get_site(&_dx2, &Button_class, self->parent, "player"), "state"), dyn_get_site(&_dx5, &Button_class, dyn_get_site(&_dx4, &Button_class, self->parent, "player"), "S_AIR"))) {
		Button_overlap_callback((Button *)self, dyn_get_site(&_dx6, &Button_class, self->parent, "player"), any_obj(self));
	}
	for (_l1 = any_values(dyn_get_site(&_dx8, &Button_class, dyn_get_site(&_dx7, &Button_class, self->parent, "sortables"), "members")), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		o = List_get(_l1, _i1);
		if (!any_is_null(o) && as3_is(any_to_inst(o), &FlxSprite_class)) {
			if (V_FlxObject_overlaps(self, AS3_ANY_TO(FlxBasic *, o, &FlxBasic_class), false, NULL)) {
				Button_overlap_callback((Button *)self, o, any_obj(self));
			}
		}
	}
	if (self->type == Button_TYPE_PERMANENT) {
		return;
	}
	if (self->INCREMENTED_REGISTRY && !self->pressed) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_up));
		if (Registry_GRID_PUZZLES_DONE > 0) {
			Registry_GRID_PUZZLES_DONE--;
		}
		self->INCREMENTED_REGISTRY = false;
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->UP_FRAME));
	}
	self->pressed = false;
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Button_overlap_callback(Button *self, Any s, Any x)
{
	AS3_SELF(self);
	if (as3_is(any_to_inst(s), &FlxGroup_class)) {
		s = dyn_get_site(&_dx9, &Button_class, s, "draw_root");
		if (any_is_null(s)) {
			return;
		}
	}
	if ((dyn_bool_site(&_dx10, &Button_class, s, "exists") && dyn_has_in(AS3_SCOPE_PUBLIC, s, any_str("cid"))) && (List_indexOf(AS3_NN(As3List *, self->overlappable_cids), dyn_get_site(&_dx11, &Button_class, s, "cid")) != (-1))) {
		self->pressed = true;
		if (!self->INCREMENTED_REGISTRY) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_down));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->DOWN_FRAME));
			Registry_GRID_PUZZLES_DONE++;
			self->INCREMENTED_REGISTRY = true;
		}
	}
}

bool Button_inited;
void Button_static_init(void)
{
	if (Button_inited)
		return;
	Button_inited = true;
	FlxSprite_static_init();
}
