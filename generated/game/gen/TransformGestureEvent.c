/* flash/events/TransformGestureEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TransformGestureEvent_GESTURE_PAN = "gesturePan";
const char *TransformGestureEvent_GESTURE_ROTATE = "gestureRotate";
const char *TransformGestureEvent_GESTURE_SWIPE = "gestureSwipe";
const char *TransformGestureEvent_GESTURE_ZOOM = "gestureZoom";
const char *TransformGestureEvent_GESTURE_DIRECTIONAL_TAP = "gestureDirectionalTap";

static const GameVT TransformGestureEvent_gvt = {
	.Event_clone = (void *)TransformGestureEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef TransformGestureEvent_gcRefs[] = {
	{(uint16_t)offsetof(TransformGestureEvent, type), 0},
	{(uint16_t)offsetof(TransformGestureEvent, target), 1},
	{(uint16_t)offsetof(TransformGestureEvent, currentTarget), 1},
	{(uint16_t)offsetof(TransformGestureEvent, phase), 0},
};
const As3Class TransformGestureEvent_class = {
	"TransformGestureEvent", &Event_class, NULL,
	.gvt = &TransformGestureEvent_gvt,
	.gcRefs = TransformGestureEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.events::TransformGestureEvent",
};

TransformGestureEvent *TransformGestureEvent_new(const char *type, bool bubbles, bool cancelable, const char *phase, Number localX, Number localY, Number scaleX, Number scaleY, Number rotation, Number offsetX, Number offsetY)
{
	TransformGestureEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TransformGestureEvent_class;
	Event_fields((Event *)self);
	TransformGestureEvent_fields((TransformGestureEvent *)self);
	TransformGestureEvent_ctor(self, type, bubbles, cancelable, phase, localX, localY, scaleX, scaleY, rotation, offsetX, offsetY);
	return self;
}

void TransformGestureEvent_ctor(TransformGestureEvent *self, const char *type, bool bubbles, bool cancelable, const char *phase, Number localX, Number localY, Number scaleX, Number scaleY, Number rotation, Number offsetX, Number offsetY)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	AS3_STORE_FIELD(const char *, self, self->phase, phase);
	self->localX = localX;
	self->localY = localY;
	self->scaleX = scaleX;
	self->scaleY = scaleY;
	self->rotation = rotation;
	self->offsetX = offsetX;
	self->offsetY = offsetY;
}

Event *TransformGestureEvent_clone(TransformGestureEvent *self)
{
	TransformGestureEvent *e = NULL;
	AS3_SELF(self);
	/* the fields the constructor does not take, or they are lost when an event is dispatched again (audit DR4) */
	e = TransformGestureEvent_new(self->type, self->bubbles, self->cancelable, self->phase, self->localX, self->localY, self->scaleX, self->scaleY, self->rotation, self->offsetX, self->offsetY);
	AS3_NN(TransformGestureEvent *, e)->velocity = self->velocity;
	return (Event *)e;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TransformGestureEvent_fields(TransformGestureEvent *self)
{
	self->localX = NAN;
	self->localY = NAN;
	self->scaleX = NAN;
	self->scaleY = NAN;
	self->rotation = NAN;
	self->offsetX = NAN;
	self->offsetY = NAN;
	self->velocity = 0;
}

void TransformGestureEvent_static_init(void)
{
}
