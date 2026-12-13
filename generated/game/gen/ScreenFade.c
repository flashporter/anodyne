/* helper/ScreenFade.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t ScreenFade_T_RECT = 0;
int32_t ScreenFade_T_DS = 1;
int32_t ScreenFade_T_US = 2;
int32_t ScreenFade_DONE = 0;
int32_t ScreenFade_NOT_DONE = 1;

static const As3GcRef ScreenFade_gcRefs[] = {
	{(uint16_t)offsetof(ScreenFade, base), 0},
	{(uint16_t)offsetof(ScreenFade, old), 0},
	{(uint16_t)offsetof(ScreenFade, thing_to_draw), 0},
	{(uint16_t)offsetof(ScreenFade, parent), 0},
};
const As3Class ScreenFade_class = {
	"ScreenFade", NULL, NULL,
	.gcRefs = ScreenFade_gcRefs,
	.gcRefCount = 4,
};

ScreenFade *ScreenFade_new(int32_t width, int32_t height, FlxState *_parent, int32_t _type)
{
	ScreenFade *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ScreenFade_class;
	self->timer = NAN;
	self->timer_max = NAN;
	self->cur = 1;
	self->width = 160;
	self->height = 180;
	self->offset = 0;
	self->ADDED_CHILD = false;
	ScreenFade_ctor(self, width, height, _parent, _type);
	return self;
}

void ScreenFade_ctor(ScreenFade *self, int32_t width, int32_t height, FlxState *_parent, int32_t _type)
{
	int _s1;
	int32_t _t2;
	AS3_STORE_FIELD(BitmapData *, self, self->base, BitmapData_new(width, height, true, AS3_UINT(0x00000000)));
	AS3_STORE_FIELD(BitmapData *, self, self->old, BitmapData_new(width, height, true, AS3_UINT(0x00000000)));
	AS3_STORE_FIELD(Bitmap *, self, self->thing_to_draw, Bitmap_new(self->base, "auto", false));
	self->type = _type;
	_t2 = self->type;
	_s1 = (_t2 == ScreenFade_T_RECT) ? 0 : (_t2 == ScreenFade_T_DS) ? 1 : (_t2 == ScreenFade_T_US) ? 2 : -1;
	switch (_s1) {
	case 0:
		DisplayObjectContainer_addChild((DisplayObjectContainer *)(FlxG_get_stage()), (DisplayObject *)self->thing_to_draw);
		self->rate = 8;
		self->timer = (self->timer_max = 0.02);
		break;
	case 1:
		self->rate = 10;
		self->cur = 1;
		AS3_STORE_FIELD(Bitmap *, self, self->thing_to_draw, Bitmap_new(AS3_NN(FlxCamera *, FlxG_camera)->buffer, "auto", false));
		self->timer = (self->timer_max = 0.01);
		break;
	case 2:
		self->rate = 1;
		/* min */
		self->cur = 10;
		/* start */
		AS3_STORE_FIELD(Bitmap *, self, self->thing_to_draw, Bitmap_new(AS3_NN(FlxCamera *, FlxG_camera)->buffer, "auto", false));
		self->timer = (self->timer_max = 0.01);
		break;
		;
	}
	AS3_STORE_FIELD(FlxState *, self, self->parent, _parent);
}

void ScreenFade_reset(ScreenFade *self)
{
	AS3_SELF(self);
	if (self->type == ScreenFade_T_DS) {
		self->rate = 10;
		self->cur = 1;
	} else if (self->type == ScreenFade_T_US) {
		self->rate = 1;
		self->cur = 10;
	}
}

int32_t ScreenFade_do_effect(ScreenFade *self)
{
	int _s1;
	int32_t _t2;
	Rectangle *_t3;
	Rectangle *_t4;
	AS3_SELF(self);
	self->timer -= FlxG_elapsed;
	if (self->timer < 0) {
		self->timer = self->timer_max;
		_t2 = self->type;
		_s1 = (_t2 == ScreenFade_T_RECT) ? 0 : (_t2 == ScreenFade_T_DS) ? 1 : (_t2 == ScreenFade_T_US) ? 2 : -1;
		switch (_s1) {
		case 0:
			return ScreenFade_fx_rect((ScreenFade *)self, self->rate);
			break;
		case 1:
			_t3 = as3_alloc(sizeof(Rectangle));
			*_t3 = BitmapData_get_rect(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData);
			BitmapData_copyPixels((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), (const BitmapData *)AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData, BitmapData_get_rect(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData), Rectangle_get_topLeft(_t3), false);
			self->cur++;
			return ScreenFade_fx_downsample((ScreenFade *)self, self->cur, self->rate);
			break;
		case 2:
			_t4 = as3_alloc(sizeof(Rectangle));
			*_t4 = BitmapData_get_rect(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData);
			BitmapData_copyPixels((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), (const BitmapData *)AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData, BitmapData_get_rect(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData), Rectangle_get_topLeft(_t4), false);
			self->cur--;
			return ScreenFade_fx_downsample((ScreenFade *)self, self->cur, self->rate);
			;
		}
	} else {
		if (self->type == ScreenFade_T_DS) {
			return ScreenFade_fx_downsample((ScreenFade *)self, self->cur, self->rate);
		} else if (self->type == ScreenFade_T_US) {
			return ScreenFade_fx_downsample((ScreenFade *)self, self->cur, self->rate);
		}
	}
	return ScreenFade_NOT_DONE;
	return 0;
}

int32_t ScreenFade_fx_rect(ScreenFade *self, int32_t rate)
{
	int32_t i = 0;
	int32_t j = 0;
	AS3_SELF(self);
	for (i = self->offset; i < ((int64_t)self->offset + rate); i++) {
		for (j = 0; j < self->base->width; j++) {
			BitmapData_setPixel32((BitmapData *)self->base, j, i, 0xff000000u);
		}
	}
	self->offset += rate;
	if (self->offset >= self->base->height) {
		return ScreenFade_DONE;
	}
	return ScreenFade_NOT_DONE;
	return 0;
}

/*
 * Downsamples the camera buffer with a from-top-left-square-downsample effect.
 * This is a post-processing effect. The camera's buffer is copied to thing_to_draw,
 * then on every iteration it copies a downsampled version on top
 **/
int32_t ScreenFade_fx_downsample(ScreenFade *self, int32_t stride, int32_t max)
{
	uint32_t next_color = 0;
	int32_t y = 0;
	int32_t x = 0;
	int32_t _x = 0;
	int32_t _y = 0;
	Rectangle *_t1;
	AS3_SELF(self);
	if (stride < 1) {
		stride = 1;
	}
	/* prevent infinite loop */
	for (y = 0; y < self->height; y += stride) {
		for (x = 0; x < self->width; x += stride) {
			next_color = BitmapData_getPixel32((BitmapData *)(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData), x, y);
			for (_x = x; _x < ((int64_t)x + stride); _x++) {
				for (_y = y; _y < ((int64_t)y + stride); _y++) {
					BitmapData_setPixel32((BitmapData *)(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData), _x, _y, next_color);
				}
			}
		}
	}
	_t1 = as3_alloc(sizeof(Rectangle));
	*_t1 = BitmapData_get_rect(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData);
	BitmapData_copyPixels((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), (const BitmapData *)AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData, BitmapData_get_rect(AS3_NN(Bitmap *, self->thing_to_draw)->bitmapData), Rectangle_get_topLeft(_t1), false);
	if (self->type == ScreenFade_T_DS) {
		if (stride > max) {
			return ScreenFade_DONE;
		}
	} else if (self->type == ScreenFade_T_US) {
		if (stride <= max) {
			return ScreenFade_DONE;
		}
	}
	return ScreenFade_NOT_DONE;
	return 0;
}

/* Downsamples buf based on the top-left squares method.
 * Internal locking of buf.
 * This should be called before this buffer gets copied out to
 * flash. */
void ScreenFade_dumsample(int32_t stride, BitmapData *buf)
{
	uint32_t next_color = 0;
	int32_t y = 0;
	int32_t x = 0;
	int32_t _x = 0;
	int32_t _y = 0;
	BitmapData_lock((BitmapData *)buf);
	for (y = 0; y < buf->height; y += stride) {
		for (x = 0; x < buf->width; x += stride) {
			next_color = BitmapData_getPixel32((BitmapData *)buf, x, y);
			for (_x = x; _x < ((int64_t)x + stride); _x++) {
				for (_y = y; _y < ((int64_t)y + stride); _y++) {
					BitmapData_setPixel32((BitmapData *)buf, _x, _y, next_color);
				}
			}
		}
	}
	BitmapData_unlock((BitmapData *)buf, NULL);
}

void ScreenFade_destroy(ScreenFade *self)
{
	AS3_SELF(self);
	if (self->type == ScreenFade_T_RECT) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)(FlxG_get_stage()), (DisplayObject *)self->thing_to_draw);
	}
	AS3_STORE_FIELD(BitmapData *, self, self->base, (AS3_STORE_FIELD(BitmapData *, self, self->old, NULL)));
	AS3_STORE_FIELD(Bitmap *, self, self->thing_to_draw, NULL);
	AS3_STORE_FIELD(FlxState *, self, self->parent, NULL);
}

void ScreenFade_static_init(void)
{
}
