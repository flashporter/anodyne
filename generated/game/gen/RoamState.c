/* states/RoamState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

const char RoamState_autosave_icon_embed[] = "res/sprites/menu/autosave_icon.png";
static const GameVT RoamState_gvt = {
	.FlxBasic_destroy = (void *)RoamState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)RoamState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)RoamState_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)RoamState_create,
};
static const As3GcRef RoamState_gcRefs[] = {
	{(uint16_t)offsetof(RoamState, cameras), 0},
	{(uint16_t)offsetof(RoamState, members), 0},
	{(uint16_t)offsetof(RoamState, draw_root), 0},
	{(uint16_t)offsetof(RoamState, _sortIndex), 0},
	{(uint16_t)offsetof(RoamState, keywatch), 0},
	{(uint16_t)offsetof(RoamState, stateful_mapXML), 0},
	{(uint16_t)offsetof(RoamState, stateless_mapXML), 0},
	{(uint16_t)offsetof(RoamState, map), 0},
	{(uint16_t)offsetof(RoamState, map_bg_2), 0},
	{(uint16_t)offsetof(RoamState, map_fg), 0},
	{(uint16_t)offsetof(RoamState, curMapBuf), 0},
	{(uint16_t)offsetof(RoamState, player), 0},
	{(uint16_t)offsetof(RoamState, player_group), 0},
	{(uint16_t)offsetof(RoamState, entities), 0},
	{(uint16_t)offsetof(RoamState, anim_tiles_group), 0},
	{(uint16_t)offsetof(RoamState, statelesses), 0},
	{(uint16_t)offsetof(RoamState, sortables), 0},
	{(uint16_t)offsetof(RoamState, bg_sprites), 0},
	{(uint16_t)offsetof(RoamState, fg_sprites), 0},
	{(uint16_t)offsetof(RoamState, pause_state), 0},
	{(uint16_t)offsetof(RoamState, death_fadein), 0},
	{(uint16_t)offsetof(RoamState, death_text), 0},
	{(uint16_t)offsetof(RoamState, cutscene), 0},
	{(uint16_t)offsetof(RoamState, dialogue_state), 0},
	{(uint16_t)offsetof(RoamState, header_group), 0},
	{(uint16_t)offsetof(RoamState, header), 0},
	{(uint16_t)offsetof(RoamState, number_of_keys_text), 0},
	{(uint16_t)offsetof(RoamState, autosave_icon), 0},
	{(uint16_t)offsetof(RoamState, darkness), 0},
	{(uint16_t)offsetof(RoamState, downsample_fade), 0},
	{(uint16_t)offsetof(RoamState, upsample_fade), 0},
	{(uint16_t)offsetof(RoamState, black_overlay), 0},
	{(uint16_t)offsetof(RoamState, noScrollPt), 0},
};
const As3Class RoamState_class = {
	"RoamState", &FlxState_class, (void *(*)(void))RoamState_new,
	.gvt = &RoamState_gvt,
	.gcRefs = RoamState_gcRefs,
	.gcRefCount = 33,
	.qualified = "states::RoamState",
};

RoamState *RoamState_new(void)
{
	RoamState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RoamState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->state = 5;
	self->S_EXITING = (-1);
	self->SWITCH_MAPS = false;
	self->cleaned_up_before_exit = false;
	self->S_NORMAL = 0;
	self->S_TRANSITION = 1;
	self->S_PAUSED = 2;
	self->pause_timer = 0.2;
	self->S_OPEN_TREASURE = 3;
	self->S_PLAYER_DIED = 4;
	self->played_death_sound = false;
	self->start_death_fade_out = false;
	self->S_JUST_ENTERED_MAP = 5;
	self->S_DIRECT_CONTROLS = 6;
	self->S_CUTSCENE = 7;
	self->S_DIALOGUE = 8;
	self->load_dialogue = false;
	self->dialogue_latency = 0.3;
	RoamState_ctor(self);
	return self;
}

void RoamState_ctor(RoamState *self)
{
	AS3_STORE_FIELD(FlxTilemap *, self, self->map_bg_2, FlxTilemap_new());
	AS3_STORE_FIELD(FlxTilemap *, self, self->map_fg, FlxTilemap_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->player_group, FlxGroup_new(0));
	AS3_STORE_FIELD(As3List *, self, self->entities, List_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->anim_tiles_group, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxGroup *, self, self->sortables, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxGroup *, self, self->bg_sprites, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxGroup *, self, self->fg_sprites, FlxGroup_new(0));
	AS3_STORE_FIELD(PauseState *, self, self->pause_state, PauseState_new());
	AS3_STORE_FIELD(DialogueState *, self, self->dialogue_state, DialogueState_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->header_group, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxSprite *, self, self->header, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->black_overlay, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxPoint *, self, self->noScrollPt, FlxPoint_new(0, 0));
	SUPER(FlxState_ctor((FlxState *)self));
}

void RoamState_create(RoamState *self)
{
	const char *csv = NULL;
	const void *_t1;
	const char *_t2;
	const char *_t3;
	Player *_t4;
	const char *_t5;
	const void *_t6;
	FlxCamera *_t7;
	AS3_SELF(self);
	As3_traceOn ? as3_trace("Creating roamstate") : (void)0;
	/* Add the keywatch */
	if (Registry_keywatch == NULL) {
		_t1 = &Registry_class, AS3_STORE_WB(Keys *, Registry_keywatch, Keys_new());
	}
	AS3_STORE_FIELD(Keys *, self, self->keywatch, Registry_keywatch);
	(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)) = any_obj(self);
	/* Load the background if needed. */
	/* Determine the proper CSV and tileset to use. */
	/* Load a tilemap and add it. */
	csv = ((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), CSV_Data_getMap(Registry_CURRENT_MAP_NAME, 1));
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, FlxTilemap_new());
	(TileData_inited ? (void)0 : TileData_static_init()), TileData_setTileset(Registry_CURRENT_MAP_NAME);
	FlxTilemap_loadMap((FlxTilemap *)self->map, csv, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	AS3_NN(FlxTilemap *, self->map)->y += Registry_HEADER_HEIGHT;
	(TileData_inited ? (void)0 : TileData_static_init()), TileData_set_tile_properties(self->map);
	RoamState_make_anim_tiles((RoamState *)self, self->map, self->anim_tiles_group);
	V_FlxGroup_add(self, (FlxBasic *)self->map);
	_t2 = ((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), CSV_Data_getMap(Registry_CURRENT_MAP_NAME, 2)), FlxTilemap_loadMap((FlxTilemap *)self->map_bg_2, _t2, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	AS3_NN(FlxTilemap *, self->map_bg_2)->y += Registry_HEADER_HEIGHT;
	(TileData_inited ? (void)0 : TileData_static_init()), TileData_set_tile_properties(self->map_bg_2);
	_t3 = ((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), CSV_Data_getMap(Registry_CURRENT_MAP_NAME, 3)), FlxTilemap_loadMap((FlxTilemap *)self->map_fg, _t3, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	AS3_NN(FlxTilemap *, self->map_fg)->y += Registry_HEADER_HEIGHT;
	/* Make darkness */
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, FlxSprite_new(0, Registry_HEADER_HEIGHT, NULL));
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->darkness)->scrollFactor, self->noScrollPt);
	RoamState_set_darkness((RoamState *)self, self->darkness);
	/* Find the entrance and make the player there. Done before */
	/* sprite init because sprites use the player ref. */
	AS3_STORE_FIELD(Player *, self, self->player, Player_new(0, 0, self->keywatch, self->darkness, any_obj(self)));
	_t4 = self->player, AS3_STORE_FIELD(Foot_Overlay *, AS3_NN(Player *, _t4), AS3_NN(Player *, _t4)->foot_overlay, Foot_Overlay_new(self->player));
	AS3_STORE_WB(FlxTilemap *, AS3_NN(Foot_Overlay *, AS3_NN(Player *, self->player)->foot_overlay)->map, self->map);
	AS3_NN(Player *, self->player)->x = Registry_ENTRANCE_PLAYER_X;
	AS3_NN(Player *, self->player)->y = Registry_ENTRANCE_PLAYER_Y;
	/* Grab the relevant chunk of XML. */
	RoamState_initXML((RoamState *)self);
	/* Instantiate and add all sprites to sortables here. */
	(Registry_inited ? (void)0 : Registry_static_init()), Registry_reset_subgroups();
	/* clear from prev state */
	RoamState_load_entities((RoamState *)self, 0, 0, true);
	V_FlxGroup_add(self, (FlxBasic *)self->anim_tiles_group);
	V_FlxGroup_add(self, (FlxBasic *)self->map_bg_2);
	V_FlxGroup_add(self, (FlxBasic *)self->bg_sprites);
	AS3_STORE_FIELD(As3List *, self, self->statelesses, self->entities);
	AS3_STORE_FIELD(FlxTilemap *, self, self->curMapBuf, self->map);
	/* for now... */
	/* Draw player on top of everything. */
	Player_init_player_group((Player *)self->player, self->player_group, self->player, self->map);
	V_FlxGroup_add(self->sortables, (FlxBasic *)self->player_group);
	V_FlxGroup_add(self, (FlxBasic *)self->sortables);
	V_FlxGroup_add(self, (FlxBasic *)self->fg_sprites);
	/* Add fg */
	V_FlxGroup_add(self, (FlxBasic *)self->map_fg);
	/* Make the  header */
	FlxSprite_loadGraphic((FlxSprite *)self->header, PlayState_Header, false, false, 160, 20, false);
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->header)->scrollFactor, self->noScrollPt);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->number_of_keys_text, (_t5 = AS3_CAT("x", as3_num_toString(((Registry_inited ? (void)0 : Registry_static_init()), Registry_get_nr_keys()), 10)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t5, "left", 42, 7, NULL, "apple_white"))));
	AS3_STORE_FIELD(FlxSprite *, self, self->autosave_icon, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_autosave_icon(self->autosave_icon, RoamState_autosave_icon_embed)));
	V_FlxGroup_add(self->header_group, (FlxBasic *)self->autosave_icon);
	V_FlxGroup_add(self->header_group, (FlxBasic *)self->header);
	V_FlxGroup_add(self->header_group, (FlxBasic *)self->number_of_keys_text);
	V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
	V_FlxGroup_add(self, (FlxBasic *)self->header_group);
	/* Death entities */
	AS3_STORE_FIELD(FlxSprite *, self, self->death_fadein, FlxSprite_new(0, 0, NULL));
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->death_fadein)->scrollFactor, self->noScrollPt);
	FlxSprite_makeGraphic((FlxSprite *)self->death_fadein, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), (uint32_t)(((int64_t)Registry_SCREEN_HEIGHT_IN_PIXELS + Registry_HEADER_HEIGHT)), 0xffffffffu, false, NULL);
	FlxSprite_set_alpha(self->death_fadein, 0);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->death_text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font("Keep exploring?", "center", 0, 60, NULL, "apple_black")));
	AS3_NN(FlxBitmapFont *, self->death_text)->visible = false;
	V_FlxGroup_add(self, (FlxBasic *)self->death_fadein);
	V_FlxGroup_add(self, (FlxBasic *)self->death_text);
	/* Add the darkness */
	V_FlxGroup_add(self, (FlxBasic *)self->darkness);
	/* add screen fade effects */
	AS3_STORE_FIELD(ScreenFade *, self, self->downsample_fade, ScreenFade_new(Registry_SCREEN_WIDTH_IN_PIXELS, (int32_t)(uint32_t)(((int64_t)Registry_SCREEN_HEIGHT_IN_PIXELS + Registry_HEADER_HEIGHT)), AS3_AS((void *)self, FlxState), ScreenFade_T_DS));
	AS3_STORE_FIELD(ScreenFade *, self, self->upsample_fade, ScreenFade_new(Registry_SCREEN_WIDTH_IN_PIXELS, (int32_t)(uint32_t)(((int64_t)Registry_SCREEN_HEIGHT_IN_PIXELS + Registry_HEADER_HEIGHT)), AS3_AS((void *)self, FlxState), ScreenFade_T_US));
	FlxSprite_makeGraphic((FlxSprite *)self->black_overlay, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), (uint32_t)(((int64_t)Registry_SCREEN_HEIGHT_IN_PIXELS + Registry_HEADER_HEIGHT)), 0xff000000u, false, NULL);
	FlxSprite_set_alpha(self->black_overlay, 1);
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->black_overlay)->scrollFactor, self->noScrollPt);
	V_FlxGroup_add(self, (FlxBasic *)self->black_overlay);
	/* Add the death overlay objects. */
	/* Play song. */
	if (Registry_sound_data == NULL) {
		_t6 = &Registry_class, AS3_STORE_WB(SoundData *, Registry_sound_data, SoundData_new());
	}
	SoundData_start_song_from_title((SoundData *)Registry_sound_data, Registry_CURRENT_MAP_NAME);
	/* Make the camera follow the player */
	FlxCamera_follow((FlxCamera *)FlxG_camera, (FlxObject *)self->player, FlxCamera_STYLE_LOCKON);
	FlxCamera_setBounds((FlxCamera *)FlxG_camera, 0, 0, AS3_NN(FlxTilemap *, self->map)->width, (AS3_NN(FlxTilemap *, self->map)->height + 20), true);
	_t7 = FlxG_camera, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxCamera *, _t7), AS3_NN(FlxCamera *, _t7)->deadzone, FlxRect_new(50, 80, (Number)(((int64_t)160 - 100)), (Number)(((int64_t)160 - 120))));
}

void RoamState_update(RoamState *self)
{
	AS3_SELF(self);
	/* First, the bare minimum. */
	if (self->SWITCH_MAPS) {
		self->state = self->S_EXITING;
	}
	/* State if-then. */
	if (self->state == self->S_NORMAL) {
		FlxG_collide((FlxBasic *)self->curMapBuf, (FlxBasic *)self->player, any_obj(NULL));
		FlxG_collide((FlxBasic *)self->map_bg_2, (FlxBasic *)self->player, any_obj(NULL));
		V_FlxBasic_update(self->keywatch);
		RoamState_state_normal((RoamState *)self);
	} else if (self->state == self->S_PAUSED) {
		FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxG_get_volume() * Registry_volume_scale));
		V_FlxBasic_update(self->keywatch);
		V_FlxBasic_update(self->pause_state);
		if (AS3_NN(PauseState *, self->pause_state)->done) {
			AS3_NN(PauseState *, self->pause_state)->done = false;
			self->state = self->S_NORMAL;
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->pause_state, true);
		}
		return;
	} else if (self->state == self->S_DIRECT_CONTROLS) {
		V_FlxBasic_update(AS3_NN(PauseState *, self->pause_state)->controls_state);
		V_FlxBasic_update(self->keywatch);
		if (!(AS3_NN(ControlsState *, AS3_NN(PauseState *, self->pause_state)->controls_state)->updating) && ((AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE || Input_justPressed((Input *)FlxG_keys, "ESCAPE")))) {
			self->state = self->S_NORMAL;
			PushableFlxState_pop((PushableFlxState *)(AS3_NN(PauseState *, self->pause_state)->controls_state), (FlxState *)self);
		}
	} else if (self->state == self->S_EXITING) {
		RoamState_state_exiting((RoamState *)self);
		return;
	} else if (self->state == self->S_JUST_ENTERED_MAP) {
		RoamState_state_just_entered_map((RoamState *)self);
		return;
	} else if (self->state == self->S_DIALOGUE) {
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		V_FlxBasic_update(self->keywatch);
		V_FlxBasic_update(self->dialogue_state);
		if (AS3_NN(DialogueState *, self->dialogue_state)->is_finished) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
			AS3_NN(Player *, self->player)->dontMove = false;
			AS3_NN(DialogueState *, self->dialogue_state)->is_finished = false;
			self->state = self->S_NORMAL;
			self->dialogue_latency = 0.3;
			DialogueState_reset((DialogueState *)self->dialogue_state);
			Registry_E_Dialogue_Just_Finished = true;
			PushableFlxState_pop((PushableFlxState *)self->dialogue_state, AS3_AS((void *)self, FlxState));
		}
	} else if (self->state == self->S_OPEN_TREASURE) {
		RoamState_state_open_treasure((RoamState *)self);
		return;
	} else if (self->state == self->S_PLAYER_DIED) {
		RoamState_state_player_died((RoamState *)self);
	} else if (self->state == self->S_CUTSCENE) {
	}
	FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxG_get_volume() * Registry_volume_scale));
	RoamState_check_events((RoamState *)self);
	/* Check entity's distances from player to determine if need to update */
	/* - exists vs. not */
	/* When enemies refactored, will call update. */
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void RoamState_check_events(RoamState *self)
{
	AS3_SELF(self);
	if (Registry_EVENT_CHANGE_VOLUME_SCALE) {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_class(&Registry_class), "volume_scale", Registry_EVENT_CHANGE_VOLUME_SCALE_TARGET, 0.01)) {
			Registry_EVENT_CHANGE_VOLUME_SCALE = false;
		}
	}
	if (Registry_E_Load_Cutscene) {
		self->state = self->S_CUTSCENE;
		Registry_E_Load_Cutscene = false;
		AS3_STORE_FIELD(Cutscene *, self, self->cutscene, Cutscene_new(any_obj(self)));
		V_PushableFlxState_push(self->cutscene, AS3_AS((void *)self, FlxState));
	}
}

void RoamState_state_normal(RoamState *self)
{
	FlxPoint *pt = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	/* Only pause or enter controls if we're not in the middle of a transition */
	if ((self->pause_timer < 0) && ((AS3_NN(Keys *, self->keywatch)->JUST_PRESSED_PAUSE || Input_justPressed((Input *)FlxG_keys, "ESCAPE")))) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->pause_sound_group, 1);
		self->pause_timer = 0.2;
		if (Input_justPressed((Input *)FlxG_keys, "ESCAPE")) {
			self->state = self->S_DIRECT_CONTROLS;
			V_PushableFlxState_push(AS3_NN(PauseState *, self->pause_state)->controls_state, (FlxState *)self);
		} else {
			self->state = self->S_PAUSED;
			V_FlxGroup_add(self, (FlxBasic *)self->pause_state);
			self->pause_timer = 0.2;
		}
	} else {
		self->pause_timer -= FlxG_elapsed;
	}
	/* triggered by an npc or whatever */
	if (self->dialogue_latency > 0) {
		self->dialogue_latency -= FlxG_elapsed;
	}
	if (self->load_dialogue) {
		self->load_dialogue = false;
		if (self->dialogue_latency < 0) {
			self->state = self->S_DIALOGUE;
			AS3_NN(Player *, self->player)->dontMove = true;
			V_PushableFlxState_push(self->dialogue_state, AS3_AS((void *)self, FlxState));
		}
	}
	if (AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->cur_health <= 0) {
		FlxSprite_play((FlxSprite *)self->player, "die", false);
		AS3_NN(Player *, self->player)->ANIM_STATE = AS3_NN(Player *, self->player)->ANIM_DEAD;
		AS3_NN(Player *, self->player)->alive = false;
		pt = FlxObject_getScreenXY((FlxObject *)self->player, NULL, NULL);
		AS3_STORE_WB(FlxPoint *, AS3_NN(Player *, self->player)->scrollFactor, self->noScrollPt);
		AS3_NN(Player *, self->player)->x = AS3_NN(FlxPoint *, pt)->x;
		AS3_NN(Player *, self->player)->y = AS3_NN(FlxPoint *, pt)->y;
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
		_t1 = AS3_NN(Player *, self->player)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y = 0);
		FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->player, true);
		V_FlxGroup_add(self, (FlxBasic *)self->player);
		self->state = self->S_PLAYER_DIED;
	}
}

void RoamState_state_exiting(RoamState *self)
{
	int32_t i = 0;
	const void *_t1;
	AS3_SELF(self);
	/* Mark all sprites to be cleaned up, reset any events set,
	 * reset grid state, determine beginning state of the transition */
	if (!self->cleaned_up_before_exit) {
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_reset_events();
		for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->entities))); i++) {
			List_pop(AS3_NN(As3List *, self->entities));
		}
		self->cleaned_up_before_exit = true;
		AS3_NN(Player *, self->player)->dontMove = true;
		if (Registry_E_Enter_Whirlpool_Down) {
		} else {
			Registry_EVENT_FADE_BEGUN = true;
		}
		if (Registry_FUCK_IT_MODE_ON) {
			Registry_EVENT_FADE_OVER = true;
			Registry_EVENT_FADE_BEGUN = false;
			/* black_overlay.alpha = 1; */
		}
	}
	/* Fade out the song and other sounds playing */
	FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) - 0.03));
	if (AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->playing && (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) < 0.05)) {
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
			FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->waves));
		}
	}
	/* Do door-specific stuff here (events, etc) */
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK")) {
		FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.01));
	} else if (Registry_E_Enter_Whirlpool_Down) {
		SUPER(FlxGroup_update((FlxGroup *)self));
		FlxSprite_play((FlxSprite *)self->player, "whirl", false);
		if (AS3_NN(Player *, self->player)->framePixels_y_push != 15) {
			AS3_NN(Player *, self->player)->framePixels_y_push++;
		}
		if (AS3_NN(Player *, self->player)->framePixels_y_push >= 15) {
			FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.015));
			Registry_EVENT_FADE_BEGUN = true;
		}
	} else {
		FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.02));
	}
	/* Actually make the transition when the overlay is completely
	 * opaque and the downsampling is done */
	if (((FlxSprite_get_alpha(self->black_overlay) >= 0.99) && !(AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->playing)) && Registry_EVENT_FADE_OVER) {
		_t1 = &Registry_class, Registry_EVENT_FADE_OVER = (Registry_EVENT_FADE_BEGUN = false);
		(DH_inited ? (void)0 : DH_static_init()), DH_reset_scenes_on_map_change();
		Registry_CURRENT_MAP_NAME = Registry_NEXT_MAP_NAME;
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_set_is_playstate(Registry_CURRENT_MAP_NAME);
		if (Registry_is_playstate) {
			/* FlxG.switchState(Registry.PLAYSTATE); */
			FlxG_switchState((FlxState *)PlayState_new());
		} else {
			FlxG_switchState((FlxState *)RoamState_new());
		}
	}
}

void RoamState_state_just_entered_map(RoamState *self)
{
	const void *_t1;
	AS3_SELF(self);
	Registry_EVENT_FADE_BEGUN = true;
	FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) - 0.02));
	AS3_NN(Player *, self->player)->dontMove = true;
	if (Registry_FUCK_IT_MODE_ON) {
		Registry_EVENT_FADE_BEGUN = false;
		Registry_EVENT_FADE_OVER = true;
	}
	if ((FlxSprite_get_alpha(self->black_overlay) <= 0) && Registry_EVENT_FADE_OVER) {
		self->state = self->S_NORMAL;
		AS3_NN(Player *, self->player)->dontMove = false;
		_t1 = &Registry_class, Registry_EVENT_FADE_BEGUN = (Registry_EVENT_FADE_OVER = false);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void RoamState_state_player_died(RoamState *self)
{
	SoundData *_t1;
	AS3_SELF(self);
	V_FlxBasic_update(Registry_keywatch);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "x", 80, 0.5);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "y", 100, 0.5);
	if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self->player)) == (int64_t)(AS3_NN(Player *, self->player)->DEATH_FRAME)) && !self->played_death_sound) {
		self->played_death_sound = true;
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->GameOver));
		AS3_NN(FlxBitmapFont *, self->death_text)->visible = true;
		FlxBitmapFont_setText((FlxBitmapFont *)self->death_text, AS3_CAT("Keep exploring?\n", "Press ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1))), true, 0, 0, "center", true);
	}
	AS3_NN(FlxSprite *, self->death_fadein)->visible = true;
	if (FlxSprite_get_alpha(self->death_fadein) < 1) {
		FlxSprite_set_alpha(self->death_fadein, (FlxSprite_get_alpha(self->death_fadein) + 0.03));
	}
	if (FlxSprite_get_alpha(self->death_fadein) > 0.7) {
		AS3_NN(FlxBitmapFont *, self->death_text)->visible = true;
	}
	if (self->start_death_fade_out || (((self->played_death_sound && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) && AS3_NN(FlxBitmapFont *, self->death_text)->visible))) {
		self->start_death_fade_out = true;
		FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.02));
		FlxSprite_set_alpha((FlxSprite *)self->player, (FlxSprite_get_alpha((FlxSprite *)self->player) - 0.02));
		FlxSprite_set_alpha((FlxSprite *)self->death_text, (FlxSprite_get_alpha((FlxSprite *)self->death_text) - 0.02));
		if (FlxSprite_get_alpha(self->black_overlay) == 1) {
			FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->GameOver));
			_t1 = Registry_sound_data, AS3_STORE_FIELD(FlxSound *, AS3_NN(SoundData *, _t1), AS3_NN(SoundData *, _t1)->GameOver, FlxSound_new());
			FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->GameOver), SoundData_GameOver_Song, false, 0, 0);
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx1, &RoamState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx2, &RoamState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y")));
			Registry_CURRENT_MAP_NAME = any_coerce_str(dyn_get_site(&_dx3, &RoamState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area"));
			Registry_CUR_HEALTH = Registry_MAX_HEALTH;
			HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, self->player)->health_bar), Registry_MAX_HEALTH);
			(Registry_inited ? (void)0 : Registry_static_init()), Registry_set_is_playstate(Registry_CURRENT_MAP_NAME);
			if (Registry_is_playstate) {
				/* FlxG.switchState(Registry.PLAYSTATE); */
				FlxG_switchState((FlxState *)PlayState_new());
			} else {
				FlxG_switchState((FlxState *)RoamState_new());
			}
		}
	}
}

void RoamState_state_open_treasure(RoamState *self)
{
	AS3_SELF(self);
	V_FlxBasic_update(Registry_keywatch);
	/* o_O */
	self->state = self->S_NORMAL;
}

void RoamState_initXML(RoamState *self)
{
	As3Xml *map = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	for (_l1 = Xml_child(Registry_statefulXML, "map"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		map = any_to_xml(List_get(_l1, _i1));
		if (as3_streq(Xml_attr(map, "name"), Registry_CURRENT_MAP_NAME)) {
			AS3_STORE_FIELD(As3Xml *, self, self->stateful_mapXML, map);
			break;
		}
	}
	for (_l2 = Xml_child(Registry_statelessXML, "map"), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		map = any_to_xml(List_get(_l2, _i2));
		if (as3_streq(Xml_attr(map, "name"), Registry_CURRENT_MAP_NAME)) {
			AS3_STORE_FIELD(As3Xml *, self, self->stateless_mapXML, map);
			break;
		}
	}
}

void RoamState_load_entities(RoamState *self, int32_t gx, int32_t gy, bool load_all)
{
	AS3_SELF(self);
	if (self->stateless_mapXML != NULL) {
		RoamState_add_from_xml((RoamState *)self, Xml_child(self->stateless_mapXML, "grid"), gx, gy, load_all);
	}
	if (self->stateful_mapXML != NULL) {
		RoamState_add_from_xml((RoamState *)self, Xml_child(self->stateful_mapXML, "grid"), gx, gy, load_all);
	}
}

void RoamState_add_from_xml(RoamState *self, As3List *xml, int32_t gx, int32_t gy, bool load_all)
{
	int32_t prev_len = 0;
	As3Xml *grid = NULL;
	int32_t i = 0;
	uint32_t _i1;
	As3List *_l1;
	int32_t _t2;
	As3Xml *_t5;
	Any _t6;
	Any _t7;
	AS3_SELF(self);
	prev_len = (int32_t)(List_length(AS3_NN(As3List *, self->entities)));
	for (_l1 = xml, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		grid = any_to_xml(List_get(_l1, _i1));
		if (load_all || (((parseInt(Xml_attr(grid, "grid_x")) == gx) && (parseInt(Xml_attr(grid, "grid_y")) == gy)))) {
			for (i = 0; _t2 = i, (_t2 < Xml_childCount(grid, "*")); i++) {
				_t5 = Xml_childAt(grid, "*", i), SpriteFactory_makeSprite(_t5, i, self->entities, self->entities, self->player, any_obj(self), self->darkness);
				if ((int64_t)(List_length(AS3_NN(As3List *, self->entities))) != (int64_t)prev_len) {
					while ((int64_t)prev_len < (int64_t)(List_length(AS3_NN(As3List *, self->entities)))) {
						if (dyn_has_in(AS3_SCOPE_PUBLIC, List_get(self->entities, prev_len), any_str("gx"))) {
							_t6 = List_get(self->entities, prev_len), dyn_set_site(&_dx4, &RoamState_class, _t6, "gx", any_num(parseInt(Xml_attr(grid, "grid_x"))));
							_t7 = List_get(self->entities, prev_len), dyn_set_site(&_dx5, &RoamState_class, _t7, "gy", any_num(parseInt(Xml_attr(grid, "grid_y"))));
						}
						V_FlxGroup_add(self->sortables, AS3_ITEM_TO(FlxBasic *, List_get(self->entities, prev_len), List_getObj(self->entities, prev_len), &FlxBasic_class));
						prev_len++;
					}
				}
			}
		}
	}
}

/* Check if the tile is an animated tile, change the tilemap tile if needed,
 * and then also implicitly add the animated tile to the group. */
void RoamState_make_anim_tiles(RoamState *self, FlxTilemap *_map, FlxGroup *_anim_tiles_group)
{
	int32_t i = 0;
	int32_t tile_type = 0;
	FlxGroup *_t1;
	const char *_t2;
	int32_t _t3;
	int32_t _t4;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(FlxTilemap *, _map)->totalTiles); i++) {
		tile_type = (int32_t)(FlxTilemap_getTileByIndex((FlxTilemap *)_map, AS3_UINT(i)));
		_t1 = _anim_tiles_group, _t2 = Registry_CURRENT_MAP_NAME, _t3 = tile_type, _t4 = AS3_INT((16 * (as3_mod(i, AS3_NN(FlxTilemap *, _map)->widthInTiles)))), ((TileData_inited ? (void)0 : TileData_static_init()), TileData_make_anim_tile(_t1, _t2, _t3, _t4, AS3_INT((20 + ((Number)16 * (AS3_INT(((Number)i / (AS3_NN(FlxTilemap *, _map)->widthInTiles)))))))));
		FlxTilemap_setTileByIndex((FlxTilemap *)_map, AS3_UINT(i), AS3_UINT(tile_type), true);
	}
}

void RoamState_destroy(RoamState *self)
{
	AS3_SELF(self);
	FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->keywatch, true);
	/* Might change this to use recycling. */
	AS3_STORE_FIELD(As3List *, self, self->entities, NULL);
	AS3_STORE_FIELD(As3List *, self, self->statelesses, NULL);
	if (self->downsample_fade != NULL) {
		ScreenFade_destroy((ScreenFade *)self->downsample_fade);
	}
	AS3_STORE_FIELD(ScreenFade *, self, self->downsample_fade, NULL);
	if (self->upsample_fade != NULL) {
		ScreenFade_destroy((ScreenFade *)self->upsample_fade);
	}
	AS3_STORE_FIELD(ScreenFade *, self, self->upsample_fade, NULL);
	if (self->pause_state != NULL) {
		V_FlxBasic_destroy(self->pause_state);
	}
	AS3_STORE_FIELD(PauseState *, self, self->pause_state, NULL);
	if (self->dialogue_state != NULL) {
		V_FlxBasic_destroy(self->dialogue_state);
	}
	AS3_STORE_FIELD(DialogueState *, self, self->dialogue_state, NULL);
	if (self->cutscene != NULL) {
		V_FlxBasic_destroy(self->cutscene);
	}
	AS3_STORE_FIELD(Cutscene *, self, self->cutscene, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->number_of_keys_text, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->autosave_icon, NULL);
	AS3_STORE_FIELD(FlxTilemap *, self, self->curMapBuf, (AS3_STORE_FIELD(FlxTilemap *, self, self->map, (AS3_STORE_FIELD(FlxTilemap *, self, self->map_bg_2, (AS3_STORE_FIELD(FlxTilemap *, self, self->map_fg, NULL)))))));
	AS3_STORE_FIELD(FlxPoint *, self, self->noScrollPt, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->noScrollPt, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void RoamState_set_darkness(RoamState *self, FlxSprite *_darkness)
{
	AS3_SELF(self);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
		FlxSprite_makeGraphic((FlxSprite *)_darkness, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), AS3_UINT(Registry_SCREEN_HEIGHT_IN_PIXELS), 0xffef8100u, false, NULL);
		AS3_STORE_FIELD(const char *, AS3_NN(FlxSprite *, _darkness), AS3_NN(FlxSprite *, _darkness)->blend, "overlay");
		FlxSprite_set_alpha(_darkness, 1);
		AS3_NN(FlxSprite *, _darkness)->visible = false;
	} else {
		FlxSprite_makeGraphic((FlxSprite *)_darkness, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), AS3_UINT(Registry_SCREEN_HEIGHT_IN_PIXELS), AS3_UINT(0x00ef8100), false, NULL);
		AS3_STORE_FIELD(const char *, AS3_NN(FlxSprite *, _darkness), AS3_NN(FlxSprite *, _darkness)->blend, "overlay");
		FlxSprite_set_alpha(_darkness, 1);
		AS3_NN(FlxSprite *, _darkness)->visible = false;
	}
}

void RoamState_draw(RoamState *self)
{
	AS3_SELF(self);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
		FlxSprite_fill((FlxSprite *)self->darkness, 0xff000000u);
	}
	/* effects and wahtnot */
	FlxGroup_sort((FlxGroup *)self->sortables, "y_bottom", FlxGroup_ASCENDING);
	SUPER(FlxGroup_draw((FlxGroup *)self));
	if (Registry_EVENT_FADE_BEGUN && (self->state == self->S_EXITING)) {
		if (ScreenFade_do_effect((ScreenFade *)self->downsample_fade) == ScreenFade_DONE) {
			Registry_EVENT_FADE_OVER = true;
		}
	} else if (Registry_EVENT_FADE_BEGUN && (self->state == self->S_JUST_ENTERED_MAP)) {
		if (ScreenFade_do_effect((ScreenFade *)self->upsample_fade) == ScreenFade_DONE) {
			Registry_EVENT_FADE_OVER = true;
		}
	}
}

void RoamState_static_init(void)
{
}
