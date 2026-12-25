/* com/amanitadesign/steam/old/FRESteamWorks.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FRESteamWorks_gvt = {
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
static const As3GcRef FRESteamWorks_gcRefs[] = {
	{(uint16_t)offsetof(FRESteamWorks, _listeners), 1},
	{(uint16_t)offsetof(FRESteamWorks, _dispatchTarget), 1},
	{(uint16_t)offsetof(FRESteamWorks, _ExtensionContext), 0},
};
const As3Class FRESteamWorks_class = {
	"FRESteamWorks", &EventDispatcher_class, NULL,
	.gvt = &FRESteamWorks_gvt,
	.gcRefs = FRESteamWorks_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.amanitadesign.steam::FRESteamWorks",
};

FRESteamWorks *FRESteamWorks_new(void *target)
{
	if (!FRESteamWorks_inited)
		FRESteamWorks_static_init();
	FRESteamWorks *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FRESteamWorks_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->isReady = false;
	FRESteamWorks_ctor(self, target);
	return self;
}

void FRESteamWorks_ctor(FRESteamWorks *self, void *target)
{
	AS3_STORE_FIELD(ExtensionContext *, self, self->_ExtensionContext, ((ExtensionContext_inited ? (void)0 : ExtensionContext_static_init()), ExtensionContext_createExtensionContext("com.amanitadesign.steam.FRESteamWorks", NULL)));
	V_EventDispatcher_addEventListener(self->_ExtensionContext, StatusEvent_STATUS, any_fn(self, (void *)FRESteamWorks_handleStatusEvent), false, 0, false);
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, target));
}

void FRESteamWorks_handleStatusEvent(FRESteamWorks *self, StatusEvent *event)
{
	int32_t req_type = 0;
	int32_t response = 0;
	SteamEvent *sEvent = NULL;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	/* _ExtensionContext.removeEventListener(StatusEvent.STATUS, handleStatusEvent); */
	req_type = AS3_INT(as3_str_num(AS3_NN(StatusEvent *, event)->code));
	response = AS3_INT(as3_str_num(AS3_NN(StatusEvent *, event)->level));
	sEvent = SteamEvent_new(SteamEvent_STEAM_RESPONSE, req_type, response, false, false);
	As3_traceOn ? as3_trace(AS3_CAT("handleStatusEvent: ", as3_num_str(req_type), " ", as3_num_str(response))) : (void)0;
	_t2 = req_type;
	_s1 = (_t2 == SteamConstants_RESPONSE_OnUserStatsReceived) ? 0 : (_t2 == SteamConstants_RESPONSE_OnAchievementStored) ? 1 : -1;
	switch (_s1) {
	case 0:
		As3_traceOn ? as3_trace("RESPONSE_OnUserStatsReceived") : (void)0;
		break;
	case 1:
		As3_traceOn ? as3_trace("RESPONSE_OnAchievementStored") : (void)0;
		break;
		;
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)sEvent);
}

void FRESteamWorks_dispose(FRESteamWorks *self)
{
	AS3_SELF(self);
	pkgfn_clearInterval_call(AS3_UINT(self->_tm));
	V_EventDispatcher_removeEventListener(self->_ExtensionContext, StatusEvent_STATUS, any_fn(self, (void *)FRESteamWorks_handleStatusEvent), false);
	ExtensionContext_dispose((ExtensionContext *)self->_ExtensionContext);
}

bool FRESteamWorks_init(FRESteamWorks *self)
{
	AS3_SELF(self);
	self->isReady = any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_Init", List_new()), 'b'));
	if (self->isReady) {
		self->_tm = (int32_t)(pkgfn_setInterval_call(any_fn(self, (void *)FRESteamWorks_runCallbacks), 100, List_new()));
	}
	return self->isReady;
	return false;
}

bool FRESteamWorks_requestStats(FRESteamWorks *self)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_RequestStats", List_new()), 'b'));
	return false;
}

bool FRESteamWorks_runCallbacks(FRESteamWorks *self)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_RunCallbacks", List_new()), 'b'));
	return false;
}

bool FRESteamWorks_setAchievement(FRESteamWorks *self, const char *id)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_SetAchievement", LIST(any_str(id))), 'b'));
	return false;
}

bool FRESteamWorks_clearAchievement(FRESteamWorks *self, const char *id)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_ClearAchievement", LIST(any_str(id))), 'b'));
	return false;
}

bool FRESteamWorks_isAchievement(FRESteamWorks *self, const char *id)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_IsAchievement", LIST(any_str(id))), 'b'));
	return false;
}

int32_t FRESteamWorks_getStatInt(FRESteamWorks *self, const char *id)
{
	AS3_SELF(self);
	return AS3_INT(any_to_num(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_GetStatInt", LIST(any_str(id))), 'i')));
	return 0;
}

Number FRESteamWorks_getStatFloat(FRESteamWorks *self, const char *id)
{
	AS3_SELF(self);
	return any_to_num(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_GetStatFloat", LIST(any_str(id))), 'n'));
	return NAN;
}

bool FRESteamWorks_setStatInt(FRESteamWorks *self, const char *id, int32_t value)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_SetStatInt", LIST(any_str(id), any_num(value))), 'b'));
	return false;
}

bool FRESteamWorks_setStatFloat(FRESteamWorks *self, const char *id, Number value)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_SetStatFloat", LIST(any_str(id), any_num(value))), 'b'));
	return false;
}

bool FRESteamWorks_storeStats(FRESteamWorks *self)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_StoreStats", List_new()), 'b'));
	return false;
}

bool FRESteamWorks_resetAllStats(FRESteamWorks *self, bool bAchievementsToo)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_ResetAllStats", LIST(any_bool(bAchievementsToo))), 'b'));
	return false;
}

int32_t FRESteamWorks_getFileCount(FRESteamWorks *self)
{
	AS3_SELF(self);
	return AS3_INT(any_to_num(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_GetFileCount", List_new()), 'i')));
	return 0;
}

int32_t FRESteamWorks_getFileSize(FRESteamWorks *self, const char *fileName)
{
	AS3_SELF(self);
	return AS3_INT(any_to_num(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_GetFileSize", LIST(any_str(fileName))), 'i')));
	return 0;
}

bool FRESteamWorks_fileExists(FRESteamWorks *self, const char *fileName)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_FileExists", LIST(any_str(fileName))), 'b'));
	return false;
}

bool FRESteamWorks_fileWrite(FRESteamWorks *self, const char *fileName, As3Bytes *data)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_FileWrite", LIST(any_str(fileName), any_obj(data))), 'b'));
	return false;
}

bool FRESteamWorks_fileRead(FRESteamWorks *self, const char *fileName, As3Bytes *data)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_FileRead", LIST(any_str(fileName), any_obj(data))), 'b'));
	return false;
}

bool FRESteamWorks_fileDelete(FRESteamWorks *self, const char *fileName)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_FileDelete", LIST(any_str(fileName))), 'b'));
	return false;
}

bool FRESteamWorks_isCloudEnabledForApp(FRESteamWorks *self)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_IsCloudEnabledForApp", List_new()), 'b'));
	return false;
}

bool FRESteamWorks_setCloudEnabledForApp(FRESteamWorks *self, bool enabled)
{
	AS3_SELF(self);
	return any_to_bool(any_as_prim(ExtensionContext_call((ExtensionContext *)self->_ExtensionContext, "AIRSteam_SetCloudEnabledForApp", LIST(any_bool(enabled))), 'b'));
	return false;
}

bool FRESteamWorks_inited;
void FRESteamWorks_static_init(void)
{
	if (FRESteamWorks_inited)
		return;
	FRESteamWorks_inited = true;
	EventDispatcher_static_init();
}
