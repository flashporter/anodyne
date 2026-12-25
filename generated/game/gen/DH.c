/* helper/DH.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */

Any DH_RAW_DIALOGUE_STATE = {.tag = ANY_T_NULL};
const char *DH_name_card = "card";
const char *DH_name_arthur = "arthur";
const char *DH_name_briar = "briar";
const char *DH_name_javiera = "javiera";
const char *DH_name_mitra = "mitra";
const char *DH_name_sage = "sage";
const char *DH_name_statue = "statue";
const char *DH_name_test = "test";
const char *DH_name_sun_guy = "sun_guy";
const char *DH_name_rock = "rock";
const char *DH_name_sadbro = "sadbro";
const char *DH_name_dungeon_statue = "dungeon_statue";
const char *DH_name_splitboss = "splitboss";
const char *DH_name_wallboss = "wallboss";
const char *DH_name_eyeboss = "eyeboss";
const char *DH_name_redboss = "redboss";
const char *DH_name_circus_folks = "circus_folks";
const char *DH_name_suburb_walker = "suburb_walker";
const char *DH_name_suburb_blocker = "suburb_blocker";
const char *DH_name_cube_king = "cube_king";
const char *DH_name_cliff_dog = "cliff_dog";
const char *DH_name_generic_npc = "generic_npc";
const char *DH_name_forest_npc = "forest_npc";
const char *DH_name_geoms = "geoms";
const char *DH_name_miao = "miao";
const char *DH_name_shopkeeper = "shopkeeper";
const char *DH_name_goldman = "goldman";
const char *DH_name_happy_npc = "happy_npc";
const char *DH_area_etc = "ETC";
const char *DH_scene_arthur_circus_alone = "alone";
const char *DH_scene_briar_go_before_fight = "before_fight";
const char *DH_scene_briar_go_after_fight = "after_fight";
const char *DH_scene_card_one = "one";
const char *DH_scene_cliff_dog_top_left = "top_left";
const char *DH_scene_dungeon_statue_bedroom_one = "one";
const char *DH_scene_dungeon_statue_bedroom_two = "two";
const char *DH_scene_forest_npc_bunny = "bunny";
const char *DH_scene_forest_npc_thorax = "thorax";
const char *DH_scene_snowman_one = "one";
const char *DH_scene_goldman_etc = "etc";
const char *DH_scene_goldman_inside = "inside";
const char *DH_scene_goldman_outside = "outside";
const char *DH_scene_generic_npc_any_quest_normal = "quest_normal";
const char *DH_scene_generic_npc_any_second = "second";
const char *DH_scene_generic_npc_any_first = "first";
const char *DH_scene_generic_npc_any_quest_event = "quest_event";
const char *DH_scene_generic_npc_any_easter_egg = "easter_egg";
const char *DH_scene_rank_bush = "bush";
const char *DH_scene_happy_npc_beautiful = "beautiful";
const char *DH_scene_happy_npc_drink = "drink";
const char *DH_scene_happy_npc_hot = "hot";
const char *DH_scene_happy_npc_dump = "dump";
const char *DH_scene_happy_npc_gold = "gold";
const char *DH_scene_happy_npc_briar = "briar";
const char *DH_scene_javiera_circus_alone = "alone";
const char *DH_scene_miao_init = "init";
const char *DH_scene_miao_randoms = "randoms";
const char *DH_scene_miao_philosophy = "philosophy";
const char *DH_scene_mitra_overworld_initial_overworld = "initial_overworld";
const char *DH_scene_mitra_blue_one = "one";
const char *DH_scene_mitra_fields_init = "init";
const char *DH_scene_mitra_fields_game_hints = "game_hints";
const char *DH_scene_mitra_fields_card_hints = "card_hints";
const char *DH_scene_mitra_fields_general_banter = "general_banter";
const char *DH_scene_mitra_fields_quest_event = "quest_event";
const char *DH_scene_rock_one = "one";
const char *DH_scene_rock_two = "two";
const char *DH_scene_rock_three = "three";
const char *DH_scene_rock_four = "four";
const char *DH_scene_rock_five = "five";
const char *DH_scene_rock_six = "six";
const char *DH_scene_shopkeeper_init = "init";
const char *DH_scene_suburb_walker_words_adult = "words_adult";
const char *DH_scene_suburb_walker_words_teen = "words_teen";
const char *DH_scene_suburb_walker_words_kid = "words_kid";
const char *DH_scene_suburb_walker_family = "family";
const char *DH_scene_suburb_walker_hanged = "hanged";
const char *DH_scene_suburb_walker_festive = "festive";
const char *DH_scene_suburb_walker_paranoid = "paranoid";
const char *DH_scene_suburb_walker_dead = "dead";
const char *DH_scene_suburb_walker_older_kid = "older_kid";
const char *DH_scene_suburb_blocker_one = "one";
const char *DH_scene_sadbro_overworld_initial_forced = "initial_forced";
const char *DH_scene_sadbro_overworld_bedroom_done = "bedroom_done";
const char *DH_scene_sadbro_overworld_bedroom_not_done = "bedroom_not_done";
const char *DH_scene_sage_blank_intro = "intro";
const char *DH_scene_sage_nexus_enter_nexus = "enter_nexus";
const char *DH_scene_sage_nexus_after_ent_str = "after_ent_str";
const char *DH_scene_sage_nexus_after_bed = "after_bed";
const char *DH_scene_sage_nexus_before_windmill = "before_windmill";
const char *DH_scene_sage_nexus_after_windmill = "after_windmill";
const char *DH_scene_sage_nexus_all_card_first = "all_card_first";
const char *DH_scene_sage_overworld_bedroom_entrance = "bedroom_entrance";
const char *DH_scene_sage_bedroom_after_boss = "after_boss";
const char *DH_scene_sage_redcave_one = "one";
const char *DH_scene_sage_crowd_one = "one";
const char *DH_scene_sage_terminal_before_fight = "before_fight";
const char *DH_scene_sage_terminal_after_fight = "after_fight";
const char *DH_scene_sage_terminal_entrance = "entrance";
const char *DH_scene_sage_terminal_etc = "etc";
const char *DH_scene_sage_happy_posthappy_sage = "posthappy_sage";
const char *DH_scene_sage_happy_posthappy_mitra = "posthappy_mitra";
const char *DH_scene_splitboss_before_fight = "before_fight";
const char *DH_scene_splitboss_after_fight = "after_fight";
const char *DH_scene_redboss_before_fight = "before_fight";
const char *DH_scene_redboss_after_fight = "after_fight";
const char *DH_scene_eyeboss_before_fight = "before_fight";
const char *DH_scene_eyeboss_after_fight = "after_fight";
const char *DH_scene_wallboss_before_fight = "before_fight";
const char *DH_scene_wallboss_after_fight = "after_fight";
const char *DH_scene_circus_folks_before_fight = "before_fight";
const char *DH_scene_circus_folks_after_fight = "after_fight";
const char *DH_scene_sun_guy_before_fight = "before_fight";
const char *DH_scene_sun_guy_after_fight = "after_fight";
const char *DH_scene_statue_nexus_enter_nexus = "enter_nexus";
const char *DH_scene_statue_bedroom_after_boss = "after_boss";
const char *DH_scene_statue_overworld_bedroom_entrance = "bedroom_entrance";
const char *DH_scene_cube_king_space_color = "color";
const char *DH_scene_cube_king_space_gray = "gray";
const char *DH_scene_geoms_space_color = "color";
const char *DH_scene_geoms_space_gray = "gray";
const char *DH_scene_test_debug_scene_1 = "scene_1";
const char *DH_property_resettable = "does_reset";
As3List *DH_scenes_to_reset_on_map_change;
Any DH_current_active_scene = {.tag = ANY_T_NULL};
As3List *DH_current_active_dialogue;
bool DH_recently_finished_chunk = false;
bool DH_chunk_is_playing = false;
int32_t DH_most_recently_played_chunk_pos;
const char *DH_language_type = "en";
const char *DH_LANG_en = "en";
const char *DH_LANG_ja = "ja";
const char *DH_LANG_ko = "ko";
const char *DH_LANG_es = "es";
const char *DH_LANG_pt = "pt";
const char *DH_LANG_zhs = "zh-CN";
const char *DH_LANG_it = "it";

const As3Class DH_class = {
	"DH", NULL, (void *(*)(void))DH_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "helper::DH",
};

DH *DH_new(void)
{
	if (!DH_inited)
		DH_static_init();
	DH *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DH_class;
	DH_ctor(self);
	return self;
}

/**
 * Dialogue Helper (DH)
 * Contains helper functions to query the Dialogue state object
 */
void DH_ctor(DH *self)
{
}

/**
 * Start a dialogue popup given the parameters. Increments the chosen scene's pos parameter,
 * or loops it to its loop point. Marks this scene as dirty (i.e., "read at least once").
 * @param	name	The name of the npc. Use constants in DH.as when you can - DH.name_sage, etc.
 * @param	scene	The name of the scene. Use constants in DH.as when you can - DH.scene_sage_blank_intro, etc.
 * @param	area	What map this occurs in. Defaults to current player's map.
 * @param	pos	 which dialogue to show. If -1, reads the next one and increments the position state. Otherwise returns the requested chunk
 * @param has_alternate Whether this NPC has altenrate text based on state from helper.S_NPC.as
 * @return	true on success (read a dialogue chunk), crash the game otherwise
 */
bool DH_start_dialogue(const char *name, const char *scene, const char *_area, int32_t pos, bool has_alternate)
{
	const char *area = NULL;
	Any cur_scene_state = ANY_NULL;
	As3List *cur_scene_dialogue = NULL;
	Number _t1;
	if ((true == DH_a_chunk_is_playing()) || ((!any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE))) && (any_to_num(dyn_get_site(&_dx1, &DH_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency")) > 0)))) {
		return false;
	}
	DH_recently_finished_chunk = false;
	/* Maybe get an alternate text. */
	if (has_alternate == true) {
		/* S_NPC.something... */
	}
	/* Grab the area of the dialogue to take place */
	area = ((as3_streq(_area, "")) ? Registry_CURRENT_MAP_NAME : _area);
	/* Grab the scene associated with this area */
	cur_scene_state = dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(area)), any_str(scene));
	cur_scene_dialogue = ((As3List *)any_to_obj(dyn_get_site(&_dx2, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE, any_str(name)), any_str(area)), any_str(scene)), "dialogue")));
	dyn_set_site(&_dx3, &DH_class, cur_scene_state, "dirty", any_bool(true));
	/* Make the box at top or bottom */
	if (dyn_has_in(AS3_SCOPE_PUBLIC, cur_scene_state, any_str("top"))) {
		(DialogueState_inited ? (void)0 : DialogueState_static_init()), DialogueState_set_dialogue_box_align((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
	} else {
		(DialogueState_inited ? (void)0 : DialogueState_static_init()), DialogueState_set_dialogue_box_align((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
	}
	/* Grab the dialogue chunk, if we hit the end, loop, otherwise increment position counter */
	if (pos == (-1)) {
		DH_most_recently_played_chunk_pos = AS3_INT(any_to_num(dyn_get_site(&_dx4, &DH_class, cur_scene_state, "pos")));
		Registry_cur_dialogue = any_coerce_str(List_index_in(&DH_class, cur_scene_dialogue, dyn_get_site(&_dx5, &DH_class, cur_scene_state, "pos")));
		if (any_eq(dyn_get_site(&_dx6, &DH_class, cur_scene_state, "pos"), any_num(((int64_t)(List_length(AS3_NN(As3List *, cur_scene_dialogue))) - 1)))) {
			dyn_set_site(&_dx8, &DH_class, cur_scene_state, "pos", dyn_get_site(&_dx7, &DH_class, cur_scene_state, "loop"));
		} else {
			_t1 = any_to_num(dyn_get_site(&_dx9, &DH_class, cur_scene_state, "pos")), dyn_set_site(&_dx9, &DH_class, cur_scene_state, "pos", any_num(((+(any_to_num(dyn_get_site(&_dx9, &DH_class, cur_scene_state, "pos")))) + 1))), _t1;
		}
	} else {
		DH_most_recently_played_chunk_pos = pos;
		Registry_cur_dialogue = any_coerce_str(List_get(cur_scene_dialogue, pos));
	}
	/* If resettable, add its reference to list of references to reset dialogue position on map change */
	if (dyn_has_in(AS3_SCOPE_PUBLIC, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(DH_property_resettable)) && any_to_bool(dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(DH_property_resettable)))) {
		List_push(AS3_NN(As3List *, DH_scenes_to_reset_on_map_change), cur_scene_state);
	}
	if (!any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)))) {
		dyn_set_site(&_dx10, &DH_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "load_dialogue", any_bool(true));
	}
	DH_current_active_scene = cur_scene_state;
	DH_current_active_dialogue = cur_scene_dialogue;
	DH_chunk_is_playing = true;
	return true;
	return false;
}

void DH_dialogue_popup_misc_any(const char *scene, int32_t pos)
{
	DH_dialogue_popup(DH_lookup_string("misc", "any", scene, pos));
}

/**
 * Make a dialogue popup with 'words'.
 * @param	words
 */
void DH_dialogue_popup(const char *words)
{
	Registry_cur_dialogue = words;
	dyn_set_site(&_dx11, &DH_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "load_dialogue", any_bool(true));
}

/**
 * Get the dialogue position in a given scene.
 * @param	name
 * @param	scene
 * @param	_area
 * @return an integer >= 0 denoting the position, or -1 if not found
 */
int32_t DH_get_scene_position(const char *name, const char *scene, const char *_area)
{
	_area = ((as3_streq(_area, "")) ? Registry_CURRENT_MAP_NAME : _area);
	return AS3_INT(any_to_num(dyn_get_site(&_dx12, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(_area)), any_str(scene)), "pos")));
	return 0;
}

/**
 * Check if the scene had any dialogue started at any point in time. Useful if you don't want to add in
 * another boolean to wherever the dialogue is being played from, and the call originally sits in a block
 * that is iterated over.
 * @param	name
 * @param	scene
 * @param	_area
 * @return
 */
bool DH_scene_is_dirty(const char *name, const char *scene, const char *_area)
{
	_area = ((as3_streq(_area, "")) ? Registry_CURRENT_MAP_NAME : _area);
	return dyn_bool_site(&_dx13, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(_area)), any_str(scene)), "dirty");
	return false;
}

/**
 * Check if the scene has finished completely. Useful for say, boss intro dialogue which blocks scripting of an intro sequence
 * @param	name
 * @param	scene
 * @param	_area
 * @return
 */
bool DH_scene_is_finished(const char *name, const char *scene, const char *_area)
{
	_area = ((as3_streq(_area, "")) ? Registry_CURRENT_MAP_NAME : _area);
	return dyn_bool_site(&_dx14, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(_area)), any_str(scene)), "finished");
	return false;
}

/**
 * Updates current scene to be "finished" if all dialogue is played from that scene.
 * Also sets "recently_finished_chunk" to true, and "chunk_is_playing" to false;
 */
void DH_update_current_scene_on_chunk_finish(void)
{
	if (any_is_null(DH_current_active_scene)) {
		return;
	}
	if (DH_most_recently_played_chunk_pos == ((int64_t)(List_length(AS3_NN(As3List *, DH_current_active_dialogue))) - 1)) {
		dyn_set_site(&_dx15, &DH_class, DH_current_active_scene, "finished", any_bool(true));
	}
	DH_current_active_dialogue = NULL;
	DH_current_active_scene = any_obj(NULL);
	DH_recently_finished_chunk = true;
	DH_chunk_is_playing = false;
}

int32_t DH_get_scene_length(const char *name, const char *scene, const char *_area)
{
	_area = ((as3_streq(_area, "")) ? Registry_CURRENT_MAP_NAME : _area);
	return AS3_INT(any_to_num(dyn_get_site(&_dx17, &DH_class, dyn_get_site(&_dx16, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE, any_str(name)), any_str(_area)), any_str(scene)), "dialogue"), "length")));
	return 0;
}

/**
 * Called when transitioning out of a Roam or Playstate.
 */
void DH_reset_scenes_on_map_change(void)
{
	Any scene = ANY_NULL;
	Any _t1;
	while ((int64_t)(List_length(AS3_NN(As3List *, DH_scenes_to_reset_on_map_change))) > (int64_t)0) {
		scene = ((_t1 = List_pop(AS3_NN(As3List *, DH_scenes_to_reset_on_map_change))), any_is_null(_t1) ? ANY_NULL : _t1);
		dyn_set_site(&_dx18, &DH_class, scene, "pos", any_num(0));
	}
}

bool DH_a_chunk_just_finished(void)
{
	if (DH_recently_finished_chunk) {
		DH_recently_finished_chunk = false;
		return true;
	}
	return false;
	return false;
}

void DH_dont_need_recently_finished(void)
{
	DH_recently_finished_chunk = false;
}

bool DH_a_chunk_is_playing(void)
{
	return DH_chunk_is_playing;
	return false;
}

/**
 * Fill Registry.DIALOGUE with all the game's dialogue, make a copy of the initial dialogue state
 * into Registry.DIALOGUE_STATE
 */
void DH_init_dialogue_state(bool only_change_dialogue)
{
	As3List *varList = NULL;
	Any d = ANY_NULL;
	int32_t i = 0;
	As3Bytes *myBA = NULL;
	int32_t _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	Any _t12;
	Any _t13;
	Any _t14;
	Any _t15;
	Any _t16;
	Any _t17;
	Any _t18;
	Any _t19;
	Any _t20;
	Any _t21;
	Any _t22;
	const void *_t23;
	Registry_DIALOGUE = any_obj(Dict_new());
	varList = NULL;
	if (as3_streq(DH_language_type, DH_LANG_ja)) {
		varList = Xml_descendants(as3_describeType(any_class(&NPC_Data_JP_class)), "variable");
	} else if (as3_streq(DH_language_type, DH_LANG_ko)) {
		varList = Xml_descendants(as3_describeType(any_class(&NPC_Data_KR_class)), "variable");
	} else if (as3_streq(DH_language_type, DH_LANG_es)) {
		varList = Xml_descendants(as3_describeType(any_class(&NPC_Data_ES_class)), "variable");
	} else if (as3_streq(DH_language_type, DH_LANG_it)) {
		varList = Xml_descendants(as3_describeType(any_class(&NPC_Data_IT_class)), "variable");
	} else if (as3_streq(DH_language_type, DH_LANG_pt)) {
		varList = Xml_descendants(as3_describeType(any_class(&NPC_Data_PT_class)), "variable");
	} else if (as3_streq(DH_language_type, DH_LANG_zhs)) {
		varList = Xml_descendants(as3_describeType(any_class(&NPC_Data_ZHS_class)), "variable");
	} else {
		varList = Xml_descendants(as3_describeType(any_class(&NPC_Data_EN_class)), "variable");
	}
	d = any_obj(Dict_new());
	for (i = 0; _t1 = i, (_t1 < (int32_t)AS3_NN(As3List *, varList)->length); i++) {
		if (as3_str_indexOf(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0) == (-1)) {
			if (as3_streq(DH_language_type, DH_LANG_ja)) {
				dyn_index_set_in(&DH_class, Registry_DIALOGUE, any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), dyn_index_in(&DH_class, any_class(&NPC_Data_JP_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))));
			} else if (as3_streq(DH_language_type, DH_LANG_ko)) {
				dyn_index_set_in(&DH_class, Registry_DIALOGUE, any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), dyn_index_in(&DH_class, any_class(&NPC_Data_KR_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))));
			} else if (as3_streq(DH_language_type, DH_LANG_es)) {
				dyn_index_set_in(&DH_class, Registry_DIALOGUE, any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), dyn_index_in(&DH_class, any_class(&NPC_Data_ES_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))));
			} else if (as3_streq(DH_language_type, DH_LANG_it)) {
				dyn_index_set_in(&DH_class, Registry_DIALOGUE, any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), dyn_index_in(&DH_class, any_class(&NPC_Data_IT_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))));
			} else if (as3_streq(DH_language_type, DH_LANG_pt)) {
				dyn_index_set_in(&DH_class, Registry_DIALOGUE, any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), dyn_index_in(&DH_class, any_class(&NPC_Data_PT_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))));
			} else if (as3_streq(DH_language_type, DH_LANG_zhs)) {
				dyn_index_set_in(&DH_class, Registry_DIALOGUE, any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), dyn_index_in(&DH_class, any_class(&NPC_Data_ZHS_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))));
			} else {
				dyn_index_set_in(&DH_class, Registry_DIALOGUE, any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), dyn_index_in(&DH_class, any_class(&NPC_Data_EN_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))));
			}
		} else {
			/* Add the bob npc object state, with all of its areas and scenes */
			if (as3_streq(DH_language_type, DH_LANG_ja)) {
				_t2 = d, _t3 = List_get(as3_str_split(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0x7fffffff), 0), _t4 = dyn_index_in(&DH_class, any_class(&NPC_Data_JP_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))), dyn_index_set_in(&DH_class, _t2, _t3, _t4);
			} else if (as3_streq(DH_language_type, DH_LANG_ko)) {
				_t5 = d, _t6 = List_get(as3_str_split(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0x7fffffff), 0), _t7 = dyn_index_in(&DH_class, any_class(&NPC_Data_KR_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))), dyn_index_set_in(&DH_class, _t5, _t6, _t7);
			} else if (as3_streq(DH_language_type, DH_LANG_pt)) {
				_t8 = d, _t9 = List_get(as3_str_split(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0x7fffffff), 0), _t10 = dyn_index_in(&DH_class, any_class(&NPC_Data_PT_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))), dyn_index_set_in(&DH_class, _t8, _t9, _t10);
			} else if (as3_streq(DH_language_type, DH_LANG_es)) {
				_t11 = d, _t12 = List_get(as3_str_split(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0x7fffffff), 0), _t13 = dyn_index_in(&DH_class, any_class(&NPC_Data_ES_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))), dyn_index_set_in(&DH_class, _t11, _t12, _t13);
			} else if (as3_streq(DH_language_type, DH_LANG_it)) {
				_t14 = d, _t15 = List_get(as3_str_split(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0x7fffffff), 0), _t16 = dyn_index_in(&DH_class, any_class(&NPC_Data_IT_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))), dyn_index_set_in(&DH_class, _t14, _t15, _t16);
			} else if (as3_streq(DH_language_type, DH_LANG_zhs)) {
				_t17 = d, _t18 = List_get(as3_str_split(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0x7fffffff), 0), _t19 = dyn_index_in(&DH_class, any_class(&NPC_Data_ZHS_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))), dyn_index_set_in(&DH_class, _t17, _t18, _t19);
			} else {
				_t20 = d, _t21 = List_get(as3_str_split(AS3_NN(const char *, Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name")), "_state", 0x7fffffff), 0), _t22 = dyn_index_in(&DH_class, any_class(&NPC_Data_EN_class), any_str(Xml_attr(((As3Xml *)any_to_obj(List_get(varList, i))), "name"))), dyn_index_set_in(&DH_class, _t20, _t21, _t22);
			}
		}
	}
	if (false == only_change_dialogue) {
		myBA = As3Bytes_new();
		As3Bytes_writeObject(myBA, d);
		AS3_NN(As3Bytes *, myBA)->position = 0;
		/* dialogue state doesnt hold any "dialogue" just state */
		_t23 = &Registry_class, AS3_STORE_WB_ANY(Registry_DIALOGUE_STATE, As3Bytes_readObject(myBA));
		AS3_NN(As3Bytes *, myBA)->position = 0;
		DH_RAW_DIALOGUE_STATE = As3Bytes_readObject(myBA);
	}
}

bool DH_isZH(void)
{
	if (as3_streq(DH_language_type, DH_LANG_zhs)) {
		return true;
	}
	return false;
	return false;
}

void DH_set_language(const char *lang_string)
{
	if (as3_streq(lang_string, DH_LANG_ja)) {
		As3_traceOn ? as3_trace("Japanese Language set.") : (void)0;
		DialogueState_Max_Line_Size = 18;
		DH_language_type = DH_LANG_ja;
	} else if (as3_streq(lang_string, DH_LANG_ko)) {
		As3_traceOn ? as3_trace("Korean language set.") : (void)0;
		DialogueState_Max_Line_Size = 18;
		DH_language_type = DH_LANG_ko;
	} else if (as3_streq(lang_string, DH_LANG_es)) {
		As3_traceOn ? as3_trace("Spanish language set.") : (void)0;
		DialogueState_Max_Line_Size = 24;
		DH_language_type = DH_LANG_es;
	} else if (as3_streq(lang_string, DH_LANG_it)) {
		As3_traceOn ? as3_trace("Italian language set.") : (void)0;
		DialogueState_Max_Line_Size = 24;
		DH_language_type = DH_LANG_it;
	} else if (as3_streq(lang_string, DH_LANG_pt)) {
		As3_traceOn ? as3_trace("pt-br language set.") : (void)0;
		DialogueState_Max_Line_Size = 24;
		DH_language_type = DH_LANG_pt;
	} else if ((as3_streq(lang_string, DH_LANG_zhs) || as3_streq(lang_string, "zh")) || as3_streq(lang_string, "zh-TW")) {
		As3_traceOn ? as3_trace("zh-CN langage set.") : (void)0;
		DialogueState_Max_Line_Size = 13;
		DH_language_type = DH_LANG_zhs;
	} else {
		As3_traceOn ? as3_trace("English Language set.") : (void)0;
		DH_language_type = DH_LANG_en;
		DialogueState_Max_Line_Size = 21;
	}
	/* When called a 2nd time in game or after loading or whatever */
	if ((Registry_PLAYSTATE != NULL) && (AS3_NN(PlayState *, Registry_PLAYSTATE)->dialogue_state != NULL)) {
		DialogueState_create_bitmap_text((DialogueState *)(AS3_NN(PlayState *, Registry_PLAYSTATE)->dialogue_state));
	}
	/* Change the pointer to the new object but don't update the state. */
	DH_init_dialogue_state(true);
	/* Update these strings after re-initializing dialogue state */
	if ((Registry_PLAYSTATE != NULL) && (AS3_NN(PlayState *, Registry_PLAYSTATE)->pause_state != NULL)) {
		PauseState_set_pausemenu_labels((PauseState *)(AS3_NN(PlayState *, Registry_PLAYSTATE)->pause_state));
	}
}

/* Patches the save file's dialogue state */
/* with the raw dialogue state. */
/* Useful if we add an NPC or somethin' . */
void DH_patch_dialogue_state(void)
{
	bool debug = false;
	int32_t npc_ctr = 0;
	int32_t area_ctr = 0;
	int32_t scene_ctr = 0;
	const char *npc = NULL;
	const char *area = NULL;
	const char *scene = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	const char *_t4;
	debug = false;
	npc_ctr = 0;
	area_ctr = 0;
	scene_ctr = 0;
	if (debug) {
		As3_traceOn ? as3_trace("Patching dialogue state.") : (void)0;
	}
	for (_o1 = DH_RAW_DIALOGUE_STATE, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		npc = any_coerce_str(List_get(_l1, _i1));
		npc_ctr++;
		/* If the save file already has this NPC then we need to check its areas */
		if (dyn_has_in(AS3_SCOPE_PUBLIC, Registry_DIALOGUE_STATE, any_str(npc))) {
			/* Check the NPC's areas. */
			for (_o2 = dyn_index_in(&DH_class, DH_RAW_DIALOGUE_STATE, any_str(npc)), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (any_key_gone(_o2, _l2, _i2, _d2)) {
					continue;
				}
				area = any_coerce_str(List_get(_l2, _i2));
				area_ctr++;
				if (as3_streq(area, "does_reset")) {
					continue;
				}
				/* Check its scenes. */
				if (dyn_has_in(AS3_SCOPE_PUBLIC, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(npc)), any_str(area))) {
					for (_o3 = dyn_index_in(&DH_class, dyn_index_in(&DH_class, DH_RAW_DIALOGUE_STATE, any_str(npc)), any_str(area)), _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
						if (any_key_gone(_o3, _l3, _i3, _d3)) {
							continue;
						}
						scene = any_coerce_str(List_get(_l3, _i3));
						scene_ctr++;
						/* If this scene exists, just update its loop property */
						if (dyn_has_in(AS3_SCOPE_PUBLIC, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(npc)), any_str(area)), any_str(scene))) {
							dyn_index_set_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(npc)), any_str(area)), any_str(scene)), any_str("loop"), dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, DH_RAW_DIALOGUE_STATE, any_str(npc)), any_str(area)), any_str(scene)), any_str("loop")));
							if (dyn_has_in(AS3_SCOPE_PUBLIC, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, DH_RAW_DIALOGUE_STATE, any_str(npc)), any_str(area)), any_str(scene)), any_str("top"))) {
								dyn_index_set_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(npc)), any_str(area)), any_str(scene)), any_str("top"), any_bool(true));
							}
						} else {
							if (debug) {
								As3_traceOn ? as3_trace(AS3_CAT("New scene: ", scene, " , ", area, " , ", npc)) : (void)0;
							}
							dyn_index_set_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(npc)), any_str(area)), any_str(scene), dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, DH_RAW_DIALOGUE_STATE, any_str(npc)), any_str(area)), any_str(scene)));
						}
					}
				} else {
					if (debug) {
						As3_traceOn ? as3_trace(AS3_CAT("New Area: ", area, " , ", npc)) : (void)0;
					}
					dyn_index_set_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(npc)), any_str(area), dyn_index_in(&DH_class, dyn_index_in(&DH_class, DH_RAW_DIALOGUE_STATE, any_str(npc)), any_str(area)));
				}
			}
			/* Otherwise just add it in! */
		} else {
			if (debug) {
				As3_traceOn ? as3_trace(AS3_CAT("New NPC: ", npc)) : (void)0;
			}
			dyn_index_set_in(&DH_class, Registry_DIALOGUE_STATE, any_str(npc), dyn_index_in(&DH_class, DH_RAW_DIALOGUE_STATE, any_str(npc)));
		}
	}
	if (debug) {
		As3_traceOn ? as3_trace("And now for # of things we had to check...") : (void)0;
	}
	if (debug) {
		_t4 = AS3_CAT("NPCs: ", as3_num_toString(npc_ctr, 10), " Areas: ", as3_num_toString(area_ctr, 10), " scenes: ", as3_num_toString(scene_ctr, 10)), (As3_traceOn ? as3_trace(_t4) : (void)0);
	}
}

/**
 * Increments an integer property on this ENTIRE NPC by one
 * Creates the property if it doesn't exist, inits to 1.
 * @return 1 if property exists, 0 otherswise
 */
int32_t DH_increment_property(const char *name, const char *property)
{
	Number _t1;
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(property)))) {
		dyn_index_set_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(property), any_num(1));
	} else {
		_t1 = any_to_num(dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(property))), dyn_index_set_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(property), any_num(((+(any_to_num(dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(property))))) + 1))), _t1;
		return 1;
	}
	return 0;
	return 0;
}

/**
 * Get an integer property of the NPC ENTIRE NPC
 * @param	name
 * @param	property
 * @return
 */
int32_t DH_get_int_property(const char *name, const char *property)
{
	if (dyn_has_in(AS3_SCOPE_PUBLIC, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(property))) {
		return AS3_INT(any_to_num(dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(property))));
	}
	return (-1);
	return 0;
}

void DH_enable_menu(void)
{
	Registry_disable_menu = false;
}

void DH_disable_menu(void)
{
	Registry_disable_menu = true;
}

/**
 * Specify what chunk of dialogue to play next, by the "pos" var
 * @param	pos
 * @return the new position in this scene, or -1 if current scene null
 */
int32_t DH_set_scene_to_pos(const char *name, const char *scene, int32_t pos)
{
	if (any_is_null(dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(Registry_CURRENT_MAP_NAME)), any_str(scene)))) {
		return (-1);
	}
	dyn_set_site(&_dx19, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(Registry_CURRENT_MAP_NAME)), any_str(scene)), "pos", any_num(pos));
	return pos;
	return 0;
}

/**
 * Set pos to the last chunk of dialogue.
 * @param	pos
 * @return the new position in this scene, or  or -1 if current scene null
 */
int32_t DH_set_scene_to_end(const char *name, const char *scene)
{
	int32_t new_pos = 0;
	if (any_is_null(dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(Registry_CURRENT_MAP_NAME)), any_str(scene)))) {
		return (-1);
	}
	new_pos = AS3_INT((any_to_num(dyn_get_site(&_dx21, &DH_class, dyn_get_site(&_dx20, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE, any_str(name)), any_str(Registry_CURRENT_MAP_NAME)), any_str(scene)), "dialogue"), "length")) - 1));
	dyn_set_site(&_dx22, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE_STATE, any_str(name)), any_str(Registry_CURRENT_MAP_NAME)), any_str(scene)), "pos", any_num(new_pos));
	return new_pos;
	return 0;
}

/**
 * Macro: "Normal Condition" Does the conditional checks for entering a dialogue, covers 95% of cases
 * @param	p - player reference
 * @param	ar - active region of the sprites talking to
 * @return whether to talk or not
 */
bool DH_nc(Player *player, FlxObject *active_region)
{
	if (((V_FlxObject_overlaps(player, (FlxBasic *)active_region, false, NULL) && (DH_a_chunk_is_playing() == false)) && (AS3_NN(Player *, player)->state == AS3_NN(Player *, player)->S_GROUND)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		Player_be_idle((Player *)player);
		return true;
	}
	return false;
	return false;
}

const char *DH_lookup_string(const char *name, const char *map, const char *scene, int32_t pos)
{
	const char *retval = NULL;
	retval = any_coerce_str(dyn_index_in(&DH_class, dyn_get_site(&_dx23, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE, any_str(name)), any_str(map)), any_str(scene)), "dialogue"), any_num(pos)));
	return retval;
	return NULL;
}

const char *DH_lk(const char *scene, int32_t pos)
{
	const char *retval = NULL;
	retval = any_coerce_str(dyn_index_in(&DH_class, dyn_get_site(&_dx24, &DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, dyn_index_in(&DH_class, Registry_DIALOGUE, any_str("misc")), any_str("any")), any_str(scene)), "dialogue"), any_num(pos)));
	return retval;
	return NULL;
}

bool DH_inited;
void DH_static_init(void)
{
	if (DH_inited)
		return;
	DH_inited = true;
	DH_scenes_to_reset_on_map_change = List_new();
}
