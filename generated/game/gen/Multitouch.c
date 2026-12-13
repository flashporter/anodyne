/* flash/ui/Multitouch.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Multitouch_inputMode = "gesture";
int32_t Multitouch_maxTouchPoints = 0;
bool Multitouch_supportsGestureEvents = false;
bool Multitouch_supportsTouchEvents = false;
bool Multitouch_mapTouchToMouse = true;

const As3Class Multitouch_class = {
	"Multitouch", NULL, (void *(*)(void))Multitouch_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Multitouch *Multitouch_new(void)
{
	Multitouch *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Multitouch_class;
	Multitouch_fields((Multitouch *)self);
	Multitouch_ctor(self);
	return self;
}

void Multitouch_ctor(Multitouch *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Multitouch_fields(Multitouch *self)
{
}

void Multitouch_static_init(void)
{
}
