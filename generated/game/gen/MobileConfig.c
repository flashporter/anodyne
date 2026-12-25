/* states/MobileConfig.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool MobileConfig_did_init = false;
bool MobileConfig_in_progress = false;
bool MobileConfig_done = false;

const As3Class MobileConfig_class = {
	"MobileConfig", NULL, (void *(*)(void))MobileConfig_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "states::MobileConfig",
};

MobileConfig *MobileConfig_new(void)
{
	MobileConfig *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MobileConfig_class;
	MobileConfig_ctor(self);
	return self;
}

void MobileConfig_ctor(MobileConfig *self)
{
}

bool MobileConfig_update(void)
{
	if (!MobileConfig_did_init) {
		MobileConfig_did_init = true;
		MobileConfig_in_progress = true;
	}
	if (MobileConfig_done) {
		MobileConfig_done = false;
		MobileConfig_in_progress = false;
		MobileConfig_did_init = false;
		return true;
	}
	return false;
	return false;
}

void MobileConfig_static_init(void)
{
}
