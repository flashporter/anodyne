/* org/flixel/plugin/photonstorm/FlxWeapon.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

int32_t FlxWeapon_BULLET_UP = (-90);
int32_t FlxWeapon_BULLET_DOWN = 90;
int32_t FlxWeapon_BULLET_LEFT = 180;
int32_t FlxWeapon_BULLET_RIGHT = 0;
int32_t FlxWeapon_BULLET_NORTH_EAST = (-45);
int32_t FlxWeapon_BULLET_NORTH_WEST = (-135);
int32_t FlxWeapon_BULLET_SOUTH_EAST = 45;
int32_t FlxWeapon_BULLET_SOUTH_WEST = 135;
uint32_t FlxWeapon_FIRE = 0;
uint32_t FlxWeapon_FIRE_AT_MOUSE = 1;
uint32_t FlxWeapon_FIRE_AT_POSITION = 2;
uint32_t FlxWeapon_FIRE_AT_TARGET = 3;
uint32_t FlxWeapon_FIRE_FROM_ANGLE = 4;
uint32_t FlxWeapon_FIRE_FROM_PARENT_ANGLE = 5;

static const As3GcRef FlxWeapon_gcRefs[] = {
	{(uint16_t)offsetof(FlxWeapon, name), 0},
	{(uint16_t)offsetof(FlxWeapon, group), 0},
	{(uint16_t)offsetof(FlxWeapon, bounds), 0},
	{(uint16_t)offsetof(FlxWeapon, parent), 1},
	{(uint16_t)offsetof(FlxWeapon, parentXVariable), 0},
	{(uint16_t)offsetof(FlxWeapon, parentYVariable), 0},
	{(uint16_t)offsetof(FlxWeapon, positionOffset), 0},
	{(uint16_t)offsetof(FlxWeapon, velocity), 0},
	{(uint16_t)offsetof(FlxWeapon, rndFactorPosition), 0},
	{(uint16_t)offsetof(FlxWeapon, currentBullet), 0},
	{(uint16_t)offsetof(FlxWeapon, onPreFireCallback), 1},
	{(uint16_t)offsetof(FlxWeapon, onFireCallback), 1},
	{(uint16_t)offsetof(FlxWeapon, onPostFireCallback), 1},
	{(uint16_t)offsetof(FlxWeapon, onPreFireSound), 0},
	{(uint16_t)offsetof(FlxWeapon, onFireSound), 0},
	{(uint16_t)offsetof(FlxWeapon, onPostFireSound), 0},
	{(uint16_t)offsetof(FlxWeapon, magazineSwapCallback), 1},
	{(uint16_t)offsetof(FlxWeapon, magazineSwapSound), 0},
};
const As3Class FlxWeapon_class = {
	"FlxWeapon", NULL, NULL,
	.gcRefs = FlxWeapon_gcRefs,
	.gcRefCount = 18,
	.qualified = "org.flixel.plugin.photonstorm::FlxWeapon",
};

FlxWeapon *FlxWeapon_new(const char *name, Any parentRef, const char *xVariable, const char *yVariable)
{
	FlxWeapon *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxWeapon_class;
	self->lastFired = 0;
	self->nextFire = 0;
	self->fireRate = 0;
	self->multiShot = 0;
	self->bulletLifeSpan = 0;
	self->bulletElasticity = 0;
	self->rndFactorAngle = 0;
	self->rndFactorLifeSpan = 0;
	self->rndFactorSpeed = 0;
	AS3_STORE_WB_ANY(self->onPreFireCallback, ANY_NULL);
	AS3_STORE_WB_ANY(self->onFireCallback, ANY_NULL);
	AS3_STORE_WB_ANY(self->onPostFireCallback, ANY_NULL);
	self->bulletsFired = 0;
	AS3_STORE_WB_ANY(self->magazineSwapCallback, ANY_NULL);
	FlxWeapon_ctor(self, name, parentRef, xVariable, yVariable);
	return self;
}

/**
 * Creates the FlxWeapon class which will fire your bullets.<br>
 * You should call one of the makeBullet functions to visually create the bullets.<br>
 * Then either use setDirection with fire() or one of the fireAt functions to launch them.
 *
 * @param	name		The name of your weapon (i.e. "lazer" or "shotgun"). For your internal reference really, but could be displayed in-game.
 * @param	parentRef	If this weapon belongs to a parent sprite, specify it here (bullets will fire from the sprites x/y vars as defined below).
 * @param	xVariable	The x axis variable of the parent to use when firing. Typically "x", but could be "screenX" or any public getter that exposes the x coordinate.
 * @param	yVariable	The y axis variable of the parent to use when firing. Typically "y", but could be "screenY" or any public getter that exposes the y coordinate.
 */
void FlxWeapon_ctor(FlxWeapon *self, const char *name, Any parentRef, const char *xVariable, const char *yVariable)
{
	AS3_STORE_FIELD(FlxPoint *, self, self->rndFactorPosition, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(const char *, self, self->name, name);
	AS3_STORE_FIELD(FlxRect *, self, self->bounds, FlxRect_new(0, 0, (Number)(FlxG_width), (Number)(FlxG_height)));
	AS3_STORE_FIELD(FlxPoint *, self, self->positionOffset, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(FlxPoint *, self, self->velocity, FlxPoint_new(0, 0));
	if (any_to_bool(parentRef)) {
		FlxWeapon_setParent((FlxWeapon *)self, parentRef, xVariable, yVariable, 0, 0, false);
	}
}

/**
 * Makes a pixel bullet sprite (rather than an image). You can set the width/height and color of the bullet.
 *
 * @param	quantity	How many bullets do you need to make? This value should be high enough to cover all bullets you need on-screen *at once* plus probably a few extra spare!
 * @param	width		The width (in pixels) of the bullets
 * @param	height		The height (in pixels) of the bullets
 * @param	color		The color of the bullets. Must be given in 0xAARRGGBB format
 * @param	offsetX		When the bullet is fired if you need to offset it on the x axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 * @param	offsetY		When the bullet is fired if you need to offset it on the y axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 */
void FlxWeapon_makePixelBullet(FlxWeapon *self, uint32_t quantity, int32_t width, int32_t height, uint32_t color, int32_t offsetX, int32_t offsetY)
{
	uint32_t b = 0;
	Bullet *tempBullet = NULL;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxGroup *, self, self->group, FlxGroup_new(quantity));
	for (b = 0; b < quantity; b++) {
		tempBullet = Bullet_new(self, b);
		FlxSprite_makeGraphic((FlxSprite *)tempBullet, AS3_UINT(width), AS3_UINT(height), color, false, NULL);
		V_FlxGroup_add(self->group, (FlxBasic *)tempBullet);
	}
	AS3_NN(FlxPoint *, self->positionOffset)->x = offsetX;
	AS3_NN(FlxPoint *, self->positionOffset)->y = offsetY;
}

/**
 * Makes a bullet sprite from the given image. It will use the width/height of the image.
 *
 * @param	quantity		How many bullets do you need to make? This value should be high enough to cover all bullets you need on-screen *at once* plus probably a few extra spare!
 * @param	image			The image used to create the bullet from
 * @param	offsetX			When the bullet is fired if you need to offset it on the x axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 * @param	offsetY			When the bullet is fired if you need to offset it on the y axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 * @param	autoRotate		When true the bullet sprite will rotate to match the angle of the parent sprite. Call fireFromParentAngle or fromFromAngle to fire it using an angle as the velocity.
 * @param	frame			If the image has a single row of square animation frames on it, you can specify which of the frames you want to use here. Default is -1, or "use whole graphic"
 * @param	rotations		The number of rotation frames the final sprite should have.  For small sprites this can be quite a large number (360 even) without any problems.
 * @param	antiAliasing	Whether to use high quality rotations when creating the graphic. Default is false.
 * @param	autoBuffer		Whether to automatically increase the image size to accomodate rotated corners. Default is false. Will create frames that are 150% larger on each axis than the original frame or graphic.
 */
void FlxWeapon_makeImageBullet(FlxWeapon *self, uint32_t quantity, const void *image, int32_t offsetX, int32_t offsetY, bool autoRotate, uint32_t rotations, int32_t frame, bool antiAliasing, bool autoBuffer)
{
	uint32_t b = 0;
	Bullet *tempBullet = NULL;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxGroup *, self, self->group, FlxGroup_new(quantity));
	self->rotateToAngle = autoRotate;
	for (b = 0; b < quantity; b++) {
		tempBullet = Bullet_new(self, b);
		if (autoRotate) {
			FlxSprite_loadRotatedGraphic((FlxSprite *)tempBullet, image, rotations, frame, antiAliasing, autoBuffer);
		} else {
			FlxSprite_loadGraphic((FlxSprite *)tempBullet, image, false, false, 0, 0, false);
		}
		V_FlxGroup_add(self->group, (FlxBasic *)tempBullet);
	}
	AS3_NN(FlxPoint *, self->positionOffset)->x = offsetX;
	AS3_NN(FlxPoint *, self->positionOffset)->y = offsetY;
}

/**
 * Makes an animated bullet from the image and frame data given.
 *
 * @param	quantity		How many bullets do you need to make? This value should be high enough to cover all bullets you need on-screen *at once* plus probably a few extra spare!
 * @param	imageSequence	The image used to created the animated bullet from
 * @param	frameWidth		The width of each frame in the animation
 * @param	frameHeight		The height of each frame in the animation
 * @param	frames			An array of numbers indicating what frames to play in what order (e.g. 1, 2, 3)
 * @param	frameRate		The speed in frames per second that the animation should play at (e.g. 40 fps)
 * @param	looped			Whether or not the animation is looped or just plays once
 * @param	offsetX			When the bullet is fired if you need to offset it on the x axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 * @param	offsetY			When the bullet is fired if you need to offset it on the y axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 */
void FlxWeapon_makeAnimatedBullet(FlxWeapon *self, uint32_t quantity, const void *imageSequence, uint32_t frameWidth, uint32_t frameHeight, As3List *frames, uint32_t frameRate, bool looped, int32_t offsetX, int32_t offsetY)
{
	uint32_t b = 0;
	Bullet *tempBullet = NULL;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxGroup *, self, self->group, FlxGroup_new(quantity));
	for (b = 0; b < quantity; b++) {
		tempBullet = Bullet_new(self, b);
		FlxSprite_loadGraphic((FlxSprite *)tempBullet, imageSequence, true, false, frameWidth, frameHeight, false);
		V_FlxSprite_addAnimation(tempBullet, "fire", frames, (Number)(frameRate), looped);
		V_FlxGroup_add(self->group, (FlxBasic *)tempBullet);
	}
	AS3_NN(FlxPoint *, self->positionOffset)->x = offsetX;
	AS3_NN(FlxPoint *, self->positionOffset)->y = offsetY;
}

/**
 * Internal function that handles the actual firing of the bullets
 *
 * @param	method
 * @param	x
 * @param	y
 * @param	target
 * @return	true if a bullet was fired or false if one wasn't available. The bullet last fired is stored in FlxWeapon.prevBullet
 */
bool FlxWeapon_runFire(FlxWeapon *self, uint32_t method, int32_t x, int32_t y, FlxSprite *target, int32_t angle)
{
	int32_t launchX = 0;
	int32_t launchY = 0;
	AS3_SELF(self);
	if (((int64_t)self->fireRate > (int64_t)0) && (((int64_t)(as3_getTimer()) < (int64_t)self->nextFire))) {
		return false;
	}
	AS3_STORE_FIELD(Bullet *, self, self->currentBullet, FlxWeapon_getFreeBullet((FlxWeapon *)self));
	if (self->currentBullet == NULL) {
		return false;
	}
	if (as3_is(any_to_inst(self->onPreFireCallback), &As3Closure_class)) {
		dyn_callv_site(&_dx1, &FlxWeapon_class, self->onPreFireCallback, "apply", 0, NULL);
	}
	if (self->onPreFireSound != NULL) {
		FlxSound_play((FlxSound *)self->onPreFireSound);
	}
	/* Clear any velocity that may have been previously set from the pool */
	AS3_NN(FlxPoint *, AS3_NN(Bullet *, self->currentBullet)->velocity)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(Bullet *, self->currentBullet)->velocity)->y = 0;
	self->lastFired = AS3_UINT(as3_getTimer());
	self->nextFire = (uint32_t)(((int64_t)(as3_getTimer()) + self->fireRate));
	launchX = AS3_INT(AS3_NN(FlxPoint *, self->positionOffset)->x);
	launchY = AS3_INT(AS3_NN(FlxPoint *, self->positionOffset)->y);
	if (self->fireFromParent) {
		launchX = AS3_INT(any_to_num(any_add(any_num(launchX), dyn_index_in(&FlxWeapon_class, self->parent, any_str(self->parentXVariable)))));
		launchY = AS3_INT(any_to_num(any_add(any_num(launchY), dyn_index_in(&FlxWeapon_class, self->parent, any_str(self->parentYVariable)))));
	} else if (self->fireFromPosition) {
		launchX += self->fireX;
		launchY += self->fireY;
	}
	if (self->directionFromParent) {
		AS3_STORE_FIELD(FlxPoint *, self, self->velocity, FlxVelocity_velocityFromFacing(AS3_ANY_TO(FlxSprite *, self->parent, &FlxSprite_class), (int32_t)(self->bulletSpeed)));
	}
	/* Faster (less CPU) to use this small if-else ladder than a switch statement */
	if (method == FlxWeapon_FIRE) {
		Bullet_fire((Bullet *)self->currentBullet, launchX, launchY, AS3_INT(AS3_NN(FlxPoint *, self->velocity)->x), AS3_INT(AS3_NN(FlxPoint *, self->velocity)->y));
	} else if (method == FlxWeapon_FIRE_AT_MOUSE) {
		Bullet_fireAtMouse((Bullet *)self->currentBullet, launchX, launchY, (int32_t)(self->bulletSpeed));
	} else if (method == FlxWeapon_FIRE_AT_POSITION) {
		Bullet_fireAtPosition((Bullet *)self->currentBullet, launchX, launchY, x, y, (int32_t)(self->bulletSpeed));
	} else if (method == FlxWeapon_FIRE_AT_TARGET) {
		Bullet_fireAtTarget((Bullet *)self->currentBullet, launchX, launchY, target, (int32_t)(self->bulletSpeed));
	} else if (method == FlxWeapon_FIRE_FROM_ANGLE) {
		Bullet_fireFromAngle((Bullet *)self->currentBullet, launchX, launchY, angle, (int32_t)(self->bulletSpeed));
	} else if (method == FlxWeapon_FIRE_FROM_PARENT_ANGLE) {
		Bullet_fireFromAngle((Bullet *)self->currentBullet, launchX, launchY, AS3_INT(any_to_num(dyn_get_site(&_dx2, &FlxWeapon_class, self->parent, "angle"))), (int32_t)(self->bulletSpeed));
	}
	if (as3_is(any_to_inst(self->onPostFireCallback), &As3Closure_class)) {
		dyn_callv_site(&_dx3, &FlxWeapon_class, self->onPostFireCallback, "apply", 0, NULL);
	}
	if (self->onPostFireSound != NULL) {
		FlxSound_play((FlxSound *)self->onPostFireSound);
	}
	self->bulletsFired++;
	return true;
	return false;
}

/**
 * Fires a bullet (if one is available). The bullet will be given the velocity defined in setBulletDirection and fired at the rate set in setFireRate.
 *
 * @return	true if a bullet was fired or false if one wasn't available. A reference to the bullet fired is stored in FlxWeapon.currentBullet.
 */
bool FlxWeapon_fire(FlxWeapon *self)
{
	AS3_SELF(self);
	return FlxWeapon_runFire((FlxWeapon *)self, FlxWeapon_FIRE, 0, 0, NULL, 0);
	return false;
}

/**
 * Fires a bullet (if one is available) at the mouse coordinates, using the speed set in setBulletSpeed and the rate set in setFireRate.
 *
 * @return	true if a bullet was fired or false if one wasn't available. A reference to the bullet fired is stored in FlxWeapon.currentBullet.
 */
bool FlxWeapon_fireAtMouse(FlxWeapon *self)
{
	AS3_SELF(self);
	return FlxWeapon_runFire((FlxWeapon *)self, FlxWeapon_FIRE_AT_MOUSE, 0, 0, NULL, 0);
	return false;
}

/**
 * Fires a bullet (if one is available) at the given x/y coordinates, using the speed set in setBulletSpeed and the rate set in setFireRate.
 *
 * @param	x	The x coordinate (in game world pixels) to fire at
 * @param	y	The y coordinate (in game world pixels) to fire at
 * @return	true if a bullet was fired or false if one wasn't available. A reference to the bullet fired is stored in FlxWeapon.currentBullet.
 */
bool FlxWeapon_fireAtPosition(FlxWeapon *self, int32_t x, int32_t y)
{
	AS3_SELF(self);
	return FlxWeapon_runFire((FlxWeapon *)self, FlxWeapon_FIRE_AT_POSITION, x, y, NULL, 0);
	return false;
}

/**
 * Fires a bullet (if one is available) at the given targets x/y coordinates, using the speed set in setBulletSpeed and the rate set in setFireRate.
 *
 * @param	target	The FlxSprite you wish to fire the bullet at
 * @return	true if a bullet was fired or false if one wasn't available. A reference to the bullet fired is stored in FlxWeapon.currentBullet.
 */
bool FlxWeapon_fireAtTarget(FlxWeapon *self, FlxSprite *target)
{
	AS3_SELF(self);
	return FlxWeapon_runFire((FlxWeapon *)self, FlxWeapon_FIRE_AT_TARGET, 0, 0, target, 0);
	return false;
}

/**
 * Fires a bullet (if one is available) based on the given angle
 *
 * @param	angle	The angle (in degrees) calculated in clockwise positive direction (down = 90 degrees positive, right = 0 degrees positive, up = 90 degrees negative)
 * @return	true if a bullet was fired or false if one wasn't available. A reference to the bullet fired is stored in FlxWeapon.currentBullet.
 */
bool FlxWeapon_fireFromAngle(FlxWeapon *self, int32_t angle)
{
	AS3_SELF(self);
	return FlxWeapon_runFire((FlxWeapon *)self, FlxWeapon_FIRE_FROM_ANGLE, 0, 0, NULL, angle);
	return false;
}

/**
 * Fires a bullet (if one is available) based on the angle of the Weapons parent
 *
 * @return	true if a bullet was fired or false if one wasn't available. A reference to the bullet fired is stored in FlxWeapon.currentBullet.
 */
bool FlxWeapon_fireFromParentAngle(FlxWeapon *self)
{
	AS3_SELF(self);
	return FlxWeapon_runFire((FlxWeapon *)self, FlxWeapon_FIRE_FROM_PARENT_ANGLE, 0, 0, NULL, 0);
	return false;
}

/**
 * Causes the Weapon to fire from the parents x/y value, as seen in Space Invaders and most shoot-em-ups.
 *
 * @param	parentRef		If this weapon belongs to a parent sprite, specify it here (bullets will fire from the sprites x/y vars as defined below).
 * @param	xVariable		The x axis variable of the parent to use when firing. Typically "x", but could be "screenX" or any public getter that exposes the x coordinate.
 * @param	yVariable		The y axis variable of the parent to use when firing. Typically "y", but could be "screenY" or any public getter that exposes the y coordinate.
 * @param	offsetX			When the bullet is fired if you need to offset it on the x axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 * @param	offsetY			When the bullet is fired if you need to offset it on the y axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 * @param	useDirection	When fired the bullet direction is based on parent sprites facing value (up/down/left/right)
 */
void FlxWeapon_setParent(FlxWeapon *self, Any parentRef, const char *xVariable, const char *yVariable, int32_t offsetX, int32_t offsetY, bool useDirection)
{
	AS3_SELF(self);
	if (any_to_bool(parentRef)) {
		self->fireFromParent = true;
		AS3_STORE_WB_ANY(self->parent, parentRef);
		AS3_STORE_FIELD(const char *, self, self->parentXVariable, xVariable);
		AS3_STORE_FIELD(const char *, self, self->parentYVariable, yVariable);
		AS3_NN(FlxPoint *, self->positionOffset)->x = offsetX;
		AS3_NN(FlxPoint *, self->positionOffset)->y = offsetY;
		self->directionFromParent = useDirection;
	}
}

/**
 * Causes the Weapon to fire from a fixed x/y position on the screen, like in the game Missile Command.<br>
 * If set this over-rides a call to setParent (which causes the Weapon to fire from the parents x/y position)
 *
 * @param	x	The x coordinate (in game world pixels) to fire from
 * @param	y	The y coordinate (in game world pixels) to fire from
 * @param	offsetX		When the bullet is fired if you need to offset it on the x axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 * @param	offsetY		When the bullet is fired if you need to offset it on the y axis, for example to line it up with the "nose" of a space ship, set the amount here (positive or negative)
 */
void FlxWeapon_setFiringPosition(FlxWeapon *self, int32_t x, int32_t y, int32_t offsetX, int32_t offsetY)
{
	AS3_SELF(self);
	self->fireFromPosition = true;
	self->fireX = x;
	self->fireY = y;
	AS3_NN(FlxPoint *, self->positionOffset)->x = offsetX;
	AS3_NN(FlxPoint *, self->positionOffset)->y = offsetY;
}

/**
 * The speed in pixels/sec (sq) that the bullet travels at when fired via fireAtMouse, fireAtPosition or fireAtTarget.
 * You can update this value in real-time, should you need to speed-up or slow-down your bullets (i.e. collecting a power-up)
 *
 * @param	speed		The speed it will move, in pixels per second (sq)
 */
void FlxWeapon_setBulletSpeed(FlxWeapon *self, uint32_t speed)
{
	AS3_SELF(self);
	self->bulletSpeed = speed;
}

/**
 * The speed in pixels/sec (sq) that the bullet travels at when fired via fireAtMouse, fireAtPosition or fireAtTarget.
 *
 * @return	The speed the bullet moves at, in pixels per second (sq)
 */
uint32_t FlxWeapon_getBulletSpeed(FlxWeapon *self)
{
	AS3_SELF(self);
	return self->bulletSpeed;
	return 0;
}

/**
 * Sets the firing rate of the Weapon. By default there is no rate, as it can be controlled by FlxControl.setFireButton.
 * However if you are firing using the mouse you may wish to set a firing rate.
 *
 * @param	rate	The delay in milliseconds (ms) between which each bullet is fired, set to zero to clear
 */
void FlxWeapon_setFireRate(FlxWeapon *self, uint32_t rate)
{
	AS3_SELF(self);
	self->fireRate = rate;
}

/**
 * When a bullet goes outside of this bounds it will be automatically killed, freeing it up for firing again.
 *  - Needs testing with a scrolling map (when not using single screen display)
 *
 * @param	bounds	An FlxRect area. Inside this area the bullet should be considered alive, once outside it will be killed.
 */
void FlxWeapon_setBulletBounds(FlxWeapon *self, FlxRect *bounds)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxRect *, self, self->bounds, bounds);
}

/**
 * Set the direction the bullet will travel when fired.
 * You can use one of the consts such as BULLET_UP, BULLET_DOWN or BULLET_NORTH_EAST to set the angle easily.
 * Speed should be given in pixels/sec (sq) and is the speed at which the bullet travels when fired.
 *
 * @param	angle		The angle of the bullet. In clockwise positive direction: Right = 0, Down = 90, Left = 180, Up = -90. You can use one of the consts such as BULLET_UP, etc
 * @param	speed		The speed it will move, in pixels per second (sq)
 */
void FlxWeapon_setBulletDirection(FlxWeapon *self, int32_t angle, uint32_t speed)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxPoint *, self, self->velocity, FlxVelocity_velocityFromAngle(angle, (int32_t)(speed)));
}

/**
 * Sets gravity on all currently created bullets<br>
 * This will update ALL bullets, even those currently "in flight", so be careful about when you call this!
 *
 * @param	xForce	A positive value applies gravity dragging the bullet to the right. A negative value drags the bullet to the left. Zero disables horizontal gravity.
 * @param	yforce	A positive value applies gravity dragging the bullet down. A negative value drags the bullet up. Zero disables vertical gravity.
 */
void FlxWeapon_setBulletGravity(FlxWeapon *self, int32_t xForce, int32_t yForce)
{
	AS3_SELF(self);
	FlxGroup_setAll((FlxGroup *)self->group, "xGravity", any_num(xForce), true);
	FlxGroup_setAll((FlxGroup *)self->group, "yGravity", any_num(yForce), true);
}

/**
 * If you'd like your bullets to accelerate to their top speed rather than be launched already at it, then set the acceleration value here.
 * If you've previously set the acceleration then setting it to zero will cancel the effect.
 * This will update ALL bullets, even those currently "in flight", so be careful about when you call this!
 *
 * @param	xAcceleration		Acceleration speed in pixels per second to apply to the sprites horizontal movement, set to zero to cancel. Negative values move left, positive move right.
 * @param	yAcceleration		Acceleration speed in pixels per second to apply to the sprites vertical movement, set to zero to cancel. Negative values move up, positive move down.
 * @param	xSpeedMax			The maximum speed in pixels per second in which the sprite can move horizontally
 * @param	ySpeedMax			The maximum speed in pixels per second in which the sprite can move vertically
 */
void FlxWeapon_setBulletAcceleration(FlxWeapon *self, int32_t xAcceleration, int32_t yAcceleration, int32_t xSpeedMax, int32_t ySpeedMax)
{
	AS3_SELF(self);
	if ((xAcceleration == 0) && (yAcceleration == 0)) {
		FlxGroup_setAll((FlxGroup *)self->group, "accelerates", any_bool(false), true);
	} else {
		FlxGroup_setAll((FlxGroup *)self->group, "accelerates", any_bool(true), true);
		FlxGroup_setAll((FlxGroup *)self->group, "xAcceleration", any_num(xAcceleration), true);
		FlxGroup_setAll((FlxGroup *)self->group, "yAcceleration", any_num(yAcceleration), true);
		FlxGroup_setAll((FlxGroup *)self->group, "maxVelocityX", any_num(xSpeedMax), true);
		FlxGroup_setAll((FlxGroup *)self->group, "maxVelocityY", any_num(ySpeedMax), true);
	}
}

/**
 * When the bullet is fired from a parent (or fixed position) it will do so from their x/y coordinate.<br>
 * Often you need to align a bullet with the sprite, i.e. to make it look like it came out of the "nose" of a space ship.<br>
 * Use this offset x/y value to achieve that effect.
 *
 * @param	offsetX		The x coordinate offset to add to the launch location (positive or negative)
 * @param	offsetY		The y coordinate offset to add to the launch location (positive or negative)
 */
void FlxWeapon_setBulletOffset(FlxWeapon *self, int32_t offsetX, int32_t offsetY)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->positionOffset)->x = offsetX;
	AS3_NN(FlxPoint *, self->positionOffset)->y = offsetY;
}

/**
 * Give the bullet a random factor to its angle, speed, position or lifespan when fired. Can create a nice "scatter gun" effect.
 *
 * @param	randomAngle		The +- value applied to the angle when fired. For example 20 means the bullet can fire up to 20 degrees under or over its angle when fired.
 * @param	randomSpeed		The +- value applied to the bullet speed when fired. For example 10 means the bullet speed varies by +- 10px/sec
 * @param	randomPosition	The +- values applied to the x/y coordinates the bullet is fired from.
 * @param	randomLifeSpan	The +- values applied to the life span of the bullet.
 */
void FlxWeapon_setBulletRandomFactor(FlxWeapon *self, uint32_t randomAngle, uint32_t randomSpeed, FlxPoint *randomPosition, uint32_t randomLifeSpan)
{
	AS3_SELF(self);
	self->rndFactorAngle = randomAngle;
	self->rndFactorSpeed = randomSpeed;
	if (randomPosition != NULL) {
		AS3_STORE_FIELD(FlxPoint *, self, self->rndFactorPosition, randomPosition);
	}
	self->rndFactorLifeSpan = randomLifeSpan;
}

/**
 * If the bullet should have a fixed life span use this function to set it.
 * The bullet will be killed once it passes this lifespan (if still alive and in bounds)
 *
 * @param	lifespan	The lifespan of the bullet in ms, calculated when the bullet is fired. Set to zero to disable bullet lifespan.
 */
void FlxWeapon_setBulletLifeSpan(FlxWeapon *self, int32_t lifespan)
{
	AS3_SELF(self);
	self->bulletLifeSpan = AS3_UINT(lifespan);
}

/**
 * The elasticity of the fired bullet controls how much it rebounds off collision surfaces.
 *
 * @param	elasticity	The elasticity of the bullet between 0 and 1 (0 being no rebound, 1 being 100% force rebound). Set to zero to disable.
 */
void FlxWeapon_setBulletElasticity(FlxWeapon *self, Number elasticity)
{
	AS3_SELF(self);
	self->bulletElasticity = elasticity;
}

/**
 * Internal function that returns the next available bullet from the pool (if any)
 *
 * @return	A bullet
 */
Bullet *FlxWeapon_getFreeBullet(FlxWeapon *self)
{
	Bullet *result = NULL;
	Bullet *bullet = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	result = NULL;
	if ((self->group == NULL) || (AS3_NN(FlxGroup *, self->group)->length == 0)) {
		as3_throw(any_obj(Error_new("Weapon.as cannot fire a bullet until one has been created via a call to makePixelBullet or makeImageBullet", 0)));
		return NULL;
	}
	for (_l1 = list_values(AS3_NN(FlxGroup *, self->group)->members), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		bullet = AS3_ITEM_TO(Bullet *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Bullet_class);
		if (AS3_NN(Bullet *, bullet)->exists == false) {
			result = bullet;
			break;
		}
	}
	return result;
	return NULL;
}

/**
 * Sets a pre-fire callback function and sound. These are played immediately before the bullet is fired.
 *
 * @param	callback	The function to call
 * @param	sound		An FlxSound to play
 */
void FlxWeapon_setPreFireCallback(FlxWeapon *self, Any callback, FlxSound *sound)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->onPreFireCallback, callback);
	AS3_STORE_FIELD(FlxSound *, self, self->onPreFireSound, sound);
}

/**
 * Sets a fire callback function and sound. These are played immediately as the bullet is fired.
 *
 * @param	callback	The function to call
 * @param	sound		An FlxSound to play
 */
void FlxWeapon_setFireCallback(FlxWeapon *self, Any callback, FlxSound *sound)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->onFireCallback, callback);
	AS3_STORE_FIELD(FlxSound *, self, self->onFireSound, sound);
}

/**
 * Sets a post-fire callback function and sound. These are played immediately after the bullet is fired.
 *
 * @param	callback	The function to call
 * @param	sound		An FlxSound to play
 */
void FlxWeapon_setPostFireCallback(FlxWeapon *self, Any callback, FlxSound *sound)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->onPostFireCallback, callback);
	AS3_STORE_FIELD(FlxSound *, self, self->onPostFireSound, sound);
}

/* TODO */
void FlxWeapon_TODOcreateBulletPattern(FlxWeapon *self, As3List *pattern)
{
	AS3_SELF(self);
	/* Launches this many bullets */
}

void FlxWeapon_update(FlxWeapon *self)
{
	AS3_SELF(self);
	/* ??? */
}

void FlxWeapon_static_init(void)
{
}
