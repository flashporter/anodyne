/* entity/gadget/Gate.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Gate_C_GATE_SPRITES[] = "res/sprites/gadgets/gates.png";
int32_t Gate_ENEMY_1 = 0;
int32_t Gate_ENEMY_2 = 1;
int32_t Gate_ENEMY_3 = 2;
int32_t Gate_ENEMY_4 = 3;
int32_t Gate_PUZZLE_1 = 5;
int32_t Gate_PUZZLE_2 = 6;
int32_t Gate_PUZZLE_3 = 7;
int32_t Gate_TEMP_ENEMY_1 = 10;
int32_t Gate_TEMP_ENEMY_2 = 11;
int32_t Gate_TEMP_ENEMY_3 = 12;
int32_t Gate_TEMP_PUZZLE_1 = 15;
int32_t Gate_TEMP_PUZZLE_2 = 16;
int32_t Gate_TEMP_PUZZLE_3 = 17;

static const GameVT Gate_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Gate_update,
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
static const As3GcRef Gate_gcRefs[] = {
	{(uint16_t)offsetof(Gate, cameras), 0},
	{(uint16_t)offsetof(Gate, velocity), 0},
	{(uint16_t)offsetof(Gate, acceleration), 0},
	{(uint16_t)offsetof(Gate, drag), 0},
	{(uint16_t)offsetof(Gate, maxVelocity), 0},
	{(uint16_t)offsetof(Gate, scrollFactor), 0},
	{(uint16_t)offsetof(Gate, _point), 0},
	{(uint16_t)offsetof(Gate, _rect), 0},
	{(uint16_t)offsetof(Gate, last), 0},
	{(uint16_t)offsetof(Gate, path), 0},
	{(uint16_t)offsetof(Gate, origin), 0},
	{(uint16_t)offsetof(Gate, offset), 0},
	{(uint16_t)offsetof(Gate, scale), 0},
	{(uint16_t)offsetof(Gate, blend), 0},
	{(uint16_t)offsetof(Gate, framePixels), 0},
	{(uint16_t)offsetof(Gate, _animations), 0},
	{(uint16_t)offsetof(Gate, _curAnim), 0},
	{(uint16_t)offsetof(Gate, _callback), 1},
	{(uint16_t)offsetof(Gate, _pixels), 0},
	{(uint16_t)offsetof(Gate, _flashPoint), 0},
	{(uint16_t)offsetof(Gate, _flashRect), 0},
	{(uint16_t)offsetof(Gate, _flashRect2), 0},
	{(uint16_t)offsetof(Gate, _flashPointZero), 0},
	{(uint16_t)offsetof(Gate, _colorTransform), 0},
	{(uint16_t)offsetof(Gate, _matrix), 0},
	{(uint16_t)offsetof(Gate, parabola_thing), 0},
	{(uint16_t)offsetof(Gate, my_shadow), 0},
	{(uint16_t)offsetof(Gate, sfx), 1},
	{(uint16_t)offsetof(Gate, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Gate, xml), 0},
	{(uint16_t)offsetof(Gate, type), 0},
	{(uint16_t)offsetof(Gate, player), 0},
	{(uint16_t)offsetof(Gate, grid_coords), 0},
};
const As3Class Gate_class = {
	"Gate", &FlxSprite_class, NULL,
	.gvt = &Gate_gvt,
	.gcRefs = Gate_gcRefs,
	.gcRefCount = 33,
};

Gate *Gate_new(int32_t _x, int32_t _y, As3Xml *_xml, Player *_player)
{
	if (!Gate_inited)
		Gate_static_init();
	Gate *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Gate_class;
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
	AS3_STORE_FIELD(const char *, self, self->type, "Gate");
	self->REQUIRED_ENEMIES = 10;
	self->REQUIRED_PUZZLES = 10;
	self->is_temporary = false;
	self->player_hasnt_stepped_off = false;
	Gate_ctor(self, _x, _y, _xml, _player);
	return self;
}

void Gate_ctor(Gate *self, int32_t _x, int32_t _y, As3Xml *_xml, Player *_player)
{
	int _s1;
	int32_t _t2;
	self->cid = CLASS_ID_GATE;
	AS3_STORE_FIELD(Point *, self, self->grid_coords, Point_alloc(0, 0));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(const char *, self, self->type, Xml_name(self->xml));
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	self->grid_coords->x = Registry_CURRENT_GRID_X;
	self->grid_coords->y = Registry_CURRENT_GRID_Y;
	self->immovable = true;
	FlxSprite_loadGraphic((FlxSprite *)self, Gate_C_GATE_SPRITES, true, false, 16, 16, false);
	/* set anims */
	/*if (Registry.CURRENT_MAP_NAME == "BEDROOM") {
	 CLOSED_FRAME = frame = 0;
	 addAnimation("still", [0]);
	 addAnimation("rise", [0, 1, 2, 3],10,false);
	 addAnimation("close", [3,2,1,0],10,false);
	 } else if (Registry.CURRENT_MAP_NAME == "STRE1ET") { //TODO change
	 CLOSED_FRAME = frame = 4;
	 addAnimation("still", [4]);
	 addAnimation("rise", [4, 5, 6, 7], 4, false);
	 addAnimation("close", [7,6,5,4], 4, false);*/
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK")) {
		self->CLOSED_FRAME = (FlxSprite_set_frame((FlxSprite *)self, 8), 8);
		V_FlxSprite_addAnimation(self, "still", LIST(any_num(8)), 0, true);
		V_FlxSprite_addAnimation(self, "rise", LIST(any_num(8), any_num(9), any_num(10), any_num(11)), 8, false);
		V_FlxSprite_addAnimation(self, "close", LIST(any_num(11), any_num(10), any_num(9), any_num(8)), 4, false);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		self->CLOSED_FRAME = (FlxSprite_set_frame((FlxSprite *)self, 16), 16);
		V_FlxSprite_addAnimation(self, "still", LIST(any_num(16)), 0, true);
		V_FlxSprite_addAnimation(self, "close", LIST(any_num(19), any_num(18), any_num(17), any_num(16)), 8, false);
		V_FlxSprite_addAnimation(self, "rise", LIST(any_num(16), any_num(17), any_num(18), any_num(19)), 4, false);
	} else {
		self->CLOSED_FRAME = (FlxSprite_set_frame((FlxSprite *)self, 0), 0);
		V_FlxSprite_addAnimation(self, "still", LIST(any_num(0)), 0, true);
		V_FlxSprite_addAnimation(self, "rise", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 10, false);
		V_FlxSprite_addAnimation(self, "close", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 10, false);
	}
	self->behavior_type = AS3_INT(as3_str_num(Xml_attr(self->xml, "frame")));
	/* if temporary we always revive this gate */
	/* set conditions to open */
	_t2 = self->behavior_type;
	_s1 = (_t2 == Gate_ENEMY_1) ? 0 : (_t2 == Gate_ENEMY_2) ? 1 : (_t2 == Gate_ENEMY_3) ? 2 : (_t2 == Gate_ENEMY_4) ? 3 : (_t2 == Gate_PUZZLE_1) ? 4 : (_t2 == Gate_PUZZLE_2) ? 5 : (_t2 == Gate_PUZZLE_3) ? 6 : (_t2 == Gate_TEMP_PUZZLE_1) ? 7 : (_t2 == Gate_TEMP_PUZZLE_2) ? 8 : (_t2 == Gate_TEMP_PUZZLE_3) ? 9 : (_t2 == Gate_TEMP_ENEMY_1) ? 10 : (_t2 == Gate_TEMP_ENEMY_2) ? 11 : (_t2 == Gate_TEMP_ENEMY_3) ? 12 : -1;
	switch (_s1) {
	case 0:
		self->REQUIRED_ENEMIES = 1;
		break;
	case 1:
		self->REQUIRED_ENEMIES = 2;
		break;
	case 2:
		self->REQUIRED_ENEMIES = 3;
		break;
	case 3:
		self->REQUIRED_ENEMIES = 4;
		break;
	case 4:
		self->REQUIRED_PUZZLES = 1;
		break;
	case 5:
		self->REQUIRED_PUZZLES = 2;
		break;
	case 6:
		self->REQUIRED_PUZZLES = 3;
		break;
	case 7:
		self->REQUIRED_PUZZLES = 1;
		self->is_temporary = true;
		break;
	case 8:
		self->REQUIRED_PUZZLES = 2;
		self->is_temporary = true;
		break;
	case 9:
		self->REQUIRED_PUZZLES = 3;
		self->is_temporary = true;
		break;
	case 10:
		self->REQUIRED_ENEMIES = 1;
		self->is_temporary = true;
		break;
	case 11:
		self->REQUIRED_ENEMIES = 2;
		self->is_temporary = true;
		break;
	case 12:
		self->REQUIRED_ENEMIES = 3;
		self->is_temporary = true;
		break;
		;
	}
	/* Temp gates are always closed until told otherwise. */
	if (self->is_temporary) {
		Xml_setAttr(self->xml, "alive", "true");
	}
	/* If already opened (permanently), open up when entering ar oom*/
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->exists = false;
		/* Registry.sound_data.open.play(); */
	} else {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			self->player_hasnt_stepped_off = true;
			FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)self->CLOSED_FRAME + 3)));
		}
	}
	/* set rotation */
	/*			if (x % 160 < 10) {
	 angle = -90;
	 } else if (x % 160 > 140) {
	 angle = 90;
	 }*/
	/* HACKS */
	if (((as3_streq(Registry_CURRENT_MAP_NAME, "CROWD") && (Registry_CURRENT_GRID_X == 0)) && (Registry_CURRENT_GRID_Y == 4)) && (self->REQUIRED_PUZZLES == 3)) {
		self->REQUIRED_PUZZLES = 2;
	}
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_gates))), any_obj(self));
}

/**
 * TODO: Enemies that are perma-dead, as well as perma-solved
 * puzzles should count in the GRID_..._... counter.
 *
 * possible source of bugs - dead enemies not auto-incrementing the counter.
 * I checked over this on 7/23, though., seems okay
 */
void Gate_update(Gate *self)
{
	AS3_SELF(self);
	if (self->player_hasnt_stepped_off) {
		if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
			FlxSprite_play((FlxSprite *)self, "close", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
			self->player_hasnt_stepped_off = false;
		}
	}
	if ((Registry_CURRENT_GRID_X != self->grid_coords->x) || (Registry_CURRENT_GRID_Y != self->grid_coords->y)) {
		return;
	}
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	/* If ever alive and not closed, then close */
	if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)self->CLOSED_FRAME) {
		/* close it if we're not touching */
		if (as3_streq(Xml_attr(self->xml, "alive"), "true") && !(V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
			FlxSprite_play((FlxSprite *)self, "close", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
			FlxObject_set_solid((FlxObject *)self, true);
		}
	}
	if (Registry_GRID_ENEMIES_DEAD >= self->REQUIRED_ENEMIES) {
		Xml_setAttr(self->xml, "alive", "false");
	} else if (Registry_GRID_PUZZLES_DONE >= self->REQUIRED_PUZZLES) {
		Xml_setAttr(self->xml, "alive", "false");
	} else if (self->is_temporary) {
		Xml_setAttr(self->xml, "alive", "true");
	}
	if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->CLOSED_FRAME) && as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->open));
		FlxSprite_play((FlxSprite *)self, "rise", false);
		FlxObject_set_solid((FlxObject *)self, false);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Gate_inited;
void Gate_static_init(void)
{
	if (Gate_inited)
		return;
	Gate_inited = true;
	FlxSprite_static_init();
}
