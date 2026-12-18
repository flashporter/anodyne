/* flash/media/Video.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Video_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Video_gcRefs[] = {
	{(uint16_t)offsetof(Video, _listeners), 1},
	{(uint16_t)offsetof(Video, _dispatchTarget), 1},
	{(uint16_t)offsetof(Video, name), 0},
	{(uint16_t)offsetof(Video, _mask), 0},
	{(uint16_t)offsetof(Video, _maskOwner), 0},
	{(uint16_t)offsetof(Video, _parent), 0},
	{(uint16_t)offsetof(Video, loadedBy), 0},
	{(uint16_t)offsetof(Video, blendMode), 0},
	{(uint16_t)offsetof(Video, filters), 0},
	{(uint16_t)offsetof(Video, scrollRect), 0},
	{(uint16_t)offsetof(Video, opaqueBackground), 1},
	{(uint16_t)offsetof(Video, accessibilityProperties), 1},
	{(uint16_t)offsetof(Video, scale9Grid), 0},
	{(uint16_t)offsetof(Video, _clipBd), 0},
	{(uint16_t)offsetof(Video, _filterBd), 0},
	{(uint16_t)offsetof(Video, _cacheBd), 0},
	{(uint16_t)offsetof(Video, _ct), 0},
};
const As3Class Video_class = {
	"Video", &DisplayObject_class, NULL,
	.gvt = &Video_gvt,
	.gcRefs = Video_gcRefs,
	.gcRefCount = 17,
};

Video *Video_new(int32_t width, int32_t height)
{
	if (!Video_inited)
		Video_static_init();
	Video *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Video_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Video_fields((Video *)self);
	Video_ctor(self, width, height);
	return self;
}

void Video_ctor(Video *self, int32_t width, int32_t height)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
}

void Video_attachNetStream(Video *self, Any netStream)
{
	AS3_SELF(self);
}

void Video_attachCamera(Video *self, Any camera)
{
	AS3_SELF(self);
}

void Video_clear(Video *self)
{
	AS3_SELF(self);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Video_fields(Video *self)
{
	self->deblocking = 0;
	self->smoothing = false;
	self->videoWidth = 0;
	self->videoHeight = 0;
}

bool Video_inited;
void Video_static_init(void)
{
	if (Video_inited)
		return;
	Video_inited = true;
	DisplayObject_static_init();
}
