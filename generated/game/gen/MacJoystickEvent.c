/* ca/wegetsignal/nativeextensions/MacJoystickEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MacJoystickEvent_JOYSTICK_ADDED = "JOYSTICK_ADDED";
const char *MacJoystickEvent_JOYSTICK_REMOVED = "JOYSTICK_REMOVED";
const char *MacJoystickEvent_JOYSTICK_BUTTON_PUSHED = "JOYSTICK_BUTTON_PUSHED";
const char *MacJoystickEvent_JOYSTICK_BUTTON_RELEASED = "JOYSTICK_BUTTON_RELEASED";
const char *MacJoystickEvent_JOYSTICK_AXES_UPDATED = "JOYSTICK_AXES_UPDATED";

static const GameVT MacJoystickEvent_gvt = {
	.Event_clone = (void *)Event_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef MacJoystickEvent_gcRefs[] = {
	{(uint16_t)offsetof(MacJoystickEvent, type), 0},
	{(uint16_t)offsetof(MacJoystickEvent, target), 1},
	{(uint16_t)offsetof(MacJoystickEvent, currentTarget), 1},
	{(uint16_t)offsetof(MacJoystickEvent, joystick), 0},
};
const As3Class MacJoystickEvent_class = {
	"MacJoystickEvent", &Event_class, NULL,
	.gvt = &MacJoystickEvent_gvt,
	.gcRefs = MacJoystickEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "ca.wegetsignal.nativeextensions::MacJoystickEvent",
};

MacJoystickEvent *MacJoystickEvent_new(const char *type, MacJoystick *joystick, int32_t elementIndex)
{
	MacJoystickEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MacJoystickEvent_class;
	Event_fields((Event *)self);
	MacJoystickEvent_ctor(self, type, joystick, elementIndex);
	return self;
}

void MacJoystickEvent_ctor(MacJoystickEvent *self, const char *type, MacJoystick *joystick, int32_t elementIndex)
{
	SUPER(Event_ctor((Event *)self, type, false, false));
	AS3_STORE_FIELD(MacJoystick *, self, self->joystick, joystick);
	self->elementIndex = elementIndex;
}

void MacJoystickEvent_static_init(void)
{
}
