/* flash/desktop/NativeProcessStartupInfo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef NativeProcessStartupInfo_gcRefs[] = {
	{(uint16_t)offsetof(NativeProcessStartupInfo, executable), 0},
	{(uint16_t)offsetof(NativeProcessStartupInfo, arguments), 0},
	{(uint16_t)offsetof(NativeProcessStartupInfo, workingDirectory), 0},
};
const As3Class NativeProcessStartupInfo_class = {
	"NativeProcessStartupInfo", NULL, (void *(*)(void))NativeProcessStartupInfo_new,
	.gcRefs = NativeProcessStartupInfo_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.desktop::NativeProcessStartupInfo",
};

NativeProcessStartupInfo *NativeProcessStartupInfo_new(void)
{
	NativeProcessStartupInfo *self = as3_alloc_class_obj(sizeof *self);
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
