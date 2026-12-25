/* flash/events/TouchEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TouchEvent_TOUCH_BEGIN = "touchBegin";
const char *TouchEvent_TOUCH_END = "touchEnd";
const char *TouchEvent_TOUCH_MOVE = "touchMove";
const char *TouchEvent_TOUCH_OUT = "touchOut";
const char *TouchEvent_TOUCH_OVER = "touchOver";
const char *TouchEvent_TOUCH_ROLL_OUT = "touchRollOut";
const char *TouchEvent_TOUCH_ROLL_OVER = "touchRollOver";
const char *TouchEvent_TOUCH_TAP = "touchTap";

static const GameVT TouchEvent_gvt = {
	.Event_clone = (void *)TouchEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef TouchEvent_gcRefs[] = {
	{(uint16_t)offsetof(TouchEvent, type), 0},
	{(uint16_t)offsetof(TouchEvent, target), 1},
	{(uint16_t)offsetof(TouchEvent, currentTarget), 1},
	{(uint16_t)offsetof(TouchEvent, relatedObject), 1},
};
const As3Class TouchEvent_class = {
	"TouchEvent", &Event_class, NULL,
	.gvt = &TouchEvent_gvt,
	.gcRefs = TouchEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.events::TouchEvent",
};

TouchEvent *TouchEvent_new(const char *type, bool bubbles, bool cancelable, int32_t touchPointID, bool isPrimaryTouchPoint, Number localX, Number localY, Number sizeX, Number sizeY, Number pressure, Any relatedObject, bool ctrlKey, bool altKey, bool shiftKey)
{
	TouchEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TouchEvent_class;
	Event_fields((Event *)self);
	TouchEvent_fields((TouchEvent *)self);
	TouchEvent_ctor(self, type, bubbles, cancelable, touchPointID, isPrimaryTouchPoint, localX, localY, sizeX, sizeY, pressure, relatedObject, ctrlKey, altKey, shiftKey);
	return self;
}

void TouchEvent_ctor(TouchEvent *self, const char *type, bool bubbles, bool cancelable, int32_t touchPointID, bool isPrimaryTouchPoint, Number localX, Number localY, Number sizeX, Number sizeY, Number pressure, Any relatedObject, bool ctrlKey, bool altKey, bool shiftKey)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	self->touchPointID = touchPointID;
	self->isPrimaryTouchPoint = isPrimaryTouchPoint;
	self->localX = localX;
	self->localY = localY;
	self->sizeX = sizeX;
	self->sizeY = sizeY;
	self->pressure = pressure;
	AS3_STORE_WB_ANY(self->relatedObject, relatedObject);
	self->ctrlKey = ctrlKey;
	self->altKey = altKey;
	self->shiftKey = shiftKey;
}

Event *TouchEvent_clone(TouchEvent *self)
{
	TouchEvent *e = NULL;
	AS3_SELF(self);
	/* the fields the constructor does not take, or they are lost when an event is dispatched again (audit DR4) */
	e = TouchEvent_new(self->type, self->bubbles, self->cancelable, self->touchPointID, self->isPrimaryTouchPoint, self->localX, self->localY, self->sizeX, self->sizeY, self->pressure, self->relatedObject, self->ctrlKey, self->altKey, self->shiftKey);
	AS3_NN(TouchEvent *, e)->stageX = self->stageX;
	AS3_NN(TouchEvent *, e)->stageY = self->stageY;
	return (Event *)e;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TouchEvent_fields(TouchEvent *self)
{
	self->localX = NAN;
	self->localY = NAN;
	self->stageX = NAN;
	self->stageY = NAN;
	self->sizeX = NAN;
	self->sizeY = NAN;
	self->pressure = NAN;
	self->relatedObject = ANY_NULL;
}

void TouchEvent_static_init(void)
{
}
