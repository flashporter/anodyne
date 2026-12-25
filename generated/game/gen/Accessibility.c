/* flash/accessibility/Accessibility.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Accessibility_class = {
	"Accessibility", NULL, (void *(*)(void))Accessibility_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.accessibility::Accessibility",
};

Accessibility *Accessibility_new(void)
{
	Accessibility *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Accessibility_class;
	Accessibility_fields((Accessibility *)self);
	Accessibility_ctor(self);
	return self;
}

void Accessibility_ctor(Accessibility *self)
{
}

bool Accessibility_get_active(void)
{
	return false;
	return false;
}

void Accessibility_updateProperties(void)
{
}

void Accessibility_sendEvent(Any source, uint32_t childID, uint32_t eventType, bool nonHTML)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Accessibility_fields(Accessibility *self)
{
}

void Accessibility_static_init(void)
{
}
