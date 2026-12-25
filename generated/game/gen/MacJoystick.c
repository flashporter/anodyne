/* ca/wegetsignal/nativeextensions/MacJoystick.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef MacJoystick_gcRefs[] = {
	{(uint16_t)offsetof(MacJoystick, axes), 0},
	{(uint16_t)offsetof(MacJoystick, buttons), 0},
};
const As3Class MacJoystick_class = {
	"MacJoystick", NULL, NULL,
	.gcRefs = MacJoystick_gcRefs,
	.gcRefCount = 2,
	.qualified = "ca.wegetsignal.nativeextensions::MacJoystick",
};

MacJoystick *MacJoystick_new(int32_t id, int32_t numAxes, int32_t numButtons)
{
	MacJoystick *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MacJoystick_class;
	self->id = (-1);
	MacJoystick_ctor(self, id, numAxes, numButtons);
	return self;
}

void MacJoystick_ctor(MacJoystick *self, int32_t id, int32_t numAxes, int32_t numButtons)
{
	MacJoystick *_t1;
	MacJoystick *_t2;
	self->id = id;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MacJoystick *, _t1), AS3_NN(MacJoystick *, _t1)->axes, Vector_make(List_filled(numAxes, any_num(0)), false));
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MacJoystick *, _t2), AS3_NN(MacJoystick *, _t2)->buttons, Vector_make(List_filled(numButtons, any_bool(false)), false));
}

/** Returns the value for axis at index between -1 and 1
 * Returns 0 for invalid axis index queries */
Number MacJoystick_getAxis(MacJoystick *self, int32_t index_)
{
	AS3_SELF(self);
	if ((index_ < 0) || ((int64_t)index_ >= (int64_t)(AS3_NN(As3List *, self->axes)->length))) {
		return 0;
	}
	return List_getNum(self->axes, index_);
	return NAN;
}

/** Returns true if the button is on, false if released.
 * Returns false if button index is out of valid range */
bool MacJoystick_getButton(MacJoystick *self, int32_t index_)
{
	AS3_SELF(self);
	if ((index_ < 0) || ((int64_t)index_ >= (int64_t)(AS3_NN(As3List *, self->buttons)->length))) {
		return false;
	}
	return any_to_bool(List_get(self->buttons, index_));
	return false;
}

void MacJoystick_updateAxes(MacJoystick *self, As3List *params)
{
	int32_t i = 0;
	As3List *_t1;
	int64_t _t2;
	Number _t3;
	AS3_SELF(self);
	/* first param is this joystick id.. or should be.. */
	if (!any_eq(List_get(params, 0), any_num(self->id))) {
		as3_throw(any_obj(Error_new("Invalid joystick ID for Axes update", 0)));
	}
	for (i = 1; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, params))); ++i) {
		_t1 = self->axes, _t2 = ((int64_t)i - 1), _t3 = List_getNum(params, i), List_setNum(_t1, (int32_t)(uint32_t)(_t2), _t3);
	}
}

void MacJoystick_static_init(void)
{
}
