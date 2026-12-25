/* org/flixel/plugin/photonstorm/BaseTypes/Bullet.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Bullet_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Bullet_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_addAnimation = (void *)Bullet_addAnimation,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Bullet_gcRefs[] = {
	{(uint16_t)offsetof(Bullet, cameras), 0},
	{(uint16_t)offsetof(Bullet, velocity), 0},
	{(uint16_t)offsetof(Bullet, acceleration), 0},
	{(uint16_t)offsetof(Bullet, drag), 0},
	{(uint16_t)offsetof(Bullet, maxVelocity), 0},
	{(uint16_t)offsetof(Bullet, scrollFactor), 0},
	{(uint16_t)offsetof(Bullet, _point), 0},
	{(uint16_t)offsetof(Bullet, _rect), 0},
	{(uint16_t)offsetof(Bullet, last), 0},
	{(uint16_t)offsetof(Bullet, path), 0},
	{(uint16_t)offsetof(Bullet, origin), 0},
	{(uint16_t)offsetof(Bullet, offset), 0},
	{(uint16_t)offsetof(Bullet, scale), 0},
	{(uint16_t)offsetof(Bullet, blend), 0},
	{(uint16_t)offsetof(Bullet, framePixels), 0},
	{(uint16_t)offsetof(Bullet, _animations), 0},
	{(uint16_t)offsetof(Bullet, _curAnim), 0},
	{(uint16_t)offsetof(Bullet, _callback), 1},
	{(uint16_t)offsetof(Bullet, _pixels), 0},
	{(uint16_t)offsetof(Bullet, _flashPoint), 0},
	{(uint16_t)offsetof(Bullet, _flashRect), 0},
	{(uint16_t)offsetof(Bullet, _flashRect2), 0},
	{(uint16_t)offsetof(Bullet, _flashPointZero), 0},
	{(uint16_t)offsetof(Bullet, _colorTransform), 0},
	{(uint16_t)offsetof(Bullet, _matrix), 0},
	{(uint16_t)offsetof(Bullet, parabola_thing), 0},
	{(uint16_t)offsetof(Bullet, my_shadow), 0},
	{(uint16_t)offsetof(Bullet, sfx), 1},
	{(uint16_t)offsetof(Bullet, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Bullet, weapon), 0},
};
const As3Class Bullet_class = {
	"Bullet", &FlxSprite_class, NULL,
	.gvt = &Bullet_gvt,
	.gcRefs = Bullet_gcRefs,
	.gcRefCount = 30,
	.qualified = "org.flixel.plugin.photonstorm.BaseTypes::Bullet",
};

Bullet *Bullet_new(FlxWeapon *weapon, uint32_t id)
{
	if (!Bullet_inited)
		Bullet_static_init();
	Bullet *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bullet_class;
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
	Bullet_ctor(self, weapon, id);
	return self;
}

void Bullet_ctor(Bullet *self, FlxWeapon *weapon, uint32_t id)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	AS3_STORE_FIELD(FlxWeapon *, self, self->weapon, weapon);
	self->ID = (int32_t)(id);
	/* Safe defaults */
	self->accelerates = false;
	self->animated = false;
	self->bulletSpeed = 0;
	self->exists = false;
}

/**
 * Adds a new animation to the sprite.
 *
 * @param	Name		What this animation should be called (e.g. "run").
 * @param	Frames		An array of numbers indicating what frames to play in what order (e.g. 1, 2, 3).
 * @param	FrameRate	The speed in frames per second that the animation should play at (e.g. 40 fps).
 * @param	Looped		Whether or not the animation is looped or just plays once.
 */
void Bullet_addAnimation(Bullet *self, const char *Name, As3List *Frames, Number FrameRate, bool Looped)
{
	AS3_SELF(self);
	SUPER(FlxSprite_addAnimation((FlxSprite *)self, Name, Frames, FrameRate, Looped));
	self->animated = true;
}

void Bullet_fire(Bullet *self, int32_t fromX, int32_t fromY, int32_t velX, int32_t velY)
{
	int32_t _t1;
	int32_t _t2;
	FlxPoint *_t3;
	int32_t _t4;
	FlxPoint *_t5;
	int32_t _t6;
	FlxPoint *_t7;
	int32_t _t8;
	FlxPoint *_t9;
	int32_t _t10;
	AS3_SELF(self);
	self->x = (Number)((_t1 = fromX, ((int64_t)_t1 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x, NULL)))));
	self->y = (Number)((_t2 = fromY, ((int64_t)_t2 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y, NULL)))));
	if (self->accelerates) {
		_t3 = self->acceleration, AS3_NN(FlxPoint *, _t3)->x = (Number)((_t4 = self->xAcceleration, ((int64_t)_t4 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL)))));
		_t5 = self->acceleration, AS3_NN(FlxPoint *, _t5)->y = (Number)((_t6 = self->yAcceleration, ((int64_t)_t6 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL)))));
	} else {
		_t7 = self->velocity, AS3_NN(FlxPoint *, _t7)->x = (Number)((_t8 = velX, ((int64_t)_t8 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL)))));
		_t9 = self->velocity, AS3_NN(FlxPoint *, _t9)->y = (Number)((_t10 = velY, ((int64_t)_t10 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL)))));
	}
	Bullet_postFire((Bullet *)self);
}

void Bullet_fireAtMouse(Bullet *self, int32_t fromX, int32_t fromY, int32_t speed)
{
	int32_t _t1;
	int32_t _t2;
	FlxSprite *_t3;
	int32_t _t4;
	int32_t _t5;
	FlxSprite *_t6;
	int32_t _t7;
	AS3_SELF(self);
	self->x = (Number)((_t1 = fromX, ((int64_t)_t1 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x, NULL)))));
	self->y = (Number)((_t2 = fromY, ((int64_t)_t2 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y, NULL)))));
	if (self->accelerates) {
		_t3 = (FlxSprite *)self, _t5 = (int32_t)(uint32_t)((_t4 = speed, ((int64_t)_t4 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL))))), FlxVelocity_accelerateTowardsMouse(_t3, _t5, AS3_UINT(AS3_NN(FlxPoint *, self->maxVelocity)->x), AS3_UINT(AS3_NN(FlxPoint *, self->maxVelocity)->y));
	} else {
		_t6 = (FlxSprite *)self, FlxVelocity_moveTowardsMouse(_t6, (int32_t)(uint32_t)((_t7 = speed, ((int64_t)_t7 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL))))), 0);
	}
	Bullet_postFire((Bullet *)self);
}

void Bullet_fireAtPosition(Bullet *self, int32_t fromX, int32_t fromY, int32_t toX, int32_t toY, int32_t speed)
{
	int32_t _t1;
	int32_t _t2;
	FlxSprite *_t3;
	FlxPoint *_t4;
	int32_t _t5;
	int32_t _t6;
	FlxSprite *_t7;
	FlxPoint *_t8;
	int32_t _t9;
	AS3_SELF(self);
	self->x = (Number)((_t1 = fromX, ((int64_t)_t1 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x, NULL)))));
	self->y = (Number)((_t2 = fromY, ((int64_t)_t2 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y, NULL)))));
	if (self->accelerates) {
		_t3 = (FlxSprite *)self, _t4 = FlxPoint_new(toX, toY), _t6 = (int32_t)(uint32_t)((_t5 = speed, ((int64_t)_t5 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL))))), FlxVelocity_accelerateTowardsPoint(_t3, _t4, _t6, AS3_UINT(AS3_NN(FlxPoint *, self->maxVelocity)->x), AS3_UINT(AS3_NN(FlxPoint *, self->maxVelocity)->y));
	} else {
		_t7 = (FlxSprite *)self, _t8 = FlxPoint_new(toX, toY), FlxVelocity_moveTowardsPoint(_t7, _t8, (int32_t)(uint32_t)((_t9 = speed, ((int64_t)_t9 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL))))), 0);
	}
	Bullet_postFire((Bullet *)self);
}

void Bullet_fireAtTarget(Bullet *self, int32_t fromX, int32_t fromY, FlxSprite *target, int32_t speed)
{
	int32_t _t1;
	int32_t _t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	int32_t _t5;
	int32_t _t6;
	FlxSprite *_t7;
	FlxSprite *_t8;
	int32_t _t9;
	AS3_SELF(self);
	self->x = (Number)((_t1 = fromX, ((int64_t)_t1 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x, NULL)))));
	self->y = (Number)((_t2 = fromY, ((int64_t)_t2 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y, NULL)))));
	if (self->accelerates) {
		_t3 = (FlxSprite *)self, _t4 = target, _t6 = (int32_t)(uint32_t)((_t5 = speed, ((int64_t)_t5 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL))))), FlxVelocity_accelerateTowardsObject(_t3, _t4, _t6, AS3_UINT(AS3_NN(FlxPoint *, self->maxVelocity)->x), AS3_UINT(AS3_NN(FlxPoint *, self->maxVelocity)->y));
	} else {
		_t7 = (FlxSprite *)self, _t8 = target, FlxVelocity_moveTowardsObject(_t7, _t8, (int32_t)(uint32_t)((_t9 = speed, ((int64_t)_t9 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL))))), 0);
	}
	Bullet_postFire((Bullet *)self);
}

void Bullet_fireFromAngle(Bullet *self, int32_t fromX, int32_t fromY, int32_t fireAngle, int32_t speed)
{
	FlxPoint *newVelocity = NULL;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	int32_t _t5;
	AS3_SELF(self);
	self->x = (Number)((_t1 = fromX, ((int64_t)_t1 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->x, NULL)))));
	self->y = (Number)((_t2 = fromY, ((int64_t)_t2 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y)), AS3_NN(FlxPoint *, AS3_NN(FlxWeapon *, self->weapon)->rndFactorPosition)->y, NULL)))));
	newVelocity = (_t4 = (int32_t)(uint32_t)((_t3 = fireAngle, ((int64_t)_t3 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorAngle)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorAngle), NULL))))), FlxVelocity_velocityFromAngle(_t4, (int32_t)(uint32_t)((_t5 = speed, ((int64_t)_t5 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorSpeed), NULL)))))));
	if (self->accelerates) {
		AS3_NN(FlxPoint *, self->acceleration)->x = AS3_NN(FlxPoint *, newVelocity)->x;
		AS3_NN(FlxPoint *, self->acceleration)->y = AS3_NN(FlxPoint *, newVelocity)->y;
	} else {
		AS3_NN(FlxPoint *, self->velocity)->x = AS3_NN(FlxPoint *, newVelocity)->x;
		AS3_NN(FlxPoint *, self->velocity)->y = AS3_NN(FlxPoint *, newVelocity)->y;
	}
	Bullet_postFire((Bullet *)self);
}

void Bullet_postFire(Bullet *self)
{
	uint32_t _t1;
	AS3_SELF(self);
	if (self->animated) {
		FlxSprite_play((FlxSprite *)self, "fire", false);
	}
	if (AS3_NN(FlxWeapon *, self->weapon)->bulletElasticity > 0) {
		self->elasticity = AS3_NN(FlxWeapon *, self->weapon)->bulletElasticity;
	}
	self->exists = true;
	self->launchTime = AS3_UINT(as3_getTimer());
	if ((int64_t)(AS3_NN(FlxWeapon *, self->weapon)->bulletLifeSpan) > (int64_t)0) {
		self->lifespan = (uint32_t)((_t1 = AS3_NN(FlxWeapon *, self->weapon)->bulletLifeSpan, ((int64_t)_t1 + ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_rand((-(Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorLifeSpan)), (Number)(AS3_NN(FlxWeapon *, self->weapon)->rndFactorLifeSpan), NULL)))));
		self->expiresTime = (uint32_t)(((int64_t)(as3_getTimer()) + self->lifespan));
	}
	if (as3_is(any_to_inst(AS3_NN(FlxWeapon *, self->weapon)->onFireCallback), &As3Closure_class)) {
		dyn_callv_site(&_dx1, &Bullet_class, AS3_NN(FlxWeapon *, self->weapon)->onFireCallback, "apply", 0, NULL);
	}
	if (AS3_NN(FlxWeapon *, self->weapon)->onFireSound != NULL) {
		FlxSound_play((FlxSound *)(AS3_NN(FlxWeapon *, self->weapon)->onFireSound));
	}
}

void Bullet_set_xGravity(Bullet *self, int32_t gx)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->acceleration)->x = gx;
}

void Bullet_set_yGravity(Bullet *self, int32_t gy)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->acceleration)->y = gy;
}

void Bullet_set_maxVelocityX(Bullet *self, int32_t mx)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->maxVelocity)->x = mx;
}

void Bullet_set_maxVelocityY(Bullet *self, int32_t my)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->maxVelocity)->y = my;
}

void Bullet_update(Bullet *self)
{
	AS3_SELF(self);
	if (((int64_t)self->lifespan > (int64_t)0) && ((int64_t)(as3_getTimer()) > (int64_t)self->expiresTime)) {
		V_FlxBasic_kill(self);
	}
	if (((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_pointInFlxRect(AS3_INT(self->x), AS3_INT(self->y), AS3_NN(FlxWeapon *, self->weapon)->bounds)) == false) {
		V_FlxBasic_kill(self);
	}
}

bool Bullet_inited;
void Bullet_static_init(void)
{
	if (Bullet_inited)
		return;
	Bullet_inited = true;
	FlxSprite_static_init();
}
