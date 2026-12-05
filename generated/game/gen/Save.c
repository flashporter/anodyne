/* Save.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table21[48] = {
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

FlxSave *Save__save;
FlxSave *Save__load;

const As3Class Save_class = {
	"Save", NULL, (void *(*)(void))Save_new,
};

Save *Save_new(void)
{
	Save *self = as3_alloc_obj(sizeof *self);
	self->klass = &Save_class;
	Save_ctor(self);
	return self;
}

void Save_ctor(Save *self)
{
}

/**
 * Copy source to destination
 * @param	source
 * @param	destination
 */
void Save_copy(Any source, Any destination)
{
	As3Bytes *ba = NULL;
	ba = As3Bytes_new();
	As3Bytes_writeObject(ba, source);
	AS3_NN(As3Bytes *, ba)->position = 0;
	destination = As3Bytes_readObject(ba);
}

bool Save_save(void)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	static As3DynSite _ds18;
	static As3DynSite _ds19;
	static As3DynSite _ds20;
	static As3DynSite _ds21;
	static As3DynSite _ds22;
	static As3DynSite _ds23;
	static As3DynSite _ds24;
	static As3DynSite _ds25;
	static As3DynSite _ds26;
	static As3DynSite _ds27;
	static As3DynSite _ds28;
	static As3DynSite _ds29;
	static As3DynSite _ds30;
	static As3DynSite _ds31;
	static As3DynSite _ds32;
	static As3DynSite _ds33;
	static As3DynSite _ds34;
	static As3DynSite _ds35;
	static As3DynSite _ds36;
	static As3DynSite _ds37;
	static As3DynSite _ds38;
	static As3DynSite _ds39;
	static As3DynSite _ds40;
	static As3DynSite _ds41;
	static As3DynSite _ds42;
	static As3DynSite _ds43;
	static As3DynSite _ds44;
	static As3DynSite _ds45;
	static As3DynSite _ds46;
	static As3DynSite _ds47;
	bool volatile canSave = false;
	As3Bytes *volatile ba = NULL;
	int32_t volatile iweawet = 0;
	File *volatile f = NULL;
	File *volatile of = NULL;
	FileStream *volatile fs = NULL;
	FileStream *volatile ofs = NULL;
	FileReference *volatile fr = NULL;
	As3List *_t1;
	As3List *_t2;
	As3List *_t3;
	As3List *_t4;
	As3List *_t5;
	As3List *_t6;
	As3List *_t7;
	As3List *_t8;
	As3List *_t9;
	As3List *_t10;
	As3List *_t11;
	As3List *_t12;
	FileReference *_t14;
	Save__save = FlxSave_new();
	canSave = FlxSave_bind((FlxSave *)Save__save, Registry_SAVE_NAME);
	if (canSave) {
		dyn_set_site(&_ds1, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "valid", any_str("yes"));
		dyn_set_site(&_ds2, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "READ_THIS_IF_MODIFYING", any_str("HEY! Be careful modifying this! Don't say I didn't warn you..."));
		/* I 'new' these because otherwise we store references, it's possible the
		 * player saves the game, does stuff, quits, and the stuff done after
		 * the save is still reflected in the save...*/
		dyn_set_site(&_ds3, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "stateful", any_obj(Xml_new(any_obj(Registry_statefulXML))));
		dyn_set_site(&_ds4, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "stateless", any_obj(Xml_new(any_obj(Registry_statelessXML))));
		dyn_set_site(&_ds5, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "joybinds", any_obj((_t1 = List_new(), Save_duplicate_array(_t1, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), NULL))));
		dyn_set_site(&_ds6, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "controls", any_obj((_t2 = List_new(), Save_duplicate_array(_t2, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), NULL))));
		/* respawn point for reloading the game */
		dyn_set_site(&_ds7, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "bowlofcereal", any_num(Registry_death_count));
		dyn_set_site(&_ds8, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "squirrel", any_num(Registry_nr_growths));
		dyn_set_site(&_ds9, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "applegouda", any_obj((_t3 = List_new(), Save_duplicate_array(_t3, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), NULL))));
		dyn_set_site(&_ds10, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "spam", any_obj((_t4 = List_new(), Save_duplicate_array(_t4, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_nr_keys)), NULL))));
		dyn_set_site(&_ds11, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "fffeeffe", any_str(Registry_bound_item_1));
		dyn_set_site(&_ds12, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "fkkekee", any_str(Registry_bound_item_2));
		dyn_set_site(&_ds13, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "effect", any_str(Registry_bound_effect));
		dyn_set_site(&_ds14, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "booklesporf", any_num(Registry_MAX_HEALTH));
		dyn_set_site(&_ds15, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "conga", any_num(Registry_CUR_HEALTH));
		dyn_set_site(&_ds16, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "playtime", any_num(Registry_playtime));
		dyn_set_site(&_ds17, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "fjfjejfwe", any_obj((_t5 = List_new(), Save_duplicate_array(_t5, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), NULL))));
		dyn_set_site(&_ds18, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "papertowel", any_num(Registry_Event_Nr_Red_Pillars_Broken));
		/* what "general events" have happened */
		dyn_set_site(&_ds19, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "hooooops", any_obj((_t6 = List_new(), Save_duplicate_array(_t6, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), NULL))));
		/* what "big doors" are open */
		dyn_set_site(&_ds20, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "Big_Door_State", any_obj((_t7 = List_new(), Save_duplicate_array(_t7, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Big_Door_State)), NULL))));
		dyn_set_site(&_ds21, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "flamingo", any_obj((_t8 = List_new(), Save_duplicate_array(_t8, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Nexus_Door_State)), NULL))));
		dyn_set_site(&_ds22, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "minimap_strings", any_obj((_t9 = List_new(), Save_duplicate_array(_t9, (*((MinimapState_inited ? (void)0 : MinimapState_static_init()), &MinimapState_minimap_strings)), NULL))));
		dyn_set_site(&_ds23, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "autosave_on", any_bool(Registry_autosave_on));
		dyn_set_site(&_ds24, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "rosemary", any_obj((_t10 = List_new(), Save_duplicate_array(_t10, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), NULL))));
		dyn_set_site(&_ds25, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "s_npc_states", any_obj((_t11 = List_new(), Save_duplicate_array(_t11, (*((S_NPC_inited ? (void)0 : S_NPC_static_init()), &S_NPC_states)), NULL))));
		dyn_set_site(&_ds26, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "scale_factor", any_num(Intra_scale_factor));
		dyn_set_site(&_ds27, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "scale_ctr", any_num(Intra_scale_ctr));
		dyn_set_site(&_ds28, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "verynices", any_obj((_t12 = List_new(), Save_duplicate_array(_t12, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)), NULL))));
		dyn_set_site(&_ds29, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "dirty", any_str("y"));
		dyn_set_site(&_ds30, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "frame_x_px", any_num(Intra_frame_x_px));
		dyn_set_site(&_ds31, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "frame_y_px", any_num(Intra_frame_y_px));
		dyn_set_site(&_ds32, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "volume", any_num(FlxG_get_volume()));
		dyn_set_site(&_ds33, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "ui_offsets", any_obj(UI_Offsets_get_save_array((UI_Offsets *)Main_ui_offsets)));
		dyn_set_site(&_ds34, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "mml", any_bool(Registry_modified_mobile_landscape));
		dyn_set_site(&_ds35, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "mmp", any_bool(Registry_modified_mobile_portrait));
		dyn_set_site(&_ds36, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "dpadonly", any_bool(Intra_allow_dpad_move));
		dyn_set_site(&_ds37, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "gameonly", any_bool(Intra_allow_game_move));
		ba = As3Bytes_new();
		As3Bytes_writeObject(ba, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)));
		AS3_NN(As3Bytes *, ba)->position = 0;
		dyn_set_site(&_ds38, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "aaaaaaaaaaa", As3Bytes_readObject(ba));
		dyn_set_site(&_ds39, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "curLang", any_str(DH_language_type));
		As3_traceOn ? as3_trace(AS3_CAT("Saving checkpoint: ", " ", any_to_str(dyn_get_site(&_ds40, &Save_class, dyn_get_site(&_ds41, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "aaaaaaaaaaa"), "x")), " ", any_to_str(dyn_get_site(&_ds42, &Save_class, dyn_get_site(&_ds43, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "aaaaaaaaaaa"), "y")), " ", any_to_str(dyn_get_site(&_ds44, &Save_class, dyn_get_site(&_ds45, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "aaaaaaaaaaa"), "area")))) : (void)0;
		/* var o:Object = Registry.checkpoint; */
		/* var o1:Object = _save.data.checkpoint; */
		/* Copy current dialogue state into the save file */
		As3Bytes_clear(ba);
		As3Bytes_writeObject(ba, Registry_DIALOGUE_STATE);
		AS3_NN(As3Bytes *, ba)->position = 0;
		dyn_set_site(&_ds46, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "aaaaaaaaaaaaaaaaaaaa", As3Bytes_readObject(ba));
	}
	if (canSave) {
		if ((Achievements_IS_STEAM && (Achievements_Steamworks != NULL)) && AS3_NN(FRESteamWorks *, Achievements_Steamworks)->isReady) {
			if (false == Intra_IS_LINUX) {
				Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "Cloud save...");
				if (FRESteamWorks_isCloudEnabledForApp((FRESteamWorks *)Achievements_Steamworks)) {
					if ((Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_writeFileToCloud(Registry_SAVE_NAME, AS3_NN(FlxSave *, Save__save)->data)) {
						Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "success\n");
					} else {
						Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "failed\n(cloud on)\n");
					}
				} else {
					Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "failed\n(cloud off)\n");
				}
			}
			FRESteamWorks_setStatInt((FRESteamWorks *)Achievements_Steamworks, "item", ((Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_get_completion_rate()));
			Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, AS3_CAT("item rate: ", as3_num_toString(FRESteamWorks_getStatInt((FRESteamWorks *)Achievements_Steamworks, "item"), 10), "\n"));
		}
		canSave = FlxSave_close((FlxSave *)Save__save, 500000, any_obj(NULL));
		As3_traceOn ? as3_trace(AS3_CAT("Writing to disk...success:", " ", as3_bool_str(canSave))) : (void)0;
		if (canSave == false) {
			canSave = FlxSave_close((FlxSave *)Save__save, 500000, any_obj(NULL));
			As3_traceOn ? as3_trace(AS3_CAT("Trying again after request...", " ", as3_bool_str(canSave))) : (void)0;
		}
		/* Make backup */
		iweawet = 2;
		if ((((false == Intra_is_web) && (false == Intra_IS_LINUX)) && (false == Intra_is_mobile)) && (false == Intra_is_ouya)) {
			fs = FileStream_new();
			ofs = FileStream_new();
			f = File_new(AS3_CAT(AS3_NN(File *, ((File_inited ? (void)0 : File_static_init()), File_get_applicationStorageDirectory()))->nativePath, File_separator, "#SharedObjects", File_separator, "Anodyne.swf", File_separator, Registry_SAVE_NAME, ".sol"));
			fr = FileReference_new();
			{
				As3Try _try13;
				bool _try13_pass = false;
				as3_try_enter(&_try13);
				if (setjmp(_try13.jb) == 0) {
					_t14 = (FileReference *)File_new(AS3_CAT(AS3_NN(File *, ((File_inited ? (void)0 : File_static_init()), File_get_userDirectory()))->nativePath, File_separator, ".Anodyne", File_separator, Registry_SAVE_NAME, ".sol")), File_copyTo((File *)f, _t14, true);
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try13.error), &IOErrorEvent_class)) {
					IOErrorEvent *error = ((IOErrorEvent *)any_to_obj(_try13.error));
					(void)error;
					As3_traceOn ? as3_trace(" Error copying file") : (void)0;
				}
				else
					_try13_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try13_pass)
					as3_throw(_try13.error);
			}
			/* trace(f.nativePath); */
			/* fs.open(f, FileMode.READ); */
			/* of = new File(File.userDirectory.nativePath + File.separator + "Anodyne" + File.separator + Registry.SAVE_NAME+".sol"); */
			/* ofs.open(of, FileMode.WRITE); */
			/* var mysave:Object = */
			/* ba.position = 0; */
			/* var nrtowrite:int = fs.bytesAvailable - fs.position; */
			/* fs.readBytes(ba, 0, fs.bytesAvailable - fs.position); */
			/* ba.position = 0; */
			/* ofs.writeBytes(ba, 0, nrtowrite); */
			/* ofs.close(); */
			/* fs.close(); */
			{
				As3Try _try15;
				bool _try15_pass = false;
				as3_try_enter(&_try15);
				if (setjmp(_try15.jb) == 0) {
					f = File_new(AS3_CAT(AS3_NN(File *, ((File_inited ? (void)0 : File_static_init()), File_get_userDirectory()))->nativePath, File_separator, ".Anodyne", File_separator, "README.txt"));
					FileStream_open((FileStream *)fs, f, FileMode_WRITE);
					dyn_callv_site(&_ds47, &Save_class, any_obj(fs), "writeObject", 1, (Any[]){any_str("Hey, this is a backup save file because saves are loaded from temporary storage, possibly cleared by a browser. It gets copied to where saves are read from automatically, so you shouldn't have to worry about anything!")});
					FileStream_close((FileStream *)fs);
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try15.error), &IOErrorEvent_class)) {
					IOErrorEvent *error = ((IOErrorEvent *)any_to_obj(_try15.error));
					(void)error;
					As3_traceOn ? as3_trace(" Error opening or closing or writing README file") : (void)0;
				}
				else if (as3_is(any_to_inst(_try15.error), &SecurityError_class)) {
					SecurityError *sec_error = ((SecurityError *)any_to_obj(_try15.error));
					(void)sec_error;
					As3_traceOn ? as3_trace("eror with file permssions sry") : (void)0;
				}
				else if (true) {
					Any something = _try15.error;
					(void)something;
					As3_traceOn ? as3_trace("The fuck") : (void)0;
				}
				else
					_try15_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try15_pass)
					as3_throw(_try15.error);
			}
		}
	} else {
		As3_traceOn ? as3_trace("saving failed") : (void)0;
	}
	return canSave;
	return false;
}

As3List *Save_duplicate_array(As3List *next, As3List *old, As3List *ref)
{
	int32_t j = 0;
	int32_t i = 0;
	Number _t1;
	if ((ref != NULL) && (old != NULL)) {
		if (any_strict_eq(List_get(ref, 0), any_bool(false))) {
			if (AS3_NN(As3List *, old)->length < AS3_NN(As3List *, ref)->length) {
				As3_traceOn ? as3_trace("Array with falses in save was shorter than in disk") : (void)0;
				for (j = (int32_t)(AS3_NN(As3List *, old)->length); (int64_t)j < (int64_t)(AS3_NN(As3List *, ref)->length); j++) {
					List_push(AS3_NN(As3List *, old), any_bool(false));
				}
			}
		} else if (any_strict_eq(List_get(ref, 0), any_num(0)) || any_strict_eq(List_get(ref, 0), any_num(1))) {
			if (AS3_NN(As3List *, old)->length < AS3_NN(As3List *, ref)->length) {
				As3_traceOn ? as3_trace("Array with 0sr in save was shorter than in disk") : (void)0;
				for (_t1 = AS3_NN(As3List *, old)->length, j = AS3_INT(_t1), _t1; (int64_t)j < (int64_t)(AS3_NN(As3List *, ref)->length); j++) {
					List_push(AS3_NN(As3List *, old), any_num(0));
				}
			}
		} else {
		}
	}
	if (old == NULL) {
		return LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false));
	}
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(As3List *, old)->length); i++) {
		List_push(AS3_NN(As3List *, next), List_get(old, i));
	}
	return next;
	return NULL;
}

bool Save_load(bool only_for_dirty)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	static As3DynSite _ds18;
	static As3DynSite _ds19;
	static As3DynSite _ds20;
	static As3DynSite _ds21;
	static As3DynSite _ds22;
	static As3DynSite _ds23;
	static As3DynSite _ds24;
	static As3DynSite _ds25;
	static As3DynSite _ds26;
	static As3DynSite _ds27;
	static As3DynSite _ds28;
	static As3DynSite _ds29;
	static As3DynSite _ds30;
	static As3DynSite _ds31;
	static As3DynSite _ds32;
	static As3DynSite _ds33;
	static As3DynSite _ds34;
	static As3DynSite _ds35;
	static As3DynSite _ds36;
	static As3DynSite _ds37;
	static As3DynSite _ds38;
	static As3DynSite _ds39;
	static As3DynSite _ds40;
	static As3DynSite _ds41;
	static As3DynSite _ds42;
	static As3DynSite _ds43;
	static As3DynSite _ds44;
	static As3DynSite _ds45;
	static As3DynSite _ds46;
	static As3DynSite _ds47;
	static As3DynSite _ds48;
	static As3DynSite _ds49;
	bool canLoad = false;
	Any maybesave = ANY_NULL;
	As3Bytes *ba = NULL;
	As3List *_t1;
	As3List *_t2;
	As3List *_t3;
	As3List *_t4;
	As3List *_t5;
	As3List *_t6;
	As3List *_t7;
	As3List *_t8;
	As3List *_t9;
	As3List *_t10;
	As3List *_t11;
	As3List *_t12;
	Save__load = FlxSave_new();
	As3_traceOn ? as3_trace(AS3_CAT("Loading save file \"", " ", Registry_SAVE_NAME, " ", "\"")) : (void)0;
	canLoad = FlxSave_bind((FlxSave *)Save__load, Registry_SAVE_NAME);
	if ((!Intra_IS_LINUX && Achievements_IS_STEAM) && (Achievements_Steamworks != NULL)) {
		/* cloud baby */
		Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "CLOUD LOAD...");
		if (FRESteamWorks_isCloudEnabledForApp((FRESteamWorks *)Achievements_Steamworks)) {
			maybesave = ((Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_readFileFromCloud(Registry_SAVE_NAME));
			if (!any_is_null(maybesave)) {
				AS3_STORE_WB_ANY(AS3_NN(FlxSave *, Save__load)->data, maybesave);
			}
			Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, " read\n");
		} else {
			Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "Failed\n");
		}
	}
	if (Intra_is_mobile) {
		Intra_scale_ctr = Intra_SCALE_TYPE_FIT;
	}
	/* Always called once on startup when game in release mode, if you have saved at least once */
	if (as3_streq(any_to_str(dyn_get_site(&_ds1, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "dirty")), "y")) {
		Intra_did_window_config = true;
		if (Intra_is_mobile) {
			Intra_scale_ctr = AS3_INT(any_to_num(dyn_get_site(&_ds2, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "scale_ctr")));
		}
		/* If game run once then the language would have been set to default (or what is changed in game) */
		(DH_inited ? (void)0 : DH_static_init()), DH_set_language(any_coerce_str(dyn_get_site(&_ds3, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "curLang")));
		/* This is called after the initial dialogue is read into memory */
		Intra_frame_x_px = AS3_INT(any_to_num(dyn_get_site(&_ds4, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "frame_x_px")));
		Intra_frame_y_px = AS3_INT(any_to_num(dyn_get_site(&_ds5, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "frame_y_px")));
		UI_Offsets_load_save_array((UI_Offsets *)Main_ui_offsets, ((As3List *)any_to_obj(dyn_get_site(&_ds6, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "ui_offsets"))));
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_MOBILE_IS_RHAND, dyn_index_in(&Save_class, dyn_get_site(&_ds7, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "hooooops"), any_num(Registry_GE_MOBILE_IS_RHAND)));
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_MOBILE_IS_XC, dyn_index_in(&Save_class, dyn_get_site(&_ds8, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "hooooops"), any_num(Registry_GE_MOBILE_IS_XC)));
		if (only_for_dirty) {
			return true;
		}
	} else {
		(DH_inited ? (void)0 : DH_static_init()), DH_set_language(Capabilities_language);
	}
	/* If the load is not dirty then check if it was deleted and */
	/* thus we have the save in the backup dir */
	/* if (_load.data.dirty != "y") { */
	/* var f:File = new File(File.userDirectory.nativePath + File.separator + "Anodyne" + File.separator + Registry.SAVE_NAME + ".sol"); */
	/* if (f.exists == true) { */
	/* trace("Restoring backup..."); */
	/* f.copyTo(new File(File.applicationStorageDirectory.nativePath + File.separator + "#SharedObjects" + File.separator + "Anodyne.swf" + File.separator + Registry.SAVE_NAME + ".sol"), true); */
	/* _load = new FlxSave(); */
	/* _load.bind(Registry.SAVE_NAME); */
	/* _load.close(500000); */
	/* _load.bind(Registry.SAVE_NAME); */
	/* } */
	/* } */
	if (as3_streq(any_to_str(dyn_get_site(&_ds9, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "valid")), "yes")) {
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_patch_xml(any_obj(Save__load));
		Registry_death_count = AS3_INT(any_to_num(dyn_get_site(&_ds10, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "bowlofcereal")));
		Registry_bound_effect = any_coerce_str(dyn_get_site(&_ds11, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "effect"));
		Registry_modified_mobile_landscape = dyn_bool_site(&_ds12, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "mml");
		Registry_modified_mobile_portrait = dyn_bool_site(&_ds13, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "mmp");
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)) = (_t1 = List_new(), Save_duplicate_array(_t1, ((As3List *)any_to_obj(dyn_get_site(&_ds14, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "verynices"))), NULL));
		Registry_statefulXML = Xml_new(dyn_get_site(&_ds15, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "stateful"));
		Registry_statelessXML = Xml_new(dyn_get_site(&_ds16, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "stateless"));
		Registry_playtime = AS3_INT(any_to_num(dyn_get_site(&_ds17, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "playtime")));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)) = (_t2 = List_new(), Save_duplicate_array(_t2, ((As3List *)any_to_obj(dyn_get_site(&_ds18, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "controls"))), NULL));
		Registry_nr_growths = AS3_INT(any_to_num(dyn_get_site(&_ds19, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "squirrel")));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)) = (_t3 = List_new(), Save_duplicate_array(_t3, ((As3List *)any_to_obj(dyn_get_site(&_ds20, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "applegouda"))), (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory))));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_nr_keys)) = (_t4 = List_new(), Save_duplicate_array(_t4, ((As3List *)any_to_obj(dyn_get_site(&_ds21, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "spam"))), NULL));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)) = (_t5 = List_new(), Save_duplicate_array(_t5, ((As3List *)any_to_obj(dyn_get_site(&_ds22, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "joybinds"))), NULL));
		Registry_bound_item_1 = any_coerce_str(dyn_get_site(&_ds23, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "fffeeffe"));
		Registry_bound_item_2 = any_coerce_str(dyn_get_site(&_ds24, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "fkkekee"));
		Registry_CUR_HEALTH = AS3_INT(any_to_num(dyn_get_site(&_ds25, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "conga")));
		Registry_MAX_HEALTH = AS3_INT(any_to_num(dyn_get_site(&_ds26, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "booklesporf")));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)) = (_t6 = List_new(), Save_duplicate_array(_t6, ((As3List *)any_to_obj(dyn_get_site(&_ds27, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "fjfjejfwe"))), (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED))));
		Registry_Event_Nr_Red_Pillars_Broken = AS3_INT(any_to_num(dyn_get_site(&_ds28, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "papertowel")));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)) = (_t7 = List_new(), Save_duplicate_array(_t7, ((As3List *)any_to_obj(dyn_get_site(&_ds29, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "hooooops"))), (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States))));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Big_Door_State)) = (_t8 = List_new(), Save_duplicate_array(_t8, ((As3List *)any_to_obj(dyn_get_site(&_ds30, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "Big_Door_State"))), NULL));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Nexus_Door_State)) = (_t9 = List_new(), Save_duplicate_array(_t9, ((As3List *)any_to_obj(dyn_get_site(&_ds31, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "flamingo"))), NULL));
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Nexus_Door_State)), 1, any_bool(true));
		Registry_autosave_on = dyn_bool_site(&_ds32, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "autosave_on");
		(*((S_NPC_inited ? (void)0 : S_NPC_static_init()), &S_NPC_states)) = (_t10 = List_new(), Save_duplicate_array(_t10, ((As3List *)any_to_obj(dyn_get_site(&_ds33, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "s_npc_states"))), (*((S_NPC_inited ? (void)0 : S_NPC_static_init()), &S_NPC_states))));
		if (any_is_null(dyn_get_site(&_ds34, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "gameonly"))) {
			Intra_allow_game_move = true;
			Intra_allow_dpad_move = true;
		} else {
			Intra_allow_game_move = dyn_bool_site(&_ds35, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "gameonly");
			Intra_allow_dpad_move = dyn_bool_site(&_ds36, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "dpadonly");
		}
		if ((Intra_allow_dpad_move == false) && (Intra_allow_game_move == false)) {
			Intra_allow_game_move = (Intra_allow_dpad_move = true);
		}
		(*((MinimapState_inited ? (void)0 : MinimapState_static_init()), &MinimapState_minimap_strings)) = (_t11 = List_new(), Save_duplicate_array(_t11, ((As3List *)any_to_obj(dyn_get_site(&_ds37, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "minimap_strings"))), NULL));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)) = (_t12 = List_new(), Save_duplicate_array(_t12, ((As3List *)any_to_obj(dyn_get_site(&_ds38, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "rosemary"))), (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states))));
		Intra_scale_ctr = AS3_INT(as3_mod(((any_to_num(dyn_get_site(&_ds39, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "scale_ctr")) - 1)), 3));
		if (Intra_scale_ctr == (-1)) {
			Intra_scale_ctr = 2;
		}
		/* -_- */
		Intra_scale_factor = AS3_INT(any_to_num(dyn_get_site(&_ds40, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "scale_factor")));
		if (Intra_scale_factor <= 0) {
			Intra_scale_factor = 3;
		}
		Intra_force_scale = true;
		if (Intra_is_mobile) {
			Intra_scale_ctr = AS3_INT(any_to_num(dyn_get_site(&_ds41, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "scale_ctr")));
		}
		if ((any_to_num(dyn_get_site(&_ds42, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "volume")) >= 0) && (any_to_num(dyn_get_site(&_ds43, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "volume")) <= 1)) {
			FlxG_set_volume(any_to_num(dyn_get_site(&_ds44, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "volume")));
		}
		/* copy(_load.data.checkpoint, Registry.checkpoint); */
		/* var o1:Object = _load.data.checkpoint; */
		/* var o:Object = Registry.checkpoint; */
		/* Copy dialogue from save file into current dialogue state */
		ba = As3Bytes_new();
		As3Bytes_writeObject(ba, dyn_get_site(&_ds45, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "aaaaaaaaaaa"));
		AS3_NN(As3Bytes *, ba)->position = 0;
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)) = As3Bytes_readObject(ba);
		As3_traceOn ? as3_trace(AS3_CAT("Loading checkpoint from disk:", " ", any_to_str(dyn_get_site(&_ds46, &Save_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x")), " ", any_to_str(dyn_get_site(&_ds47, &Save_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y")), " ", any_to_str(dyn_get_site(&_ds48, &Save_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area")))) : (void)0;
		As3Bytes_clear(ba);
		As3Bytes_writeObject(ba, dyn_get_site(&_ds49, &Save_class, AS3_NN(FlxSave *, Save__load)->data, "aaaaaaaaaaaaaaaaaaaa"));
		AS3_NN(As3Bytes *, ba)->position = 0;
		Registry_DIALOGUE_STATE = As3Bytes_readObject(ba);
		/* If the game has new dialogue states, add them to the save file's. */
		(DH_inited ? (void)0 : DH_static_init()), DH_patch_dialogue_state();
	} else {
		canLoad = false;
	}
	if (canLoad) {
		canLoad = FlxSave_close((FlxSave *)Save__load, 500000, any_obj(NULL));
		As3_traceOn ? as3_trace(AS3_CAT("Closing loaded file...", " ", as3_bool_str(canLoad))) : (void)0;
	} else {
		As3_traceOn ? as3_trace("loading failed") : (void)0;
	}
	return canLoad;
	return false;
}

bool Save_delete_save(void)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	bool canDelete = false;
	Intra *i = NULL;
	Save__save = FlxSave_new();
	canDelete = FlxSave_bind((FlxSave *)Save__save, Registry_SAVE_NAME);
	if (canDelete) {
		As3_traceOn ? as3_trace("Deleting data") : (void)0;
		dyn_set_site(&_ds1, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "valid", any_str("no"));
		dyn_set_site(&_ds2, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "scale_factor", any_num(0));
		dyn_set_site(&_ds3, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "scale_ctr", any_num(0));
		if (Intra_is_mobile) {
			dyn_set_site(&_ds4, &Save_class, AS3_NN(FlxSave *, Save__save)->data, "scale_ctr", any_num(Intra_SCALE_TYPE_FIT));
			Intra_scale_ctr = Intra_SCALE_TYPE_FIT;
			UI_Offsets_set_defaults((UI_Offsets *)Main_ui_offsets, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->stageWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->stageHeight, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->fullScreenWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->fullScreenHeight, false, false);
			i = AS3_AS((void *)FlxG__game, Intra);
			Intra_resize_mobile_game((Intra *)i);
			Intra_allow_game_move = true;
			Intra_allow_dpad_move = true;
		}
		FlxG_set_volume(1);
		Registry_death_count = 0;
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)) = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_default_controls));
		Registry_nr_growths = 0;
		Registry_bound_effect = "none";
		Registry_bound_item_1 = "";
		Registry_bound_item_2 = "";
		Registry_playtime = 0;
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_achivement_state)) = LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_nr_keys)) = LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)) = LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)) = LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)) = LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0));
		Registry_Event_Nr_Red_Pillars_Broken = 0;
		Registry_CUR_HEALTH = (Registry_MAX_HEALTH = 6);
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Big_Door_State)) = LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false));
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Nexus_Door_State)) = LIST(any_bool(false), any_bool(true), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false));
		Registry_autosave_on = true;
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)) = List_ofNums(_table21, 48);
		Registry_modified_mobile_portrait = (Registry_modified_mobile_landscape = false);
		(*((S_NPC_inited ? (void)0 : S_NPC_static_init()), &S_NPC_states)) = LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0));
		/* Reset the current dialogue state */
		(DH_inited ? (void)0 : DH_static_init()), DH_init_dialogue_state(false);
		/* Delete visited array and current minimap state */
		(MinimapState_inited ? (void)0 : MinimapState_static_init()), MinimapState_save_delete_routine();
	}
	if (canDelete) {
		canDelete = FlxSave_close((FlxSave *)Save__save, 500000, any_obj(NULL));
		As3_traceOn ? as3_trace(AS3_CAT("Writing to disk...", " ", as3_bool_str(canDelete))) : (void)0;
	} else {
		As3_traceOn ? as3_trace("Reading save failed") : (void)0;
	}
	return canDelete;
	return false;
}

void Save_static_init(void)
{
}

