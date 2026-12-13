/* ca/wegetsignal/nativeextensions/MacJoystickManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MacJoystickManager_EXTENSION_ID = "ca.wegetsignal.nativeextensions.MacJoyANE";
const char *MacJoystickManager_JOYSTICK_ADDED = "JOYSTICK_ADDED";
const char *MacJoystickManager_JOYSTICK_REMOVED = "JOYSTICK_REMOVED";
const char *MacJoystickManager_JOYSTICK_BUTTON_PUSHED = "JOYSTICK_BUTTON_PUSHED";
const char *MacJoystickManager_JOYSTICK_BUTTON_RELEASED = "JOYSTICK_BUTTON_RELEASED";
const char *MacJoystickManager_JOYSTICK_AXES_UPDATED = "JOYSTICK_AXES_UPDATED";

static const GameVT MacJoystickManager_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef MacJoystickManager_gcRefs[] = {
	{(uint16_t)offsetof(MacJoystickManager, _listeners), 1},
	{(uint16_t)offsetof(MacJoystickManager, _dispatchTarget), 1},
	{(uint16_t)offsetof(MacJoystickManager, context), 0},
	{(uint16_t)offsetof(MacJoystickManager, joysticks), 0},
};
const As3Class MacJoystickManager_class = {
	"MacJoystickManager", &EventDispatcher_class, (void *(*)(void))MacJoystickManager_new,
	.gvt = &MacJoystickManager_gvt,
	.gcRefs = MacJoystickManager_gcRefs,
	.gcRefCount = 4,
};

MacJoystickManager *MacJoystickManager_new(void)
{
	if (!MacJoystickManager_inited)
		MacJoystickManager_static_init();
	MacJoystickManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MacJoystickManager_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->numJoysticks = 0;
	MacJoystickManager_ctor(self);
	return self;
}

void MacJoystickManager_ctor(MacJoystickManager *self)
{
	AS3_STORE_FIELD(As3List *, self, self->joysticks, List_new());
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(ExtensionContext *, self, self->context, ((ExtensionContext_inited ? (void)0 : ExtensionContext_static_init()), ExtensionContext_createExtensionContext(MacJoystickManager_EXTENSION_ID, NULL)));
	V_EventDispatcher_addEventListener(self->context, StatusEvent_STATUS, any_fn(self, (void *)MacJoystickManager_onStatus), false, 0, false);
	ExtensionContext_call((ExtensionContext *)self->context, "initializeGamepads", LIST(any_obj(NULL)));
}

uint32_t MacJoystickManager_numberOfJoysticks(MacJoystickManager *self)
{
	AS3_SELF(self);
	return self->numJoysticks;
	return 0;
}

void MacJoystickManager_onStatus(MacJoystickManager *self, StatusEvent *event)
{
	As3List *params = NULL;
	MacJoystick *affectedJoystick = NULL;
	int32_t elementIndex = 0;
	int _s1;
	const char *_t2;
	int32_t _t3;
	int32_t _t4;
	As3List *_t5;
	int32_t _t6;
	MacJoystick *_t7;
	As3List *_t8;
	int32_t _t9;
	As3List *_t10;
	int32_t _t11;
	As3List *_t12;
	int32_t _t13;
	As3List *_t14;
	int32_t _t15;
	As3List *_t16;
	int32_t _t17;
	As3List *_t18;
	int32_t _t19;
	As3List *_t20;
	int32_t _t21;
	AS3_SELF(self);
	params = as3_str_split(AS3_NN(const char *, AS3_NN(StatusEvent *, event)->level), ",", 0x7fffffff);
	elementIndex = (-1);
	_t2 = AS3_NN(StatusEvent *, event)->code;
	_s1 = as3_streq(_t2, MacJoystickManager_JOYSTICK_ADDED) ? 0 : as3_streq(_t2, MacJoystickManager_JOYSTICK_REMOVED) ? 1 : as3_streq(_t2, MacJoystickManager_JOYSTICK_BUTTON_PUSHED) ? 2 : as3_streq(_t2, MacJoystickManager_JOYSTICK_BUTTON_RELEASED) ? 3 : as3_streq(_t2, MacJoystickManager_JOYSTICK_AXES_UPDATED) ? 4 : -1;
	switch (_s1) {
	case 0:
		/* level is joystickID,numAxes,numButtons */
		affectedJoystick = (_t3 = AS3_INT(any_to_num(List_get(params, 0))), _t4 = AS3_INT(any_to_num(List_get(params, 1))), MacJoystick_new(_t3, _t4, AS3_INT(any_to_num(List_get(params, 2)))));
		_t5 = self->joysticks, _t6 = AS3_INT(any_to_num(List_get(params, 0))), _t7 = affectedJoystick, List_set(_t5, _t6, any_obj(_t7));
		self->numJoysticks++;
		break;
	case 1:
		affectedJoystick = AS3_ITEM_TO(MacJoystick *, (_t8 = self->joysticks, _t9 = AS3_INT(any_to_num(List_get(params, 0))), List_get(_t8, _t9)), (_t8 = self->joysticks, _t9 = AS3_INT(any_to_num(List_get(params, 0))), List_getObj(_t8, _t9)), &MacJoystick_class);
		_t10 = self->joysticks, _t11 = AS3_INT(any_to_num(List_get(params, 0))), List_set(_t10, _t11, any_obj(NULL));
		self->numJoysticks--;
		break;
	case 2:
		/* level is joystickID,buttonIndex */
		affectedJoystick = AS3_ITEM_TO(MacJoystick *, (_t12 = self->joysticks, _t13 = AS3_INT(any_to_num(List_get(params, 0))), List_get(_t12, _t13)), (_t12 = self->joysticks, _t13 = AS3_INT(any_to_num(List_get(params, 0))), List_getObj(_t12, _t13)), &MacJoystick_class);
		_t14 = AS3_NN(MacJoystick *, affectedJoystick)->buttons, _t15 = AS3_INT(any_to_num(List_get(params, 1))), List_set(_t14, _t15, any_bool(true));
		elementIndex = AS3_INT(any_to_num(List_get(params, 1)));
		break;
	case 3:
		/* level is joystickID,buttonIndex */
		affectedJoystick = AS3_ITEM_TO(MacJoystick *, (_t16 = self->joysticks, _t17 = AS3_INT(any_to_num(List_get(params, 0))), List_get(_t16, _t17)), (_t16 = self->joysticks, _t17 = AS3_INT(any_to_num(List_get(params, 0))), List_getObj(_t16, _t17)), &MacJoystick_class);
		_t18 = AS3_NN(MacJoystick *, affectedJoystick)->buttons, _t19 = AS3_INT(any_to_num(List_get(params, 1))), List_set(_t18, _t19, any_bool(false));
		elementIndex = AS3_INT(any_to_num(List_get(params, 1)));
		break;
	case 4:
		/* level is joystickID,[axes] */
		affectedJoystick = AS3_ITEM_TO(MacJoystick *, (_t20 = self->joysticks, _t21 = AS3_INT(any_to_num(List_get(params, 0))), List_get(_t20, _t21)), (_t20 = self->joysticks, _t21 = AS3_INT(any_to_num(List_get(params, 0))), List_getObj(_t20, _t21)), &MacJoystick_class);
		MacJoystick_updateAxes((MacJoystick *)affectedJoystick, params);
		break;
		;
	}
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)MacJoystickEvent_new(AS3_NN(StatusEvent *, event)->code, affectedJoystick, elementIndex));
}

bool MacJoystickManager_inited;
void MacJoystickManager_static_init(void)
{
	if (MacJoystickManager_inited)
		return;
	MacJoystickManager_inited = true;
	EventDispatcher_static_init();
}
