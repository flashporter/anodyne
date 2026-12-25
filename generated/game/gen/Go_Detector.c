/* entity/gadget/Go_Detector.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

static const GameVT Go_Detector_gvt = {
	.FlxBasic_destroy = (void *)Go_Detector_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Go_Detector_update,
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
static const As3GcRef Go_Detector_gcRefs[] = {
	{(uint16_t)offsetof(Go_Detector, cameras), 0},
	{(uint16_t)offsetof(Go_Detector, velocity), 0},
	{(uint16_t)offsetof(Go_Detector, acceleration), 0},
	{(uint16_t)offsetof(Go_Detector, drag), 0},
	{(uint16_t)offsetof(Go_Detector, maxVelocity), 0},
	{(uint16_t)offsetof(Go_Detector, scrollFactor), 0},
	{(uint16_t)offsetof(Go_Detector, _point), 0},
	{(uint16_t)offsetof(Go_Detector, _rect), 0},
	{(uint16_t)offsetof(Go_Detector, last), 0},
	{(uint16_t)offsetof(Go_Detector, path), 0},
	{(uint16_t)offsetof(Go_Detector, origin), 0},
	{(uint16_t)offsetof(Go_Detector, offset), 0},
	{(uint16_t)offsetof(Go_Detector, scale), 0},
	{(uint16_t)offsetof(Go_Detector, blend), 0},
	{(uint16_t)offsetof(Go_Detector, framePixels), 0},
	{(uint16_t)offsetof(Go_Detector, _animations), 0},
	{(uint16_t)offsetof(Go_Detector, _curAnim), 0},
	{(uint16_t)offsetof(Go_Detector, _callback), 1},
	{(uint16_t)offsetof(Go_Detector, _pixels), 0},
	{(uint16_t)offsetof(Go_Detector, _flashPoint), 0},
	{(uint16_t)offsetof(Go_Detector, _flashRect), 0},
	{(uint16_t)offsetof(Go_Detector, _flashRect2), 0},
	{(uint16_t)offsetof(Go_Detector, _flashPointZero), 0},
	{(uint16_t)offsetof(Go_Detector, _colorTransform), 0},
	{(uint16_t)offsetof(Go_Detector, _matrix), 0},
	{(uint16_t)offsetof(Go_Detector, parabola_thing), 0},
	{(uint16_t)offsetof(Go_Detector, my_shadow), 0},
	{(uint16_t)offsetof(Go_Detector, sfx), 1},
	{(uint16_t)offsetof(Go_Detector, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Go_Detector, xml), 0},
	{(uint16_t)offsetof(Go_Detector, player), 0},
	{(uint16_t)offsetof(Go_Detector, parent), 1},
	{(uint16_t)offsetof(Go_Detector, tl), 0},
	{(uint16_t)offsetof(Go_Detector, map), 0},
	{(uint16_t)offsetof(Go_Detector, door), 0},
	{(uint16_t)offsetof(Go_Detector, RED_PT), 0},
	{(uint16_t)offsetof(Go_Detector, BLUE_PT), 0},
	{(uint16_t)offsetof(Go_Detector, GREEN_PT), 0},
	{(uint16_t)offsetof(Go_Detector, YELLOW_PT), 0},
};
const As3Class Go_Detector_class = {
	"Go_Detector", &AnoSprite_class, NULL,
	.gvt = &Go_Detector_gvt,
	.gcRefs = Go_Detector_gcRefs,
	.gcRefCount = 39,
	.qualified = "entity.gadget::Go_Detector",
};

Go_Detector *Go_Detector_new(As3List *args)
{
	if (!Go_Detector_inited)
		Go_Detector_static_init();
	Go_Detector *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Go_Detector_class;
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
	self->did_init = false;
	self->RED_ID = 60;
	self->GREEN_ID = 62;
	self->YELLOW_ID = 63;
	self->BLUE_ID = 61;
	self->s_closed = 0;
	self->s_opening = 1;
	self->s_open = 2;
	Go_Detector_ctor(self, args);
	return self;
}

void Go_Detector_ctor(Go_Detector *self, As3List *args)
{
	AS3_STORE_FIELD(Point *, self, self->RED_PT, Point_alloc((Number)(((int64_t)0 + 2)), (Number)(((int64_t)4 + 2))));
	AS3_STORE_FIELD(Point *, self, self->BLUE_PT, Point_alloc((Number)(((int64_t)5 + 2)), (Number)(((int64_t)3 + 2))));
	AS3_STORE_FIELD(Point *, self, self->GREEN_PT, Point_alloc((Number)(((int64_t)4 + 2)), (Number)(((int64_t)1 + 2))));
	AS3_STORE_FIELD(Point *, self, self->YELLOW_PT, Point_alloc((Number)(((int64_t)1 + 2)), (Number)(((int64_t)1 + 2))));
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	FlxSprite_makeGraphic((FlxSprite *)self, 4, 4, 0xff151515u, false, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->door, FlxSprite_new(0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->door, 16, 16, 0xffff0000u, false, NULL);
	Xml_setAttr(self->xml, "p", "2");
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->state = self->s_open;
		V_FlxSprite_set_color(self->door, AS3_UINT(0x00ff00));
	} else {
		self->state = self->s_closed;
	}
	if ((Registry_CURRENT_GRID_X == 0) && (Registry_CURRENT_GRID_Y == 4)) {
		self->RED_PT->x = (Number)(((int64_t)2 + 1));
		self->RED_PT->y = (Number)(((int64_t)2 + 3));
		self->BLUE_PT->x = (Number)(((int64_t)2 + 4));
		self->BLUE_PT->y = (Number)(((int64_t)2 + 1));
		self->GREEN_PT->x = (Number)(((int64_t)2 + 4));
		self->GREEN_PT->y = (Number)(((int64_t)2 + 3));
		self->YELLOW_PT->x = (Number)(((int64_t)2 + 3));
		self->YELLOW_PT->y = (Number)(((int64_t)2 + 0));
	}
	self->visible = (AS3_NN(FlxSprite *, self->door)->visible = false);
}

void Go_Detector_update(Go_Detector *self)
{
	int32_t r = 0;
	int32_t g = 0;
	int32_t b = 0;
	int32_t y = 0;
	AS3_SELF(self);
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Blue_Done))) {
		Registry_GRID_PUZZLES_DONE = 1;
	}
	if (!self->did_init) {
		self->did_init = true;
		AS3_STORE_FIELD(FlxTilemap *, self, self->map, AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx1, &Go_Detector_class, self->parent, "curMapBuf"), &FlxTilemap_class));
		dyn_callv_site(&_dx3, &Go_Detector_class, dyn_get_site(&_dx2, &Go_Detector_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->door)});
		AS3_NN(FlxSprite *, self->door)->x = (self->tl->x + 50);
		AS3_NN(FlxSprite *, self->door)->y = (self->tl->y + 16);
	}
	if (self->state == self->s_closed) {
		r = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(self->RED_PT->x), AS3_UINT(self->RED_PT->y)));
		g = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(self->GREEN_PT->x), AS3_UINT(self->GREEN_PT->y)));
		b = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(self->BLUE_PT->x), AS3_UINT(self->BLUE_PT->y)));
		y = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(self->YELLOW_PT->x), AS3_UINT(self->YELLOW_PT->y)));
		if ((((r == self->RED_ID) && (y == self->YELLOW_ID)) && (g == self->GREEN_ID)) && (b == self->BLUE_ID)) {
			Xml_setAttr(self->xml, "alive", "false");
			self->state = self->s_opening;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->open));
		}
	} else if (self->state == self->s_opening) {
		FlxSprite_set_alpha(self->door, (FlxSprite_get_alpha(self->door) - 0.07));
		if (FlxSprite_get_alpha(self->door) == 0) {
			self->state = self->s_open;
			Registry_GRID_PUZZLES_DONE += 1;
			V_FlxSprite_set_color(self->door, AS3_UINT(0x00ff00));
		}
	} else if (self->state == self->s_open) {
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Go_Detector_destroy(Go_Detector *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->RED_PT, (AS3_STORE_FIELD(Point *, self, self->BLUE_PT, (AS3_STORE_FIELD(Point *, self, self->GREEN_PT, (AS3_STORE_FIELD(Point *, self, self->YELLOW_PT, NULL)))))));
	dyn_callv_site(&_dx5, &Go_Detector_class, dyn_get_site(&_dx4, &Go_Detector_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->door), any_bool(true)});
	V_FlxBasic_destroy(self->door);
	AS3_STORE_FIELD(FlxSprite *, self, self->door, NULL);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

bool Go_Detector_inited;
void Go_Detector_static_init(void)
{
	if (Go_Detector_inited)
		return;
	Go_Detector_inited = true;
	AnoSprite_static_init();
}
