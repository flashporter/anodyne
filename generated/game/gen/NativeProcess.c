/* flash/desktop/NativeProcess.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT NativeProcess_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef NativeProcess_gcRefs[] = {
	{(uint16_t)offsetof(NativeProcess, _listeners), 1},
	{(uint16_t)offsetof(NativeProcess, _dispatchTarget), 1},
	{(uint16_t)offsetof(NativeProcess, standardOutput), 0},
	{(uint16_t)offsetof(NativeProcess, standardError), 0},
	{(uint16_t)offsetof(NativeProcess, standardInput), 0},
};
const As3Class NativeProcess_class = {
	"NativeProcess", &EventDispatcher_class, (void *(*)(void))NativeProcess_new,
	.gvt = &NativeProcess_gvt,
	.gcRefs = NativeProcess_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.desktop::NativeProcess",
};

NativeProcess *NativeProcess_new(void)
{
	if (!NativeProcess_inited)
		NativeProcess_static_init();
	NativeProcess *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NativeProcess_class;
	EventDispatcher_fields((EventDispatcher *)self);
	NativeProcess_fields((NativeProcess *)self);
	NativeProcess_ctor(self);
	return self;
}

void NativeProcess_ctor(NativeProcess *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

bool NativeProcess_get_isSupported(void)
{
	return false;
	return false;
}

void NativeProcess_start(NativeProcess *self, NativeProcessStartupInfo *info)
{
	AS3_SELF(self);
	as3_throw(any_obj(IllegalOperationError_new("Error #3219: The NativeProcess could not be started. 'Not supported in current profile.'", 3219)));
}

void NativeProcess_exit(NativeProcess *self, bool force)
{
	AS3_SELF(self);
}

void NativeProcess_closeInput(NativeProcess *self)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void NativeProcess_fields(NativeProcess *self)
{
	AS3_STORE_FIELD(As3Bytes *, self, self->standardOutput, As3Bytes_new());
	AS3_STORE_FIELD(As3Bytes *, self, self->standardError, As3Bytes_new());
	AS3_STORE_FIELD(As3Bytes *, self, self->standardInput, As3Bytes_new());
	self->running = false;
}

bool NativeProcess_inited;
void NativeProcess_static_init(void)
{
	if (NativeProcess_inited)
		return;
	NativeProcess_inited = true;
	EventDispatcher_static_init();
}
