/* entity/decoration/Light.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Light_GLOW_LIGHT[] = "res/sprites/light/glow-light.png";
const char Light_CONE_LIGHT[] = "res/sprites/light/cone-light.png";
const char Light_FIVE_FRAME_GLOW[] = "res/sprites/light/5-frame-glow.png";
const char Light_BEACH_GLOW[] = "res/sprites/light/beach-screen-light.png";
int32_t Light_T_GLOW_LIGHT = 0;
int32_t Light_T_FIVE_FRAME_GLOW = 1;
int32_t Light_T_CONE_LIGHT = 2;
int32_t Light_T_BEACH_GLOW = 3;
int32_t Light_T_BEDROOM_BOUNCE = 4;
int32_t Light_L_PLAYER = 1;
int32_t Light_L_SUN_GUY_ORBS = 2;
int32_t Light_L_BEDROOM_BOUNCE = 3;

static const GameVT Light_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Light_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)Light_draw,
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
static const As3GcRef Light_gcRefs[] = {
	{(uint16_t)offsetof(Light, cameras), 0},
	{(uint16_t)offsetof(Light, velocity), 0},
	{(uint16_t)offsetof(Light, acceleration), 0},
	{(uint16_t)offsetof(Light, drag), 0},
	{(uint16_t)offsetof(Light, maxVelocity), 0},
	{(uint16_t)offsetof(Light, scrollFactor), 0},
	{(uint16_t)offsetof(Light, _point), 0},
	{(uint16_t)offsetof(Light, _rect), 0},
	{(uint16_t)offsetof(Light, last), 0},
	{(uint16_t)offsetof(Light, path), 0},
	{(uint16_t)offsetof(Light, origin), 0},
	{(uint16_t)offsetof(Light, offset), 0},
	{(uint16_t)offsetof(Light, scale), 0},
	{(uint16_t)offsetof(Light, blend), 0},
	{(uint16_t)offsetof(Light, framePixels), 0},
	{(uint16_t)offsetof(Light, _animations), 0},
	{(uint16_t)offsetof(Light, _curAnim), 0},
	{(uint16_t)offsetof(Light, _callback), 1},
	{(uint16_t)offsetof(Light, _pixels), 0},
	{(uint16_t)offsetof(Light, _flashPoint), 0},
	{(uint16_t)offsetof(Light, _flashRect), 0},
	{(uint16_t)offsetof(Light, _flashRect2), 0},
	{(uint16_t)offsetof(Light, _flashPointZero), 0},
	{(uint16_t)offsetof(Light, _colorTransform), 0},
	{(uint16_t)offsetof(Light, _matrix), 0},
	{(uint16_t)offsetof(Light, parabola_thing), 0},
	{(uint16_t)offsetof(Light, my_shadow), 0},
	{(uint16_t)offsetof(Light, sfx), 1},
	{(uint16_t)offsetof(Light, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Light, current_room), 0},
	{(uint16_t)offsetof(Light, darkness), 0},
	{(uint16_t)offsetof(Light, followee), 0},
	{(uint16_t)offsetof(Light, xml), 0},
};
const As3Class Light_class = {
	"Light", &FlxSprite_class, NULL,
	.gvt = &Light_gvt,
	.gcRefs = Light_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.decoration::Light",
};

Light *Light_new(int32_t _x, int32_t _y, FlxSprite *_darkness, int32_t type, bool follows, FlxSprite *_followee, int32_t _flicker_rate, int32_t _special_type)
{
	if (!Light_inited)
		Light_static_init();
	Light *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Light_class;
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
	self->locked_on = false;
	self->lock_latency = 2.0;
	self->lock_latency_max = 2.0;
	self->flicker_rate = 0;
	self->base_x_scale = 3.0;
	self->base_y_scale = 3.0;
	self->special_type = 0;
	Light_ctor(self, _x, _y, _darkness, type, follows, _followee, _flicker_rate, _special_type);
	return self;
}

/**
 * Creates a light at the given point, to be blended with the darkness reference. Specifying the type will
 * determine what to use. Client must specify the animation  and offset.
 * @param	_x
 * @param	_y
 * @param	_darkness A reference to the darkness sprite to draw into
 * @param	type  What type of light sprite to use
 * @param	follows
 * @param	_followee The sprite to follow
 * @param _flicker_rate
 * @param _special_type
 */
void Light_ctor(Light *self, int32_t _x, int32_t _y, FlxSprite *_darkness, int32_t type, bool follows, FlxSprite *_followee, int32_t _flicker_rate, int32_t _special_type)
{
	AS3_STORE_FIELD(Point *, self, self->current_room, Point_alloc(0, 0));
	self->flicker_timer = self->flicker_rate;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, Xml_parse("<Light/>"));
	Light_setlighttype((Light *)self, type);
	self->flicker_rate = _flicker_rate;
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, _darkness);
	self->special_type = _special_type;
	AS3_STORE_FIELD(const char *, self, self->blend, "screen");
	AS3_STORE_FIELD(FlxSprite *, self, self->followee, _followee);
	if (follows) {
		self->x = (AS3_NN(FlxSprite *, self->followee)->x - (((Number)((AS3_NN(FlxSprite *, self->followee)->width - self->width)) / 2)));
		self->y = (AS3_NN(FlxSprite *, self->followee)->y - (((Number)((AS3_NN(FlxSprite *, self->followee)->height - self->height)) / 2)));
	}
}

void Light_update(Light *self)
{
	int32_t _x = 0;
	int32_t _y = 0;
	FlxPoint *_t1;
	FlxPoint *_t2;
	Number _t3;
	FlxPoint *_t4;
	Number _t5;
	FlxPoint *_t6;
	Number _t7;
	FlxPoint *_t8;
	Number _t9;
	AS3_SELF(self);
	if (self->followee != NULL) {
		if (self->special_type == Light_L_PLAYER) {
			self->x = (AS3_NN(FlxSprite *, self->followee)->x - (((Number)((self->width - AS3_NN(FlxSprite *, self->followee)->width)) / 2)));
			self->y = ((AS3_NN(FlxSprite *, self->followee)->y - (((Number)((self->height - AS3_NN(FlxSprite *, self->followee)->height)) / 2))) - 16);
		} else if (self->special_type == Light_L_SUN_GUY_ORBS) {
			self->x = ((AS3_NN(FlxSprite *, self->followee)->x + (((Number)(AS3_NN(FlxSprite *, self->followee)->width) / 2))) - 26);
			self->y = ((AS3_NN(FlxSprite *, self->followee)->y + (((Number)(AS3_NN(FlxSprite *, self->followee)->height) / 2))) - 45);
		} else if (self->special_type == Light_L_BEDROOM_BOUNCE) {
			if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
				if (self->x > Registry_SCREEN_WIDTH_IN_PIXELS) {
					AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
				}
			} else {
				if (self->x < 0) {
					AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
				}
			}
			if (AS3_NN(FlxPoint *, self->velocity)->y > 0) {
				if (self->y > Registry_SCREEN_HEIGHT_IN_PIXELS) {
					AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
				}
			} else {
				if (self->y < 0) {
					AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
				}
			}
			self->lock_latency -= FlxG_elapsed;
			/* Wait for a bit before locking onto the player */
			if (V_FlxObject_overlaps(self, (FlxBasic *)self->followee, true, NULL) && (self->lock_latency < 0)) {
				self->locked_on = true;
				_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			}
			/* If locked on follow the player */
			if (self->locked_on) {
				_x = AS3_INT(as3_mod(((AS3_NN(FlxSprite *, self->followee)->x - (((Number)((self->width - AS3_NN(FlxSprite *, self->followee)->width)) / 2)))), Registry_SCREEN_WIDTH_IN_PIXELS));
				_y = AS3_INT(((as3_mod(((AS3_NN(FlxSprite *, self->followee)->y - 20)), Registry_SCREEN_HEIGHT_IN_PIXELS)) - 16));
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", _x, 0.5);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", _y, 0.5);
			} else {
				/* Randomize the velocity a bit */
				_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (_t3 = AS3_NN(FlxPoint *, self->velocity)->x, (_t3 + (((Math_random() * 2) + (-1)))));
				_t4 = self->velocity, AS3_NN(FlxPoint *, _t4)->y = (_t5 = AS3_NN(FlxPoint *, self->velocity)->y, (_t5 + (((Math_random() * 2) + (-1)))));
			}
			/* Unlock on room transition */
			if ((Registry_CURRENT_GRID_X != self->current_room->x) || (Registry_CURRENT_GRID_Y != self->current_room->y)) {
				self->locked_on = false;
				self->lock_latency = self->lock_latency_max;
				self->current_room->x = Registry_CURRENT_GRID_X;
				self->current_room->y = Registry_CURRENT_GRID_Y;
				Light_randomize_velocity((Light *)self);
			}
			/* Not visible if sun boss defeated. */
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx))) {
				self->visible = false;
			}
		}
	}
	self->flicker_timer--;
	if ((self->flicker_timer < 0) && (self->flicker_rate != 0)) {
		_t6 = self->scale, AS3_NN(FlxPoint *, _t6)->x = (_t7 = self->base_x_scale, (_t7 + (Math_random() * 0.2)));
		_t8 = self->scale, AS3_NN(FlxPoint *, _t8)->y = (_t9 = self->base_y_scale, (_t9 + (Math_random() * 0.2)));
		self->flicker_timer = self->flicker_rate;
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = self->base_x_scale;
		AS3_NN(FlxPoint *, self->scale)->y = self->base_y_scale;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Light_draw(Light *self)
{
	FlxPoint *screenXY = NULL;
	AS3_SELF(self);
	screenXY = FlxObject_getScreenXY((FlxObject *)self, NULL, NULL);
	FlxSprite_stamp((FlxSprite *)self->darkness, (FlxSprite *)self, AS3_INT(AS3_NN(FlxPoint *, screenXY)->x), AS3_INT(AS3_NN(FlxPoint *, screenXY)->y));
}

void Light_randomize_velocity(Light *self)
{
	int32_t i = 0;
	int32_t base_speed = 0;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	i = AS3_INT((4 * Math_random()));
	base_speed = 30;
	switch (i) {
	case 0:
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = base_speed);
		break;
	case 1:
		_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)base_speed));
		break;
	case 2:
		AS3_NN(FlxPoint *, self->velocity)->x = base_speed;
		AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)base_speed);
		break;
	case 3:
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)base_speed);
		AS3_NN(FlxPoint *, self->velocity)->y = base_speed;
		break;
		;
	}
}

void Light_setlighttype(Light *self, int32_t type)
{
	Rectangle _t1;
	AS3_SELF(self);
	if (type == Light_T_GLOW_LIGHT) {
		FlxSprite_loadGraphic((FlxSprite *)self, Light_GLOW_LIGHT, false, false, 64, 64, false);
		_t1 = BitmapData_get_rect(self->framePixels), BitmapData_colorTransform((BitmapData *)self->framePixels, _t1, (const ColorTransform *)as3_copy((ColorTransform[]){{0.5, 0.5, 1, 1, 0, 0, (-5), 0}}, sizeof(ColorTransform)));
	} else if (type == Light_T_FIVE_FRAME_GLOW) {
		FlxSprite_loadGraphic((FlxSprite *)self, Light_FIVE_FRAME_GLOW, true, false, 48, 48, false);
	} else if (type == Light_T_CONE_LIGHT) {
		FlxSprite_loadGraphic((FlxSprite *)self, Light_CONE_LIGHT, false, false, 32, 32, false);
		self->base_x_scale = 0.2;
		self->base_y_scale = 0.2;
	} else if (type == Light_T_BEACH_GLOW) {
		FlxSprite_loadGraphic((FlxSprite *)self, Light_BEACH_GLOW, false, false, 160, 160, false);
		self->base_x_scale = (self->base_y_scale = 1);
		AS3_STORE_FIELD(FlxPoint *, self, self->scrollFactor, FlxPoint_new(0, 0));
	} else if (type == Light_T_BEDROOM_BOUNCE) {
		self->special_type = Light_L_BEDROOM_BOUNCE;
		FlxSprite_loadGraphic((FlxSprite *)self, Light_GLOW_LIGHT, false, false, 64, 64, false);
		AS3_STORE_FIELD(FlxPoint *, self, self->scrollFactor, FlxPoint_new(0, 0));
		self->x = (160 * Math_random());
		self->y = (160 * Math_random());
		Light_randomize_velocity((Light *)self);
		self->base_x_scale = (self->base_y_scale = 2);
		self->current_room->x = Registry_CURRENT_GRID_X;
		self->current_room->y = Registry_CURRENT_GRID_Y;
		/* x = followee.x - ((followee.width - width) / 2); */
		/* y = followee.y - ((followee.height - height) / 2); */
	}
}

bool Light_inited;
void Light_static_init(void)
{
	if (Light_inited)
		return;
	Light_inited = true;
	FlxSprite_static_init();
}
