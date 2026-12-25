/* flash/ui/Multitouch.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Multitouch__inputMode;
int32_t Multitouch_maxTouchPoints = 0;
bool Multitouch_supportsGestureEvents = false;
bool Multitouch_supportsTouchEvents = false;
bool Multitouch_mapTouchToMouse = true;

const As3Class Multitouch_class = {
	"Multitouch", NULL, (void *(*)(void))Multitouch_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.ui::Multitouch",
};

Multitouch *Multitouch_new(void)
{
	if (!Multitouch_inited)
		Multitouch_static_init();
	Multitouch *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Multitouch_class;
	Multitouch_fields((Multitouch *)self);
	Multitouch_ctor(self);
	return self;
}

void Multitouch_ctor(Multitouch *self)
{
}

const char *Multitouch_get_inputMode(void)
{
	return Multitouch__inputMode;
	return NULL;
}

void Multitouch_set_inputMode(const char *value)
{
	if ((!as3_streq(value, MultitouchInputMode_NONE) && !as3_streq(value, MultitouchInputMode_GESTURE)) && !as3_streq(value, MultitouchInputMode_TOUCH_POINT)) {
		as3_throw(any_obj(ArgumentError_new("Error #2008: Parameter inputMode must be one of the accepted values.", 2008)));
	}
	Multitouch__inputMode = value;
}

/* the gestures of the machine: none, and null then */
As3List *Multitouch_get_supportedGestures(void)
{
	return NULL;
	return NULL;
}

/* the platform's stylus (platform/flash/flash_port.c), before the MouseEvent of the same step */
void Multitouch_sendTouch(InteractiveObject *target, const char *type, Number x, Number y)
{
	Point *local = NULL;
	TouchEvent *e = NULL;
	if (!as3_streq(Multitouch__inputMode, MultitouchInputMode_TOUCH_POINT)) {
		return;
	}
	local = DisplayObject_globalToLocal((DisplayObject *)target, Point_alloc(x, y));
	e = TouchEvent_new(type, true, false, 0, true, local->x, local->y, 1, 1, 1, any_obj(NULL), false, false, false);
	AS3_NN(TouchEvent *, e)->stageX = x;
	AS3_NN(TouchEvent *, e)->stageY = y;
	V_EventDispatcher_dispatchEvent(target, (Event *)e);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Multitouch_fields(Multitouch *self)
{
}

bool Multitouch_inited;
void Multitouch_static_init(void)
{
	if (Multitouch_inited)
		return;
	Multitouch_inited = true;
	Multitouch__inputMode = MultitouchInputMode_GESTURE;
}
