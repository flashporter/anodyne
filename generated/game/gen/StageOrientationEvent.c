/* flash/events/StageOrientationEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StageOrientationEvent_ORIENTATION_CHANGE = "orientationChange";
const char *StageOrientationEvent_ORIENTATION_CHANGING = "orientationChanging";

static const GameVT StageOrientationEvent_gvt = {
	.Event_clone = (void *)StageOrientationEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef StageOrientationEvent_gcRefs[] = {
	{(uint16_t)offsetof(StageOrientationEvent, type), 0},
	{(uint16_t)offsetof(StageOrientationEvent, target), 1},
	{(uint16_t)offsetof(StageOrientationEvent, currentTarget), 1},
	{(uint16_t)offsetof(StageOrientationEvent, beforeOrientation), 0},
	{(uint16_t)offsetof(StageOrientationEvent, afterOrientation), 0},
};
const As3Class StageOrientationEvent_class = {
	"StageOrientationEvent", &Event_class, NULL,
	.gvt = &StageOrientationEvent_gvt,
	.gcRefs = StageOrientationEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.events::StageOrientationEvent",
};

StageOrientationEvent *StageOrientationEvent_new(const char *type, bool bubbles, bool cancelable, const char *beforeOrientation, const char *afterOrientation)
{
	StageOrientationEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StageOrientationEvent_class;
	Event_fields((Event *)self);
	StageOrientationEvent_fields((StageOrientationEvent *)self);
	StageOrientationEvent_ctor(self, type, bubbles, cancelable, beforeOrientation, afterOrientation);
	return self;
}

void StageOrientationEvent_ctor(StageOrientationEvent *self, const char *type, bool bubbles, bool cancelable, const char *beforeOrientation, const char *afterOrientation)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	AS3_STORE_FIELD(const char *, self, self->beforeOrientation, beforeOrientation);
	AS3_STORE_FIELD(const char *, self, self->afterOrientation, afterOrientation);
}

Event *StageOrientationEvent_clone(StageOrientationEvent *self)
{
	AS3_SELF(self);
	return (Event *)StageOrientationEvent_new(self->type, self->bubbles, self->cancelable, self->beforeOrientation, self->afterOrientation);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StageOrientationEvent_fields(StageOrientationEvent *self)
{
}

void StageOrientationEvent_static_init(void)
{
}
