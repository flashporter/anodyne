/* flash/desktop/NativeApplication.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

NativeApplication *NativeApplication__app;

static const GameVT NativeApplication_gvt = {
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
static const As3GcRef NativeApplication_gcRefs[] = {
	{(uint16_t)offsetof(NativeApplication, _listeners), 1},
	{(uint16_t)offsetof(NativeApplication, _dispatchTarget), 1},
	{(uint16_t)offsetof(NativeApplication, applicationID), 0},
	{(uint16_t)offsetof(NativeApplication, applicationDescriptor), 0},
	{(uint16_t)offsetof(NativeApplication, activeWindow), 1},
	{(uint16_t)offsetof(NativeApplication, systemIdleMode), 0},
	{(uint16_t)offsetof(NativeApplication, runtimeVersion), 0},
	{(uint16_t)offsetof(NativeApplication, publisherID), 0},
};
const As3Class NativeApplication_class = {
	"NativeApplication", &EventDispatcher_class, (void *(*)(void))NativeApplication_new,
	.gvt = &NativeApplication_gvt,
	.gcRefs = NativeApplication_gcRefs,
	.gcRefCount = 8,
	.qualified = "flash.desktop::NativeApplication",
};

NativeApplication *NativeApplication_new(void)
{
	if (!NativeApplication_inited)
		NativeApplication_static_init();
	NativeApplication *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NativeApplication_class;
	EventDispatcher_fields((EventDispatcher *)self);
	NativeApplication_fields((NativeApplication *)self);
	NativeApplication_ctor(self);
	return self;
}

void NativeApplication_ctor(NativeApplication *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

NativeApplication *NativeApplication_get_nativeApplication(void)
{
	if (NativeApplication__app == NULL) {
		NativeApplication__app = NativeApplication_new();
	}
	return NativeApplication__app;
	return NULL;
}

bool NativeApplication_get_supportsMenu(void)
{
	return false;
	return false;
}

bool NativeApplication_get_supportsDockIcon(void)
{
	return false;
	return false;
}

bool NativeApplication_get_supportsSystemTrayIcon(void)
{
	return false;
	return false;
}

void NativeApplication_exit(NativeApplication *self, int32_t errorCode)
{
	AS3_SELF(self);
}

void NativeApplication_activate(NativeApplication *self, Any window)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void NativeApplication_fields(NativeApplication *self)
{
	AS3_STORE_FIELD(const char *, self, self->applicationID, "");
	AS3_STORE_FIELD(As3Xml *, self, self->applicationDescriptor, NULL);
	AS3_STORE_WB_ANY(self->activeWindow, any_obj(NULL));
	AS3_STORE_FIELD(const char *, self, self->systemIdleMode, "normal");
	self->autoExit = true;
	self->idleThreshold = 300;
	AS3_STORE_FIELD(const char *, self, self->runtimeVersion, "");
	AS3_STORE_FIELD(const char *, self, self->publisherID, "");
}

bool NativeApplication_inited;
void NativeApplication_static_init(void)
{
	if (NativeApplication_inited)
		return;
	NativeApplication_inited = true;
	EventDispatcher_static_init();
}
