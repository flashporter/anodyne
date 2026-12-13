/* helper/S_NPC.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3List *S_NPC_states;
int32_t S_NPC_IDX_TEST = 0;
int32_t S_NPC_IDX_LOBSTER = 1;
int32_t S_NPC_IDX_HAIR = 2;
int32_t S_NPC_IDX_BEAR = 3;
int32_t S_NPC_IDX_GOLEM = 4;
uint32_t S_NPC_BIT_DIRTY;
uint32_t S_NPC_BIT_SECOND_PLAYED;
uint32_t S_NPC_BIT_BEDROOM_BOSS;
uint32_t S_NPC_BIT_REDCAVE_BOSS;
uint32_t S_NPC_BIT_CROWD_BOSS;
uint32_t S_NPC_BIT_APARTMENT_BOSS;
uint32_t S_NPC_BIT_HOTEL_BOSS;
uint32_t S_NPC_BIT_CIRCUS_BOSS;
uint32_t S_NPC_MAX_STATE;

const As3Class S_NPC_class = {
	"S_NPC", NULL, (void *(*)(void))S_NPC_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

S_NPC *S_NPC_new(void)
{
	if (!S_NPC_inited)
		S_NPC_static_init();
	S_NPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &S_NPC_class;
	S_NPC_ctor(self);
	return self;
}

/**
 * Helper functions for stateful npcs.
 * @author Melos Han-Tani
 */
void S_NPC_ctor(S_NPC *self)
{
}

/* Set state, based on index into state and current Boss states. */
void S_NPC_test(void)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	/* WOOO INCOMPREHENSIBLE TESTS!!! */
	_t1 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t1, " ", "FALSE!")) : (void)0);
	/* Playing when clean plays first */
	_t2 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t2, " ", "FALSE!")) : (void)0);
	/* Playing when dirty but no state change doesnt play 2nd */
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx, any_bool(true));
	_t3 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t3, " ", "TRUE!")) : (void)0);
	/* Make sure state changing plays the 2nd */
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx, any_bool(true));
	_t4 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t4, " ", "TRUE!")) : (void)0);
	/* Make sure playing the 2nd once makes any further play the 2nd */
	List_set(S_NPC_states, S_NPC_IDX_TEST, any_num(0));
	_t5 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t5, " ", "FALSE!")) : (void)0);
	/* Check that starting clean but with state plays 1st */
	_t6 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t6, " ", "FALSE!")) : (void)0);
	/* Dirty and state plays 1st (state donst change) */
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx, any_bool(true));
	_t7 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t7, " ", "TRUE!")) : (void)0);
	List_set(S_NPC_states, S_NPC_IDX_TEST, any_num(0));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx, any_bool(true));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx, any_bool(true));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx, any_bool(true));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Apartment_Boss_Dead_Idx, any_bool(true));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Hotel_Boss_Dead_Idx, any_bool(true));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Circus_Boss_Dead_Idx, any_bool(true));
	_t8 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t8, " ", "FALSE!")) : (void)0);
	/* PLaying hwen clena plays first */
	_t9 = as3_bool_str(S_NPC_check_to_play_second(DH_name_test, "", "")), (As3_traceOn ? as3_trace(AS3_CAT(_t9, " ", "TRUE!")) : (void)0);
	/* play with all state set plays 2nd */
}

/**
 * check if you need to play the 2nd dialogue choice.
 * if you leave 'scene' blank, then the functiond only relies on
 * the stored state of the npc rather than the state of the scene too
 * @param	name
 * @param	scene
 * @param	map
 * @return
 */
bool S_NPC_check_to_play_second(const char *name, const char *scene, const char *map)
{
	bool res = false;
	res = false;
	if (as3_streq(name, DH_name_test)) {
		res = S_NPC_update(S_NPC_IDX_TEST);
	} else if (as3_streq(name, DH_name_generic_npc) && as3_streq(map, "BEACH")) {
		/* Lobster */
		res = S_NPC_update(S_NPC_IDX_LOBSTER);
	} else if (as3_streq(name, DH_name_generic_npc) && as3_streq(map, "REDSEA")) {
		res = S_NPC_update(S_NPC_IDX_HAIR);
	} else if (as3_streq(name, DH_name_generic_npc) && as3_streq(map, "FOREST")) {
		res = S_NPC_update(S_NPC_IDX_BEAR);
	} else if (as3_streq(name, DH_name_generic_npc) && as3_streq(map, "CLIFF")) {
		res = S_NPC_update(S_NPC_IDX_GOLEM);
	}
	if (!as3_streq(scene, "") && (((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(name, scene, map)) == false)) {
		return false;
	}
	/* We want all of the first set of dialogue to play at least once */
	/* Put the call after the update because we */
	/* always want to record state */
	return res;
	return false;
}

/* Returns true if: All event-bits set, or new result greater than current and dirty is set */
bool S_NPC_update(int32_t idx)
{
	uint32_t s_new = 0;
	uint32_t sidx = 0;
	As3List *_t1;
	int32_t _t2;
	int32_t _t3;
	if ((AS3_INT(any_to_num(List_get(S_NPC_states, idx))) & (int32_t)(S_NPC_BIT_DIRTY)) != 0) {
		s_new = AS3_UINT(((int32_t)(S_NPC_get_current_states()) | AS3_INT(any_to_num(List_get(S_NPC_states, idx)))));
		/* i.e., if we've done all the events and talked to the NPC once, then play its second dialogue set */
		/* OR if the new state is newer then try to play the 2nd */
		/* or if we've tried to play the 2nd. */
		sidx = AS3_UINT(any_to_num(List_get(S_NPC_states, idx)));
		/* trace("S_NPC.update: New: ", s_new, " Old: ", states[idx]); */
		if ((((int64_t)(((int32_t)(sidx) & (int32_t)(S_NPC_MAX_STATE))) == (int64_t)S_NPC_MAX_STATE) || (s_new > sidx)) || (((int32_t)(s_new) & (int32_t)(S_NPC_BIT_SECOND_PLAYED)) != 0)) {
			List_set(S_NPC_states, idx, any_num(s_new));
			List_set(S_NPC_states, idx, any_num((AS3_INT(any_to_num(List_get(S_NPC_states, idx))) | (int32_t)(S_NPC_BIT_SECOND_PLAYED))));
			return true;
		}
	} else {
		List_set(S_NPC_states, idx, any_num((AS3_INT(any_to_num(List_get(S_NPC_states, idx))) | (int32_t)(S_NPC_BIT_DIRTY))));
		_t1 = S_NPC_states, _t2 = idx, _t3 = (AS3_INT(any_to_num(List_get(S_NPC_states, idx))) | (int32_t)(S_NPC_get_current_states())), List_set(_t1, _t2, any_num(_t3));
		return false;
	}
	return false;
	return false;
}

uint32_t S_NPC_get_current_states(void)
{
	uint32_t s_new = 0;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	s_new = 0;
	any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx)) ? (_t1 = ((int32_t)(s_new) | (int32_t)(S_NPC_BIT_BEDROOM_BOSS)), s_new = AS3_UINT(_t1), _t1) : 1;
	any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx)) ? (_t2 = ((int32_t)(s_new) | (int32_t)(S_NPC_BIT_REDCAVE_BOSS)), s_new = AS3_UINT(_t2), _t2) : 1;
	any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx)) ? (_t3 = ((int32_t)(s_new) | (int32_t)(S_NPC_BIT_CROWD_BOSS)), s_new = AS3_UINT(_t3), _t3) : 1;
	any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Apartment_Boss_Dead_Idx)) ? (_t4 = ((int32_t)(s_new) | (int32_t)(S_NPC_BIT_APARTMENT_BOSS)), s_new = AS3_UINT(_t4), _t4) : 1;
	any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Hotel_Boss_Dead_Idx)) ? (_t5 = ((int32_t)(s_new) | (int32_t)(S_NPC_BIT_HOTEL_BOSS)), s_new = AS3_UINT(_t5), _t5) : 1;
	any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Circus_Boss_Dead_Idx)) ? (_t6 = ((int32_t)(s_new) | (int32_t)(S_NPC_BIT_CIRCUS_BOSS)), s_new = AS3_UINT(_t6), _t6) : 1;
	/* trace("S_NPC.get_current_states returns ", s_new); */
	return s_new;
	return 0;
}

bool S_NPC_inited;
void S_NPC_static_init(void)
{
	if (S_NPC_inited)
		return;
	S_NPC_inited = true;
	S_NPC_states = LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0));
	S_NPC_BIT_DIRTY = AS3_UINT(((int32_t)((uint32_t)1 << (9 & 31))));
	S_NPC_BIT_SECOND_PLAYED = AS3_UINT(((int32_t)((uint32_t)1 << (8 & 31))));
	S_NPC_BIT_BEDROOM_BOSS = AS3_UINT(((int32_t)((uint32_t)1 << (7 & 31))));
	S_NPC_BIT_REDCAVE_BOSS = AS3_UINT(((int32_t)((uint32_t)1 << (6 & 31))));
	S_NPC_BIT_CROWD_BOSS = AS3_UINT(((int32_t)((uint32_t)1 << (5 & 31))));
	S_NPC_BIT_APARTMENT_BOSS = AS3_UINT(((int32_t)((uint32_t)1 << (4 & 31))));
	S_NPC_BIT_HOTEL_BOSS = AS3_UINT(((int32_t)((uint32_t)1 << (3 & 31))));
	S_NPC_BIT_CIRCUS_BOSS = AS3_UINT(((int32_t)((uint32_t)1 << (2 & 31))));
	S_NPC_MAX_STATE = AS3_UINT(0xfc);
}
