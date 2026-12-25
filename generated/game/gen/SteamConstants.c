/* com/amanitadesign/steam/SteamConstants.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SteamConstants_RESPONSE_OK = 0;
int32_t SteamConstants_RESPONSE_FAILED = 1;
int32_t SteamConstants_RESPONSE_OnUserStatsReceived = 0;
int32_t SteamConstants_RESPONSE_OnUserStatsStored = 1;
int32_t SteamConstants_RESPONSE_OnAchievementStored = 2;
int32_t SteamConstants_RESPONSE_OnGameOverlayActivated = 3;

const As3Class SteamConstants_class = {
	"SteamConstants", NULL, (void *(*)(void))SteamConstants_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.amanitadesign.steam::SteamConstants",
};

SteamConstants *SteamConstants_new(void)
{
	SteamConstants *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SteamConstants_class;
	SteamConstants_ctor(self);
	return self;
}

void SteamConstants_ctor(SteamConstants *self)
{
}

void SteamConstants_static_init(void)
{
}
