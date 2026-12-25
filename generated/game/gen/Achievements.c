/* helper/Achievements.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool Achievements_IS_NEWGROUNDS = false;
bool Achievements_IS_KONG = false;
bool Achievements_KONG_LOADED = false;
bool Achievements_IS_STEAM = true;
int32_t Achievements_Card_1 = 0;
int32_t Achievements_Card_7 = 1;
int32_t Achievements_Extra_health_1 = 2;
int32_t Achievements_Fast_fields = 3;
int32_t Achievements_No_damage_sunguy = 4;
int32_t Achievements_Trophy_1 = 5;
int32_t Achievements_Greenlit = 6;
int32_t Achievements_Website = 7;
int32_t Achievements_A_GET_BROOM = 8;
int32_t Achievements_A_GET_WINDMILL_CARD = 9;
int32_t Achievements_A_DEFEAT_BRIAR = 10;
int32_t Achievements_A_100_PERCENT_ANY_TIME = 11;
int32_t Achievements_A_200_PERCENT = 12;
int32_t Achievements_A_GET_RED_CUBE = 13;
int32_t Achievements_A_GET_GREEN_CUBE = 14;
int32_t Achievements_A_GET_BLUE_CUBE = 15;
int32_t Achievements_A_GET_BW_CUBES = 16;
int32_t Achievements_A_CONSOLE = 17;
int32_t Achievements_A_GET_GOLDEN_POO = 18;
int32_t Achievements_A_GET_48_CARDS = 19;
int32_t Achievements_A_GET_49TH_CARD = 20;
int32_t Achievements_A_ENDING_SUB_15_M = 21;
int32_t Achievements_A_100_PERCENT_SUB_3_HR = 22;
Any Achievements_achvname = {.tag = ANY_T_NULL};
FRESteamWorks *Achievements_Steamworks;
bool Achievements_did_init = false;
const char *Achievements_DEBUG_TEXT = "";

const As3Class Achievements_class = {
	"Achievements", NULL, (void *(*)(void))Achievements_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "helper::Achievements",
};

Achievements *Achievements_new(void)
{
	if (!Achievements_inited)
		Achievements_static_init();
	Achievements *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Achievements_class;
	Achievements_ctor(self);
	return self;
}

void Achievements_ctor(Achievements *self)
{
}

void Achievements_init(Any root)
{
	if (Achievements_did_init) {
		return;
	}
	Achievements_did_init = true;
}

void Achievements_kong_loaded(void)
{
	Achievements_KONG_LOADED = true;
}

void Achievements_init_steam(void)
{
	As3StrOwn Achievements_DEBUG_TEXT_own = {0};
	Achievements_DEBUG_TEXT = AS3_CAT_OWN(&Achievements_DEBUG_TEXT_own, Achievements_DEBUG_TEXT, "In Init Steam\n");
	if (Achievements_IS_STEAM && (Achievements_Steamworks == NULL)) {
		if (Intra_IS_LINUX) {
			/* return; */
		}
		Achievements_DEBUG_TEXT = AS3_CAT_OWN(&Achievements_DEBUG_TEXT_own, Achievements_DEBUG_TEXT, "LOADING STEAM\n");
		Achievements_Steamworks = FRESteamWorks_new(NULL);
		V_EventDispatcher_addEventListener(Achievements_Steamworks, SteamEvent_STEAM_RESPONSE, any_fn(NULL, (void *)Achievements_onSteamResponse), false, 0, false);
		if (FRESteamWorks_init((FRESteamWorks *)Achievements_Steamworks)) {
			if (AS3_NN(FRESteamWorks *, Achievements_Steamworks)->isReady) {
				if (false == Intra_IS_LINUX) {
					FRESteamWorks_setCloudEnabledForApp((FRESteamWorks *)Achievements_Steamworks, true);
				}
				Achievements_DEBUG_TEXT = AS3_CAT_OWN(&Achievements_DEBUG_TEXT_own, Achievements_DEBUG_TEXT, "STEAM LOADED\n");
			}
			/* DEBUG_TEXT = DEBUG_TEXT + "atest: " + Steamworks.setAchievement("ACH_WIN_ONE_GAME").toString() + "\n"; */
			/* Steamworks.clearAchievement("ACH_WIN_ONE_GAME"); */
			/* Steamworks.setStatFloat('FeetTraveled', 42.42); */
			/* Steamworks.storeStats(); */
			/* DEBUG_TEXT = DEBUG_TEXT + Steamworks.getStatFloat('FeetTraveled').toString() + "\n"; */
		} else {
			Achievements_DEBUG_TEXT = AS3_CAT_OWN(&Achievements_DEBUG_TEXT_own, Achievements_DEBUG_TEXT, "FAILED\n");
		}
	}
}

int32_t Achievements_get_completion_rate(void)
{
	int32_t rate = 0;
	int32_t i = 0;
	const void *_t1;
	/* 36 Cards (+2) = 72 */
	/* 10 health ups (+1) = 10 */
	/* 4 broom upgrades (+4) = 16 */
	/* Jump shoes (+2) = 2 */
	/* 12 Cards */
	/* 13 weird items - all + 5 */
	rate = 0;
	for (i = 0; i < 48; i++) {
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), i), any_num(1))) {
			if (i < 36) {
				rate += 2;
			} else {
				rate += 4;
			}
		}
	}
	rate = (int32_t)(uint32_t)(((int64_t)rate + (((int64_t)Registry_MAX_HEALTH - 6))));
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM))) {
		rate += 4;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WIDEN))) {
		rate += 4;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_LENGTHEN))) {
		rate += 4;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER))) {
		rate += 4;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
		rate += 2;
	}
	for (i = 11; i <= Registry_IDX_WHITE; i++) {
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), i))) {
			rate += 4;
		}
	}
	_t1 = &Achievements_class, AS3_STORE_WB(const char *, Achievements_DEBUG_TEXT, AS3_CAT(Achievements_DEBUG_TEXT, AS3_CAT(as3_num_toString(rate, 10), "\n")));
	return rate;
	return 0;
}

void Achievements_set_steam_achievements(void)
{
	int32_t i = 0;
	if ((Achievements_IS_STEAM && (Achievements_Steamworks != NULL)) && AS3_NN(FRESteamWorks *, Achievements_Steamworks)->isReady) {
		As3_traceOn ? as3_trace(AS3_CAT("Steam achievement state:", " ", List_toString((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state))))) : (void)0;
		for (i = 8; i < 23; i++) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), i))) {
				FRESteamWorks_setAchievement((FRESteamWorks *)Achievements_Steamworks, any_coerce_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(i))));
			}
		}
	}
}

bool Achievements_writeFileToCloud(const char *fileName, Any data)
{
	As3Bytes *dataOut = NULL;
	dataOut = As3Bytes_new();
	As3Bytes_writeObject(dataOut, data);
	return FRESteamWorks_fileWrite((FRESteamWorks *)Achievements_Steamworks, fileName, dataOut);
	return false;
}

Any Achievements_readFileFromCloud(const char *fileName)
{
	As3Bytes *dataIn = NULL;
	Any dataOut = ANY_NULL;
	As3Bytes *_t1;
	As3StrOwn Achievements_DEBUG_TEXT_own = {0};
	dataIn = As3Bytes_new();
	dataOut = any_obj(Dict_new());
	AS3_NN(As3Bytes *, dataIn)->position = 0;
	_t1 = dataIn, As3Bytes_set_length(_t1, AS3_UINT(FRESteamWorks_getFileSize((FRESteamWorks *)Achievements_Steamworks, fileName)));
	Achievements_DEBUG_TEXT = AS3_CAT_OWN(&Achievements_DEBUG_TEXT_own, Achievements_DEBUG_TEXT, as3_num_toString(AS3_NN(As3Bytes *, dataIn)->length, 10));
	if (((int64_t)(AS3_NN(As3Bytes *, dataIn)->length) > (int64_t)0) && FRESteamWorks_fileRead((FRESteamWorks *)Achievements_Steamworks, fileName, dataIn)) {
		return As3Bytes_readObject(dataIn);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

bool Achievements_is_100_percent(void)
{
	if (((((Registry_MAX_HEALTH >= 16) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER))) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WIDEN))) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_LENGTHEN))) && (Registry_nr_growths >= 37)) {
		Achievements_unlock(Achievements_A_100_PERCENT_ANY_TIME);
		if (Registry_playtime < (((Number)3 * 60) * 60)) {
			Achievements_unlock(Achievements_A_100_PERCENT_SUB_3_HR);
		}
		return true;
	}
	return false;
	return false;
}

bool Achievements_is_200_percent(void)
{
	As3List *a = NULL;
	a = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory));
	if ((((((((((((((Achievements_is_100_percent() && (Registry_nr_growths >= 49)) && any_to_bool(List_get(a, Registry_IDX_BLUE))) && any_to_bool(List_get(a, Registry_IDX_GREEN))) && any_to_bool(List_get(a, Registry_IDX_RED))) && any_to_bool(List_get(a, Registry_IDX_BLACK))) && any_to_bool(List_get(a, Registry_IDX_WHITE))) && any_to_bool(List_get(a, Registry_IDX_KITTY))) && any_to_bool(List_get(a, Registry_IDX_POO))) && any_to_bool(List_get(a, Registry_IDX_AUS_HEART))) && any_to_bool(List_get(a, Registry_IDX_ELECTRIC))) && any_to_bool(List_get(a, Registry_IDX_MARINA))) && any_to_bool(List_get(a, Registry_IDX_MELOS))) && any_to_bool(List_get(a, Registry_IDX_MISSINGNO))) && any_to_bool(List_get(a, Registry_IDX_SPAM))) {
		Achievements_unlock(Achievements_A_200_PERCENT);
		return true;
	}
	return false;
	return false;
}

void Achievements_onSteamResponse(SteamEvent *e)
{
	int _s1;
	int32_t _t2;
	/* Achievements.DEBUG_TEXT = DEBUG_TEXT + "STEAMresponse type:" + e.req_type + " response:" + e.response + "\n"; */
	_t2 = SteamEvent_get_req_type(e);
	_s1 = (_t2 == SteamConstants_RESPONSE_OnUserStatsStored) ? 0 : (_t2 == SteamConstants_RESPONSE_OnUserStatsReceived) ? 1 : (_t2 == SteamConstants_RESPONSE_OnAchievementStored) ? 2 : (_t2 == 3) ? 3 : 4;
	switch (_s1) {
	case 0:
		/* DEBUG_TEXT = DEBUG_TEXT + "RESPONSE_OnUserStatsStored: " + e.response + "\n"; */
		break;
	case 1:
		/* DEBUG_TEXT = DEBUG_TEXT + "RESPONSE_OnUserStatsReceived: " + e.response + "\n"; */
		break;
	case 2:
		/* DEBUG_TEXT = DEBUG_TEXT + "RESPONSE_OnAchievementStored: " + e.response + "\n"; */
		break;
	case 3:
		/* case SteamConstants.RESPONSE_OnGameOverlayActivated: */
		/* FlxGame.HARD_PAUSED = !FlxGame.HARD_PAUSED; // This is probably not the right hting to do. */
		break;
	case 4:
		;
	}
}

void Achievements_unlock_all(void)
{
	int32_t i = 0;
	for (i = 8; i < 23; i++) {
		Achievements_unlock(i);
	}
}

void Achievements_unlock(int32_t id)
{
	const char *_t1;
	const char *_t2;
	int _s3;
	int32_t _t4;
	if (!Achievements_IS_STEAM && (false == Intra_is_web)) {
		return;
	}
	if (Achievements_IS_STEAM) {
		_t1 = as3_num_str(id), _t2 = any_to_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(id))), (As3_traceOn ? as3_trace(AS3_CAT("Achievement: ", " ", _t1, " ", _t2)) : (void)0);
		if ((Achievements_Steamworks != NULL) && AS3_NN(FRESteamWorks *, Achievements_Steamworks)->isReady) {
			_t4 = id;
			_s3 = (_t4 == Achievements_A_GET_BROOM) ? 0 : (_t4 == Achievements_A_GET_WINDMILL_CARD) ? 1 : (_t4 == Achievements_A_100_PERCENT_ANY_TIME) ? 2 : (_t4 == Achievements_A_100_PERCENT_SUB_3_HR) ? 3 : (_t4 == Achievements_A_GET_48_CARDS) ? 4 : -1;
			switch (_s3) {
			case 0:
				/* ** */
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), id, any_bool(true));
				FRESteamWorks_setAchievement((FRESteamWorks *)Achievements_Steamworks, any_coerce_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(id))));
				break;
			case 1:
				/* ** */
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), id, any_bool(true));
				FRESteamWorks_setAchievement((FRESteamWorks *)Achievements_Steamworks, any_coerce_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(id))));
				break;
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), id, any_bool(true));
				FRESteamWorks_setAchievement((FRESteamWorks *)Achievements_Steamworks, any_coerce_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(id))));
				break;
			case 2:
				/* ** */
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), id, any_bool(true));
				FRESteamWorks_setAchievement((FRESteamWorks *)Achievements_Steamworks, any_coerce_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(id))));
				break;
			case 3:
				/* ** */
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), id, any_bool(true));
				FRESteamWorks_setAchievement((FRESteamWorks *)Achievements_Steamworks, any_coerce_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(id))));
				break;
			case 4:
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), id, any_bool(true));
				FRESteamWorks_setAchievement((FRESteamWorks *)Achievements_Steamworks, any_coerce_str(dyn_index_in(&Achievements_class, Achievements_achvname, any_num(id))));
				break;
				;
			}
		}
	}
}

bool Achievements_inited;
void Achievements_static_init(void)
{
	if (Achievements_inited)
		return;
	Achievements_inited = true;
	Achievements_achvname = any_obj(Dict_of(15, "8", any_str("broom"), "9", any_str("windmill"), "10", any_str("briar"), "11", any_str("100"), "12", any_str("200"), "13", any_str("red"), "14", any_str("green"), "15", any_str("blue"), "16", any_str("bw"), "17", any_str("console"), "18", any_str("poo"), "19", any_str("48"), "20", any_str("49"), "21", any_str("fast"), "22", any_str("100fast")));
}
