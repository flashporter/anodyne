/* com/amanitadesign/steam/SteamEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *SteamEvent_STEAM_RESPONSE = "steamResponse";

static const GameVT SteamEvent_gvt = {
	.Event_clone = (void *)SteamEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef SteamEvent_gcRefs[] = {
	{(uint16_t)offsetof(SteamEvent, type), 0},
	{(uint16_t)offsetof(SteamEvent, target), 1},
	{(uint16_t)offsetof(SteamEvent, currentTarget), 1},
	{(uint16_t)offsetof(SteamEvent, _data), 1},
};
const As3Class SteamEvent_class = {
	"SteamEvent", &Event_class, NULL,
	.gvt = &SteamEvent_gvt,
	.gcRefs = SteamEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.amanitadesign.steam::SteamEvent",
};

SteamEvent *SteamEvent_new(const char *type, int32_t req_type, int32_t response, bool bubbles, bool cancelable)
{
	SteamEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SteamEvent_class;
	Event_fields((Event *)self);
	self->_req_type = (-1);
	self->_response = (-1);
	AS3_STORE_WB_ANY(self->_data, any_obj(NULL));
	SteamEvent_ctor(self, type, req_type, response, bubbles, cancelable);
	return self;
}

void SteamEvent_ctor(SteamEvent *self, const char *type, int32_t req_type, int32_t response, bool bubbles, bool cancelable)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	self->_response = response;
	self->_req_type = req_type;
}

int32_t SteamEvent_get_response(SteamEvent *self)
{
	AS3_SELF(self);
	return self->_response;
	return 0;
}

Any SteamEvent_get_data(SteamEvent *self)
{
	AS3_SELF(self);
	return self->_data;
	return ANY_UNDEF;
}

void SteamEvent_set_data(SteamEvent *self, Any value)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_data, value);
}

int32_t SteamEvent_get_req_type(SteamEvent *self)
{
	AS3_SELF(self);
	return self->_req_type;
	return 0;
}

Event *SteamEvent_clone(SteamEvent *self)
{
	SteamEvent *event = NULL;
	AS3_SELF(self);
	event = SteamEvent_new(self->type, SteamEvent_get_req_type(self), SteamEvent_get_response(self), self->bubbles, self->cancelable);
	SteamEvent_set_data(event, SteamEvent_get_data(self));
	return (Event *)event;
	return NULL;
}

void SteamEvent_static_init(void)
{
}
