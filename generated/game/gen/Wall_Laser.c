/* entity/enemy/etc/Wall_Laser.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Wall_Laser_Laser_Charge_Sound[] = "_up/_up/sfx/laser_charge.mp3";
const char Wall_Laser_Laser_Fire_Sound[] = "_up/_up/sfx/laser_fire.mp3";
static const GameVT Wall_Laser_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Wall_Laser_update,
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
static const As3GcRef Wall_Laser_gcRefs[] = {
	{(uint16_t)offsetof(Wall_Laser, cameras), 0},
	{(uint16_t)offsetof(Wall_Laser, velocity), 0},
	{(uint16_t)offsetof(Wall_Laser, acceleration), 0},
	{(uint16_t)offsetof(Wall_Laser, drag), 0},
	{(uint16_t)offsetof(Wall_Laser, maxVelocity), 0},
	{(uint16_t)offsetof(Wall_Laser, scrollFactor), 0},
	{(uint16_t)offsetof(Wall_Laser, _point), 0},
	{(uint16_t)offsetof(Wall_Laser, _rect), 0},
	{(uint16_t)offsetof(Wall_Laser, last), 0},
	{(uint16_t)offsetof(Wall_Laser, path), 0},
	{(uint16_t)offsetof(Wall_Laser, origin), 0},
	{(uint16_t)offsetof(Wall_Laser, offset), 0},
	{(uint16_t)offsetof(Wall_Laser, scale), 0},
	{(uint16_t)offsetof(Wall_Laser, blend), 0},
	{(uint16_t)offsetof(Wall_Laser, framePixels), 0},
	{(uint16_t)offsetof(Wall_Laser, _animations), 0},
	{(uint16_t)offsetof(Wall_Laser, _curAnim), 0},
	{(uint16_t)offsetof(Wall_Laser, _callback), 1},
	{(uint16_t)offsetof(Wall_Laser, _pixels), 0},
	{(uint16_t)offsetof(Wall_Laser, _flashPoint), 0},
	{(uint16_t)offsetof(Wall_Laser, _flashRect), 0},
	{(uint16_t)offsetof(Wall_Laser, _flashRect2), 0},
	{(uint16_t)offsetof(Wall_Laser, _flashPointZero), 0},
	{(uint16_t)offsetof(Wall_Laser, _colorTransform), 0},
	{(uint16_t)offsetof(Wall_Laser, _matrix), 0},
	{(uint16_t)offsetof(Wall_Laser, parabola_thing), 0},
	{(uint16_t)offsetof(Wall_Laser, my_shadow), 0},
	{(uint16_t)offsetof(Wall_Laser, sfx), 1},
	{(uint16_t)offsetof(Wall_Laser, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Wall_Laser, type), 0},
	{(uint16_t)offsetof(Wall_Laser, laser), 0},
	{(uint16_t)offsetof(Wall_Laser, soundObj), 0},
};
const As3Class Wall_Laser_class = {
	"Wall_Laser", &FlxSprite_class, NULL,
	.gvt = &Wall_Laser_gvt,
	.gcRefs = Wall_Laser_gcRefs,
	.gcRefCount = 32,
	.qualified = "entity.enemy.etc::Wall_Laser",
};

Wall_Laser *Wall_Laser_new(int32_t _x, int32_t _y, const char *_type, int32_t _local_id)
{
	if (!Wall_Laser_inited)
		Wall_Laser_static_init();
	Wall_Laser *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Wall_Laser_class;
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
	AS3_STORE_FIELD(const char *, self, self->type, "Wall_Laser");
	self->is_charging = false;
	self->charge_timer = 0;
	self->sound_state = 0;
	self->sound_state_charge = 1;
	self->sound_state_fire = 2;
	Wall_Laser_ctor(self, _x, _y, _type, _local_id);
	return self;
}

void Wall_Laser_ctor(Wall_Laser *self, int32_t _x, int32_t _y, const char *_type, int32_t _local_id)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->laser, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSound *, self, self->soundObj, FlxSound_new());
	self->cid = CLASS_ID_WALL_LASER;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	self->local_id = _local_id;
	/* FlxG.visualDebug = true; */
	if (as3_str_indexOf(AS3_NN(const char *, _type), "left", 0) != (-1)) {
		self->dir_type = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		/* loadGraphic(Wall_Laser_Sprite, true, false, 16, 16); */
		V_FlxSprite_addAnimation(self, "blink", LIST_NUMS(0, 1), 4, true);
		V_FlxSprite_addAnimation(self, "charge", LIST_NUMS(1, 2, 1, 3), 6, true);
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->laser, FlxSprite_new((self->x - Registry_SCREEN_WIDTH_IN_PIXELS), self->y, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->laser, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), 16, 0xffffffffu, false, NULL);
	AS3_NN(FlxSprite *, self->laser)->visible = false;
	FlxObject_set_solid((FlxObject *)self->laser, false);
	FlxSprite_play((FlxSprite *)self, "blink", false);
}

void Wall_Laser_update(Wall_Laser *self)
{
	AS3_SELF(self);
	if (self->is_charging) {
		FlxSprite_play((FlxSprite *)self, "charge", false);
		if (self->sound_state == 0) {
			self->sound_state = self->sound_state_charge;
			FlxSound_loadEmbedded((FlxSound *)self->soundObj, Wall_Laser_Laser_Charge_Sound, false, 0, 0);
			FlxSound_play((FlxSound *)self->soundObj);
		}
		self->charge_timer += FlxG_elapsed;
	} else {
		FlxSprite_play((FlxSprite *)self, "blink", false);
	}
	if (self->charge_timer > 1.5) {
		/* BOOM! */
		if (self->sound_state == self->sound_state_charge) {
			FlxSound_stop((FlxSound *)self->soundObj);
			self->sound_state = self->sound_state_fire;
			FlxSound_loadEmbedded((FlxSound *)self->soundObj, Wall_Laser_Laser_Fire_Sound, false, 0, 0);
			FlxSound_play((FlxSound *)self->soundObj);
		}
		AS3_NN(FlxSprite *, self->laser)->visible = true;
		if (self->charge_timer > 3) {
			self->charge_timer = 0;
			self->sound_state = 0;
			self->is_charging = false;
			AS3_NN(FlxSprite *, self->laser)->visible = false;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Wall_Laser_touches(Wall_Laser *self, FlxSprite *sprite)
{
	AS3_SELF(self);
	if (((int64_t)self->dir_type == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) || ((int64_t)self->dir_type == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) {
		if ((AS3_NN(FlxSprite *, sprite)->y > ((self->y - AS3_NN(FlxSprite *, sprite)->height))) && (AS3_NN(FlxSprite *, sprite)->y < ((self->y + self->height)))) {
			self->is_charging = true;
		}
	}
}

bool Wall_Laser_inited;
void Wall_Laser_static_init(void)
{
	if (Wall_Laser_inited)
		return;
	Wall_Laser_inited = true;
	FlxSprite_static_init();
}
