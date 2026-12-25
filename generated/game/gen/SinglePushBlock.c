/* entity/gadget/SinglePushBlock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char SinglePushBlock_C_PUSH_BLOCKS[] = "res/sprites/gadgets/pushyblocks.png";
static const GameVT SinglePushBlock_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)SinglePushBlock_update,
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
static const As3GcRef SinglePushBlock_gcRefs[] = {
	{(uint16_t)offsetof(SinglePushBlock, cameras), 0},
	{(uint16_t)offsetof(SinglePushBlock, velocity), 0},
	{(uint16_t)offsetof(SinglePushBlock, acceleration), 0},
	{(uint16_t)offsetof(SinglePushBlock, drag), 0},
	{(uint16_t)offsetof(SinglePushBlock, maxVelocity), 0},
	{(uint16_t)offsetof(SinglePushBlock, scrollFactor), 0},
	{(uint16_t)offsetof(SinglePushBlock, _point), 0},
	{(uint16_t)offsetof(SinglePushBlock, _rect), 0},
	{(uint16_t)offsetof(SinglePushBlock, last), 0},
	{(uint16_t)offsetof(SinglePushBlock, path), 0},
	{(uint16_t)offsetof(SinglePushBlock, origin), 0},
	{(uint16_t)offsetof(SinglePushBlock, offset), 0},
	{(uint16_t)offsetof(SinglePushBlock, scale), 0},
	{(uint16_t)offsetof(SinglePushBlock, blend), 0},
	{(uint16_t)offsetof(SinglePushBlock, framePixels), 0},
	{(uint16_t)offsetof(SinglePushBlock, _animations), 0},
	{(uint16_t)offsetof(SinglePushBlock, _curAnim), 0},
	{(uint16_t)offsetof(SinglePushBlock, _callback), 1},
	{(uint16_t)offsetof(SinglePushBlock, _pixels), 0},
	{(uint16_t)offsetof(SinglePushBlock, _flashPoint), 0},
	{(uint16_t)offsetof(SinglePushBlock, _flashRect), 0},
	{(uint16_t)offsetof(SinglePushBlock, _flashRect2), 0},
	{(uint16_t)offsetof(SinglePushBlock, _flashPointZero), 0},
	{(uint16_t)offsetof(SinglePushBlock, _colorTransform), 0},
	{(uint16_t)offsetof(SinglePushBlock, _matrix), 0},
	{(uint16_t)offsetof(SinglePushBlock, parabola_thing), 0},
	{(uint16_t)offsetof(SinglePushBlock, my_shadow), 0},
	{(uint16_t)offsetof(SinglePushBlock, sfx), 1},
	{(uint16_t)offsetof(SinglePushBlock, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(SinglePushBlock, type), 0},
	{(uint16_t)offsetof(SinglePushBlock, xml), 0},
	{(uint16_t)offsetof(SinglePushBlock, sentinel), 0},
	{(uint16_t)offsetof(SinglePushBlock, initial_coords), 0},
	{(uint16_t)offsetof(SinglePushBlock, player), 0},
};
const As3Class SinglePushBlock_class = {
	"SinglePushBlock", &FlxSprite_class, NULL,
	.gvt = &SinglePushBlock_gvt,
	.gcRefs = SinglePushBlock_gcRefs,
	.gcRefCount = 34,
	.qualified = "entity.gadget::SinglePushBlock",
};

SinglePushBlock *SinglePushBlock_new(int32_t _x, int32_t _y, As3Xml *_xml, Player *_p)
{
	if (!SinglePushBlock_inited)
		SinglePushBlock_static_init();
	SinglePushBlock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SinglePushBlock_class;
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
	self->hasBeenPushed = false;
	self->sound_played = false;
	self->startedMoving = false;
	AS3_STORE_FIELD(const char *, self, self->type, "SinglePushBlock");
	self->timeToPush = 0.3;
	self->MOVE_VEL = 24;
	self->INCREMENTED_REG = false;
	self->BEDROOM_INDEX = 4;
	self->STREET_INDEX = 5;
	self->is_non_puzzle = false;
	SinglePushBlock_ctor(self, _x, _y, _xml, _p);
	return self;
}

/* frame mod 4 determines direction */
void SinglePushBlock_ctor(SinglePushBlock *self, int32_t _x, int32_t _y, As3Xml *_xml, Player *_p)
{
	int _s1;
	Number _t2;
	self->distanceToGo = Registry_TILE_HEIGHT;
	AS3_STORE_FIELD(FlxSprite *, self, self->sentinel, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(Point *, self, self->initial_coords, Point_alloc(0, 0));
	self->cid = CLASS_ID_SINGLEPUSHBLOCK;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	self->initial_coords->x = self->x;
	self->initial_coords->y = self->y;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	_t2 = as3_mod(parseInt(Xml_attr(self->xml, "frame")), 4);
	_s1 = (_t2 == 0) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : -1;
	switch (_s1) {
	case 0:
		self->dir = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		break;
	case 1:
		self->dir = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		break;
	case 2:
		self->dir = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		break;
	case 3:
		self->dir = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		break;
		;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, SinglePushBlock_C_PUSH_BLOCKS, true, false, 16, 16, false);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		As3_traceOn ? as3_trace(AS3_CAT("SET PUSH BLOCK FRAME: ", " ", as3_num_str(self->BEDROOM_INDEX))) : (void)0;
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->BEDROOM_INDEX));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "STREET")) {
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->STREET_INDEX));
	}
	if (parseInt(Xml_attr(self->xml, "type")) == 1) {
		self->is_non_puzzle = true;
	}
	self->immovable = true;
	SinglePushBlock_createSentinel((SinglePushBlock *)self);
	AS3_STORE_FIELD(Player *, self, self->player, _p);
}

void SinglePushBlock_update(SinglePushBlock *self)
{
	int _s1;
	int32_t _t2;
	FlxPoint *_t3;
	AS3_SELF(self);
	if (FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL))) {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) {
			SinglePushBlock_startMoving((SinglePushBlock *)self);
		}
	}
	if (self->timeToPush < 0) {
		if (!self->sound_played) {
			self->hasBeenPushed = true;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->push_block));
			self->sound_played = true;
		}
		_t2 = self->dir;
		_s1 = ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 3 : -1;
		switch (_s1) {
		case 0:
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->MOVE_VEL);
			break;
		case 1:
			AS3_NN(FlxPoint *, self->velocity)->y = self->MOVE_VEL;
			break;
		case 2:
			AS3_NN(FlxPoint *, self->velocity)->x = self->MOVE_VEL;
			break;
		case 3:
			AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->MOVE_VEL);
			break;
			;
		}
	}
	if ((Math_abs((self->x - self->initial_coords->x)) >= 16) || (Math_abs((self->y - self->initial_coords->y)) >= 16)) {
		if (!self->INCREMENTED_REG) {
			if (!self->is_non_puzzle) {
				Registry_GRID_PUZZLES_DONE++;
			}
			self->INCREMENTED_REG = true;
		}
		if (((self->x - self->initial_coords->x)) > 16) {
			self->x = (self->initial_coords->x + 16);
		} else if (((self->x - self->initial_coords->x)) < (-16)) {
			self->x = (self->initial_coords->x - 16);
		}
		if (((self->y - self->initial_coords->y) > 16)) {
			self->y = (self->initial_coords->y + 16);
		} else if (((self->y - self->initial_coords->y)) < (-16)) {
			self->y = (self->initial_coords->y - 16);
		}
		_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	}
	if (!self->startedMoving) {
		self->timeToPush = 0.3;
	}
	self->startedMoving = false;
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void SinglePushBlock_startMoving(SinglePushBlock *self)
{
	AS3_SELF(self);
	if (self->hasBeenPushed) {
		return;
	}
	self->timeToPush -= FlxG_elapsed;
	self->startedMoving = true;
}

void SinglePushBlock_createSentinel(SinglePushBlock *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	FlxSprite_makeGraphic((FlxSprite *)self->sentinel, 4, 2, 0xFF022000u, false, NULL);
	AS3_NN(FlxSprite *, self->sentinel)->visible = false;
	_t2 = self->dir;
	_s1 = ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 0 : ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 1 : ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : ((int64_t)_t2 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxSprite *, self->sentinel)->x = ((self->x + ((Number)Registry_TILE_WIDTH / 2)) - 2);
		AS3_NN(FlxSprite *, self->sentinel)->y = (self->y - 2);
		break;
	case 1:
		AS3_NN(FlxSprite *, self->sentinel)->x = ((self->x + ((Number)Registry_TILE_WIDTH / 2)) - 2);
		AS3_NN(FlxSprite *, self->sentinel)->y = ((self->y + Registry_TILE_WIDTH) + 2);
		break;
	case 2:
		AS3_NN(FlxSprite *, self->sentinel)->x = ((self->x + Registry_TILE_WIDTH) + 2);
		AS3_NN(FlxSprite *, self->sentinel)->y = (self->y + ((Number)Registry_TILE_WIDTH / 2));
		break;
	case 3:
		AS3_NN(FlxSprite *, self->sentinel)->x = (self->x - 2);
		AS3_NN(FlxSprite *, self->sentinel)->y = (self->y + ((Number)Registry_TILE_WIDTH / 2));
		;
	}
}

bool SinglePushBlock_inited;
void SinglePushBlock_static_init(void)
{
	if (SinglePushBlock_inited)
		return;
	SinglePushBlock_inited = true;
	FlxSprite_static_init();
}
