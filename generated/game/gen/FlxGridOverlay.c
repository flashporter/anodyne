/* org/flixel/plugin/photonstorm/FlxGridOverlay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxGridOverlay_class = {
	"FlxGridOverlay", NULL, (void *(*)(void))FlxGridOverlay_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "org.flixel.plugin.photonstorm::FlxGridOverlay",
};

FlxGridOverlay *FlxGridOverlay_new(void)
{
	FlxGridOverlay *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGridOverlay_class;
	FlxGridOverlay_ctor(self);
	return self;
}

void FlxGridOverlay_ctor(FlxGridOverlay *self)
{
}

/**
 * Creates an FlxSprite of the given width and height filled with a checkerboard pattern.<br />
 * Each grid cell is the specified width and height, and alternates between two colors.<br />
 * If alternate is true each row of the pattern will be offset, for a proper checkerboard style. If false each row will be the same colour, creating a striped-pattern effect.<br />
 * So to create an 8x8 grid you'd call create(8,8)
 *
 * @param	cellWidth		The grid cell width
 * @param	cellHeight		The grid cell height
 * @param	width			The width of the FlxSprite. If -1 it will be the size of the game (FlxG.width)
 * @param	height			The height of the FlxSprite. If -1 it will be the size of the game (FlxG.height)
 * @param	addLegend		TODO
 * @param	alternate		Should the pattern alternate on each new row? Default true = checkerboard effect. False = vertical stripes
 * @param	color1			The first fill colour in 0xAARRGGBB format
 * @param	color2			The second fill colour in 0xAARRGGBB format
 *
 * @return	FlxSprite of given width/height
 */
FlxSprite *FlxGridOverlay_create(int32_t cellWidth, int32_t cellHeight, int32_t width, int32_t height, bool addLegend, bool alternate, uint32_t color1, uint32_t color2)
{
	BitmapData *grid = NULL;
	FlxSprite *output = NULL;
	if (width == (-1)) {
		width = (int32_t)(FlxG_width);
	}
	if (height == (-1)) {
		height = (int32_t)(FlxG_height);
	}
	if ((width < cellWidth) || (height < cellHeight)) {
		return NULL;
	}
	grid = FlxGridOverlay_createGrid(cellWidth, cellHeight, width, height, alternate, color1, color2);
	output = FlxSprite_makeGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), AS3_UINT(width), AS3_UINT(height), 0xffffffffu, false, NULL);
	FlxSprite_set_pixels(output, grid);
	AS3_NN(FlxSprite *, output)->dirty = true;
	return output;
	return NULL;
}

/**
 * Creates a checkerboard pattern of the given width/height and overlays it onto the given FlxSprite.<br />
 * Each grid cell is the specified width and height, and alternates between two colors.<br />
 * If alternate is true each row of the pattern will be offset, for a proper checkerboard style. If false each row will be the same colour, creating a striped-pattern effect.<br />
 * So to create an 8x8 grid you'd call create(8,8,
 *
 * @param	source			The FlxSprite you wish to draw the grid on-top of. This updates its pixels value, not just the current frame (don't use animated sprites!)
 * @param	cellWidth		The grid cell width
 * @param	cellHeight		The grid cell height
 * @param	width			The width of the FlxSprite. If -1 it will be the size of the game (FlxG.width)
 * @param	height			The height of the FlxSprite. If -1 it will be the size of the game (FlxG.height)
 * @param	addLegend		TODO
 * @param	alternate		Should the pattern alternate on each new row? Default true = checkerboard effect. False = vertical stripes
 * @param	color1			The first fill colour in 0xAARRGGBB format
 * @param	color2			The second fill colour in 0xAARRGGBB format
 *
 * @return	The modified source FlxSprite
 */
FlxSprite *FlxGridOverlay_overlay(FlxSprite *source, int32_t cellWidth, int32_t cellHeight, int32_t width, int32_t height, bool addLegend, bool alternate, uint32_t color1, uint32_t color2)
{
	BitmapData *grid = NULL;
	BitmapData *pixels = NULL;
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle *_t3;
	Point *_t4;
	if (width == (-1)) {
		width = (int32_t)(FlxG_width);
	}
	if (height == (-1)) {
		height = (int32_t)(FlxG_height);
	}
	if ((width < cellWidth) || (height < cellHeight)) {
		return NULL;
	}
	grid = FlxGridOverlay_createGrid(cellWidth, cellHeight, width, height, alternate, color1, color2);
	pixels = FlxSprite_get_pixels(source);
	_t1 = pixels, _t2 = grid, _t3 = Rectangle_alloc(0, 0, width, height), _t4 = Point_alloc(0, 0), BitmapData_copyPixels((BitmapData *)_t1, (const BitmapData *)_t2, (*_t3), (*_t4), true);
	FlxSprite_set_pixels(source, pixels);
	return source;
	return NULL;
}

FlxSprite *FlxGridOverlay_addLegend(FlxSprite *source, int32_t cellWidth, int32_t cellHeight, bool xAxis, bool yAxis)
{
	if (cellWidth > AS3_NN(FlxSprite *, source)->width) {
		as3_throw(any_obj(((Error *)(void *)"cellWidth larger than FlxSprites width")));
		return source;
	}
	if (cellHeight > AS3_NN(FlxSprite *, source)->height) {
		as3_throw(any_obj(((Error *)(void *)"cellHeight larger than FlxSprites height")));
		return source;
	}
	if ((AS3_NN(FlxSprite *, source)->width < cellWidth) || (AS3_NN(FlxSprite *, source)->height < cellHeight)) {
		as3_throw(any_obj(((Error *)(void *)"source FlxSprite width or height smaller than requested cell width or height")));
		return source;
	}
	/* Valid cell width/height and source to work on */
	return source;
	return NULL;
}

BitmapData *FlxGridOverlay_createGrid(int32_t cellWidth, int32_t cellHeight, int32_t width, int32_t height, bool alternate, uint32_t color1, uint32_t color2)
{
	uint32_t rowColor = 0;
	uint32_t lastColor = 0;
	BitmapData *grid = NULL;
	int32_t y = 0;
	int32_t x = 0;
	Rectangle _t1;
	/* How many cells can we fit into the width/height? (round it UP if not even, then trim back) */
	rowColor = color1;
	lastColor = color1;
	grid = BitmapData_new(width, height, true, 4294967295);
	/* If there aren't an even number of cells in a row then we need to swap the lastColor value */
	for (y = 0; y <= height; y += cellHeight) {
		if (((y > 0) && (lastColor == rowColor)) && alternate) {
			((lastColor == color1)) ? (lastColor = color2) : (lastColor = color1);
		} else if (((y > 0) && (lastColor != rowColor)) && (alternate == false)) {
			((lastColor == color2)) ? (lastColor = color1) : (lastColor = color2);
		}
		for (x = 0; x <= width; x += cellWidth) {
			if (x == 0) {
				rowColor = lastColor;
			}
			_t1 = Rectangle_new(x, y, cellWidth, cellHeight), BitmapData_fillRect((BitmapData *)grid, _t1, lastColor);
			if (lastColor == color1) {
				lastColor = color2;
			} else {
				lastColor = color1;
			}
		}
	}
	return grid;
	return NULL;
}

void FlxGridOverlay_static_init(void)
{
}
