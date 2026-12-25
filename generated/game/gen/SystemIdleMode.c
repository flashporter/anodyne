/* flash/desktop/SystemIdleMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *SystemIdleMode_KEEP_AWAKE = "keepAwake";
const char *SystemIdleMode_NORMAL = "normal";

const As3Class SystemIdleMode_class = {
	"SystemIdleMode", NULL, (void *(*)(void))SystemIdleMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.desktop::SystemIdleMode",
};

SystemIdleMode *SystemIdleMode_new(void)
{
	SystemIdleMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SystemIdleMode_class;
	SystemIdleMode_fields((SystemIdleMode *)self);
	SystemIdleMode_ctor(self);
	return self;
}

void SystemIdleMode_ctor(SystemIdleMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SystemIdleMode_fields(SystemIdleMode *self)
{
}

void SystemIdleMode_static_init(void)
{
}
