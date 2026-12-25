/* flash/display/StageDisplayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StageDisplayState_FULL_SCREEN = "fullScreen";
const char *StageDisplayState_FULL_SCREEN_INTERACTIVE = "fullScreenInteractive";
const char *StageDisplayState_NORMAL = "normal";

const As3Class StageDisplayState_class = {
	"StageDisplayState", NULL, (void *(*)(void))StageDisplayState_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::StageDisplayState",
};

StageDisplayState *StageDisplayState_new(void)
{
	StageDisplayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StageDisplayState_class;
	StageDisplayState_fields((StageDisplayState *)self);
	StageDisplayState_ctor(self);
	return self;
}

void StageDisplayState_ctor(StageDisplayState *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StageDisplayState_fields(StageDisplayState *self)
{
}

void StageDisplayState_static_init(void)
{
}
