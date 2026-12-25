/* flash/display/StageOrientation.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StageOrientation_DEFAULT = "default";
const char *StageOrientation_ROTATED_LEFT = "rotatedLeft";
const char *StageOrientation_ROTATED_RIGHT = "rotatedRight";
const char *StageOrientation_UPSIDE_DOWN = "upsideDown";
const char *StageOrientation_UNKNOWN = "unknown";

const As3Class StageOrientation_class = {
	"StageOrientation", NULL, (void *(*)(void))StageOrientation_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::StageOrientation",
};

StageOrientation *StageOrientation_new(void)
{
	StageOrientation *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StageOrientation_class;
	StageOrientation_fields((StageOrientation *)self);
	StageOrientation_ctor(self);
	return self;
}

void StageOrientation_ctor(StageOrientation *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StageOrientation_fields(StageOrientation *self)
{
}

void StageOrientation_static_init(void)
{
}
