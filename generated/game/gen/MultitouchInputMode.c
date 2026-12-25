/* flash/ui/MultitouchInputMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MultitouchInputMode_GESTURE = "gesture";
const char *MultitouchInputMode_NONE = "none";
const char *MultitouchInputMode_TOUCH_POINT = "touchPoint";

const As3Class MultitouchInputMode_class = {
	"MultitouchInputMode", NULL, (void *(*)(void))MultitouchInputMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.ui::MultitouchInputMode",
};

MultitouchInputMode *MultitouchInputMode_new(void)
{
	MultitouchInputMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MultitouchInputMode_class;
	MultitouchInputMode_fields((MultitouchInputMode *)self);
	MultitouchInputMode_ctor(self);
	return self;
}

void MultitouchInputMode_ctor(MultitouchInputMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void MultitouchInputMode_fields(MultitouchInputMode *self)
{
}

void MultitouchInputMode_static_init(void)
{
}
