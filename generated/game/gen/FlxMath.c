/* org/flixel/plugin/photonstorm/FlxMath.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t FlxMath_getrandmax;
uint32_t FlxMath_mr = 0;
As3List *FlxMath_cosTable;
As3List *FlxMath_sinTable;
Number FlxMath_coefficient1 = NAN;
Number FlxMath_RADTODEG = NAN;
Number FlxMath_DEGTORAD = NAN;

const As3Class FlxMath_class = {
	"FlxMath", NULL, (void *(*)(void))FlxMath_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "org.flixel.plugin.photonstorm::FlxMath",
};

FlxMath *FlxMath_new(void)
{
	if (!FlxMath_inited)
		FlxMath_static_init();
	FlxMath *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxMath_class;
	FlxMath_ctor(self);
	return self;
}

void FlxMath_ctor(FlxMath *self)
{
}

/**
 * Returns true if the given x/y coordinate is within the given rectangular block
 *
 * @param	pointX		The X value to test
 * @param	pointY		The Y value to test
 * @param	rectX		The X value of the region to test within
 * @param	rectY		The Y value of the region to test within
 * @param	rectWidth	The width of the region to test within
 * @param	rectHeight	The height of the region to test within
 *
 * @return	true if pointX/pointY is within the region, otherwise false
 */
bool FlxMath_pointInCoordinates(int32_t pointX, int32_t pointY, int32_t rectX, int32_t rectY, int32_t rectWidth, int32_t rectHeight)
{
	if ((pointX >= rectX) && (pointX <= (((int64_t)rectX + rectWidth)))) {
		if ((pointY >= rectY) && (pointY <= (((int64_t)rectY + rectHeight)))) {
			return true;
		}
	}
	return false;
	return false;
}

/**
 * Returns true if the given x/y coordinate is within the given rectangular block
 *
 * @param	pointX		The X value to test
 * @param	pointY		The Y value to test
 * @param	rect		The FlxRect to test within
 * @return	true if pointX/pointY is within the FlxRect, otherwise false
 */
bool FlxMath_pointInFlxRect(int32_t pointX, int32_t pointY, FlxRect *rect)
{
	if ((((pointX >= AS3_NN(FlxRect *, rect)->x) && (pointX <= FlxRect_get_right(rect))) && (pointY >= AS3_NN(FlxRect *, rect)->y)) && (pointY <= FlxRect_get_bottom(rect))) {
		return true;
	}
	return false;
	return false;
}

/**
 * Returns true if the mouse world x/y coordinate are within the given rectangular block
 *
 * @param	useWorldCoords	If true the world x/y coordinates of the mouse will be used, otherwise screen x/y
 * @param	rect			The FlxRect to test within. If this is null for any reason this function always returns true.
 *
 * @return	true if mouse is within the FlxRect, otherwise false
 */
bool FlxMath_mouseInFlxRect(bool useWorldCoords, FlxRect *rect)
{
	if (rect == NULL) {
		return true;
	}
	if (useWorldCoords) {
		return FlxMath_pointInFlxRect(AS3_INT(AS3_NN(Mouse *, FlxG_mouse)->x), AS3_INT(AS3_NN(Mouse *, FlxG_mouse)->y), rect);
	} else {
		return FlxMath_pointInFlxRect(AS3_NN(Mouse *, FlxG_mouse)->screenX, AS3_NN(Mouse *, FlxG_mouse)->screenY, rect);
	}
	return false;
}

/**
 * Returns true if the given x/y coordinate is within the Rectangle
 *
 * @param	pointX		The X value to test
 * @param	pointY		The Y value to test
 * @param	rect		The Rectangle to test within
 * @return	true if pointX/pointY is within the Rectangle, otherwise false
 */
bool FlxMath_pointInRectangle(int32_t pointX, int32_t pointY, Rectangle *rect)
{
	if ((((pointX >= rect->x) && (pointX <= Rectangle_get_right(rect))) && (pointY >= rect->y)) && (pointY <= Rectangle_get_bottom(rect))) {
		return true;
	}
	return false;
	return false;
}

/**
 * A faster (but much less accurate) version of Math.atan2(). For close range / loose comparisons this works very well,
 * but avoid for long-distance or high accuracy simulations.
 * Based on: http://blog.gamingyourway.com/PermaLink,guid,78341247-3344-4a7a-acb2-c742742edbb1.aspx
 * <p>
 * Computes and returns the angle of the point y/x in radians, when measured counterclockwise from a circle's x axis
 * (where 0,0 represents the center of the circle). The return value is between positive pi and negative pi.
 * Note that the first parameter to atan2 is always the y coordinate.
 * </p>
 * @param y The y coordinate of the point
 * @param x The x coordinate of the point
 * @return The angle of the point x/y in radians
 */
Number FlxMath_atan2(Number y, Number x)
{
	Number absY = NAN;
	Number coefficient2 = NAN;
	Number r = NAN;
	Number angle = NAN;
	absY = y;
	coefficient2 = (3 * FlxMath_coefficient1);
	if (absY < 0) {
		absY = (-absY);
	}
	if (x >= 0) {
		r = ((Number)((x - absY)) / ((x + absY)));
		angle = (FlxMath_coefficient1 - (FlxMath_coefficient1 * r));
	} else {
		r = ((Number)((x + absY)) / ((absY - x)));
		angle = (coefficient2 - (FlxMath_coefficient1 * r));
	}
	return ((y < 0) ? (-angle) : angle);
	return NAN;
}

/**
 * Generate a sine and cosine table simultaneously and extremely quickly. Based on research by Franky of scene.at
 * <p>
 * The parameters allow you to specify the length, amplitude and frequency of the wave. Once you have called this function
 * you should get the results via getSinTable() and getCosTable(). This generator is fast enough to be used in real-time.
 * </p>
 * @param length 		The length of the wave
 * @param sinAmplitude 	The amplitude to apply to the sine table (default 1.0) if you need values between say -+ 125 then give 125 as the value
 * @param cosAmplitude 	The amplitude to apply to the cosine table (default 1.0) if you need values between say -+ 125 then give 125 as the value
 * @param frequency 	The frequency of the sine and cosine table data
 * @return	Returns the sine table
 * @see getSinTable
 * @see getCosTable
 */
As3List *FlxMath_sinCosGenerator(uint32_t length, Number sinAmplitude, Number cosAmplitude, Number frequency)
{
	Number sin_ = NAN;
	Number cos_ = NAN;
	Number frq = NAN;
	uint32_t c = 0;
	sin_ = sinAmplitude;
	cos_ = cosAmplitude;
	frq = ((Number)(frequency * Math_PI) / length);
	FlxMath_cosTable = List_new();
	FlxMath_sinTable = List_new();
	for (c = 0; c < length; c++) {
		cos_ -= (sin_ * frq);
		sin_ += (cos_ * frq);
		List_setU(FlxMath_cosTable, c, any_num(cos_));
		List_setU(FlxMath_sinTable, c, any_num(sin_));
	}
	return FlxMath_sinTable;
	return NULL;
}

/**
 * Returns the sine table generated by sinCosGenerator(), or an empty array object if not yet populated
 * @return Array of sine wave data
 * @see sinCosGenerator
 */
As3List *FlxMath_getSinTable(void)
{
	return FlxMath_sinTable;
	return NULL;
}

/**
 * Returns the cosine table generated by sinCosGenerator(), or an empty array object if not yet populated
 * @return Array of cosine wave data
 * @see sinCosGenerator
 */
As3List *FlxMath_getCosTable(void)
{
	return FlxMath_cosTable;
	return NULL;
}

/**
 * A faster version of Math.sqrt
 * <p>
 * Computes and returns the square root of the specified number.
 * </p>
 * @link http://osflash.org/as3_speed_optimizations#as3_speed_tests
 * @param val A number greater than or equal to 0
 * @return If the parameter val is greater than or equal to zero, a number; otherwise NaN (not a number).
 */
Number FlxMath_sqrt(Number val)
{
	Number thresh = NAN;
	Number b = NAN;
	Number a = NAN;
	Number c = NAN;
	if (isnan((Number)val)) {
		return NAN;
	}
	thresh = 0.002;
	b = (val * 0.25);
	if (val == 0) {
		return 0;
	}
	do {
		c = ((Number)val / b);
		b = (((b + c)) * 0.5);
		a = (b - c);
		if (a < 0) {
			a = (-a);
		}
	} while (a > thresh);
	return b;
	return NAN;
}

/**
 * Generates a small random number between 0 and 65535 very quickly
 * <p>
 * Generates a small random number between 0 and 65535 using an extremely fast cyclical generator,
 * with an even spread of numbers. After the 65536th call to this function the value resets.
 * </p>
 * @return A pseudo random value between 0 and 65536 inclusive.
 */
int32_t FlxMath_miniRand(void)
{
	uint32_t result = 0;
	result = FlxMath_mr;
	result++;
	result = AS3_UINT(((Number)result * 75));
	result = AS3_UINT(as3_mod(result, 65537));
	result--;
	FlxMath_mr++;
	if ((int64_t)FlxMath_mr == (int64_t)65536) {
		FlxMath_mr = 0;
	}
	return (int32_t)(result);
	return 0;
}

/**
 * Generate a random integer
 * <p>
 * If called without the optional min, max arguments rand() returns a peudo-random integer between 0 and getrandmax().
 * If you want a random number between 5 and 15, for example, (inclusive) use rand(5, 15)
 * Parameter order is insignificant, the return will always be between the lowest and highest value.
 * </p>
 * @param min The lowest value to return (default: 0)
 * @param max The highest value to return (default: getrandmax)
 * @param excludes An Array of integers that will NOT be returned (default: null)
 * @return A pseudo-random value between min (or 0) and max (or getrandmax, inclusive)
 */
int32_t FlxMath_rand(Number min, Number max, As3List *excludes)
{
	int32_t result = 0;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	if (isnan((Number)min)) {
		min = 0;
	}
	if (isnan((Number)max)) {
		max = FlxMath_getrandmax;
	}
	if (min == max) {
		return AS3_INT(min);
	}
	if (excludes != NULL) {
		/* Sort the exclusion array */
		List_sort(AS3_NN(As3List *, excludes), 1, any_num(Array_NUMERIC));
		do {
			if (min < max) {
				result = AS3_INT((_t1 = min, (_t1 + ((Math_random() * ((max - min)))))));
			} else {
				result = AS3_INT((_t2 = max, (_t2 + ((Math_random() * ((min - max)))))));
			}
		} while (List_indexOf(AS3_NN(As3List *, excludes), any_num(result)) >= 0);
		return result;
	} else {
		/* Reverse check */
		if (min < max) {
			return AS3_INT((_t3 = min, (_t3 + ((Math_random() * ((max - min)))))));
		} else {
			return AS3_INT((_t4 = max, (_t4 + ((Math_random() * ((min - max)))))));
		}
	}
	return 0;
}

/**
 * Generate a random float (number)
 * <p>
 * If called without the optional min, max arguments rand() returns a peudo-random float between 0 and getrandmax().
 * If you want a random number between 5 and 15, for example, (inclusive) use rand(5, 15)
 * Parameter order is insignificant, the return will always be between the lowest and highest value.
 * </p>
 * @param min The lowest value to return (default: 0)
 * @param max The highest value to return (default: getrandmax)
 * @return A pseudo random value between min (or 0) and max (or getrandmax, inclusive)
 */
Number FlxMath_randFloat(Number min, Number max)
{
	Number _t1;
	Number _t2;
	if (isnan((Number)min)) {
		min = 0;
	}
	if (isnan((Number)max)) {
		max = FlxMath_getrandmax;
	}
	if (min == max) {
		return min;
	} else if (min < max) {
		return (_t1 = min, (_t1 + ((Math_random() * (((max - min) + 1))))));
	} else {
		return (_t2 = max, (_t2 + ((Math_random() * (((min - max) + 1))))));
	}
	return NAN;
}

/**
 * Generate a random boolean result based on the chance value
 * <p>
 * Returns true or false based on the chance value (default 50%). For example if you wanted a player to have a 30% chance
 * of getting a bonus, call chanceRoll(30) - true means the chance passed, false means it failed.
 * </p>
 * @param chance The chance of receiving the value. Should be given as a uint between 0 and 100 (effectively 0% to 100%)
 * @return true if the roll passed, or false
 */
bool FlxMath_chanceRoll(uint32_t chance)
{
	if ((int64_t)chance <= (int64_t)0) {
		return false;
	} else if ((int64_t)chance >= (int64_t)100) {
		return true;
	} else {
		if ((Math_random() * 100) >= chance) {
			return false;
		} else {
			return true;
		}
	}
	return false;
}

/**
 * Adds the given amount to the value, but never lets the value go over the specified maximum
 *
 * @param value The value to add the amount to
 * @param amount The amount to add to the value
 * @param max The maximum the value is allowed to be
 * @return The new value
 */
int32_t FlxMath_maxAdd(int32_t value, int32_t amount, int32_t max)
{
	value += amount;
	if (value > max) {
		value = max;
	}
	return value;
	return 0;
}

/**
 * Adds value to amount and ensures that the result always stays between 0 and max, by wrapping the value around.
 * <p>Values must be positive integers, and are passed through Math.abs</p>
 *
 * @param value The value to add the amount to
 * @param amount The amount to add to the value
 * @param max The maximum the value is allowed to be
 * @return The wrapped value
 */
int32_t FlxMath_wrapValue(int32_t value, int32_t amount, int32_t max)
{
	int32_t diff = 0;
	value = AS3_INT(Math_abs(value));
	amount = AS3_INT(Math_abs(amount));
	max = AS3_INT(Math_abs(max));
	diff = AS3_INT(as3_mod((((int64_t)value + amount)), max));
	return diff;
	return 0;
}

/**
 * Finds the length of the given vector
 *
 * @param	dx
 * @param	dy
 *
 * @return
 */
Number FlxMath_vectorLength(Number dx, Number dy)
{
	return Math_sqrt(((dx * dx) + (dy * dy)));
	return NAN;
}

/**
 * Finds the dot product value of two vectors
 *
 * @param	ax		Vector X
 * @param	ay		Vector Y
 * @param	bx		Vector X
 * @param	by		Vector Y
 *
 * @return	Dot product
 */
Number FlxMath_dotProduct(Number ax, Number ay, Number bx, Number by)
{
	return ((ax * bx) + (ay * by));
	return NAN;
}

/**
 * Randomly returns either a 1 or -1
 *
 * @return	1 or -1
 */
Number FlxMath_randomSign(void)
{
	return (((Math_random() > 0.5)) ? 1 : (-1));
	return NAN;
}

/**
 * Returns true if the number given is odd.
 *
 * @param	n	The number to check
 *
 * @return	True if the given number is odd. False if the given number is even.
 */
bool FlxMath_isOdd(Number n)
{
	if ((AS3_INT(n) & 1) != 0) {
		return true;
	} else {
		return false;
	}
	return false;
}

/**
 * Returns true if the number given is even.
 *
 * @param	n	The number to check
 *
 * @return	True if the given number is even. False if the given number is odd.
 */
bool FlxMath_isEven(Number n)
{
	if ((AS3_INT(n) & 1) != 0) {
		return false;
	} else {
		return true;
	}
	return false;
}

/**
 * Keeps an angle value between -180 and +180<br>
 * Should be called whenever the angle is updated on the FlxSprite to stop it from going insane.
 *
 * @param	angle	The angle value to check
 *
 * @return	The new angle value, returns the same as the input angle if it was within bounds
 */
int32_t FlxMath_wrapAngle(Number angle)
{
	int32_t result = 0;
	result = AS3_INT(angle);
	if (angle > 180) {
		result = (-180);
	} else if (angle < (-180)) {
		result = 180;
	}
	return result;
	return 0;
}

/**
 * Keeps an angle value between the given min and max values
 *
 * @param	angle	The angle value to check. Must be between -180 and +180
 * @param	min		The minimum angle that is allowed (must be -180 or greater)
 * @param	max		The maximum angle that is allowed (must be 180 or less)
 *
 * @return	The new angle value, returns the same as the input angle if it was within bounds
 */
int32_t FlxMath_angleLimit(int32_t angle, int32_t min, int32_t max)
{
	int32_t result = 0;
	result = angle;
	if (angle > max) {
		result = max;
	} else if (angle < min) {
		result = min;
	}
	return result;
	return 0;
}

/**
 * Converts a Radian value into a Degree
 * <p>
 * Converts the radians value into degrees and returns
 * </p>
 * @param radians The value in radians
 * @return Number Degrees
 */
Number FlxMath_asDegrees(Number radians)
{
	return (radians * FlxMath_RADTODEG);
	return NAN;
}

/**
 * Converts a Degrees value into a Radian
 * <p>
 * Converts the degrees value into radians and returns
 * </p>
 * @param degrees The value in degrees
 * @return Number Radians
 */
Number FlxMath_asRadians(Number degrees)
{
	return (degrees * FlxMath_DEGTORAD);
	return NAN;
}

bool FlxMath_inited;
void FlxMath_static_init(void)
{
	if (FlxMath_inited)
		return;
	FlxMath_inited = true;
	FlxMath_getrandmax = 2147483647;
	FlxMath_cosTable = List_new();
	FlxMath_sinTable = List_new();
	FlxMath_coefficient1 = ((Number)Math_PI / 4);
	FlxMath_RADTODEG = ((Number)180 / Math_PI);
	FlxMath_DEGTORAD = ((Number)Math_PI / 180);
}
