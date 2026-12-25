/* org/flixel/plugin/photonstorm/FlxVelocity.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxVelocity_class = {
	"FlxVelocity", NULL, (void *(*)(void))FlxVelocity_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "org.flixel.plugin.photonstorm::FlxVelocity",
};

FlxVelocity *FlxVelocity_new(void)
{
	FlxVelocity *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxVelocity_class;
	FlxVelocity_ctor(self);
	return self;
}

void FlxVelocity_ctor(FlxVelocity *self)
{
}

/**
 * Sets the source FlxSprite x/y velocity so it will move directly towards the destination FlxSprite at the speed given (in pixels per second)<br>
 * If you specify a maxTime then it will adjust the speed (over-writing what you set) so it arrives at the destination in that number of seconds.<br>
 * Timings are approximate due to the way Flash timers work, and irrespective of SWF frame rate. Allow for a variance of +- 50ms.<br>
 * The source object doesn't stop moving automatically should it ever reach the destination coordinates.<br>
 * If you need the object to accelerate, see accelerateTowardsObject() instead
 * Note: Doesn't take into account acceleration, maxVelocity or drag (if you set drag or acceleration too high this object may not move at all)
 *
 * @param	source		The FlxSprite on which the velocity will be set
 * @param	dest		The FlxSprite where the source object will move to
 * @param	speed		The speed it will move, in pixels per second (default is 60 pixels/sec)
 * @param	maxTime		Time given in milliseconds (1000 = 1 sec). If set the speed is adjusted so the source will arrive at destination in the given number of ms
 */
void FlxVelocity_moveTowardsObject(FlxSprite *source, FlxSprite *dest, int32_t speed, int32_t maxTime)
{
	Number a = NAN;
	int32_t d = 0;
	FlxPoint *_t1;
	FlxPoint *_t2;
	a = FlxVelocity_angleBetween(source, dest, false);
	if (maxTime > 0) {
		d = FlxVelocity_distanceBetween(source, dest);
		/* We know how many pixels we need to move, but how fast? */
		speed = AS3_INT(((Number)d / (((Number)maxTime / 1000))));
	}
	_t1 = AS3_NN(FlxSprite *, source)->velocity, AS3_NN(FlxPoint *, _t1)->x = (cos(a) * speed);
	_t2 = AS3_NN(FlxSprite *, source)->velocity, AS3_NN(FlxPoint *, _t2)->y = (sin(a) * speed);
}

/**
 * Sets the x/y acceleration on the source FlxSprite so it will move towards the destination FlxSprite at the speed given (in pixels per second)<br>
 * You must give a maximum speed value, beyond which the FlxSprite won't go any faster.<br>
 * If you don't need acceleration look at moveTowardsObject() instead.
 *
 * @param	source			The FlxSprite on which the acceleration will be set
 * @param	dest			The FlxSprite where the source object will move towards
 * @param	speed			The speed it will accelerate in pixels per second
 * @param	xSpeedMax		The maximum speed in pixels per second in which the sprite can move horizontally
 * @param	ySpeedMax		The maximum speed in pixels per second in which the sprite can move vertically
 */
void FlxVelocity_accelerateTowardsObject(FlxSprite *source, FlxSprite *dest, int32_t speed, uint32_t xSpeedMax, uint32_t ySpeedMax)
{
	Number a = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	a = FlxVelocity_angleBetween(source, dest, false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->velocity)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->velocity)->y = 0;
	_t1 = AS3_NN(FlxSprite *, source)->acceleration, AS3_NN(FlxPoint *, _t1)->x = AS3_INT((cos(a) * speed));
	_t2 = AS3_NN(FlxSprite *, source)->acceleration, AS3_NN(FlxPoint *, _t2)->y = AS3_INT((sin(a) * speed));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->maxVelocity)->x = (Number)(xSpeedMax);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->maxVelocity)->y = (Number)(ySpeedMax);
}

/**
 * Move the given FlxSprite towards the mouse pointer coordinates at a steady velocity
 * If you specify a maxTime then it will adjust the speed (over-writing what you set) so it arrives at the destination in that number of seconds.<br>
 * Timings are approximate due to the way Flash timers work, and irrespective of SWF frame rate. Allow for a variance of +- 50ms.<br>
 * The source object doesn't stop moving automatically should it ever reach the destination coordinates.<br>
 *
 * @param	source		The FlxSprite to move
 * @param	speed		The speed it will move, in pixels per second (default is 60 pixels/sec)
 * @param	maxTime		Time given in milliseconds (1000 = 1 sec). If set the speed is adjusted so the source will arrive at destination in the given number of ms
 */
void FlxVelocity_moveTowardsMouse(FlxSprite *source, int32_t speed, int32_t maxTime)
{
	Number a = NAN;
	int32_t d = 0;
	FlxPoint *_t1;
	FlxPoint *_t2;
	a = FlxVelocity_angleBetweenMouse(source, false);
	if (maxTime > 0) {
		d = FlxVelocity_distanceToMouse(source);
		/* We know how many pixels we need to move, but how fast? */
		speed = AS3_INT(((Number)d / (((Number)maxTime / 1000))));
	}
	_t1 = AS3_NN(FlxSprite *, source)->velocity, AS3_NN(FlxPoint *, _t1)->x = (cos(a) * speed);
	_t2 = AS3_NN(FlxSprite *, source)->velocity, AS3_NN(FlxPoint *, _t2)->y = (sin(a) * speed);
}

/**
 * Sets the x/y acceleration on the source FlxSprite so it will move towards the mouse coordinates at the speed given (in pixels per second)<br>
 * You must give a maximum speed value, beyond which the FlxSprite won't go any faster.<br>
 * If you don't need acceleration look at moveTowardsMouse() instead.
 *
 * @param	source			The FlxSprite on which the acceleration will be set
 * @param	speed			The speed it will accelerate in pixels per second
 * @param	xSpeedMax		The maximum speed in pixels per second in which the sprite can move horizontally
 * @param	ySpeedMax		The maximum speed in pixels per second in which the sprite can move vertically
 */
void FlxVelocity_accelerateTowardsMouse(FlxSprite *source, int32_t speed, uint32_t xSpeedMax, uint32_t ySpeedMax)
{
	Number a = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	a = FlxVelocity_angleBetweenMouse(source, false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->velocity)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->velocity)->y = 0;
	_t1 = AS3_NN(FlxSprite *, source)->acceleration, AS3_NN(FlxPoint *, _t1)->x = AS3_INT((cos(a) * speed));
	_t2 = AS3_NN(FlxSprite *, source)->acceleration, AS3_NN(FlxPoint *, _t2)->y = AS3_INT((sin(a) * speed));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->maxVelocity)->x = (Number)(xSpeedMax);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->maxVelocity)->y = (Number)(ySpeedMax);
}

/**
 * Sets the x/y velocity on the source FlxSprite so it will move towards the target coordinates at the speed given (in pixels per second)<br>
 * If you specify a maxTime then it will adjust the speed (over-writing what you set) so it arrives at the destination in that number of seconds.<br>
 * Timings are approximate due to the way Flash timers work, and irrespective of SWF frame rate. Allow for a variance of +- 50ms.<br>
 * The source object doesn't stop moving automatically should it ever reach the destination coordinates.<br>
 *
 * @param	source		The FlxSprite to move
 * @param	target		The FlxPoint coordinates to move the source FlxSprite towards
 * @param	speed		The speed it will move, in pixels per second (default is 60 pixels/sec)
 * @param	maxTime		Time given in milliseconds (1000 = 1 sec). If set the speed is adjusted so the source will arrive at destination in the given number of ms
 */
void FlxVelocity_moveTowardsPoint(FlxSprite *source, FlxPoint *target, int32_t speed, int32_t maxTime)
{
	Number a = NAN;
	int32_t d = 0;
	FlxPoint *_t1;
	FlxPoint *_t2;
	a = FlxVelocity_angleBetweenPoint(source, target, false);
	if (maxTime > 0) {
		d = FlxVelocity_distanceToPoint(source, target);
		/* We know how many pixels we need to move, but how fast? */
		speed = AS3_INT(((Number)d / (((Number)maxTime / 1000))));
	}
	_t1 = AS3_NN(FlxSprite *, source)->velocity, AS3_NN(FlxPoint *, _t1)->x = (cos(a) * speed);
	_t2 = AS3_NN(FlxSprite *, source)->velocity, AS3_NN(FlxPoint *, _t2)->y = (sin(a) * speed);
}

/**
 * Sets the x/y acceleration on the source FlxSprite so it will move towards the target coordinates at the speed given (in pixels per second)<br>
 * You must give a maximum speed value, beyond which the FlxSprite won't go any faster.<br>
 * If you don't need acceleration look at moveTowardsPoint() instead.
 *
 * @param	source			The FlxSprite on which the acceleration will be set
 * @param	target			The FlxPoint coordinates to move the source FlxSprite towards
 * @param	speed			The speed it will accelerate in pixels per second
 * @param	xSpeedMax		The maximum speed in pixels per second in which the sprite can move horizontally
 * @param	ySpeedMax		The maximum speed in pixels per second in which the sprite can move vertically
 */
void FlxVelocity_accelerateTowardsPoint(FlxSprite *source, FlxPoint *target, int32_t speed, uint32_t xSpeedMax, uint32_t ySpeedMax)
{
	Number a = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	a = FlxVelocity_angleBetweenPoint(source, target, false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->velocity)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->velocity)->y = 0;
	_t1 = AS3_NN(FlxSprite *, source)->acceleration, AS3_NN(FlxPoint *, _t1)->x = AS3_INT((cos(a) * speed));
	_t2 = AS3_NN(FlxSprite *, source)->acceleration, AS3_NN(FlxPoint *, _t2)->y = AS3_INT((sin(a) * speed));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->maxVelocity)->x = (Number)(xSpeedMax);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, source)->maxVelocity)->y = (Number)(ySpeedMax);
}

/**
 * Find the distance (in pixels, rounded) between two FlxSprites, taking their origin into account
 *
 * @param	a	The first FlxSprite
 * @param	b	The second FlxSprite
 * @return	int	Distance (in pixels)
 */
int32_t FlxVelocity_distanceBetween(FlxSprite *a, FlxSprite *b)
{
	Number dx = NAN;
	Number dy = NAN;
	dx = (((AS3_NN(FlxSprite *, a)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->x)) - ((AS3_NN(FlxSprite *, b)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->origin)->x)));
	dy = (((AS3_NN(FlxSprite *, a)->y + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->y)) - ((AS3_NN(FlxSprite *, b)->y + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->origin)->y)));
	return AS3_INT(((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_vectorLength(dx, dy)));
	return 0;
}

/**
 * Find the distance (in pixels, rounded) from an FlxSprite to the given FlxPoint, taking the source origin into account
 *
 * @param	a		The first FlxSprite
 * @param	target	The FlxPoint
 * @return	int		Distance (in pixels)
 */
int32_t FlxVelocity_distanceToPoint(FlxSprite *a, FlxPoint *target)
{
	Number dx = NAN;
	Number dy = NAN;
	dx = (((AS3_NN(FlxSprite *, a)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->x)) - (AS3_NN(FlxPoint *, target)->x));
	dy = (((AS3_NN(FlxSprite *, a)->y + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->y)) - (AS3_NN(FlxPoint *, target)->y));
	return AS3_INT(((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_vectorLength(dx, dy)));
	return 0;
}

/**
 * Find the distance (in pixels, rounded) from the object x/y and the mouse x/y
 *
 * @param	a	The FlxSprite to test against
 * @return	int	The distance between the given sprite and the mouse coordinates
 */
int32_t FlxVelocity_distanceToMouse(FlxSprite *a)
{
	Number dx = NAN;
	Number dy = NAN;
	dx = (((AS3_NN(FlxSprite *, a)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->x)) - AS3_NN(Mouse *, FlxG_mouse)->screenX);
	dy = (((AS3_NN(FlxSprite *, a)->y + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->y)) - AS3_NN(Mouse *, FlxG_mouse)->screenY);
	return AS3_INT(((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_vectorLength(dx, dy)));
	return 0;
}

/**
 * Find the angle (in radians) between an FlxSprite and an FlxPoint. The source sprite takes its x/y and origin into account.
 * The angle is calculated in clockwise positive direction (down = 90 degrees positive, right = 0 degrees positive, up = 90 degrees negative)
 *
 * @param	a			The FlxSprite to test from
 * @param	target		The FlxPoint to angle the FlxSprite towards
 * @param	asDegrees	If you need the value in degrees instead of radians, set to true
 *
 * @return	Number The angle (in radians unless asDegrees is true)
 */
Number FlxVelocity_angleBetweenPoint(FlxSprite *a, FlxPoint *target, bool asDegrees)
{
	Number dx = NAN;
	Number dy = NAN;
	dx = ((AS3_NN(FlxPoint *, target)->x) - ((AS3_NN(FlxSprite *, a)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->x)));
	dy = ((AS3_NN(FlxPoint *, target)->y) - ((AS3_NN(FlxSprite *, a)->y + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->y)));
	if (asDegrees) {
		return ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asDegrees(Math_atan2(dy, dx)));
	} else {
		return Math_atan2(dy, dx);
	}
	return NAN;
}

/**
 * Find the angle (in radians) between the two FlxSprite, taking their x/y and origin into account.
 * The angle is calculated in clockwise positive direction (down = 90 degrees positive, right = 0 degrees positive, up = 90 degrees negative)
 *
 * @param	a			The FlxSprite to test from
 * @param	b			The FlxSprite to test to
 * @param	asDegrees	If you need the value in degrees instead of radians, set to true
 *
 * @return	Number The angle (in radians unless asDegrees is true)
 */
Number FlxVelocity_angleBetween(FlxSprite *a, FlxSprite *b, bool asDegrees)
{
	Number dx = NAN;
	Number dy = NAN;
	dx = (((AS3_NN(FlxSprite *, b)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->origin)->x)) - ((AS3_NN(FlxSprite *, a)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->x)));
	dy = (((AS3_NN(FlxSprite *, b)->y + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->origin)->y)) - ((AS3_NN(FlxSprite *, a)->y + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, a)->origin)->y)));
	if (asDegrees) {
		return ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asDegrees(Math_atan2(dy, dx)));
	} else {
		return Math_atan2(dy, dx);
	}
	return NAN;
}

/**
 * Given the angle and speed calculate the velocity and return it as an FlxPoint
 *
 * @param	angle	The angle (in degrees) calculated in clockwise positive direction (down = 90 degrees positive, right = 0 degrees positive, up = 90 degrees negative)
 * @param	speed	The speed it will move, in pixels per second sq
 *
 * @return	An FlxPoint where FlxPoint.x contains the velocity x value and FlxPoint.y contains the velocity y value
 */
FlxPoint *FlxVelocity_velocityFromAngle(int32_t angle, int32_t speed)
{
	Number a = NAN;
	FlxPoint *result = NULL;
	FlxPoint *_t1;
	FlxPoint *_t2;
	a = ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asRadians(angle));
	result = FlxPoint_new(0, 0);
	_t1 = result, AS3_NN(FlxPoint *, _t1)->x = AS3_INT((cos(a) * speed));
	_t2 = result, AS3_NN(FlxPoint *, _t2)->y = AS3_INT((sin(a) * speed));
	return result;
	return NULL;
}

/**
 * Given the FlxSprite and speed calculate the velocity and return it as an FlxPoint based on the direction the sprite is facing
 *
 * @param	parent	The FlxSprite to get the facing value from
 * @param	speed	The speed it will move, in pixels per second sq
 *
 * @return	An FlxPoint where FlxPoint.x contains the velocity x value and FlxPoint.y contains the velocity y value
 */
FlxPoint *FlxVelocity_velocityFromFacing(FlxSprite *parent, int32_t speed)
{
	Number a = NAN;
	FlxPoint *result = NULL;
	FlxPoint *_t1;
	FlxPoint *_t2;
	if (FlxSprite_get_facing(parent) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
		a = ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asRadians(180));
	} else if (FlxSprite_get_facing(parent) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
		a = ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asRadians(0));
	} else if (FlxSprite_get_facing(parent) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
		a = ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asRadians((-90)));
	} else if (FlxSprite_get_facing(parent) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
		a = ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asRadians(90));
	}
	result = FlxPoint_new(0, 0);
	_t1 = result, AS3_NN(FlxPoint *, _t1)->x = AS3_INT((cos(a) * speed));
	_t2 = result, AS3_NN(FlxPoint *, _t2)->y = AS3_INT((sin(a) * speed));
	return result;
	return NULL;
}

/**
 * Find the angle (in radians) between an FlxSprite and the mouse, taking their x/y and origin into account.
 * The angle is calculated in clockwise positive direction (down = 90 degrees positive, right = 0 degrees positive, up = 90 degrees negative)
 *
 * @param	a			The FlxObject to test from
 * @param	asDegrees	If you need the value in degrees instead of radians, set to true
 *
 * @return	Number The angle (in radians unless asDegrees is true)
 */
Number FlxVelocity_angleBetweenMouse(FlxSprite *a, bool asDegrees)
{
	FlxPoint *p = NULL;
	Number dx = NAN;
	Number dy = NAN;
	/* In order to get the angle between the object and mouse, we need the objects screen coordinates (rather than world coordinates) */
	p = FlxObject_getScreenXY((FlxObject *)a, NULL, NULL);
	dx = (AS3_NN(Mouse *, FlxG_mouse)->screenX - AS3_NN(FlxPoint *, p)->x);
	dy = (AS3_NN(Mouse *, FlxG_mouse)->screenY - AS3_NN(FlxPoint *, p)->y);
	if (asDegrees) {
		return ((FlxMath_inited ? (void)0 : FlxMath_static_init()), FlxMath_asDegrees(Math_atan2(dy, dx)));
	} else {
		return Math_atan2(dy, dx);
	}
	return NAN;
}

void FlxVelocity_static_init(void)
{
}
