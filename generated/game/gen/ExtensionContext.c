/* flash/external/ExtensionContext.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ExtensionContext_gvt = {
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
static const As3GcRef ExtensionContext_gcRefs[] = {
	{(uint16_t)offsetof(ExtensionContext, _listeners), 1},
	{(uint16_t)offsetof(ExtensionContext, _dispatchTarget), 1},
	{(uint16_t)offsetof(ExtensionContext, actionScriptData), 1},
};
const As3Class ExtensionContext_class = {
	"ExtensionContext", &EventDispatcher_class, (void *(*)(void))ExtensionContext_new,
	.gvt = &ExtensionContext_gvt,
	.gcRefs = ExtensionContext_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.external::ExtensionContext",
};

ExtensionContext *ExtensionContext_new(void)
{
	if (!ExtensionContext_inited)
		ExtensionContext_static_init();
	ExtensionContext *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ExtensionContext_class;
	EventDispatcher_fields((EventDispatcher *)self);
	ExtensionContext_fields((ExtensionContext *)self);
	ExtensionContext_ctor(self);
	return self;
}

void ExtensionContext_ctor(ExtensionContext *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

ExtensionContext *ExtensionContext_createExtensionContext(const char *extensionID, const char *contextType)
{
	return NULL;
	return NULL;
}

Any ExtensionContext_getExtensionDirectory(const char *extensionID)
{
	return any_obj(NULL);
	return ANY_NULL;
}

Any ExtensionContext_call(ExtensionContext *self, const char *functionName, As3List *args)
{
	AS3_SELF(self);
	return any_obj(NULL);
	return ANY_NULL;
}

void ExtensionContext_dispose(ExtensionContext *self)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ExtensionContext_fields(ExtensionContext *self)
{
	self->actionScriptData = ANY_NULL;
}

bool ExtensionContext_inited;
void ExtensionContext_static_init(void)
{
	if (ExtensionContext_inited)
		return;
	ExtensionContext_inited = true;
	EventDispatcher_static_init();
}
