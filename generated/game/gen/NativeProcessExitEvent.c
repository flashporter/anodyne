/* flash/events/NativeProcessExitEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *NativeProcessExitEvent_EXIT = "exit";

static const GameVT NativeProcessExitEvent_gvt = {
	.Event_clone = (void *)NativeProcessExitEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef NativeProcessExitEvent_gcRefs[] = {
	{(uint16_t)offsetof(NativeProcessExitEvent, type), 0},
	{(uint16_t)offsetof(NativeProcessExitEvent, target), 1},
	{(uint16_t)offsetof(NativeProcessExitEvent, currentTarget), 1},
};
const As3Class NativeProcessExitEvent_class = {
	"NativeProcessExitEvent", &Event_class, NULL,
	.gvt = &NativeProcessExitEvent_gvt,
	.gcRefs = NativeProcessExitEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.events::NativeProcessExitEvent",
};

NativeProcessExitEvent *NativeProcessExitEvent_new(const char *type, bool bubbles, bool cancelable, Number exitCode)
{
	NativeProcessExitEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NativeProcessExitEvent_class;
	Event_fields((Event *)self);
	NativeProcessExitEvent_fields((NativeProcessExitEvent *)self);
	NativeProcessExitEvent_ctor(self, type, bubbles, cancelable, exitCode);
	return self;
}

void NativeProcessExitEvent_ctor(NativeProcessExitEvent *self, const char *type, bool bubbles, bool cancelable, Number exitCode)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	self->exitCode = exitCode;
}

Event *NativeProcessExitEvent_clone(NativeProcessExitEvent *self)
{
	AS3_SELF(self);
	return (Event *)NativeProcessExitEvent_new(self->type, self->bubbles, self->cancelable, self->exitCode);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void NativeProcessExitEvent_fields(NativeProcessExitEvent *self)
{
	self->exitCode = NAN;
}

void NativeProcessExitEvent_static_init(void)
{
}
