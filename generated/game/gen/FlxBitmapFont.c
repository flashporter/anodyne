/* org/flixel/plugin/photonstorm/FlxBitmapFont.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

const char *FlxBitmapFont_ALIGN_LEFT = "left";
const char *FlxBitmapFont_ALIGN_RIGHT = "right";
const char *FlxBitmapFont_ALIGN_CENTER = "center";
const char *FlxBitmapFont_TEXT_SET1 = " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{|}~";
const char *FlxBitmapFont_TEXT_SET2 = " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ";
const char *FlxBitmapFont_TEXT_SET3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 ";
const char *FlxBitmapFont_TEXT_SET4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ 0123456789";
const char *FlxBitmapFont_TEXT_SET5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ.,/() '!?-*:0123456789";
const char *FlxBitmapFont_TEXT_SET6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ!?:;0123456789\"(),-.' ";
const char *FlxBitmapFont_TEXT_SET7 = "AGMSY+:4BHNTZ!;5CIOU.?06DJPV,(17EKQW\")28FLRX-'39";
const char *FlxBitmapFont_TEXT_SET8 = "0123456789 .ABCDEFGHIJKLMNOPQRSTUVWXYZ";
const char *FlxBitmapFont_TEXT_SET9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ()-0123456789.:,'\"?!";
const char *FlxBitmapFont_TEXT_SET10 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
const char *FlxBitmapFont_TEXT_SET11 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ.,\"-+!?()':;0123456789";

static const GameVT FlxBitmapFont_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxBitmapFont_draw,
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
static const As3GcRef FlxBitmapFont_gcRefs[] = {
	{(uint16_t)offsetof(FlxBitmapFont, cameras), 0},
	{(uint16_t)offsetof(FlxBitmapFont, velocity), 0},
	{(uint16_t)offsetof(FlxBitmapFont, acceleration), 0},
	{(uint16_t)offsetof(FlxBitmapFont, drag), 0},
	{(uint16_t)offsetof(FlxBitmapFont, maxVelocity), 0},
	{(uint16_t)offsetof(FlxBitmapFont, scrollFactor), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _point), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _rect), 0},
	{(uint16_t)offsetof(FlxBitmapFont, last), 0},
	{(uint16_t)offsetof(FlxBitmapFont, path), 0},
	{(uint16_t)offsetof(FlxBitmapFont, origin), 0},
	{(uint16_t)offsetof(FlxBitmapFont, offset), 0},
	{(uint16_t)offsetof(FlxBitmapFont, scale), 0},
	{(uint16_t)offsetof(FlxBitmapFont, blend), 0},
	{(uint16_t)offsetof(FlxBitmapFont, framePixels), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _animations), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _curAnim), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _callback), 1},
	{(uint16_t)offsetof(FlxBitmapFont, _pixels), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _flashPoint), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _flashRect), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _flashRect2), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _colorTransform), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _matrix), 0},
	{(uint16_t)offsetof(FlxBitmapFont, parabola_thing), 0},
	{(uint16_t)offsetof(FlxBitmapFont, my_shadow), 0},
	{(uint16_t)offsetof(FlxBitmapFont, sfx), 1},
	{(uint16_t)offsetof(FlxBitmapFont, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(FlxBitmapFont, align), 0},
	{(uint16_t)offsetof(FlxBitmapFont, _text), 0},
	{(uint16_t)offsetof(FlxBitmapFont, fontSet), 0},
	{(uint16_t)offsetof(FlxBitmapFont, grabData), 0},
};
const As3Class FlxBitmapFont_class = {
	"FlxBitmapFont", &FlxSprite_class, NULL,
	.gvt = &FlxBitmapFont_gvt,
	.gcRefs = FlxBitmapFont_gcRefs,
	.gcRefCount = 33,
};

FlxBitmapFont *FlxBitmapFont_new(const void *font, uint32_t characterWidth, uint32_t characterHeight, const char *chars, uint32_t charsPerRow, uint32_t xSpacing, uint32_t ySpacing, uint32_t xOffset, uint32_t yOffset)
{
	if (!FlxBitmapFont_inited)
		FlxBitmapFont_static_init();
	FlxBitmapFont *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxBitmapFont_class;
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
	AS3_STORE_FIELD(const char *, self, self->align, "left");
	self->multiLine = false;
	self->autoUpperCase = true;
	self->customSpacingX = 0;
	self->customSpacingY = 0;
	self->fixedWidth = 0;
	self->drop_shadow = false;
	FlxBitmapFont_ctor(self, font, characterWidth, characterHeight, chars, charsPerRow, xSpacing, ySpacing, xOffset, yOffset);
	return self;
}

/**
 * Loads 'font' and prepares it for use by future calls to .text
 *
 * @param	font			The font set graphic class (as defined by your embed)
 * @param	characterWidth	The width of each character in the font set.
 * @param	characterHeight	The height of each character in the font set.
 * @param	chars			The characters used in the font set, in display order. You can use the TEXT_SET consts for common font set arrangements.
 * @param	charsPerRow		The number of characters per row in the font set.
 * @param	xSpacing		If the characters in the font set have horizontal spacing between them set the required amount here.
 * @param	ySpacing		If the characters in the font set have vertical spacing between them set the required amount here
 * @param	xOffset			If the font set doesn't start at the top left of the given image, specify the X coordinate offset here.
 * @param	yOffset			If the font set doesn't start at the top left of the given image, specify the Y coordinate offset here.
 */
void FlxBitmapFont_ctor(FlxBitmapFont *self, const void *font, uint32_t characterWidth, uint32_t characterHeight, const char *chars, uint32_t charsPerRow, uint32_t xSpacing, uint32_t ySpacing, uint32_t xOffset, uint32_t yOffset)
{
	uint32_t currentX = 0;
	uint32_t currentY = 0;
	uint32_t r = 0;
	uint32_t c = 0;
	As3List *_t1;
	Number _t2;
	uint32_t _t3;
	uint32_t _t4;
	uint32_t _t5;
	uint32_t _t6;
	Number _t7;
	Number _t8;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	/* Take a copy of the font for internal use */
	AS3_STORE_FIELD(BitmapData *, self, self->fontSet, ((BitmapData *)any_to_obj(dyn_get_site(&_dx1, &FlxBitmapFont_class, (as3_newv(font, 0, NULL)), "bitmapData"))));
	self->characterWidth = characterWidth;
	self->characterHeight = characterHeight;
	self->characterSpacingX = xSpacing;
	self->characterSpacingY = ySpacing;
	self->characterPerRow = charsPerRow;
	self->offsetX = xOffset;
	self->offsetY = yOffset;
	AS3_STORE_FIELD(As3List *, self, self->grabData, List_new());
	/* Now generate our rects for faster copyPixels later on */
	currentX = self->offsetX;
	currentY = self->offsetY;
	r = 0;
	for (c = 0; (int64_t)c < (int64_t)(as3_strlen(AS3_NN(const char *, chars))); c++) {
		/* The rect is hooked to the ASCII value of the character */
		_t1 = self->grabData, _t2 = as3_str_charCodeAt(AS3_NN(const char *, chars), (Number)(c)), _t3 = currentX, _t4 = currentY, _t5 = characterWidth, _t6 = characterHeight, List_setNewRect(_t1, AS3_INT(_t2), (Number)(_t3), (Number)(_t4), (Number)(_t5), (Number)(_t6));
		r++;
		if (r == self->characterPerRow) {
			r = 0;
			currentX = self->offsetX;
			_t7 = ((int64_t)currentY + ((int64_t)characterHeight + self->characterSpacingY)), currentY = AS3_UINT(_t7), _t7;
		} else {
			_t8 = ((int64_t)currentX + ((int64_t)characterWidth + self->characterSpacingX)), currentX = AS3_UINT(_t8), _t8;
		}
	}
}

void FlxBitmapFont_draw(FlxBitmapFont *self)
{
	uint32_t old = 0;
	AS3_SELF(self);
	if (self->drop_shadow == true) {
		old = V_FlxSprite_get_color(self);
		self->y++;
		V_FlxSprite_set_color((FlxSprite *)self, AS3_UINT(0x000000));
		SUPER(FlxSprite_draw((FlxSprite *)self));
		V_FlxSprite_set_color((FlxSprite *)self, old);
		self->y--;
	}
	SUPER(FlxSprite_draw((FlxSprite *)self));
}

/**
 * Set this value to update the text in this sprite. Carriage returns are automatically stripped out if multiLine is false. Text is converted to upper case if autoUpperCase is true.
 *
 * @return	void
 */
void FlxBitmapFont_set_text(FlxBitmapFont *self, const char *content)
{
	const char *newText = NULL;
	AS3_SELF(self);
	if (self->autoUpperCase) {
		newText = as3_str_toUpperCase(AS3_NN(const char *, content));
	} else {
		newText = content;
	}
	/* Smart update: Only change the bitmap data if the string has changed */
	if (!as3_streq(newText, self->_text)) {
		AS3_STORE_FIELD(const char *, self, self->_text, newText);
		FlxBitmapFont_removeUnsupportedCharacters((FlxBitmapFont *)self, self->multiLine);
		FlxBitmapFont_buildBitmapFontText((FlxBitmapFont *)self);
	}
}

/**
 * If you need this FlxSprite to have a fixed width and custom alignment you can set the width here.<br>
 * If text is wider than the width specified it will be cropped off.
 *
 * @param	width			Width in pixels of this FlxBitmapFont. Set to zero to disable and re-enable automatic resizing.
 * @param	lineAlignment	Align the text within this width. Set to FlxBitmapFont.ALIGN_LEFT (default), FlxBitmapFont.ALIGN_RIGHT or FlxBitmapFont.ALIGN_CENTER.
 */
void FlxBitmapFont_setFixedWidth(FlxBitmapFont *self, int32_t width, const char *lineAlignment)
{
	AS3_SELF(self);
	self->fixedWidth = AS3_UINT(width);
	AS3_STORE_FIELD(const char *, self, self->align, lineAlignment);
}

const char *FlxBitmapFont_get_text(FlxBitmapFont *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

/**
 * A helper function that quickly sets lots of variables at once, and then updates the text.
 *
 * @param	content				The text of this sprite
 * @param	multiLines			Set to true if you want to support carriage-returns in the text and create a multi-line sprite instead of a single line (default is false).
 * @param	characterSpacing	To add horizontal spacing between each character specify the amount in pixels (default 0).
 * @param	lineSpacing			To add vertical spacing between each line of text, set the amount in pixels (default 0).
 * @param	lineAlignment		Align each line of multi-line text. Set to FlxBitmapFont.ALIGN_LEFT (default), FlxBitmapFont.ALIGN_RIGHT or FlxBitmapFont.ALIGN_CENTER.
 * @param	allowLowerCase		Lots of bitmap font sets only include upper-case characters, if yours needs to support lower case then set this to true.
 */
void FlxBitmapFont_setText(FlxBitmapFont *self, const char *content, bool multiLines, uint32_t characterSpacing, uint32_t lineSpacing, const char *lineAlignment, bool allowLowerCase)
{
	AS3_SELF(self);
	self->customSpacingX = characterSpacing;
	self->customSpacingY = lineSpacing;
	AS3_STORE_FIELD(const char *, self, self->align, lineAlignment);
	self->multiLine = multiLines;
	if (allowLowerCase) {
		self->autoUpperCase = false;
	} else {
		self->autoUpperCase = true;
	}
	if (as3_strlen(AS3_NN(const char *, content)) > 0) {
		FlxBitmapFont_set_text((FlxBitmapFont *)self, content);
	}
}

/**
 * Updates the BitmapData of the Sprite with the text
 *
 * @return	void
 */
void FlxBitmapFont_buildBitmapFontText(FlxBitmapFont *self)
{
	BitmapData *temp = NULL;
	int32_t cx = 0;
	int32_t cy = 0;
	As3List *lines = NULL;
	uint32_t i = 0;
	int32_t _t1;
	int _s2;
	const char *_t3;
	Number _t4;
	Number _t5;
	int _s6;
	const char *_t7;
	Number _t8;
	AS3_SELF(self);
	cx = 0;
	cy = 0;
	if (self->multiLine) {
		lines = as3_str_split(AS3_NN(const char *, self->_text), "\n", 0x7fffffff);
		if ((int64_t)self->fixedWidth > (int64_t)0) {
			temp = BitmapData_new((int32_t)(self->fixedWidth), AS3_INT(((((Number)(AS3_NN(As3List *, lines)->length) * (((int64_t)self->characterHeight + self->customSpacingY)))) - self->customSpacingY)), true, AS3_UINT(0xf));
		} else {
			temp = (_t1 = AS3_INT(((Number)(FlxBitmapFont_getLongestLine((FlxBitmapFont *)self)) * (((int64_t)self->characterWidth + self->customSpacingX)))), BitmapData_new(_t1, AS3_INT(((((Number)(AS3_NN(As3List *, lines)->length) * (((int64_t)self->characterHeight + self->customSpacingY)))) - self->customSpacingY)), true, AS3_UINT(0xf)));
		}
		/* Loop through each line of text */
		for (i = 0; i < AS3_NN(As3List *, lines)->length; i++) {
			/* This line of text is held in lines[i] - need to work out the alignment */
			_t3 = self->align;
			_s2 = as3_streq(_t3, FlxBitmapFont_ALIGN_LEFT) ? 0 : as3_streq(_t3, FlxBitmapFont_ALIGN_RIGHT) ? 1 : as3_streq(_t3, FlxBitmapFont_ALIGN_CENTER) ? 2 : -1;
			switch (_s2) {
			case 0:
				cx = 0;
				break;
			case 1:
				cx = AS3_INT((temp->width - ((any_to_num(dyn_get_site(&_dx2, &FlxBitmapFont_class, List_get(lines, (int32_t)(i)), "length")) * (((int64_t)self->characterWidth + self->customSpacingX))))));
				break;
			case 2:
				cx = AS3_INT(((((Number)temp->width / 2)) - (((Number)((any_to_num(dyn_get_site(&_dx3, &FlxBitmapFont_class, List_get(lines, (int32_t)(i)), "length")) * (((int64_t)self->characterWidth + self->customSpacingX)))) / 2))));
				_t4 = (cx + ((Number)self->customSpacingX / 2)), cx = AS3_INT(_t4), _t4;
				break;
				;
			}
			/* Sanity checks */
			if (cx < 0) {
				cx = 0;
			}
			FlxBitmapFont_pasteLine((FlxBitmapFont *)self, temp, any_coerce_str(List_get(lines, (int32_t)(i))), AS3_UINT(cx), AS3_UINT(cy), self->customSpacingX);
			_t5 = ((int64_t)cy + ((int64_t)self->characterHeight + self->customSpacingY)), cy = AS3_INT(_t5), _t5;
		}
	} else {
		if ((int64_t)self->fixedWidth > (int64_t)0) {
			temp = BitmapData_new((int32_t)(self->fixedWidth), (int32_t)(self->characterHeight), true, AS3_UINT(0xf));
		} else {
			temp = BitmapData_new(AS3_INT(((Number)(as3_strlen(AS3_NN(const char *, self->_text))) * (((int64_t)self->characterWidth + self->customSpacingX)))), (int32_t)(self->characterHeight), true, AS3_UINT(0xf));
		}
		_t7 = self->align;
		_s6 = as3_streq(_t7, FlxBitmapFont_ALIGN_LEFT) ? 0 : as3_streq(_t7, FlxBitmapFont_ALIGN_RIGHT) ? 1 : as3_streq(_t7, FlxBitmapFont_ALIGN_CENTER) ? 2 : -1;
		switch (_s6) {
		case 0:
			cx = 0;
			break;
		case 1:
			cx = AS3_INT((temp->width - (((Number)(as3_strlen(AS3_NN(const char *, self->_text))) * (((int64_t)self->characterWidth + self->customSpacingX))))));
			break;
		case 2:
			cx = AS3_INT(((((Number)temp->width / 2)) - (((Number)(((Number)(as3_strlen(AS3_NN(const char *, self->_text))) * (((int64_t)self->characterWidth + self->customSpacingX)))) / 2))));
			_t8 = (cx + ((Number)self->customSpacingX / 2)), cx = AS3_INT(_t8), _t8;
			break;
			;
		}
		FlxBitmapFont_pasteLine((FlxBitmapFont *)self, temp, self->_text, AS3_UINT(cx), 0, self->customSpacingX);
	}
	FlxSprite_set_pixels((FlxSprite *)self, temp);
}

/**
 * Returns a single character from the font set as an FlxSprite.
 *
 * @param	char	The character you wish to have returned.
 *
 * @return	An <code>FlxSprite</code> containing a single character from the font set.
 */
FlxSprite *FlxBitmapFont_getCharacter(FlxBitmapFont *self, const char *char_)
{
	FlxSprite *output = NULL;
	BitmapData *temp = NULL;
	As3List *_t1;
	Number _t2;
	const BitmapData *_t3;
	As3List *_t4;
	Number _t5;
	Rectangle _t6;
	AS3_SELF(self);
	output = FlxSprite_new(0, 0, NULL);
	temp = BitmapData_new((int32_t)(self->characterWidth), (int32_t)(self->characterHeight), true, AS3_UINT(0xf));
	if ((((void *)(_t1 = self->grabData, _t2 = as3_str_charCodeAt(AS3_NN(const char *, char_), 0), List_getObj(_t1, AS3_INT(_t2)))) != NULL) && (as3_str_charCodeAt(AS3_NN(const char *, char_), 0) != 32)) {
		_t3 = (const BitmapData *)self->fontSet, _t6 = (*(Rectangle *)any_to_obj((_t4 = self->grabData, _t5 = as3_str_charCodeAt(AS3_NN(const char *, char_), 0), List_get(_t4, AS3_INT(_t5))))), BitmapData_copyPixels((BitmapData *)temp, _t3, _t6, (*Point_alloc(0, 0)), false);
	}
	FlxSprite_set_pixels(output, temp);
	return output;
	return NULL;
}

/**
 * Returns a single character from the font set as bitmapData
 *
 * @param	char	The character you wish to have returned.
 *
 * @return	<code>bitmapData</code> containing a single character from the font set.
 */
BitmapData *FlxBitmapFont_getCharacterAsBitmapData(FlxBitmapFont *self, const char *char_)
{
	BitmapData *temp = NULL;
	As3List *_t1;
	Number _t2;
	const BitmapData *_t3;
	As3List *_t4;
	Number _t5;
	Rectangle _t6;
	AS3_SELF(self);
	temp = BitmapData_new((int32_t)(self->characterWidth), (int32_t)(self->characterHeight), true, AS3_UINT(0xf));
	/* if (grabData[char.charCodeAt(0)] is Rectangle && char.charCodeAt(0) != 32) */
	if (((void *)(_t1 = self->grabData, _t2 = as3_str_charCodeAt(AS3_NN(const char *, char_), 0), List_getObj(_t1, AS3_INT(_t2)))) != NULL) {
		_t3 = (const BitmapData *)self->fontSet, _t6 = (*(Rectangle *)any_to_obj((_t4 = self->grabData, _t5 = as3_str_charCodeAt(AS3_NN(const char *, char_), 0), List_get(_t4, AS3_INT(_t5))))), BitmapData_copyPixels((BitmapData *)temp, _t3, _t6, (*Point_alloc(0, 0)), false);
	}
	return temp;
	return NULL;
}

/**
 * Internal function that takes a single line of text (2nd parameter) and pastes it into the BitmapData at the given coordinates.
 * Used by getLine and getMultiLine
 *
 * @param	output			The BitmapData that the text will be drawn onto
 * @param	line			The single line of text to paste
 * @param	x				The x coordinate
 * @param	y
 * @param	customSpacingX
 */
void FlxBitmapFont_pasteLine(FlxBitmapFont *self, BitmapData *output, const char *line, uint32_t x, uint32_t y, uint32_t customSpacingX)
{
	uint32_t c = 0;
	Number _t1;
	As3List *_t2;
	Number _t3;
	const BitmapData *_t4;
	As3List *_t5;
	Number _t6;
	Rectangle _t7;
	Number _t8;
	AS3_SELF(self);
	for (c = 0; (int64_t)c < (int64_t)(as3_strlen(AS3_NN(const char *, line))); c++) {
		/* If it's a space then there is no point copying, so leave a blank space */
		if (as3_streq(as3_str_charAt(AS3_NN(const char *, line), (Number)(c)), " ")) {
			_t1 = ((int64_t)x + ((int64_t)self->characterWidth + customSpacingX)), x = AS3_UINT(_t1), _t1;
		} else {
			/* If the character doesn't exist in the font then we don't want a blank space, we just want to skip it */
			if (((void *)(_t2 = self->grabData, _t3 = as3_str_charCodeAt(AS3_NN(const char *, line), (Number)(c)), List_getObj(_t2, AS3_INT(_t3)))) != NULL) {
				_t4 = (const BitmapData *)self->fontSet, _t7 = (*(Rectangle *)any_to_obj((_t5 = self->grabData, _t6 = as3_str_charCodeAt(AS3_NN(const char *, line), (Number)(c)), List_get(_t5, AS3_INT(_t6))))), BitmapData_copyPixels((BitmapData *)output, _t4, _t7, (*Point_alloc((Number)(x), (Number)(y))), false);
				_t8 = ((int64_t)x + ((int64_t)self->characterWidth + customSpacingX)), x = AS3_UINT(_t8), _t8;
				if ((int64_t)x > (int64_t)output->width) {
					break;
				}
			}
		}
	}
}

/**
 * Works out the longest line of text in _text and returns its length
 *
 * @return	A value
 */
uint32_t FlxBitmapFont_getLongestLine(FlxBitmapFont *self)
{
	uint32_t longestLine = 0;
	As3List *lines = NULL;
	uint32_t i = 0;
	AS3_SELF(self);
	longestLine = 0;
	if (as3_strlen(AS3_NN(const char *, self->_text)) > 0) {
		lines = as3_str_split(AS3_NN(const char *, self->_text), "\n", 0x7fffffff);
		for (i = 0; i < AS3_NN(As3List *, lines)->length; i++) {
			if (any_to_num(dyn_get_site(&_dx4, &FlxBitmapFont_class, List_get(lines, (int32_t)(i)), "length")) > longestLine) {
				longestLine = AS3_UINT(any_to_num(dyn_get_site(&_dx5, &FlxBitmapFont_class, List_get(lines, (int32_t)(i)), "length")));
			}
		}
	}
	return longestLine;
	return 0;
}

/**
 * Internal helper function that removes all unsupported characters from the _text String, leaving only characters contained in the font set.
 *
 * @param	stripCR		Should it strip carriage returns as well? (default = true)
 *
 * @return	A clean version of the string
 */
const char *FlxBitmapFont_removeUnsupportedCharacters(FlxBitmapFont *self, bool stripCR)
{
	const char *newString = NULL;
	uint32_t c = 0;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	newString = "";
	for (c = 0; (int64_t)c < (int64_t)(as3_strlen(AS3_NN(const char *, self->_text))); c++) {
		if (((((void *)(_t1 = self->grabData, _t2 = as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(c)), List_getObj(_t1, AS3_INT(_t2)))) != NULL) || (as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(c)) == 32)) || (((stripCR == false) && as3_streq(as3_str_charAt(AS3_NN(const char *, self->_text), (Number)(c)), "\n")))) {
			newString = AS3_CAT(AS3_NN(const char *, newString), as3_str_charAt(AS3_NN(const char *, self->_text), (Number)(c)));
		} else if ((!as3_streq(as3_str_charAt(AS3_NN(const char *, self->_text), (Number)(c)), "\r") && !as3_streq(as3_str_charAt(AS3_NN(const char *, self->_text), (Number)(c)), "\n")) && !as3_streq(as3_str_charAt(AS3_NN(const char *, self->_text), (Number)(c)), "\t")) {
			/* trace(_text); */
			As3_traceOn ? as3_trace(AS3_CAT("Unsupported character: ", as3_str_charAt(AS3_NN(const char *, self->_text), (Number)(c)))) : (void)0;
		}
	}
	return newString;
	return NULL;
}

bool FlxBitmapFont_inited;
void FlxBitmapFont_static_init(void)
{
	if (FlxBitmapFont_inited)
		return;
	FlxBitmapFont_inited = true;
	FlxSprite_static_init();
}
