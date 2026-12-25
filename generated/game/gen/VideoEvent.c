/* flash/events/VideoEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *VideoEvent_RENDER_STATE = "renderState";
const char *VideoEvent_RENDER_STATUS_ACCELERATED = "accelerated";
const char *VideoEvent_RENDER_STATUS_SOFTWARE = "software";
const char *VideoEvent_RENDER_STATUS_UNAVAILABLE = "unavailable";

static const GameVT VideoEvent_gvt = {
	.Event_clone = (void *)VideoEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef VideoEvent_gcRefs[] = {
	{(uint16_t)offsetof(VideoEvent, type), 0},
	{(uint16_t)offsetof(VideoEvent, target), 1},
	{(uint16_t)offsetof(VideoEvent, currentTarget), 1},
	{(uint16_t)offsetof(VideoEvent, _status), 0},
};
const As3Class VideoEvent_class = {
	"VideoEvent", &Event_class, NULL,
	.gvt = &VideoEvent_gvt,
	.gcRefs = VideoEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.events::VideoEvent",
};

VideoEvent *VideoEvent_new(const char *type, bool bubbles, bool cancelable, const char *status)
{
	VideoEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &VideoEvent_class;
	Event_fields((Event *)self);
	VideoEvent_fields((VideoEvent *)self);
	VideoEvent_ctor(self, type, bubbles, cancelable, status);
	return self;
}

void VideoEvent_ctor(VideoEvent *self, const char *type, bool bubbles, bool cancelable, const char *status)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	AS3_STORE_FIELD(const char *, self, self->_status, status);
}

const char *VideoEvent_get_status(VideoEvent *self)
{
	AS3_SELF(self);
	return self->_status;
	return NULL;
}

Event *VideoEvent_clone(VideoEvent *self)
{
	AS3_SELF(self);
	return (Event *)VideoEvent_new(self->type, self->bubbles, self->cancelable, self->_status);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void VideoEvent_fields(VideoEvent *self)
{
}

void VideoEvent_static_init(void)
{
}
