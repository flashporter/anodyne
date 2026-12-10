/* flash/desktop/NativeProcessStartupInfo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class NativeProcessStartupInfo_class = {
	"NativeProcessStartupInfo", NULL, (void *(*)(void))NativeProcessStartupInfo_new,
};

NativeProcessStartupInfo *NativeProcessStartupInfo_new(void)
{
	NativeProcessStartupInfo *self = as3_alloc_obj(sizeof *self);
	self->klass = &NativeProcessStartupInfo_class;
	NativeProcessStartupInfo_fields((NativeProcessStartupInfo *)self);
	NativeProcessStartupInfo_ctor(self);
	return self;
}

void NativeProcessStartupInfo_ctor(NativeProcessStartupInfo *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void NativeProcessStartupInfo_fields(NativeProcessStartupInfo *self)
{
	AS3_STORE_FIELD(As3List *, self, self->arguments, Vector_make(List_new(), false));
}

void NativeProcessStartupInfo_static_init(void)
{
}
