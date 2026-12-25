/* flash/text/engine/BreakOpportunity.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *BreakOpportunity_ALL = "all";
const char *BreakOpportunity_ANY = "any";
const char *BreakOpportunity_AUTO = "auto";
const char *BreakOpportunity_NONE = "none";

const As3Class BreakOpportunity_class = {
	"BreakOpportunity", NULL, (void *(*)(void))BreakOpportunity_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::BreakOpportunity",
};

BreakOpportunity *BreakOpportunity_new(void)
{
	BreakOpportunity *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BreakOpportunity_class;
	BreakOpportunity_fields((BreakOpportunity *)self);
	BreakOpportunity_ctor(self);
	return self;
}

void BreakOpportunity_ctor(BreakOpportunity *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void BreakOpportunity_fields(BreakOpportunity *self)
{
}

void BreakOpportunity_static_init(void)
{
}
