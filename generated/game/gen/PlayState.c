/* states/PlayState.as (translated by as2c: do not edit, fix the tool) */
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

const char PlayState_BLANK_BG[] = "res/sprites/decoration/BLANK_BG.png";
const char PlayState_Header[] = "res/sprites/inventory/header.png";
const char PlayState_autosave_icon_embed[] = "res/sprites/menu/autosave_icon.png";
bool PlayState_dont_change_songs = false;
int32_t PlayState_GFX_DISCO = 0;
bool PlayState_GFX_DISCO_ON = false;
int32_t PlayState_GFX_DISCO_CTR = 0;
int32_t PlayState_GFX_DISCO_A = 0;
bool PlayState_GFX_STATIC_ALWAYS_ON = false;
bool PlayState_GFX_STATIC_ON = false;
int32_t PlayState_GFX_STATIC = 1;
bool PlayState_GFX_GLITCH_ALWAYS_ON = false;
As3List *PlayState_shades;
As3List *PlayState_lookup;
bool PlayState_lookup_init = false;
As3List *PlayState_lookup1;
As3List *PlayState_lookup3;
As3List *PlayState_lookup5;
As3List *PlayState_lookup7;
As3List *PlayState_lookup_qe;
int32_t PlayState_poop = 0;
As3List *PlayState_lookupa;
int32_t PlayState_nr_shades = 25;
BitmapData *PlayState_bm;
Point *PlayState_glitch_min;
Point *PlayState_glitch_max;
Rectangle *PlayState_glitch_r;
Point *PlayState_glitch_dest;
int32_t PlayState_glitch_iters = 50;
Number PlayState_glitch_f = 0;
Number PlayState_glitch_fm = 1;
Number PlayState_glitch_rf = 0;
Number PlayState_glitch_rfm = 10;
As3List *PlayState_glitch_data;

static const GameVT PlayState_gvt = {
	.FlxBasic_destroy = (void *)PlayState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)PlayState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)PlayState_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)PlayState_create,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, cameras), 0},
	{(uint16_t)offsetof(PlayState, members), 0},
	{(uint16_t)offsetof(PlayState, draw_root), 0},
	{(uint16_t)offsetof(PlayState, _sortIndex), 0},
	{(uint16_t)offsetof(PlayState, BACK_TEXT_MOBILE), 0},
	{(uint16_t)offsetof(PlayState, static_shader), 0},
	{(uint16_t)offsetof(PlayState, static_shaderFilter), 0},
	{(uint16_t)offsetof(PlayState, noScrollPt), 0},
	{(uint16_t)offsetof(PlayState, keyWatch), 0},
	{(uint16_t)offsetof(PlayState, player), 0},
	{(uint16_t)offsetof(PlayState, player_group), 0},
	{(uint16_t)offsetof(PlayState, ambience), 0},
	{(uint16_t)offsetof(PlayState, stateful_mapXML), 0},
	{(uint16_t)offsetof(PlayState, stateful_gridXML), 0},
	{(uint16_t)offsetof(PlayState, statefuls), 0},
	{(uint16_t)offsetof(PlayState, stateless_mapXML), 0},
	{(uint16_t)offsetof(PlayState, stateless_gridXML), 0},
	{(uint16_t)offsetof(PlayState, statelesses), 0},
	{(uint16_t)offsetof(PlayState, anim_tiles_group), 0},
	{(uint16_t)offsetof(PlayState, intra_bg_bg2_sprites), 0},
	{(uint16_t)offsetof(PlayState, bg_sprites), 0},
	{(uint16_t)offsetof(PlayState, fg_sprites), 0},
	{(uint16_t)offsetof(PlayState, otherObjects), 0},
	{(uint16_t)offsetof(PlayState, oldObjects), 0},
	{(uint16_t)offsetof(PlayState, oldStateless), 0},
	{(uint16_t)offsetof(PlayState, oldOthers), 0},
	{(uint16_t)offsetof(PlayState, sortables), 0},
	{(uint16_t)offsetof(PlayState, bg), 0},
	{(uint16_t)offsetof(PlayState, map), 0},
	{(uint16_t)offsetof(PlayState, mapData), 0},
	{(uint16_t)offsetof(PlayState, curMapBuf), 0},
	{(uint16_t)offsetof(PlayState, prevMapBuf), 0},
	{(uint16_t)offsetof(PlayState, map_bg_2), 0},
	{(uint16_t)offsetof(PlayState, map_fg), 0},
	{(uint16_t)offsetof(PlayState, pause_state), 0},
	{(uint16_t)offsetof(PlayState, death_fadein), 0},
	{(uint16_t)offsetof(PlayState, death_text), 0},
	{(uint16_t)offsetof(PlayState, cutscene), 0},
	{(uint16_t)offsetof(PlayState, dialogue_state), 0},
	{(uint16_t)offsetof(PlayState, debugText), 0},
	{(uint16_t)offsetof(PlayState, header_group), 0},
	{(uint16_t)offsetof(PlayState, header), 0},
	{(uint16_t)offsetof(PlayState, mm_map), 0},
	{(uint16_t)offsetof(PlayState, item_placeholder_1), 0},
	{(uint16_t)offsetof(PlayState, item_placeholder_2), 0},
	{(uint16_t)offsetof(PlayState, number_of_keys_text), 0},
	{(uint16_t)offsetof(PlayState, autosave_icon), 0},
	{(uint16_t)offsetof(PlayState, darkness), 0},
	{(uint16_t)offsetof(PlayState, black_overlay), 0},
	{(uint16_t)offsetof(PlayState, downsample_fade), 0},
	{(uint16_t)offsetof(PlayState, upsample_fade), 0},
	{(uint16_t)offsetof(PlayState, dec_over), 0},
	{(uint16_t)offsetof(PlayState, before_fg_overlay), 0},
	{(uint16_t)offsetof(PlayState, arrow), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 54,
	.qualified = "states::PlayState",
};

PlayState *PlayState_new(void)
{
	if (!PlayState_inited)
		PlayState_static_init();
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->last_song_time = NAN;
	self->t_last_song_pos_checked = 0;
	self->has_ambient_sound = false;
	self->has_bg = false;
	self->SWITCH_MAPS = false;
	self->S_NORMAL = 0;
	self->S_TRANSITION = 1;
	self->justTransitioned = false;
	self->S_PAUSED = 2;
	self->pause_timer = 0.2;
	self->S_PLAYER_DIED = 4;
	self->S_JUST_ENTERED_MAP = 5;
	self->S_DIRECT_CONTROLS = 6;
	self->S_CUTSCENE = 7;
	self->S_DIALOGUE = 8;
	self->load_dialogue = false;
	self->dialogue_latency = 0.3;
	self->S_MINIMAP = 9;
	self->Scroll_Increment = 4;
	self->darkness_timer = 1.5;
	self->downscale = 1;
	self->fg_solid = false;
	self->ran_constructors = false;
	self->ran_Add = false;
	self->playtime_timer = 0;
	self->t_mobile_back = 0;
	self->arrow_state = 0;
	self->in_death_room = false;
	self->redo_darknes = false;
	self->do_dark_fill = false;
	self->last_time = 0;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	AS3_STORE_FIELD(Shader *, self, self->static_shader, Shader_new(Embed_bytes(Common_Sprites_static_shader)));
	AS3_STORE_FIELD(FlxSound *, self, self->ambience, FlxSound_new());
	SUPER(FlxState_ctor((FlxState *)self));
}

/**
 * Allocate memory for everything. This should only be done ONCE
 * over the entire life of the program.
 */
void PlayState_run_constructors(PlayState *self)
{
	const void *_t1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	if (self->ran_constructors) {
		return;
	}
	As3_traceOn ? as3_trace("RUNNING CONSTRUCTORS") : (void)0;
	if (Registry_keywatch == NULL) {
		_t1 = &Registry_class, AS3_STORE_WB(Keys *, Registry_keywatch, Keys_new());
	}
	/* BACK_TEXT_MOBILE = EventScripts.init_bitmap_font("Press BACK again\nto exit.\nUnsaved progress\nwill be lost.", "center", 21, 22, null,"apple_white"); */
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->BACK_TEXT_MOBILE, (_t2 = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 17)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t2, "center", 21, 22, NULL, "apple_white"))));
	AS3_STORE_FIELD(ShaderFilter *, self, self->static_shaderFilter, ShaderFilter_new(self->static_shader));
	AS3_STORE_FIELD(FlxPoint *, self, self->noScrollPt, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(FlxGroup *, self, self->player_group, FlxGroup_new(0));
	AS3_STORE_FIELD(As3List *, self, self->statefuls, List_new());
	/* The current statefuls being interacted with */
	AS3_STORE_FIELD(As3List *, self, self->statelesses, List_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->anim_tiles_group, FlxGroup_new(0));
	/* movable flat gadgets - dust basically */
	AS3_STORE_FIELD(FlxGroup *, self, self->intra_bg_bg2_sprites, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxGroup *, self, self->bg_sprites, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxGroup *, self, self->fg_sprites, FlxGroup_new(0));
	/* stuff from ceiling */
	AS3_STORE_FIELD(As3List *, self, self->otherObjects, List_new());
	/* Holds sub-sprites, like a lser of wall laser */
	AS3_STORE_FIELD(As3List *, self, self->oldObjects, List_new());
	/* A buffer that holds the next to be loaded.. */
	AS3_STORE_FIELD(As3List *, self, self->oldStateless, List_new());
	AS3_STORE_FIELD(As3List *, self, self->oldOthers, List_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->sortables, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxSprite *, self, self->before_fg_overlay, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, FlxSprite_new(0, Registry_HEADER_HEIGHT, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->dec_over, FlxSprite_new(0, 0, NULL));
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->dec_over)->scrollFactor, self->noScrollPt);
	AS3_STORE_FIELD(Player *, self, self->player, Player_new(Registry_ENTRANCE_PLAYER_X, Registry_ENTRANCE_PLAYER_Y, Registry_keywatch, self->darkness, any_obj(self)));
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, FlxTilemap_new());
	AS3_STORE_FIELD(As3List *, self, self->mapData, List_new());
	AS3_STORE_FIELD(FlxTilemap *, self, self->curMapBuf, FlxTilemap_new());
	AS3_STORE_FIELD(FlxTilemap *, self, self->prevMapBuf, FlxTilemap_new());
	AS3_STORE_FIELD(FlxTilemap *, self, self->map_bg_2, FlxTilemap_new());
	AS3_STORE_FIELD(FlxTilemap *, self, self->map_fg, FlxTilemap_new());
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->number_of_keys_text, (_t3 = AS3_CAT("x", as3_num_toString(((Registry_inited ? (void)0 : Registry_static_init()), Registry_get_nr_keys()), 10)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t3, "left", 37, 7, NULL, "apple_white"))));
	AS3_STORE_FIELD(FlxSprite *, self, self->death_fadein, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->black_overlay, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->death_text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font("Continue?", "center", 50, 60, NULL, "apple_white")));
	AS3_STORE_FIELD(PauseState *, self, self->pause_state, PauseState_new());
	AS3_STORE_FIELD(DialogueState *, self, self->dialogue_state, DialogueState_new());
	AS3_STORE_FIELD(FlxText *, self, self->debugText, FlxText_new(0, 0, 160, NULL, true));
	AS3_STORE_FIELD(ScreenFade *, self, self->downsample_fade, ScreenFade_new(160, 180, (FlxState *)self, ScreenFade_T_DS));
	AS3_STORE_FIELD(ScreenFade *, self, self->upsample_fade, ScreenFade_new(160, 180, (FlxState *)self, ScreenFade_T_US));
	AS3_STORE_FIELD(FlxGroup *, self, self->header_group, FlxGroup_new(0));
	AS3_STORE_FIELD(FlxSprite *, self, self->header, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(Miniminimap *, self, self->mm_map, Miniminimap_new());
	AS3_STORE_FIELD(FlxSprite *, self, self->item_placeholder_1, FlxSprite_new(10, 2, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->item_placeholder_2, FlxSprite_new(37, 2, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->autosave_icon, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_autosave_icon(self->autosave_icon, PlayState_autosave_icon_embed)));
	FlxG_watch(any_class(&Registry_class), "GRID_PUZZLES_DONE", "puzct");
	FlxG_watch(any_class(&Registry_class), "GRID_ENEMIES_DEAD", "enmct");
	Registry_PLAYSTATE = self;
	self->ran_constructors = true;
}

/* Called once per area. */
void PlayState_init(PlayState *self)
{
	FlxPoint *_t1;
	FlxBitmapFont *_t2;
	const char *_t3;
	Player *_t4;
	const void *_t5;
	Player *_t6;
	const void *_t7;
	AS3_SELF(self);
	Registry_PLAYSTATE = self;
	DialogueState_set_dialogue_box((DialogueState *)self->dialogue_state);
	/* Determine the decorative overlay if any, sits on top of all graphic */
	self->made_overlay = false;
	PlayState_GFX_STATIC_ALWAYS_ON = false;
	if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
		if (Registry_E_NEXT_MAP_NO_STATIC == true) {
			PlayState_GFX_STATIC_ALWAYS_ON = true;
			Registry_E_NEXT_MAP_NO_STATIC = false;
		} else {
			PlayState_GFX_STATIC_ALWAYS_ON = true;
			FlxSprite_loadGraphic((FlxSprite *)(AS3_NN(Player *, self->player)->broom), Broom_Knife_Sprite, true, false, 16, 16, false);
		}
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "DRAWER")) {
		if (false == self->in_death_room) {
			PlayState_GFX_STATIC_ALWAYS_ON = true;
		} else {
			(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		}
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		FlxSprite_loadGraphic((FlxSprite *)(AS3_NN(Player *, self->player)->broom), Broom_Cell_Sprite, true, false, 16, 16, false);
	} else {
		FlxSprite_loadGraphic((FlxSprite *)(AS3_NN(Player *, self->player)->broom), Broom_Broom_Sprite, true, false, 16, 16, false);
	}
	self->has_decor_overlay = false;
	AS3_NN(FlxSprite *, self->dec_over)->exists = false;
	_t1 = AS3_NN(FlxSprite *, self->dec_over)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->dec_over)->velocity)->y = 0);
	/* overlay before the FG (for forest) */
	PlayState_set_before_fg((PlayState *)self);
	self->state = self->S_JUST_ENTERED_MAP;
	self->SWITCH_MAPS = false;
	self->cleaned_up_before_exit = false;
	self->played_death_sound = false;
	self->start_death_fade_out = false;
	self->has_bg = false;
	self->fg_solid = false;
	Registry_GFX_WAVE_EFFECT_ON = false;
	_t2 = self->number_of_keys_text, FlxBitmapFont_set_text(_t2, (_t3 = AS3_CAT("x", as3_num_toString(((Registry_inited ? (void)0 : Registry_static_init()), Registry_get_nr_keys()), 10))));
	/* Set some globals*/
	(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)) = any_obj(self);
	/* Flip some bools*/
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Visited, any_bool(true));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "STREET")) {
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_ent_str, any_bool(true));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "CROWD")) {
	} else {
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx))) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Left_BDR_After_Boss_Dead, any_bool(true));
		}
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx))) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Left_RDC_After_Boss_Dead, any_bool(true));
			As3_traceOn ? as3_trace("GE: Left Redcave after boss!") : (void)0;
		}
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx))) {
			As3_traceOn ? as3_trace("GE: Left Crowd after boss!") : (void)0;
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Left_CRD_After_Boss_Dead, any_bool(true));
		}
	}
	if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_ENTERED_NEXUS_ONCE, any_bool(true));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLUE")) {
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_ENTERED_BLUE_ONCE, any_bool(true));
	}
	if ((Registry_nr_growths < 36) || any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_ENTERED_BLUE_ONCE), any_bool(false))) {
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Nexus_Door_State)), 13, any_bool(false));
	}
	PlayState_set_do_dark_fill((PlayState *)self, Registry_CURRENT_MAP_NAME);
	PlayState_set_darkness((PlayState *)self, Registry_CURRENT_MAP_NAME);
	/* set player data */
	As3_traceOn ? as3_trace(AS3_CAT("Instantiating player at (", " ", Registry_CURRENT_MAP_NAME, " ", as3_num_str(Registry_ENTRANCE_PLAYER_X), " ", as3_num_str(Registry_ENTRANCE_PLAYER_Y), " ", ")")) : (void)0;
	AS3_NN(Player *, self->player)->x = Registry_ENTRANCE_PLAYER_X;
	AS3_NN(Player *, self->player)->y = Registry_ENTRANCE_PLAYER_Y;
	_t4 = self->player, AS3_NN(Player *, _t4)->gridX = ((_t5 = &Registry_class, Registry_CURRENT_GRID_X = AS3_INT(((Number)(AS3_NN(Player *, self->player)->x) / 160))));
	_t6 = self->player, AS3_NN(Player *, _t6)->gridY = ((_t7 = &Registry_class, Registry_CURRENT_GRID_Y = AS3_INT(((Number)((AS3_NN(Player *, self->player)->y - Registry_HEADER_HEIGHT)) / 160))));
	AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT(AS3_NN(Player *, self->player)->x);
	AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT(AS3_NN(Player *, self->player)->y);
	Player_reset_anodyne((Player *)self->player);
	ScreenFade_reset((ScreenFade *)self->downsample_fade);
	ScreenFade_reset((ScreenFade *)self->upsample_fade);
	FlxSprite_set_alpha(self->black_overlay, 0);
	self->start_death_fade_out = false;
	self->played_death_sound = false;
	AS3_NN(FlxBitmapFont *, self->death_text)->visible = false;
	AS3_NN(FlxSprite *, self->death_fadein)->visible = false;
	FlxSprite_set_alpha(self->death_fadein, 0);
	self->last_song_time = 0;
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->header)->scrollFactor, self->noScrollPt);
}

/* Essentially the "reset" function. Resets all thingies. */
void PlayState_create(PlayState *self)
{
	int32_t id = 0;
	FlxPoint *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	PlayState_run_constructors((PlayState *)self);
	PlayState_init((PlayState *)self);
	_t1 = self->noScrollPt, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->noScrollPt)->y = 0);
	/* Add watcher for keypresses */
	AS3_STORE_FIELD(Keys *, self, self->keyWatch, Registry_keywatch);
	/* New-s a CSV */
	MinimapState_init_minimap((MinimapState *)(AS3_NN(PauseState *, self->pause_state)->minimap));
	MinimapState_stuff_for_pause_state((MinimapState *)(AS3_NN(PauseState *, self->pause_state)->minimap));
	MinimapState_update_visited_array((MinimapState *)(AS3_NN(PauseState *, self->pause_state)->minimap), Registry_CURRENT_MAP_NAME, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y);
	Miniminimap_switch_map((Miniminimap *)self->mm_map);
	Miniminimap_switch_rooms((Miniminimap *)self->mm_map, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y);
	/* Load initial map data */
	/* No reset needed */
	(TileData_inited ? (void)0 : TileData_static_init()), TileData_setTileset(Registry_CURRENT_MAP_NAME);
	/* getMap new-s a CSV Object */
	_t2 = ((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), CSV_Data_getMap(Registry_CURRENT_MAP_NAME, 1)), FlxTilemap_loadMap((FlxTilemap *)self->map, _t2, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	AS3_STORE_FIELD(As3List *, self, self->mapData, FlxTilemap_getData((FlxTilemap *)self->map, false));
	FlxTilemap_null_buffer((FlxTilemap *)self->map_bg_2, 0);
	FlxTilemap_null_buffer((FlxTilemap *)self->map_fg, 0);
	_t3 = ((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), CSV_Data_getMap(Registry_CURRENT_MAP_NAME, 2)), FlxTilemap_loadMap((FlxTilemap *)self->map_bg_2, _t3, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	AS3_NN(FlxTilemap *, self->map_bg_2)->y = Registry_HEADER_HEIGHT;
	_t4 = ((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), CSV_Data_getMap(Registry_CURRENT_MAP_NAME, 3)), FlxTilemap_loadMap((FlxTilemap *)self->map_fg, _t4, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	AS3_NN(FlxTilemap *, self->map_fg)->y = Registry_HEADER_HEIGHT;
	(TileData_inited ? (void)0 : TileData_static_init()), TileData_set_tile_properties(self->map_bg_2);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) {
		(TileData_inited ? (void)0 : TileData_static_init()), TileData_set_tile_properties(self->map_fg);
		self->fg_solid = true;
	}
	/* Uses player, and left/right/etcborder  to set new borders */
	PlayState_updateScreenBorders((PlayState *)self);
	/* UI stuff */
	FlxSprite_loadGraphic((FlxSprite *)self->header, PlayState_Header, false, false, 160, 20, false);
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->header)->scrollFactor, self->noScrollPt);
	V_FlxSprite_set_color((FlxSprite *)self->number_of_keys_text, AS3_UINT(0x7ca3b1));
	/* Init camera, player position */
	FlxCamera_setBounds((FlxCamera *)FlxG_camera, 0, 0, 160, 180, true);
	AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->x = ((Number)(AS3_NN(Player *, self->player)->gridX) * 160);
	AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->y = ((Number)(AS3_NN(Player *, self->player)->gridY) * 160);
	FlxRect_copyFrom((FlxRect *)FlxG_worldBounds, AS3_NN(FlxCamera *, FlxG_camera)->bounds);
	/* Set debug text if necessary */
	FlxText_set_text(self->debugText, "Foo.");
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxText *, self->debugText)->scrollFactor, self->noScrollPt);
	FlxG_debug = true;
	/* Modifies the cur/left/etcmapBufs */
	PlayState_fillMapBuffers((PlayState *)self, true);
	/* Death screen entities */
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->death_fadein)->scrollFactor, self->noScrollPt);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		V_FlxSprite_set_color((FlxSprite *)self->death_text, AS3_UINT(0xffffff));
		FlxSprite_makeGraphic((FlxSprite *)self->death_fadein, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), (uint32_t)(((int64_t)Registry_SCREEN_HEIGHT_IN_PIXELS + Registry_HEADER_HEIGHT)), 0xff000000u, false, NULL);
	} else {
		V_FlxSprite_set_color((FlxSprite *)self->death_text, AS3_UINT(0x000000));
		FlxSprite_makeGraphic((FlxSprite *)self->death_fadein, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), (uint32_t)(((int64_t)Registry_SCREEN_HEIGHT_IN_PIXELS + Registry_HEADER_HEIGHT)), 0xffffffffu, false, NULL);
	}
	FlxSprite_set_alpha(self->death_fadein, 0);
	AS3_NN(FlxBitmapFont *, self->death_text)->visible = false;
	/* Draw order */
	/* BG1, anim-tiles, BG2, bg_sprites, sortables (depth sorting here), above draw group, FG */
	PlayState_set_bg((PlayState *)self);
	PlayState_initXML((PlayState *)self);
	PlayState_reviveGridLocalSprites((PlayState *)self);
	(Registry_inited ? (void)0 : Registry_static_init()), Registry_reset_subgroups();
	/* In case some leftover from previous state */
	PlayState_loadStatelessSprites((PlayState *)self);
	PlayState_loadStatefulSprites((PlayState *)self);
	/* NEEDS TO STAY */
	for (id = 0; (int64_t)id < (int64_t)(List_length(AS3_NN(As3List *, self->otherObjects))); id++) {
		As3_traceOn ? as3_trace(AS3_CAT("otherObject constructor: ", " ", any_to_str(List_get(self->otherObjects, id)))) : (void)0;
		V_FlxGroup_add(self->sortables, AS3_ITEM_TO(FlxBasic *, List_get(self->otherObjects, id), List_getObj(self->otherObjects, id), &FlxBasic_class));
	}
	/* Add to player group */
	AS3_STORE_WB(FlxTilemap *, AS3_NN(Foot_Overlay *, AS3_NN(Player *, self->player)->foot_overlay)->map, self->map);
	Foot_Overlay_reset_anodyne((Foot_Overlay *)(AS3_NN(Player *, self->player)->foot_overlay));
	AS3_STORE_WB(FlxTilemap *, AS3_NN(Foot_Overlay *, AS3_NN(Player *, self->player)->foot_overlay_bg_bg2)->map, self->map);
	Foot_Overlay_reset_anodyne((Foot_Overlay *)(AS3_NN(Player *, self->player)->foot_overlay_bg_bg2));
	if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
		AS3_NN(Foot_Overlay *, AS3_NN(Player *, self->player)->foot_overlay)->exists = false;
	} else {
		AS3_NN(Foot_Overlay *, AS3_NN(Player *, self->player)->foot_overlay_bg_bg2)->exists = false;
	}
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->black_overlay)->scrollFactor, self->noScrollPt);
	FlxSprite_makeGraphic((FlxSprite *)self->black_overlay, AS3_UINT(Registry_SCREEN_HEIGHT_IN_PIXELS), (uint32_t)(((int64_t)Registry_HEADER_HEIGHT + Registry_SCREEN_WIDTH_IN_PIXELS)), 0xff000000u, false, NULL);
	FlxSprite_set_alpha(self->black_overlay, 1);
	if (Registry_FUCK_IT_MODE_ON) {
		FlxSprite_set_alpha(self->black_overlay, 0.02);
	}
	/* Graphical effects */
	Registry_EVENT_FADE_BEGUN = true;
	/* Decorative overlay */
	PlayState_load_decoration_overlay_graphic((PlayState *)self);
	/* Maybe play special sounds and songs */
	self->has_ambient_sound = false;
	if (!PlayState_dont_change_songs) {
		SoundData_start_song_from_title((SoundData *)Registry_sound_data, Registry_CURRENT_MAP_NAME);
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
			self->has_ambient_sound = true;
			AS3_STORE_FIELD(FlxSound *, self, self->ambience, AS3_NN(SoundData *, Registry_sound_data)->waves);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->waves));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
			self->has_ambient_sound = true;
			AS3_STORE_FIELD(FlxSound *, self, self->ambience, AS3_NN(SoundData *, Registry_sound_data)->rain);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->rain));
		} else {
			FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->rain));
			FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->waves));
		}
	}
	PlayState_dont_change_songs = false;
	if (Registry_EVENT_TELEPORT_DOWN_SOUND) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->teleport_down));
		Registry_EVENT_TELEPORT_DOWN_SOUND = false;
	}
	/* Check for debug mode */
	if (Registry_FUCK_IT_MODE_ON) {
		self->Scroll_Increment = 160;
	}
	/* Misc. */
	Eye_Boss_global_state = Eye_Boss_gs_new;
	if (!self->ran_Add) {
		PlayState_init_add((PlayState *)self);
		self->ran_Add = true;
	}
	if (as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) {
		if (Registry_playtime < ((Number)60 * 10)) {
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_Fast_fields);
		}
	}
}

/* Do all of the adding, only once in the lifetime of the program. */
void PlayState_init_add(PlayState *self)
{
	AS3_SELF(self);
	V_FlxGroup_add(self, (FlxBasic *)self->keyWatch);
	V_FlxGroup_add(self->header_group, (FlxBasic *)self->header);
	V_FlxGroup_add(self->header_group, (FlxBasic *)self->number_of_keys_text);
	V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
	V_FlxGroup_add(self->header_group, (FlxBasic *)self->autosave_icon);
	V_FlxGroup_add(self->header_group, (FlxBasic *)self->mm_map);
	V_FlxGroup_add(self, (FlxBasic *)self->bg);
	V_FlxGroup_add(self, (FlxBasic *)self->prevMapBuf);
	V_FlxGroup_add(self, (FlxBasic *)self->curMapBuf);
	V_FlxGroup_add(self, (FlxBasic *)self->anim_tiles_group);
	V_FlxGroup_add(self, (FlxBasic *)AS3_NN(Player *, self->player)->reflection);
	V_FlxGroup_add(self, (FlxBasic *)AS3_NN(Player *, self->player)->reflection_broom);
	V_FlxGroup_add(self, (FlxBasic *)self->intra_bg_bg2_sprites);
	V_FlxGroup_add(self, (FlxBasic *)self->map_bg_2);
	V_FlxGroup_add(self, (FlxBasic *)self->bg_sprites);
	Player_init_player_group((Player *)self->player, self->player_group, self->player, self->map);
	V_FlxGroup_add(self->sortables, (FlxBasic *)self->player_group);
	V_FlxGroup_add(self, (FlxBasic *)self->sortables);
	V_FlxGroup_add(self, (FlxBasic *)self->before_fg_overlay);
	V_FlxGroup_add(self, (FlxBasic *)self->fg_sprites);
	V_FlxGroup_add(self, (FlxBasic *)self->map_fg);
	V_FlxGroup_add(self, (FlxBasic *)self->dec_over);
	V_FlxGroup_add(self, (FlxBasic *)self->darkness);
	V_FlxGroup_add(self, (FlxBasic *)self->header_group);
	V_FlxGroup_add(self, (FlxBasic *)self->death_fadein);
	V_FlxGroup_add(self, (FlxBasic *)self->death_text);
	V_FlxGroup_add(self, (FlxBasic *)self->black_overlay);
	/* add(debugText); */
	FlxText_set_text(self->debugText, Achievements_DEBUG_TEXT);
	AS3_NN(FlxText *, self->debugText)->exists = true;
	FlxSprite_set_alpha((FlxSprite *)self->BACK_TEXT_MOBILE, 0);
	V_FlxGroup_add(self, (FlxBasic *)self->BACK_TEXT_MOBILE);
}

void PlayState_update(PlayState *self)
{
	FlxSprite *_t1;
	Number _t2;
	const void *_t3;
	AS3_SELF(self);
	AS3_NN(FlxBitmapFont *, self->number_of_keys_text)->x = 37;
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		AS3_NN(FlxBitmapFont *, self->number_of_keys_text)->x = 35;
	}
	if ((Registry_MOBILE_ASK_TO_EXIT_WITH_BACK && (self->state != self->S_PAUSED)) && (self->pause_timer < 0)) {
		self->t_mobile_back = 2;
		Registry_MOBILE_ASK_TO_EXIT_WITH_BACK = false;
		Registry_MOBILE_OKAY_TO_EXIT_WITH_BACK = true;
	} else if (self->state == self->S_PAUSED) {
		Registry_MOBILE_OKAY_TO_EXIT_WITH_BACK = false;
		Registry_MOBILE_ASK_TO_EXIT_WITH_BACK = false;
	}
	if (self->t_mobile_back > 0) {
		FlxSprite_set_alpha((FlxSprite *)self->BACK_TEXT_MOBILE, ((Number)self->t_mobile_back / 2.0));
		self->t_mobile_back -= FlxG_elapsed;
		if (self->t_mobile_back < 0) {
			Registry_MOBILE_OKAY_TO_EXIT_WITH_BACK = false;
		}
	}
	self->playtime_timer += FlxG_elapsed;
	if (self->playtime_timer >= 1) {
		self->playtime_timer -= 1;
		Registry_playtime += 1;
	}
	/* Sometimes there's an issue where a song gets stuck even if I put the samples correctly */
	/* So this checks every half second if the ms head has stopped moving, and if so, loops the song. */
	self->t_last_song_pos_checked += FlxG_elapsed;
	if (self->t_last_song_pos_checked > 0.5) {
		if ((AS3_NN(SoundData *, Registry_sound_data)->current_song != NULL) && (AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->_channel != NULL)) {
			if ((self->last_song_time != 0) && ((SoundChannel_get_position(AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->_channel) - self->last_song_time) < 5)) {
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->current_song_name);
			}
			self->last_song_time = SoundChannel_get_position(AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->_channel);
		}
		self->t_last_song_pos_checked = 0;
	}
	/* Test mode stuff */
	if (Intra_is_test) {
		PlayState_ugly_test_mode_functions((PlayState *)self);
	}
	/* Change alpha value of darkness overlay, maybe. */
	self->darkness_timer -= FlxG_elapsed;
	if (Registry_EVENT_CHANGE_DARKNESS_ALPHA) {
		if (FlxSprite_get_alpha(self->darkness) >= Registry_EVENT_CHANGE_DARKNESS_ALPHA_TARGET) {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, Registry_EVENT_CHANGE_DARKNESS_ALPHA_TARGET, (-0.02))) {
				Registry_EVENT_CHANGE_DARKNESS_ALPHA = false;
			}
		} else {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, Registry_EVENT_CHANGE_DARKNESS_ALPHA_TARGET, 0.02)) {
				Registry_EVENT_CHANGE_DARKNESS_ALPHA = false;
			}
		}
		_t1 = self->darkness, FlxSprite_set_alpha(_t1, (_t2 = ((Number)(AS3_INT(Math_round((FlxSprite_get_alpha(self->darkness) * 100)))) / 100)));
		/* ??? */
	}
	if (Registry_E_FADE_AND_SWITCH) {
		Registry_EVENT_CHANGE_VOLUME_SCALE = false;
		if (!Registry_E_FADED) {
			Registry_volume_scale -= 0.027;
			if (Registry_volume_scale <= 0) {
				Registry_volume_scale = 0;
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, Registry_E_FADE_AND_SWITCH_SONG);
				Registry_E_FADED = true;
			}
		} else {
			Registry_volume_scale += 0.027;
			if (Registry_volume_scale >= 1) {
				Registry_volume_scale = 1;
				Registry_E_FADE_AND_SWITCH = false;
				Registry_E_FADED = false;
			}
		}
	}
	/* Makes the overlay, if it's a image tiled in a 2x2 pattern, */
	/* repeat as it hits the edges, based on its width. should be larger than 160x160 to not appear awkward unless */
	/* it's not obvious how it repeats. */
	PlayState_update_decoration_overlay((PlayState *)self);
	/* Scale ambience */
	if (self->has_ambient_sound) {
		FlxSound_set_volume(self->ambience, (FlxG_get_volume() * Registry_volume_scale));
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
			if (Registry_CURRENT_GRID_Y == 2) {
				FlxSound_set_volume(self->ambience, (FlxSound_get_volume(self->ambience) * 0.55));
			} else if (Registry_CURRENT_GRID_Y < 2) {
				FlxSound_set_volume(self->ambience, (FlxSound_get_volume(self->ambience) * 0.21));
			}
		}
	}
	if (self->state == self->S_NORMAL) {
		PlayState_stateNormal((PlayState *)self);
	} else if (self->state == self->S_TRANSITION) {
		FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxG_get_volume() * Registry_volume_scale));
		PlayState_stateTransition((PlayState *)self);
		PlayState_doCollisions((PlayState *)self);
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	} else if (self->state == self->S_PAUSED) {
		PlayState_statePaused((PlayState *)self);
		FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxG_get_volume() * Registry_volume_scale));
		return;
	} else if (self->state == self->S_PLAYER_DIED) {
		PlayState_state_player_died((PlayState *)self);
		if (self->SWITCH_MAPS) {
			self->state = self->S_NORMAL;
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	} else if (self->state == self->S_JUST_ENTERED_MAP) {
		FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) - 0.02));
		AS3_NN(Player *, self->player)->dontMove = true;
		if (Registry_FUCK_IT_MODE_ON) {
			Registry_EVENT_FADE_BEGUN = false;
			Registry_EVENT_FADE_BEGUN = true;
		}
		if ((FlxSprite_get_alpha(self->black_overlay) <= 0) && Registry_EVENT_FADE_OVER) {
			self->state = self->S_NORMAL;
			AS3_NN(Player *, self->player)->dontMove = false;
			_t3 = &Registry_class, Registry_EVENT_FADE_BEGUN = (Registry_EVENT_FADE_OVER = false);
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	} else if (self->state == self->S_DIRECT_CONTROLS) {
		PlayState_stateControls((PlayState *)self);
		return;
	} else if (self->state == self->S_CUTSCENE) {
		/* update cutscene event or whatever */
		PlayState_stateCutscene((PlayState *)self);
		return;
	} else if (self->state == self->S_DIALOGUE) {
		V_FlxBasic_update(self->dialogue_state);
		if (AS3_NN(DialogueState *, self->dialogue_state)->is_finished) {
			PlayState_reset_dialogue_state_on_finish((PlayState *)self);
		}
	}
	/* Only actually transition once any dialogue is done */
	if (self->SWITCH_MAPS && (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false)) {
		self->state = self->S_NORMAL;
		PlayState_transition_out((PlayState *)self);
		return;
	}
	if (self->has_bg) {
		if (AS3_NN(FlxSprite *, self->bg)->x < (-160)) {
			AS3_NN(FlxSprite *, self->bg)->x = 0;
		}
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK")) {
			if (Math_random() < 0.1) {
				FlxG_shake(0.002, 0.1, any_obj(NULL), true, 0);
			}
			if (Math_random() < 0.01) {
				FlxSprite_set_alpha(self->darkness, 0.2);
			}
			FlxSprite_set_alpha(self->darkness, (FlxSprite_get_alpha(self->darkness) - 0.05));
		}
		if (as3_streq(Registry_CURRENT_MAP_NAME, "GO")) {
			if (AS3_NN(FlxSprite *, self->bg)->y > 20) {
				AS3_NN(FlxSprite *, self->bg)->y = (-140);
			}
		}
		if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
			if (AS3_NN(FlxSprite *, self->bg)->y > 20) {
				AS3_NN(FlxSprite *, self->bg)->y = (-140);
			}
		}
	}
	FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxG_get_volume() * Registry_volume_scale));
	PlayState_checkEvents((PlayState *)self);
	PlayState_doCollisions((PlayState *)self);
	SUPER(FlxGroup_update((FlxGroup *)self));
	Registry_E_Dialogue_Just_Finished = false;
}

void PlayState_checkEvents(PlayState *self)
{
	AS3_SELF(self);
	if (Registry_EVENT_OPEN_BROOM) {
		/* Registry.sound_data.start_song_from_title("STREET_2"); */
		Registry_EVENT_OPEN_BROOM = false;
	}
	if (Registry_EVENT_OSCILLATE_DARKNESS_ALPHA) {
		if (self->darkness_timer > 0) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, 0, (-0.003));
		} else {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, 1, 0.003);
			if (self->darkness_timer < (-3)) {
				self->darkness_timer = 3;
			}
		}
	}
	if (Registry_EVENT_EXTEND_HEALTH) {
		HealthBar_upgrade_health(self->player);
		/* Add blocking event functionality here if you want... */
		Registry_EVENT_EXTEND_HEALTH = false;
	}
	if (Registry_EVENT_CHANGE_VOLUME_SCALE) {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_class(&Registry_class), "volume_scale", Registry_EVENT_CHANGE_VOLUME_SCALE_TARGET, 0.01)) {
			Registry_EVENT_CHANGE_VOLUME_SCALE = false;
		}
	}
	/* If this is thrown, reset the current cutscene (if it exists),
	 * then initialize the next cutscene's views/objects etc
	 * */
	if (Registry_E_Load_Cutscene) {
		self->state = self->S_CUTSCENE;
		Registry_E_Load_Cutscene = false;
		AS3_STORE_FIELD(Cutscene *, self, self->cutscene, Cutscene_new(any_obj(self)));
		V_PushableFlxState_push(self->cutscene, AS3_AS((void *)self, FlxState));
	}
}

/** These obviously aren't really collisions but updating state and checking fo shit */
void PlayState_doCollisions(PlayState *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->curMapBuf, (FlxBasic *)self->player, any_obj(NULL));
	FlxG_collide((FlxBasic *)self->map_bg_2, (FlxBasic *)self->player, any_obj(NULL));
	if (self->fg_solid) {
		FlxG_collide((FlxBasic *)self->map_fg, (FlxBasic *)self->player, any_obj(NULL));
	}
}

/** Functions associated with NORMAL STATE **/
void PlayState_stateNormal(PlayState *self)
{
	FlxPoint *pt = NULL;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	PlayState_checkForTransition((PlayState *)self);
	/* Only pause or enter controls if we're not in the middle of a transition */
	if (((self->pause_timer < 0) && ((AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE || Input_justPressed((Input *)FlxG_keys, "ESCAPE")))) && (self->state != self->S_TRANSITION)) {
		self->pause_timer = 0.2;
		if (Input_justPressed((Input *)FlxG_keys, "ESCAPE") && (Registry_disable_menu == false)) {
			if (false == self->in_death_room) {
				self->state = self->S_DIRECT_CONTROLS;
				ControlsState_change_text((ControlsState *)(AS3_NN(PauseState *, self->pause_state)->controls_state));
				V_PushableFlxState_push(AS3_NN(PauseState *, self->pause_state)->controls_state, (FlxState *)self);
			}
		} else if (Registry_disable_menu == false) {
			self->state = self->S_PAUSED;
			AS3_NN(PauseState *, self->pause_state)->current_substate_visible = false;
			V_FlxGroup_add(self, (FlxBasic *)self->pause_state);
			/* pause_state.push(this); */
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->pause_sound_group, 1);
			/* pause_state.set_inventory_icons(pause_state.inventory_icon_array); */
			self->pause_timer = 0.2;
		}
	} else {
		self->pause_timer -= FlxG_elapsed;
	}
	/* Check for player death */
	if (AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->cur_health <= 0) {
		FlxSprite_play((FlxSprite *)self->player, "die", false);
		AS3_NN(Player *, self->player)->ANIM_STATE = AS3_NN(Player *, self->player)->ANIM_DEAD;
		AS3_NN(Player *, self->player)->alive = false;
		/* player.unraftify_safely(); */
		pt = FlxObject_getScreenXY((FlxObject *)self->player, NULL, NULL);
		_t1 = AS3_NN(Player *, self->player)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->scrollFactor)->y = 0);
		AS3_NN(Player *, self->player)->x = AS3_NN(FlxPoint *, pt)->x;
		AS3_NN(Player *, self->player)->y = AS3_NN(FlxPoint *, pt)->y;
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
		_t2 = AS3_NN(Player *, self->player)->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y = 0);
		AS3_NN(Player *, self->player)->framePixels_y_push = 0;
		FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->player, true);
		V_FlxGroup_add(self, (FlxBasic *)self->player);
		self->state = self->S_PLAYER_DIED;
	}
	if (self->dialogue_latency > 0) {
		self->dialogue_latency -= FlxG_elapsed;
	}
	if (self->load_dialogue) {
		self->load_dialogue = false;
		if (self->dialogue_latency < 0) {
			/* only load dialogue if latency over */
			self->state = self->S_DIALOGUE;
			AS3_NN(Player *, self->player)->dontMove = true;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			V_PushableFlxState_push(self->dialogue_state, AS3_AS((void *)self, FlxState));
		}
	}
}

/*Check for a transition.
 * If we need to transition, "bump" the player to the next part, change the grid
 * coordinates, and switch state to S_TRANSITION, where camera movement/sprite spawning/map buffering
 * will be taken care of. */
void PlayState_checkForTransition(PlayState *self)
{
	AS3_SELF(self);
	if (AS3_NN(Player *, self->player)->x < self->leftBorder) {
		self->state = self->S_TRANSITION;
		AS3_NN(Player *, self->player)->gridX--;
		Registry_CURRENT_GRID_X--;
		AS3_NN(Player *, self->player)->x = (Number)(((int64_t)self->leftBorder - 12));
	} else if (AS3_NN(Player *, self->player)->y < self->upperBorder) {
		self->state = self->S_TRANSITION;
		AS3_NN(Player *, self->player)->gridY--;
		Registry_CURRENT_GRID_Y--;
		AS3_NN(Player *, self->player)->y = (Number)(((int64_t)self->upperBorder - 12));
	} else if (AS3_NN(Player *, self->player)->y > ((int64_t)self->lowerBorder - 12)) {
		self->state = self->S_TRANSITION;
		AS3_NN(Player *, self->player)->gridY++;
		Registry_CURRENT_GRID_Y++;
		AS3_NN(Player *, self->player)->y = self->lowerBorder;
	} else if (AS3_NN(Player *, self->player)->x > ((int64_t)self->rightBorder - 12)) {
		self->state = self->S_TRANSITION;
		AS3_NN(Player *, self->player)->gridX++;
		Registry_CURRENT_GRID_X++;
		AS3_NN(Player *, self->player)->x = self->rightBorder;
	} else {
	}
	/* debugText.text += " ub: " + upperBorder.toString() + "leb: " + leftBorder.toString() + "\n camx: " + FlxG.camera.bounds.x.toString() + "camy: " + FlxG.camera.bounds.y.toString() + */
	/* "\n x: " + player.x.toFixed(2) + " y: " + player.y.toFixed(2); */
	if (self->state == self->S_TRANSITION) {
		AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT(AS3_NN(Player *, self->player)->x);
		AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT(AS3_NN(Player *, self->player)->y);
		self->justTransitioned = true;
		AS3_NN(Player *, self->player)->dontMove = true;
	}
}

/* Move the camera's active viewport during a screen transition. */
int32_t PlayState_updateCamera(PlayState *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->x < self->leftBorder) {
		AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->x += self->Scroll_Increment;
		return 1;
	} else if (AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->y < ((int64_t)self->upperBorder - Registry_HEADER_HEIGHT)) {
		AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->y += self->Scroll_Increment;
		return 1;
	} else if (AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->y > ((int64_t)self->upperBorder - Registry_HEADER_HEIGHT)) {
		AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->y -= self->Scroll_Increment;
		return 1;
	} else if (AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->x > self->leftBorder) {
		AS3_NN(FlxRect *, AS3_NN(FlxCamera *, FlxG_camera)->bounds)->x -= self->Scroll_Increment;
		return 1;
	} else {
		FlxRect_copyFrom((FlxRect *)FlxG_worldBounds, AS3_NN(FlxCamera *, FlxG_camera)->bounds);
		return 0;
	}
	return 0;
}

/** Functions associated with TRANSITION STATE **/
/**
 * Reset count of enemies killed and puzzles done on grid.
 * Save the state of any stateful objects. Reset the state of stateless objects.
 * Move the camera to the next screen, making sure to keep the draw order correct
 * 	scanlines > player assets > everything else
 * Load in the new sprites.
 */
void PlayState_stateTransition(PlayState *self)
{
	int32_t id = 0;
	AS3_SELF(self);
	AS3_NN(Player *, self->player)->invincible = true;
	if (self->justTransitioned) {
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_destroy_destroyems();
		/* Try not to put stuff in here */
		/* Keep in mind you have to manually remove things you add to sortables, since sortables */
		/* is stupidly a mix of things added through spritefactory, and inside of separate classes */
		Registry_GRID_ENEMIES_DEAD = 0;
		Registry_GRID_PUZZLES_DONE = 0;
		PlayState_updateScreenBorders((PlayState *)self);
		PlayState_clearOthers((PlayState *)self);
		/* Move the fg/bg/sortables into the oldOthers array. */
		PlayState_fillMapBuffers((PlayState *)self, false);
		PlayState_clearStateless((PlayState *)self);
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_reset_subgroups();
		PlayState_loadStatelessSprites((PlayState *)self);
		PlayState_clearStateful((PlayState *)self);
		/* Update the XML as necessary */
		PlayState_loadStatefulSprites((PlayState *)self);
		for (id = 0; (int64_t)id < (int64_t)(List_length(AS3_NN(As3List *, self->otherObjects))); id++) {
			V_FlxGroup_add(self->sortables, AS3_ITEM_TO(FlxBasic *, List_get(self->otherObjects, id), List_getObj(self->otherObjects, id), &FlxBasic_class));
		}
		/* trace("Added ", id, " other objects to grid from XML"); */
		Player_cleanup_on_grid_transition((Player *)self->player);
		PlayState_fade_songs_screen_change((PlayState *)self);
		self->justTransitioned = false;
	}
	if (!(PlayState_updateCamera((PlayState *)self) != 0)) {
		/* The order of these calls is very important. */
		AS3_NN(Player *, self->player)->invincible = false;
		PlayState_deleteOtherObjects((PlayState *)self);
		/* Stop everything in oldOthers from drawing, and call destroy on them. */
		PlayState_deletePrevStateless((PlayState *)self);
		PlayState_deletePrevStateful((PlayState *)self);
		Miniminimap_switch_rooms((Miniminimap *)self->mm_map, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y);
		AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible = false;
		FlxSprite_set_frame((FlxSprite *)AS3_NN(Player *, self->player)->broom, 9);
		AS3_STORE_WB(FlxAnim *, AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->_curAnim, NULL);
		Transformer_reset_next((Transformer *)(AS3_NN(Player *, self->player)->transformer));
		AS3_NN(Player *, self->player)->dontMove = false;
		/* Give player control */
		/* update the minimap */
		MinimapState_update_visited_array((MinimapState *)(AS3_NN(PauseState *, self->pause_state)->minimap), Registry_CURRENT_MAP_NAME, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y);
		self->state = self->S_NORMAL;
	}
}

void PlayState_fade_songs_screen_change(PlayState *self)
{
	int32_t x = 0;
	int32_t y = 0;
	bool b = false;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_t2 = Registry_CURRENT_MAP_NAME;
	_s1 = as3_streq(_t2, "HAPPY") ? 0 : 1;
	switch (_s1) {
	case 0:
		x = Registry_CURRENT_GRID_X;
		y = Registry_CURRENT_GRID_Y;
		b = Registry_E_FADE_AND_SWITCH;
		if (((x == 2) && (y == 2)) && ((b || as3_streq(AS3_NN(SoundData *, Registry_sound_data)->current_song_name, "HAPPY")))) {
			Registry_E_FADE_AND_SWITCH = true;
			Registry_E_FADE_AND_SWITCH_SONG = "HAPPYINIT";
		} else if ((((x == 1) && (y == 2)) && ((b || as3_streq(AS3_NN(SoundData *, Registry_sound_data)->current_song_name, "HAPPYINIT")))) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Happy_Started))) {
			Registry_E_FADE_AND_SWITCH = true;
			Registry_E_FADE_AND_SWITCH_SONG = "HAPPY";
		} else if (((x == 4) && (y == 2)) && ((b || as3_streq(AS3_NN(SoundData *, Registry_sound_data)->current_song_name, "HAPPY")))) {
			Registry_E_FADE_AND_SWITCH = true;
			Registry_E_FADE_AND_SWITCH_SONG = "HAPPYINIT";
		} else if ((((x == 4) && (y == 1)) && ((b || as3_streq(AS3_NN(SoundData *, Registry_sound_data)->current_song_name, "HAPPYINIT")))) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Happy_Started))) {
			Registry_E_FADE_AND_SWITCH = true;
			Registry_E_FADE_AND_SWITCH_SONG = "HAPPY";
		}
		break;
	case 1:
		;
	}
}

/** Various functions with map drawing **/
void PlayState_fillMapBuffers(PlayState *self, bool isInit)
{
	As3List *nextMapData = NULL;
	As3List *prevMapData = NULL;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	/* Entity map array - enemies, switches, locked doors, doors, etc. When drawing through this, everything will have an ID:
	 * 0 - no state - everything resets upon leaving/re-entering, or no state at all - Doors.
	 * 1 - partial state - should be stored to the local area array upon first entry, or checked to reload. stores
	 * 						things like position, alive/dead, on/off. resets upon area entry/re-entry
	 * 2 - global state - things like events, bosses, treasure boxes, NPCs. These should be serialized into a save file
	 * upon saving, and stored in memory throughput a play session. These will need to be imported with XML and proper
	 * IDs. When entering a room, always check to see if we need to load from the global state rather than what's stored
	 * on the map/xml data struct or whatever. */
	nextMapData = PlayState_get_submap_from_map((PlayState *)self, AS3_NN(Player *, self->player)->gridX, AS3_NN(Player *, self->player)->gridY, true);
	prevMapData = PlayState_get_submap_from_map((PlayState *)self, AS3_INT(((Number)(AS3_NN(FlxTilemap *, self->curMapBuf)->x) / 160)), AS3_INT(((Number)((AS3_NN(FlxTilemap *, self->curMapBuf)->y - Registry_HEADER_HEIGHT)) / 160)), false);
	if (isInit) {
		_t1 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(nextMapData, Registry_SCREEN_WIDTH_IN_TILES, false)), FlxTilemap_loadMap((FlxTilemap *)self->curMapBuf, _t1, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
		_t2 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(nextMapData, Registry_SCREEN_WIDTH_IN_TILES, false)), FlxTilemap_loadMap((FlxTilemap *)self->prevMapBuf, _t2, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
		AS3_NN(FlxTilemap *, self->curMapBuf)->x = ((Number)(AS3_NN(Player *, self->player)->gridX) * Registry_SCREEN_WIDTH_IN_PIXELS);
		AS3_NN(FlxTilemap *, self->curMapBuf)->y = (((Number)(AS3_NN(Player *, self->player)->gridY) * Registry_SCREEN_HEIGHT_IN_PIXELS) + Registry_HEADER_HEIGHT);
		AS3_NN(FlxTilemap *, self->prevMapBuf)->y = AS3_NN(FlxTilemap *, self->curMapBuf)->y;
	} else {
		_t3 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(prevMapData, Registry_SCREEN_WIDTH_IN_TILES, false)), FlxTilemap_loadMap((FlxTilemap *)self->prevMapBuf, _t3, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
		AS3_NN(FlxTilemap *, self->prevMapBuf)->x = AS3_NN(FlxTilemap *, self->curMapBuf)->x;
		AS3_NN(FlxTilemap *, self->prevMapBuf)->y = AS3_NN(FlxTilemap *, self->curMapBuf)->y;
		_t4 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(nextMapData, Registry_SCREEN_WIDTH_IN_TILES, false)), FlxTilemap_loadMap((FlxTilemap *)self->curMapBuf, _t4, TileData_Tiles, 16, 16, FlxTilemap_OFF, 0, 1, 1);
		AS3_NN(FlxTilemap *, self->curMapBuf)->x = ((Number)(AS3_NN(Player *, self->player)->gridX) * Registry_SCREEN_WIDTH_IN_PIXELS);
		AS3_NN(FlxTilemap *, self->curMapBuf)->y = (((Number)(AS3_NN(Player *, self->player)->gridY) * Registry_SCREEN_HEIGHT_IN_PIXELS) + Registry_HEADER_HEIGHT);
	}
	nextMapData = NULL;
	prevMapData = NULL;
	/* Set static tile properties */
	(TileData_inited ? (void)0 : TileData_static_init()), TileData_set_tile_properties(self->curMapBuf);
}

void PlayState_ext_make_anims(PlayState *self)
{
	AS3_SELF(self);
	PlayState_get_submap_from_map((PlayState *)self, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y, true);
}

As3List *PlayState_get_submap_from_map(PlayState *self, int32_t gridX, int32_t gridY, bool make_anims)
{
	As3List *submap = NULL;
	int32_t gridTileOffsetX = 0;
	int32_t gridTileOffsetY = 0;
	int32_t tileType = 0;
	int32_t i = 0;
	int32_t j = 0;
	AS3_SELF(self);
	submap = List_new();
	gridTileOffsetX = AS3_INT(((Number)gridX * Registry_SCREEN_WIDTH_IN_TILES));
	gridTileOffsetY = AS3_INT(((Number)gridY * Registry_SCREEN_HEIGHT_IN_TILES));
	for (j = 0; j < Registry_SCREEN_HEIGHT_IN_TILES; j++) {
		for (i = 0; i < Registry_SCREEN_WIDTH_IN_TILES; i++) {
			tileType = AS3_INT(any_to_num(List_getN(self->mapData, ((((Number)(((int64_t)gridTileOffsetY + j)) * (AS3_NN(FlxTilemap *, self->map)->widthInTiles)) + gridTileOffsetX) + i))));
			if (make_anims) {
				(TileData_inited ? (void)0 : TileData_static_init()), TileData_make_anim_tile(self->anim_tiles_group, Registry_CURRENT_MAP_NAME, tileType, AS3_INT((((Number)gridTileOffsetX * 16) + ((Number)16 * i))), AS3_INT(((((Number)gridTileOffsetY * 16) + ((Number)16 * j)) + 20)));
			}
			List_push(AS3_NN(As3List *, submap), any_num(tileType));
		}
	}
	return submap;
	return NULL;
}

void PlayState_updateScreenBorders(PlayState *self)
{
	AS3_SELF(self);
	self->leftBorder = AS3_INT(((Number)(AS3_NN(Player *, self->player)->gridX) * Registry_SCREEN_WIDTH_IN_PIXELS));
	self->rightBorder = AS3_INT(((Number)(((int64_t)1 + (AS3_NN(Player *, self->player)->gridX))) * Registry_SCREEN_WIDTH_IN_PIXELS));
	self->upperBorder = AS3_INT((((Number)(AS3_NN(Player *, self->player)->gridY) * Registry_SCREEN_HEIGHT_IN_PIXELS) + Registry_HEADER_HEIGHT));
	self->lowerBorder = AS3_INT((((Number)(((int64_t)1 + (AS3_NN(Player *, self->player)->gridY))) * Registry_SCREEN_HEIGHT_IN_PIXELS) + Registry_HEADER_HEIGHT));
}

/* Functions associated with maintaining the state via XML */
/**
 * Sets the stateful_mapXML::XML and stateless_mapXML::XML to
 * the current subtree for the area, so that sprites can be spawned.
 */
void PlayState_initXML(PlayState *self)
{
	As3Xml *map = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Xml *, self, self->stateful_mapXML, NULL);
	AS3_STORE_FIELD(As3Xml *, self, self->stateless_mapXML, NULL);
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

/**
 * Loads sprites that generally do not have any state associated with them
 * and places them into statelesses::Array . Then, adds them to
 * sortables::FlxGroup .
 */
void PlayState_loadStatelessSprites(PlayState *self)
{
	As3Xml *grid = NULL;
	int32_t i = 0;
	int32_t retval = 0;
	int32_t offset = 0;
	uint32_t _i1;
	As3List *_l1;
	int32_t _t2;
	As3Xml *_t5;
	AS3_SELF(self);
	if (self->stateless_mapXML == NULL) {
		return;
	}
	for (_l1 = Xml_child(self->stateless_mapXML, "grid"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		grid = any_to_xml(List_get(_l1, _i1));
		if (as3_streq(Xml_attr(grid, "grid_x"), as3_num_toString(AS3_NN(Player *, self->player)->gridX, 10)) && as3_streq(Xml_attr(grid, "grid_y"), as3_num_toString(AS3_NN(Player *, self->player)->gridY, 10))) {
			AS3_STORE_FIELD(As3Xml *, self, self->stateless_gridXML, grid);
			break;
		}
	}
	if (self->stateless_gridXML == NULL) {
		return;
	}
	offset = 0;
	/** Terrible hack. Retval is how many extra *STATELESS* sprites were added.
	 * So offset compensates to figure out where to add the "parent" sprite */
	for (i = 0; _t2 = i, (_t2 < Xml_childCount(self->stateless_gridXML, "*")); i++) {
		retval = (_t5 = Xml_childAt(self->stateless_gridXML, "*", i), SpriteFactory_makeSprite(_t5, i, self->statelesses, self->otherObjects, self->player, any_obj(self), self->darkness));
		if (retval != (-1)) {
			V_FlxGroup_add(self->sortables, AS3_ITEM_TO(FlxBasic *, List_get(self->statelesses, offset), List_getObj(self->statelesses, offset), &FlxBasic_class));
			/* trace(statelesses[offset]); */
			offset = (int32_t)(uint32_t)(((int64_t)offset + (((int64_t)retval + 1))));
		}
	}
}

void PlayState_deletePrevStateless(PlayState *self)
{
	int32_t nrKilled = 0;
	FlxBasic *o = NULL;
	AS3_SELF(self);
	nrKilled = 0;
	while ((int64_t)(List_length(AS3_NN(As3List *, self->oldStateless))) > (int64_t)0) {
		o = AS3_ANY_TO(FlxBasic *, List_pop(AS3_NN(As3List *, self->oldStateless)), &FlxBasic_class);
		/* trace(o); */
		FlxGroup_remove((FlxGroup *)self->sortables, o, true);
		if (o != NULL) {
			V_FlxBasic_destroy(o);
		}
		o = NULL;
		nrKilled++;
	}
}

void PlayState_clearStateless(PlayState *self)
{
	AS3_SELF(self);
	while ((int64_t)(List_length(AS3_NN(As3List *, self->statelesses))) > (int64_t)0) {
		List_push(AS3_NN(As3List *, self->oldStateless), List_pop(AS3_NN(As3List *, self->statelesses)));
	}
	AS3_STORE_FIELD(As3Xml *, self, self->stateless_gridXML, NULL);
}

/**
 * Load some sprites that generally have serialized state and
 * place them into statefuls::Array . Then, add them to sortables::FlxGroup .
 */
void PlayState_loadStatefulSprites(PlayState *self)
{
	As3Xml *grid = NULL;
	int32_t id = 0;
	int32_t nrStatefuls = 0;
	uint32_t _i1;
	As3List *_l1;
	int32_t _t2;
	int32_t _t3;
	As3Xml *_t6;
	AS3_SELF(self);
	if (self->stateful_mapXML == NULL) {
		return;
	}
	for (_l1 = Xml_child(self->stateful_mapXML, "grid"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		grid = any_to_xml(List_get(_l1, _i1));
		if (as3_streq(Xml_attr(grid, "grid_x"), as3_num_toString(AS3_NN(Player *, self->player)->gridX, 10)) && as3_streq(Xml_attr(grid, "grid_y"), as3_num_toString(AS3_NN(Player *, self->player)->gridY, 10))) {
			AS3_STORE_FIELD(As3Xml *, self, self->stateful_gridXML, grid);
			break;
		}
	}
	if (self->stateful_gridXML == NULL) {
		return;
	}
	/* No stateful sprites on this grid */
	/* Stateful objects will have IDs set to index into the XML */
	nrStatefuls = 0;
	for (id = 0; _t2 = id, (_t2 < Xml_childCount(self->stateful_gridXML, "*")); id++) {
		if (_t3 = (-1), (_t3 != (_t6 = Xml_childAt(self->stateful_gridXML, "*", id), SpriteFactory_makeSprite(_t6, id, self->statefuls, self->otherObjects, self->player, any_obj(self), self->darkness)))) {
			nrStatefuls++;
			/* Number of stateful objects we made in DAME, not counting sprites that have subsprites (i.e., laser of wall laser) */
		} else {
			continue;
		}
	}
	/* Now add these sprites in */
	for (id = 0; (int64_t)id < (int64_t)(List_length(AS3_NN(As3List *, self->statefuls))); id++) {
		V_FlxGroup_add(self->sortables, AS3_ITEM_TO(FlxBasic *, List_get(self->statefuls, id), List_getObj(self->statefuls, id), &FlxBasic_class));
	}
}

/**
 * Saves the references to the current stateful sprites so they can be removed when they are
 * off-screen. Clears the stateful array so the new ones can be added.
 */
void PlayState_clearStateful(PlayState *self)
{
	Any o = ANY_NULL;
	AS3_SELF(self);
	while ((int64_t)(List_length(AS3_NN(As3List *, self->statefuls))) > (int64_t)0) {
		o = List_pop(AS3_NN(As3List *, self->statefuls));
		if (!any_is_null(o)) {
			List_push(AS3_NN(As3List *, self->oldObjects), o);
		}
	}
	AS3_STORE_FIELD(As3Xml *, self, self->stateful_gridXML, NULL);
}

/**
 * Call destroy on all objects in oldObjects::Array and also removes them
 * from sortables::FlxGroup .
 */
void PlayState_deletePrevStateful(PlayState *self)
{
	FlxBasic *o = NULL;
	int32_t nr = 0;
	AS3_SELF(self);
	while ((int64_t)(List_length(AS3_NN(As3List *, self->oldObjects))) > (int64_t)0) {
		o = AS3_AS(any_to_inst(List_pop(AS3_NN(As3List *, self->oldObjects))), FlxBasic);
		if (o != NULL) {
			nr++;
			FlxGroup_remove((FlxGroup *)self->sortables, o, true);
			V_FlxBasic_destroy(o);
		}
	}
}

/**
 * Push some objects into the bag to be deleted later
 */
void PlayState_clearOthers(PlayState *self)
{
	Any o = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	uint32_t _i4;
	As3List *_l4;
	AS3_SELF(self);
	while ((int64_t)(List_length(AS3_NN(As3List *, self->otherObjects))) > (int64_t)0) {
		List_push(AS3_NN(As3List *, self->oldOthers), List_pop(AS3_NN(As3List *, self->otherObjects)));
	}
	for (_l1 = list_values(AS3_NN(FlxGroup *, self->bg_sprites)->members), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		o = List_get(_l1, _i1);
		List_push(AS3_NN(As3List *, self->oldOthers), o);
	}
	for (_l2 = list_values(AS3_NN(FlxGroup *, self->fg_sprites)->members), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		o = List_get(_l2, _i2);
		List_push(AS3_NN(As3List *, self->oldOthers), o);
	}
	for (_l3 = list_values(AS3_NN(FlxGroup *, self->intra_bg_bg2_sprites)->members), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		o = List_get(_l3, _i3);
		/* foot overlay in windmill goes here don't EVER fckign remov it fuck */
		if (!any_eq(o, any_obj(AS3_NN(Player *, self->player)->foot_overlay_bg_bg2))) {
			List_push(AS3_NN(As3List *, self->oldOthers), o);
		}
	}
	for (_l4 = list_values(AS3_NN(FlxGroup *, self->anim_tiles_group)->members), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (!list_has_item(_l4, _i4))
			continue;
		o = List_get(_l4, _i4);
		if (!any_is_null(o)) {
			List_push(AS3_NN(As3List *, self->oldOthers), o);
		}
	}
}

void PlayState_deleteOtherObjects(PlayState *self)
{
	Any o = ANY_UNDEF;
	AS3_SELF(self);
	/* trace("Removing ", oldOthers.length, " other objects"); */
	while ((int64_t)(List_length(AS3_NN(As3List *, self->oldOthers))) > (int64_t)0) {
		o = List_pop(AS3_NN(As3List *, self->oldOthers));
		if (any_is_null(o)) {
			continue;
		}
		FlxGroup_remove((FlxGroup *)self->sortables, AS3_ANY_TO(FlxBasic *, o, &FlxBasic_class), true);
		FlxGroup_remove((FlxGroup *)self->bg_sprites, AS3_ANY_TO(FlxBasic *, o, &FlxBasic_class), true);
		/* lol */
		FlxGroup_remove((FlxGroup *)self->fg_sprites, AS3_ANY_TO(FlxBasic *, o, &FlxBasic_class), true);
		FlxGroup_remove((FlxGroup *)self->intra_bg_bg2_sprites, AS3_ANY_TO(FlxBasic *, o, &FlxBasic_class), true);
		FlxGroup_remove((FlxGroup *)self->anim_tiles_group, AS3_ANY_TO(FlxBasic *, o, &FlxBasic_class), true);
		dyn_callv_site(&_dx1, &PlayState_class, o, "destroy", 0, NULL);
	}
}

/* Revive sprites with permanence level 1 (MAP_LOCAL) when leaving a map */
void PlayState_reviveGridLocalSprites(PlayState *self)
{
	As3Xml *grid = NULL;
	int32_t id = 0;
	uint32_t _i1;
	As3List *_l1;
	int32_t _t2;
	uint32_t _i9;
	As3List *_l9;
	int32_t _t10;
	AS3_SELF(self);
	if (self->stateful_mapXML != NULL) {
		for (_l1 = Xml_child(self->stateful_mapXML, "grid"), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			grid = any_to_xml(List_get(_l1, _i1));
			for (id = 0; _t2 = id, (_t2 < Xml_childCount(grid, "*")); id++) {
				if (as3_streq(Xml_attr(Xml_childAt(grid, "*", id), "p"), as3_num_str(1)) && as3_streq(Xml_attr(Xml_childAt(grid, "*", id), "alive"), "false")) {
					Xml_setAttr(Xml_childAt(grid, "*", id), "alive", "true");
				}
			}
		}
	}
	if (self->stateless_mapXML != NULL) {
		for (_l9 = Xml_child(self->stateless_mapXML, "grid"), _i9 = 0; _l9 != NULL && _i9 < _l9->length; _i9++) {
			if (!list_has_item(_l9, _i9))
				continue;
			grid = any_to_xml(List_get(_l9, _i9));
			for (id = 0; _t10 = id, (_t10 < Xml_childCount(grid, "*")); id++) {
				if (as3_streq(Xml_attr(Xml_childAt(grid, "*", id), "p"), as3_num_str(1)) && as3_streq(Xml_attr(Xml_childAt(grid, "*", id), "alive"), "false")) {
					Xml_setAttr(Xml_childAt(grid, "*", id), "alive", "true");
				}
			}
		}
	}
}

/* Direct access to controls state */
void PlayState_stateControls(PlayState *self)
{
	AS3_SELF(self);
	V_FlxBasic_update(AS3_NN(PauseState *, self->pause_state)->controls_state);
	V_FlxBasic_update(Registry_keywatch);
	if (!(AS3_NN(ControlsState *, AS3_NN(PauseState *, self->pause_state)->controls_state)->updating) && AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE) {
		self->state = self->S_NORMAL;
		PushableFlxState_pop((PushableFlxState *)(AS3_NN(PauseState *, self->pause_state)->controls_state), (FlxState *)self);
	}
}

/** Functions associated with PAUSED STATE **/
void PlayState_statePaused(PlayState *self)
{
	AS3_SELF(self);
	V_FlxBasic_update(self->pause_state);
	V_FlxBasic_update(Registry_keywatch);
	if (AS3_NN(PauseState *, self->pause_state)->done == true) {
		AS3_NN(PauseState *, self->pause_state)->done = false;
		self->state = self->S_NORMAL;
		/* pause_state.pop(this); */
		FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->pause_state, true);
		if (!any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)))) {
			dyn_callv_site(&_dx3, &PlayState_class, dyn_get_site(&_dx2, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"), "set_dialogue_box", 0, NULL);
		}
	}
}

/* Based on the map name, load a graphic for the decorative overlay. */
/* Then add anims, set its velocity if needed, etc */
/* Add embedded graphics to src/data/Common_Sprites.as ! */
void PlayState_load_decoration_overlay_graphic(PlayState *self)
{
	int _s1;
	const char *_t2;
	FlxPoint *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	Number _t6;
	Number _t7;
	FlxPoint *_t8;
	AS3_SELF(self);
	self->made_overlay = true;
	_t2 = Registry_CURRENT_MAP_NAME;
	_s1 = as3_streq(_t2, "WINDMILL") ? 0 : as3_streq(_t2, "SUBURB") ? 1 : as3_streq(_t2, "DRAWER") ? 2 : as3_streq(_t2, "STREET") ? 3 : -1;
	switch (_s1) {
	case 0:
		/* default: */
		/* break; */
		FlxSprite_loadGraphic((FlxSprite *)self->dec_over, Common_Sprites_windmill_overlay, true, false, 320, 320, false);
		V_FlxSprite_addAnimation(self->dec_over, "blah", LIST_NUMS(0), 2, true);
		FlxSprite_play((FlxSprite *)self->dec_over, "blah", false);
		AS3_NN(FlxSprite *, self->dec_over)->exists = true;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->dec_over)->velocity)->y = 160;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->dec_over)->velocity)->x = (-10);
		break;
	case 1:
	case 2:
		if (PlayState_GFX_STATIC_ALWAYS_ON == false) {
			return;
		}
		/* dec_over.loadGraphic(Common_Sprites.static_map as Class, true, false, 160, 160); */
		AS3_NN(FlxSprite *, self->dec_over)->y = 20;
		_t3 = AS3_NN(FlxSprite *, self->dec_over)->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->dec_over)->velocity)->y = 0);
		FlxSprite_set_pixels(self->dec_over, Bitmap_get_bitmapData(Common_Sprites_static_map));
		_t4 = self->dec_over, AS3_NN(FlxSprite *, _t4)->width = (AS3_NN(FlxSprite *, self->dec_over)->height = 160);
		_t5 = self->dec_over, (_t7 = (_t6 = 160, AS3_NN(FlxSprite *, self->dec_over)->frameWidth = AS3_UINT(_t6), _t6), AS3_NN(FlxSprite *, _t5)->frameHeight = AS3_UINT(_t7), _t7);
		V_FlxSprite_addAnimation(self->dec_over, "a", LIST_NUMS(0, 1, 2, 3), 8, true);
		FlxSprite_play((FlxSprite *)self->dec_over, "a", false);
		AS3_NN(FlxSprite *, self->dec_over)->exists = true;
		break;
	case 3:
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->dec_over)->blend, "overlay");
		AS3_NN(FlxSprite *, self->dec_over)->y = 20;
		FlxSprite_loadGraphic((FlxSprite *)self->dec_over, Common_Sprites_street_blend, true, false, 160, 160, false);
		/* dec_over.exists = true; */
		_t8 = AS3_NN(FlxSprite *, self->dec_over)->velocity, AS3_NN(FlxPoint *, _t8)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->dec_over)->velocity)->y = 0);
		break;
		;
	}
}

void PlayState_update_decoration_overlay(PlayState *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxSprite *, self->dec_over)->exists) {
		if (AS3_NN(FlxSprite *, self->dec_over)->x < ((Number)(-(AS3_NN(FlxSprite *, self->dec_over)->width)) / 2)) {
			AS3_NN(FlxSprite *, self->dec_over)->x += ((Number)(AS3_NN(FlxSprite *, self->dec_over)->width) / 2);
		} else if (AS3_NN(FlxSprite *, self->dec_over)->x > 0) {
			AS3_NN(FlxSprite *, self->dec_over)->x -= ((Number)(AS3_NN(FlxSprite *, self->dec_over)->width) / 2);
		}
		if (AS3_NN(FlxSprite *, self->dec_over)->y > Registry_HEADER_HEIGHT) {
			AS3_NN(FlxSprite *, self->dec_over)->y -= ((Number)(AS3_NN(FlxSprite *, self->dec_over)->height) / 2);
		} else if (AS3_NN(FlxSprite *, self->dec_over)->y < (((Number)(-(AS3_NN(FlxSprite *, self->dec_over)->height)) / 2) + Registry_HEADER_HEIGHT)) {
			AS3_NN(FlxSprite *, self->dec_over)->y += ((Number)(AS3_NN(FlxSprite *, self->dec_over)->height) / 2);
		}
	}
}

/**
 * Called if the game is in Test_mode.
 * Currently just lets you warp around the dungeons
 */
void PlayState_ugly_test_mode_functions(PlayState *self)
{
	Player *_t1;
	Player *_t2;
	Player *_t3;
	Player *_t4;
	Player *_t5;
	Player *_t6;
	Player *_t7;
	Player *_t8;
	AS3_SELF(self);
	if (AS3_NN(Keyboard *, FlxG_keys)->D) {
		if (Input_justPressed((Input *)FlxG_keys, "ONE")) {
			self->SWITCH_MAPS = true;
			Registry_NEXT_MAP_NAME = "BEDROOM";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(false));
			FlxGroup_remove((FlxGroup *)self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar, true);
			_t1 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t1), AS3_NN(Player *, _t1)->health_bar, HealthBar_new(155, 2, 6));
			V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx4, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("BEDROOM")), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx5, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("BEDROOM")), "y")));
		} else if (Input_justPressed((Input *)FlxG_keys, "TWO")) {
			self->SWITCH_MAPS = true;
			Registry_NEXT_MAP_NAME = "REDCAVE";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(false));
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx6, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("REDCAVE")), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx7, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("REDCAVE")), "y")));
			FlxGroup_remove((FlxGroup *)self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar, true);
			_t2 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t2), AS3_NN(Player *, _t2)->health_bar, HealthBar_new(155, 2, 7));
			V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
		} else if (Input_justPressed((Input *)FlxG_keys, "THREE")) {
			self->SWITCH_MAPS = true;
			Registry_NEXT_MAP_NAME = "CROWD";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(false));
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx8, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("CROWD")), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx9, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("CROWD")), "y")));
			FlxGroup_remove((FlxGroup *)self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar, true);
			_t3 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t3), AS3_NN(Player *, _t3)->health_bar, HealthBar_new(155, 2, 7));
			V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
		} else if (Input_justPressed((Input *)FlxG_keys, "FOUR")) {
			self->SWITCH_MAPS = true;
			_t4 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t4), AS3_NN(Player *, _t4)->health_bar, HealthBar_new(155, 2, 9));
			Registry_NEXT_MAP_NAME = "APARTMENT";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(true));
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx10, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("APARTMENT")), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx11, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("APARTMENT")), "y")));
			FlxGroup_remove((FlxGroup *)self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar, true);
			_t5 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t5), AS3_NN(Player *, _t5)->health_bar, HealthBar_new(155, 2, 9));
			V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
		} else if (Input_justPressed((Input *)FlxG_keys, "FIVE")) {
			self->SWITCH_MAPS = true;
			Registry_NEXT_MAP_NAME = "HOTEL";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(true));
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx12, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("HOTEL")), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx13, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("HOTEL")), "y")));
			FlxGroup_remove((FlxGroup *)self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar, true);
			_t6 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t6), AS3_NN(Player *, _t6)->health_bar, HealthBar_new(155, 2, 9));
			V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
		} else if (Input_justPressed((Input *)FlxG_keys, "SIX")) {
			self->SWITCH_MAPS = true;
			Registry_NEXT_MAP_NAME = "CIRCUS";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(true));
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx14, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("CIRCUS")), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx15, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("CIRCUS")), "y")));
			FlxGroup_remove((FlxGroup *)self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar, true);
			_t7 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t7), AS3_NN(Player *, _t7)->health_bar, HealthBar_new(155, 2, 9));
			V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
		} else if (Input_justPressed((Input *)FlxG_keys, "SEVEN")) {
			self->SWITCH_MAPS = true;
			Registry_NEXT_MAP_NAME = "STREET";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM, any_bool(false));
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(false));
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx16, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("STREET")), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx17, &PlayState_class, dyn_index_in(&PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("STREET")), "y")));
			FlxGroup_remove((FlxGroup *)self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar, true);
			_t8 = self->player, AS3_STORE_FIELD(HealthBar *, AS3_NN(Player *, _t8), AS3_NN(Player *, _t8)->health_bar, HealthBar_new(155, 2, 6));
			V_FlxGroup_add(self->header_group, (FlxBasic *)AS3_NN(Player *, self->player)->health_bar);
		} else if (Input_justPressed((Input *)FlxG_keys, "EIGHT")) {
			self->SWITCH_MAPS = true;
			Registry_NEXT_MAP_NAME = "DEBUG";
			Registry_ENTRANCE_PLAYER_X = 10;
			Registry_ENTRANCE_PLAYER_Y = 10;
		}
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM, any_bool(true));
		Registry_bound_item_1 = "BROOM";
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WIDEN, any_bool(true));
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_LENGTHEN, any_bool(true));
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
			Registry_bound_item_2 = "JUMP";
		} else {
			Registry_bound_item_2 = "";
		}
	}
}

void PlayState_reset_dialogue_state_on_finish(PlayState *self)
{
	AS3_SELF(self);
	AS3_NN(Player *, self->player)->dontMove = false;
	AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
	self->state = self->S_NORMAL;
	self->dialogue_latency = 0.3;
	DialogueState_reset((DialogueState *)self->dialogue_state);
	Registry_E_Dialogue_Just_Finished = true;
	PushableFlxState_pop((PushableFlxState *)self->dialogue_state, AS3_AS((void *)self, FlxState));
}

void PlayState_set_bg(PlayState *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	self->has_bg = true;
	AS3_NN(FlxSprite *, self->bg)->visible = true;
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->scrollFactor, self->noScrollPt);
	_t1 = AS3_NN(FlxSprite *, self->bg)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->y = 0);
	AS3_NN(FlxSprite *, self->bg)->x = 0;
	AS3_NN(FlxSprite *, self->bg)->y = 0;
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK")) {
		FlxSprite_loadGraphic((FlxSprite *)self->bg, PlayState_BLANK_BG, false, false, 320, 160, false);
		AS3_NN(FlxSprite *, self->bg)->y = 20;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->x = (-20);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SPACE")) {
		FlxSprite_loadGraphic((FlxSprite *)self->bg, Common_Sprites_space_bg, false, false, 320, 160, false);
		AS3_NN(FlxSprite *, self->bg)->y = Registry_HEADER_HEIGHT;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->x = (-15);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "GO")) {
		FlxSprite_loadGraphic((FlxSprite *)self->bg, Common_Sprites_briar_Bg, false, false, 160, 320, false);
		AS3_NN(FlxSprite *, self->bg)->y = Registry_HEADER_HEIGHT;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->y = 15;
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
		FlxSprite_loadGraphic((FlxSprite *)self->bg, Common_Sprites_nexus_bg, false, false, 160, 320, false);
		AS3_NN(FlxSprite *, self->bg)->y = (Number)(((int64_t)Registry_HEADER_HEIGHT - 160));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->y = 15;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->x = 0;
	} else {
		self->has_bg = false;
		AS3_NN(FlxSprite *, self->bg)->visible = false;
	}
}

void PlayState_set_before_fg(PlayState *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->before_fg_overlay)->visible = true;
	_t1 = AS3_NN(FlxSprite *, self->before_fg_overlay)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->before_fg_overlay)->scrollFactor)->y = 0);
	AS3_NN(FlxSprite *, self->before_fg_overlay)->y = 20;
	if (as3_streq(Registry_CURRENT_MAP_NAME, "FOREST")) {
		FlxSprite_loadGraphic((FlxSprite *)self->before_fg_overlay, Common_Sprites_forest_blend, false, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->before_fg_overlay)->blend, "overlay");
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "HOTEL") && Registry_E_PLAY_ROOF) {
		FlxSprite_loadGraphic((FlxSprite *)self->before_fg_overlay, Common_Sprites_roof_blend, false, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->before_fg_overlay)->blend, "hardlight");
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
		FlxSprite_loadGraphic((FlxSprite *)self->before_fg_overlay, Common_Sprites_suburbs_Blend, false, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->before_fg_overlay)->blend, "overlay");
	} else {
		AS3_NN(FlxSprite *, self->before_fg_overlay)->visible = false;
	}
}

void PlayState_stateCutscene(PlayState *self)
{
	AS3_SELF(self);
	V_FlxBasic_update(self->cutscene);
	V_FlxBasic_update(self->keyWatch);
	if (AS3_NN(Cutscene *, self->cutscene)->state == AS3_NN(Cutscene *, self->cutscene)->s_done) {
		PushableFlxState_pop((PushableFlxState *)self->cutscene, AS3_AS((void *)self, FlxState));
		V_FlxBasic_destroy(self->cutscene);
		AS3_STORE_FIELD(Cutscene *, self, self->cutscene, NULL);
		self->state = self->S_NORMAL;
	}
}

void PlayState_state_player_died(PlayState *self)
{
	FlxPoint *_t1;
	SoundData *_t2;
	const void *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	AS3_SELF(self);
	V_FlxBasic_update(Registry_keywatch);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "x", 80, 0.5);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "y", 100, 0.5);
	/* Play the death noise (hit ground) and then show the death text. */
	/* Also make the arrow show up. */
	if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self->player)) == (int64_t)(AS3_NN(Player *, self->player)->DEATH_FRAME)) && !self->played_death_sound) {
		self->played_death_sound = true;
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->GameOver));
		AS3_NN(FlxBitmapFont *, self->death_text)->visible = true;
		FlxSprite_set_alpha((FlxSprite *)self->death_text, 1);
		FlxBitmapFont_setText((FlxBitmapFont *)self->death_text, AS3_CAT("Continue?\n", "Yes\nNo.."), true, 0, 0, "center", true);
		if (self->arrow == NULL) {
			AS3_STORE_FIELD(FlxSprite *, self, self->arrow, FlxSprite_new(0, 0, NULL));
			_t1 = AS3_NN(FlxSprite *, self->arrow)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arrow)->scrollFactor)->y = 0);
			FlxSprite_loadGraphic((FlxSprite *)self->arrow, PauseState_arrows_sprite, true, false, 7, 7, false);
			V_FlxSprite_addAnimation(self->arrow, "flash", LIST_NUMS(2, 3), 8, true);
			V_FlxGroup_add(self, (FlxBasic *)self->arrow);
		}
		AS3_NN(FlxSprite *, self->arrow)->x = (AS3_NN(FlxBitmapFont *, self->death_text)->x + 4);
		AS3_NN(FlxSprite *, self->arrow)->y = (AS3_NN(FlxBitmapFont *, self->death_text)->y + 8);
		FlxSprite_play((FlxSprite *)self->arrow, "flash", false);
		AS3_NN(FlxSprite *, self->arrow)->visible = true;
		FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->arrow, true);
		V_FlxGroup_add(self, (FlxBasic *)self->arrow);
	}
	AS3_NN(FlxSprite *, self->death_fadein)->visible = true;
	if (FlxSprite_get_alpha(self->death_fadein) < 1) {
		FlxSprite_set_alpha(self->death_fadein, (FlxSprite_get_alpha(self->death_fadein) + 0.03));
	}
	if (FlxSprite_get_alpha(self->death_fadein) > 0.7) {
		AS3_NN(FlxBitmapFont *, self->death_text)->visible = true;
	}
	if (self->arrow != NULL) {
		if (AS3_NN(FlxSprite *, self->arrow)->visible == true) {
			if (self->arrow_state == 0) {
				if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
					self->arrow_state = 1;
					AS3_NN(FlxSprite *, self->arrow)->y += 8;
				}
			} else {
				if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
					self->arrow_state = 0;
					AS3_NN(FlxSprite *, self->arrow)->y -= 8;
				}
			}
		}
	}
	if (self->start_death_fade_out || (((self->played_death_sound && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) && AS3_NN(FlxBitmapFont *, self->death_text)->visible))) {
		self->start_death_fade_out = true;
		FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.02));
		FlxSprite_set_alpha((FlxSprite *)self->player, (FlxSprite_get_alpha((FlxSprite *)self->player) - 0.02));
		FlxSprite_set_alpha((FlxSprite *)self->death_text, (FlxSprite_get_alpha((FlxSprite *)self->death_text) - 0.02));
		if (FlxSprite_get_alpha(self->black_overlay) == 1) {
			FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->GameOver));
			AS3_STORE_FIELD(FlxSound *, AS3_NN(SoundData *, Registry_sound_data), AS3_NN(SoundData *, Registry_sound_data)->GameOver, NULL);
			_t2 = Registry_sound_data, AS3_STORE_FIELD(FlxSound *, AS3_NN(SoundData *, _t2), AS3_NN(SoundData *, _t2)->GameOver, FlxSound_new());
			FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->GameOver), SoundData_GameOver_Song, false, 0, 0);
			Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx18, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x")));
			Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx19, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y")));
			Registry_CURRENT_MAP_NAME = any_coerce_str(dyn_get_site(&_dx20, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area"));
			/* When we die we want to make sure the song restarts */
			PlayState_dont_change_songs = false;
			Registry_E_OVERRIDE_SAME_MAP_SONG = true;
			Registry_death_count++;
			Registry_BOI = false;
			Registry_CUR_HEALTH = Registry_MAX_HEALTH;
			HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, self->player)->health_bar), Registry_MAX_HEALTH);
			if (self->arrow_state == 1) {
				_t3 = &Registry_class, AS3_STORE_WB(const char *, Registry_CURRENT_MAP_NAME, (Registry_NEXT_MAP_NAME = "DRAWER"));
				Registry_ENTRANCE_PLAYER_X = 368;
				Registry_ENTRANCE_PLAYER_Y = (int32_t)(uint32_t)(((int64_t)224 + 20));
				AS3_NN(Player *, self->player)->start_in_slump = true;
				self->in_death_room = true;
			} else {
				Registry_NEXT_MAP_NAME = any_coerce_str(dyn_get_site(&_dx21, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area"));
				_t4 = any_to_str(dyn_get_site(&_dx22, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area")), _t5 = any_to_str(dyn_get_site(&_dx23, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x")), _t6 = any_to_str(dyn_get_site(&_dx24, &PlayState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y")), (As3_traceOn ? as3_trace(AS3_CAT("(death) Loading checkpoint: ", " ", _t4, " ", _t5, " ", _t6)) : (void)0);
			}
			AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->header)->scrollFactor, self->noScrollPt);
			self->SWITCH_MAPS = true;
			(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->player, true);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->arrow, true);
			AS3_NN(FlxSprite *, self->arrow)->visible = false;
		}
	}
}

/*
 * last things before leaving the map (transitions, changing global map name)
 * */
void PlayState_transition_out(PlayState *self)
{
	const void *_t1;
	AS3_SELF(self);
	/* Mark all sprites to be cleaned up, reset any events set,
	 * reset grid state, determine beginning state of the transition */
	if (!self->cleaned_up_before_exit) {
		self->cleaned_up_before_exit = true;
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_destroy_destroyems();
		PlayState_reviveGridLocalSprites((PlayState *)self);
		PlayState_clearOthers((PlayState *)self);
		PlayState_clearStateful((PlayState *)self);
		PlayState_clearStateless((PlayState *)self);
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_reset_events();
		Registry_GRID_ENEMIES_DEAD = 0;
		Registry_GRID_PUZZLES_DONE = 0;
		/* trace(Registry.E_OVERRIDE_SAME_MAP_SONG, Registry.CURRENT_MAP_NAME, Registry.NEXT_MAP_NAME); */
		if (Registry_E_OVERRIDE_SAME_MAP_SONG || !as3_streq(Registry_CURRENT_MAP_NAME, Registry_NEXT_MAP_NAME)) {
			Registry_pillar_switch_state = false;
			Registry_E_OVERRIDE_SAME_MAP_SONG = false;
		} else {
			PlayState_dont_change_songs = true;
		}
		if (Registry_E_Enter_Whirlpool_Down) {
		} else {
			Registry_EVENT_FADE_BEGUN = true;
		}
		if (Registry_FUCK_IT_MODE_ON) {
			Registry_EVENT_FADE_OVER = true;
			Registry_EVENT_FADE_BEGUN = false;
			FlxSprite_set_alpha(self->black_overlay, 1);
		}
	}
	/* Fade out the song and other sounds playing */
	if (!PlayState_dont_change_songs) {
		FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) - 0.03));
		if (AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->playing && (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) < 0.05)) {
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
		}
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
			FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->waves));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
			FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->rain));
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
	if (((FlxSprite_get_alpha(self->black_overlay) >= 0.99) && ((PlayState_dont_change_songs || !(AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->playing)))) && Registry_EVENT_FADE_OVER) {
		(DH_inited ? (void)0 : DH_static_init()), DH_reset_scenes_on_map_change();
		_t1 = &Registry_class, Registry_EVENT_FADE_OVER = (Registry_EVENT_FADE_BEGUN = false);
		Registry_CURRENT_MAP_NAME = Registry_NEXT_MAP_NAME;
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_set_is_playstate(Registry_CURRENT_MAP_NAME);
		PlayState_deleteOtherObjects((PlayState *)self);
		PlayState_deletePrevStateful((PlayState *)self);
		PlayState_deletePrevStateless((PlayState *)self);
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_cleanup_on_map_change();
		V_FlxState_create(self);
	}
}

void PlayState_set_darkness(PlayState *self, const char *map)
{
	uint32_t color = 0;
	AS3_SELF(self);
	FlxSprite_makeGraphic((FlxSprite *)self->darkness, AS3_UINT(Registry_SCREEN_WIDTH_IN_PIXELS), AS3_UINT(Registry_SCREEN_HEIGHT_IN_PIXELS), 0xff000000u, false, NULL);
	AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "overlay");
	AS3_NN(FlxSprite *, self->darkness)->visible = true;
	FlxSprite_set_alpha(self->darkness, 1);
	AS3_NN(FlxSprite *, self->darkness)->y = 20;
	if (as3_streq(map, "DRAWER")) {
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "multiply");
		if (self->in_death_room == false) {
			FlxSprite_set_alpha(self->darkness, 1);
		} else {
			FlxSprite_set_alpha(self->darkness, 0.8);
		}
	} else if (as3_streq(map, "HAPPY")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_happy_blend, true, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "hardlight");
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Happy_Started))) {
			FlxSprite_set_alpha(self->darkness, 1.0);
		} else {
			AS3_NN(FlxSprite *, self->darkness)->visible = false;
			FlxSprite_set_alpha(self->darkness, 0);
		}
		/* or "screen" or "lighten" etc */
	} else if (as3_streq(map, "REDSEA")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_redsea_blend, true, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "hardlight");
	} else if (as3_streq(map, "GO")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_go_blend, true, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "hardlight");
	} else if (as3_streq(map, "CLIFF")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_cliff_blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "APARTMENT")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_apartment_Blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "SPACE")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_space_blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "BEACH")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_beach_blend, false, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "hardlight");
	} else if (as3_streq(map, "HOTEL")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_hotel_blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "BLUE")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_blue_blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "CROWD")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_crowd_blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "GO")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_go_blend, false, false, 160, 160, false);
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "hardlight");
	} else if (as3_streq(map, "REDCAVE")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_redcave_blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "WINDMILL")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_windmill2_Blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "NEXUS")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_nexus_Blend, false, false, 160, 160, false);
	} else if (as3_streq(map, "TERMINAL")) {
		FlxSprite_loadGraphic((FlxSprite *)self->darkness, Common_Sprites_terminal_blend, false, false, 160, 160, false);
	} else {
		FlxSprite_set_alpha(self->darkness, 0);
		/* darkness.visible = false; */
		AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "multiply");
	}
	if (Registry_E_NEXT_MAP_DARKNESS_8 == true) {
		Registry_E_NEXT_MAP_DARKNESS_8 = false;
		FlxSprite_set_alpha(self->darkness, 0.91);
	}
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->darkness)->scrollFactor, self->noScrollPt);
}

void PlayState_destroy(PlayState *self)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (!Registry_E_DESTROY_PLAYSTATE) {
		As3_traceOn ? as3_trace("Not destryoing playstate") : (void)0;
		return;
	}
	As3_traceOn ? as3_trace("destroying playstate") : (void)0;
	Registry_E_DESTROY_PLAYSTATE = false;
	FlxGroup_remove((FlxGroup *)self, (FlxBasic *)Registry_keywatch, true);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->members))); i++) {
		if (!any_is_null(List_get(self->members, i))) {
			List_set(self->members, i, any_obj(NULL));
		}
	}
	AS3_STORE_FIELD(As3List *, self, self->mapData, NULL);
	if (!PlayState_dont_change_songs) {
		AS3_STORE_FIELD(FlxSound *, AS3_NN(SoundData *, Registry_sound_data), AS3_NN(SoundData *, Registry_sound_data)->current_song, NULL);
	}
	/* Need to null all of the non-added references and destroy their children*/
	AS3_STORE_FIELD(As3List *, self, self->statelesses, NULL);
	AS3_STORE_FIELD(As3List *, self, self->statefuls, NULL);
	V_FlxBasic_destroy(self->pause_state);
	AS3_STORE_FIELD(PauseState *, self, self->pause_state, NULL);
	if (self->cutscene != NULL) {
		V_FlxBasic_destroy(self->cutscene);
		AS3_STORE_FIELD(Cutscene *, self, self->cutscene, NULL);
	}
	V_FlxBasic_destroy(self->dialogue_state);
	AS3_STORE_FIELD(DialogueState *, self, self->dialogue_state, NULL);
	AS3_STORE_FIELD(As3List *, self, self->oldObjects, (AS3_STORE_FIELD(As3List *, self, self->otherObjects, (AS3_STORE_FIELD(As3List *, self, self->oldOthers, (AS3_STORE_FIELD(As3List *, self, self->oldStateless, NULL)))))));
	ScreenFade_destroy((ScreenFade *)self->downsample_fade);
	ScreenFade_destroy((ScreenFade *)self->upsample_fade);
	AS3_STORE_FIELD(ScreenFade *, self, self->upsample_fade, (AS3_STORE_FIELD(ScreenFade *, self, self->downsample_fade, NULL)));
	AS3_STORE_FIELD(FlxPoint *, self, self->noScrollPt, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->dec_over, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->before_fg_overlay, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->number_of_keys_text, NULL);
	FlxG_clearBitmapCache();
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void PlayState_turn_on_effect(int32_t effect)
{
	int _s1;
	int32_t _t2;
	_t2 = effect;
	_s1 = (_t2 == PlayState_GFX_DISCO) ? 0 : (_t2 == PlayState_GFX_STATIC) ? 1 : -1;
	switch (_s1) {
	case 0:
		PlayState_GFX_DISCO_ON = true;
		break;
	case 1:
		PlayState_GFX_STATIC_ON = true;
		break;
		;
	}
}

void PlayState_set_do_dark_fill(PlayState *self, const char *map)
{
	AS3_SELF(self);
	if (((((((!as3_streq(Registry_CURRENT_MAP_NAME, "BLANK") && !as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) && !as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) && !as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) && !as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) && !as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) && !as3_streq(Registry_CURRENT_MAP_NAME, "DRAWER")) && !as3_streq(Registry_CURRENT_MAP_NAME, "CIRCUS")) {
		self->do_dark_fill = false;
	} else {
		if (as3_streq(Registry_CURRENT_MAP_NAME, "CIRCUS")) {
			FlxSprite_set_alpha(self->darkness, 0);
		}
		self->do_dark_fill = true;
	}
}

void PlayState_draw(PlayState *self)
{
	int32_t i = 0;
	int32_t j = 0;
	int32_t d = 0;
	As3List *_t1;
	int32_t _t2;
	Number _t3;
	As3List *_t4;
	int32_t _t5;
	Any _t6;
	int32_t _t7;
	Number _t8;
	Any _t9;
	int32_t _t10;
	Number _t11;
	Any _t12;
	int32_t _t13;
	int32_t _t14;
	Any _t15;
	int32_t _t16;
	int32_t _t17;
	Any _t18;
	int32_t _t19;
	int32_t _t20;
	Any _t21;
	int32_t _t22;
	int32_t _t23;
	Rectangle *_t24;
	Rectangle *_t25;
	Point *_t26;
	Rectangle *_t27;
	int32_t _t28;
	int32_t _t29;
	int32_t _t30;
	AS3_SELF(self);
	if (false == self->do_dark_fill) {
		if (self->redo_darknes) {
			self->redo_darknes = false;
			PlayState_set_darkness((PlayState *)self, Registry_CURRENT_MAP_NAME);
		}
	} else {
		FlxSprite_fill((FlxSprite *)self->darkness, 0xff000000u);
		self->redo_darknes = true;
	}
	/* Sort by y value */
	FlxGroup_sort((FlxGroup *)self->sortables, "y_bottom", FlxGroup_ASCENDING);
	SUPER(FlxGroup_draw((FlxGroup *)self));
	if (true == PlayState_GFX_DISCO_ON) {
		PlayState_GFX_DISCO_CTR += 1;
		if (PlayState_GFX_DISCO_CTR > 14) {
			PlayState_GFX_DISCO_CTR = 0;
			PlayState_GFX_DISCO_A = AS3_INT((8 * Math_random()));
		}
		BitmapData_lock((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer));
		for (i = 0; i < 180; i++) {
			for (j = 0; j < 160; j++) {
				/* FlxG.camera.buffer.setPixel32(j, i, FlxG.camera.buffer.getPixel32(j, i) / GFX_DISCO_A); */
			}
		}
		BitmapData_unlock((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), NULL);
		PlayState_GFX_DISCO_ON = false;
	}
	/* state for static effect */
	if (!PlayState_lookup_init) {
		/* FlxG.camera.getContainerSprite().filters = [static_shaderFilter]; */
		PlayState_lookup_init = true;
		d = 0;
		for (i = 0; i < PlayState_nr_shades; i++) {
			d = AS3_INT((i * (((Number)255 / (((int64_t)PlayState_nr_shades - 1))))));
			if (i == ((int64_t)PlayState_nr_shades - 1)) {
				List_push(AS3_NN(As3List *, PlayState_shades), any_num(0x00ffffff));
			} else {
				/* UNCOMMENT FOR UFCKED UP GLOW */
				/* shades.push(d * 256 + d * 16 + d); */
				List_push(AS3_NN(As3List *, PlayState_shades), any_num((((((Number)d * 256) * 256) + ((Number)d * 256)) + d)));
			}
		}
		for (i = 0; i < 256; i++) {
			List_push(AS3_NN(As3List *, PlayState_lookup), (_t1 = PlayState_shades, _t2 = AS3_INT(((Number)i / ((1 + (((Number)255 / PlayState_nr_shades)))))), List_get(_t1, _t2)));
			/* if we want 9 shades */
			List_push(AS3_NN(As3List *, PlayState_lookup1), any_num(((Number)(AS3_INT(((((Number)10 / 16)) * i))) * 0x010101)));
			List_push(AS3_NN(As3List *, PlayState_lookup3), any_num(((Number)(AS3_INT(((((Number)23 / 24)) * i))) * 0x010101)));
			/* Some fraction of the "error" that will be added to a pixel's value */
			List_push(AS3_NN(As3List *, PlayState_lookup5), any_num(((Number)(AS3_INT(((((Number)22 / 24)) * i))) * 0x010101)));
			List_push(AS3_NN(As3List *, PlayState_lookup7), any_num(((Number)(AS3_INT(((((Number)21 / 24)) * i))) * 0x010101)));
			/* Error value based on distance from nearest shade */
			List_push(AS3_NN(As3List *, PlayState_lookup_qe), any_num(AS3_SAR(AS3_INT((Math_max(0, (_t3 = (((Number)i * 0x010101)), (_t3 - any_to_num(((_t4 = PlayState_shades, _t5 = AS3_INT(((Number)i / 27)), List_get(_t4, _t5))))))))), 16)));
		}
	}
	if ((((Registry_CURRENT_GRID_X >= ((Number)(AS3_NN(FlxTilemap *, self->map)->widthInTiles) / 10)) || (Registry_CURRENT_GRID_X < 0)) || (Registry_CURRENT_GRID_Y < 0)) || (Registry_CURRENT_GRID_Y >= ((Number)(AS3_NN(FlxTilemap *, self->map)->heightInTiles) / 10))) {
		PlayState_GFX_GLITCH_ALWAYS_ON = true;
	} else {
		PlayState_GFX_GLITCH_ALWAYS_ON = false;
	}
	if (PlayState_GFX_GLITCH_ALWAYS_ON) {
		PlayState_glitch_rf += 1;
		BitmapData_lock((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer));
		for (i = 0; i < PlayState_glitch_iters; i++) {
			if (PlayState_glitch_rf >= PlayState_glitch_rfm) {
				_t6 = List_get(PlayState_glitch_data, 2), _t7 = i, _t8 = Math_max(PlayState_glitch_min->x, AS3_INT((Math_random() * PlayState_glitch_max->x))), dyn_index_set_in(&PlayState_class, _t6, any_num(_t7), any_num(_t8));
				_t9 = List_get(PlayState_glitch_data, 3), _t10 = i, _t11 = Math_max(PlayState_glitch_min->y, AS3_INT((Math_random() * PlayState_glitch_max->y))), dyn_index_set_in(&PlayState_class, _t9, any_num(_t10), any_num(_t11));
				_t12 = List_get(PlayState_glitch_data, 0), _t13 = i, _t14 = AS3_INT((160 * Math_random())), dyn_index_set_in(&PlayState_class, _t12, any_num(_t13), any_num(_t14));
				_t15 = List_get(PlayState_glitch_data, 1), _t16 = i, _t17 = AS3_INT((180 * Math_random())), dyn_index_set_in(&PlayState_class, _t15, any_num(_t16), any_num(_t17));
				_t18 = List_get(PlayState_glitch_data, 4), _t19 = i, _t20 = AS3_INT((160 * Math_random())), dyn_index_set_in(&PlayState_class, _t18, any_num(_t19), any_num(_t20));
				_t21 = List_get(PlayState_glitch_data, 5), _t22 = i, _t23 = AS3_INT((180 * Math_random())), dyn_index_set_in(&PlayState_class, _t21, any_num(_t22), any_num(_t23));
			}
			PlayState_glitch_r->width = any_to_num(dyn_index_in(&PlayState_class, List_get(PlayState_glitch_data, 2), any_num(i)));
			PlayState_glitch_r->height = any_to_num(dyn_index_in(&PlayState_class, List_get(PlayState_glitch_data, 3), any_num(i)));
			PlayState_glitch_r->x = any_to_num(dyn_index_in(&PlayState_class, List_get(PlayState_glitch_data, 0), any_num(i)));
			PlayState_glitch_r->y = any_to_num(dyn_index_in(&PlayState_class, List_get(PlayState_glitch_data, 1), any_num(i)));
			PlayState_glitch_dest->x = any_to_num(dyn_index_in(&PlayState_class, List_get(PlayState_glitch_data, 4), any_num(i)));
			PlayState_glitch_dest->y = any_to_num(dyn_index_in(&PlayState_class, List_get(PlayState_glitch_data, 5), any_num(i)));
			BitmapData_copyPixels((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), (const BitmapData *)AS3_NN(FlxCamera *, FlxG_camera)->buffer, (*PlayState_glitch_r), (*PlayState_glitch_dest), false);
		}
		if (PlayState_glitch_rf > PlayState_glitch_rfm) {
			PlayState_glitch_rf -= PlayState_glitch_rfm;
		}
		BitmapData_unlock((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), NULL);
	}
	if (PlayState_GFX_STATIC_ON || PlayState_GFX_STATIC_ALWAYS_ON) {
		if (!Intra_is_mobile) {
			_t24 = as3_alloc(sizeof(Rectangle));
			*_t24 = BitmapData_get_rect(AS3_NN(FlxCamera *, FlxG_camera)->buffer);
			_t25 = as3_alloc(sizeof(Rectangle));
			*_t25 = BitmapData_get_rect(AS3_NN(FlxCamera *, FlxG_camera)->buffer);
			_t26 = as3_alloc(sizeof(Point));
			*_t26 = Rectangle_get_topLeft(_t25);
			V_BitmapFilter_applyTo(self->static_shaderFilter, AS3_NN(FlxCamera *, FlxG_camera)->buffer, AS3_NN(FlxCamera *, FlxG_camera)->buffer, _t24, _t26);
			if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
				V_FlxBasic_draw(self->before_fg_overlay);
			}
		}
		/*var gray:uint = 0;
		 var r:uint = 0;
		 var g:uint = 0;
		 var b:uint = 0;
		 var qe:uint = 0;
		 var old:uint = 0;
		 
		 if (poop > 15) poop = 0;
		 if (poop == 0) {
		 lookupa = lookup7;
		 } else if (poop == 5) {
		 lookupa = lookup3;
		 } else if (poop == 10){
		 lookupa = lookup5;
		 }
		 poop += 1;
		 
		 // If it's mobile then the static effect is likely too slow, so just do grayscaling.
		 if (Intra.is_mobile) {
		 if (poop % 2 == 0) {
		 FlxG.camera.buffer.lock();
		 for (i = 0; i < 180; i++) { // dont want out of bounds?
		 for (j = 0; j < 160; j++) {
		 old = FlxG.camera.buffer.getPixel(j, i);
		 r = (old & 0x00ff0000) >> 16;
		 g = (old & 0x0000ff00) >> 8;
		 b = (old & 0x000000ff);
		 gray = (r + g + b) / 3;
		 FlxG.camera.buffer.setPixel(j, i, lookup[gray]);
		 }
		 }
		 FlxG.camera.buffer.unlock();
		 bm.copyPixels(FlxG.camera.buffer, bm.rect, bm.rect.topLeft);
		 } else {
		 FlxG.camera.buffer.copyPixels(bm, bm.rect, bm.rect.topLeft);
		 }
		 } else {
		 if (poop % 3 == 0) {
		 FlxG.camera.buffer.lock();
		 for (i = 0; i < 180; i++) { // dont want out of bounds?
		 for (j = 0; j < 160; j++) {
		 old = FlxG.camera.buffer.getPixel(j, i);
		 r = (old & 0x00ff0000) >> 16;
		 g = (old & 0x0000ff00) >> 8;
		 b = (old & 0x000000ff);
		 gray = (r + g + b) / 3;
		 qe = lookup_qe[gray];
		 FlxG.camera.buffer.setPixel(j, i, lookup[gray]);
		 old = FlxG.camera.buffer.getPixel(j, i+1);
		 FlxG.camera.buffer.setPixel(j , i + 1, old + lookupa[qe]);
		 }
		 }
		 FlxG.camera.buffer.unlock();
		 bm.copyPixels(FlxG.camera.buffer, bm.rect, bm.rect.topLeft);
		 } else {
		 FlxG.camera.buffer.copyPixels(bm, bm.rect, bm.rect.topLeft);
		 }
		 }
		 if (state == S_DIALOGUE) {
		 dialogue_state.dialogue.draw();
		 }*/
	}
	PlayState_GFX_STATIC_ON = false;
	/* End static effect */
	if (Registry_EVENT_FADE_BEGUN && (self->state == self->S_NORMAL)) {
		if (ScreenFade_do_effect((ScreenFade *)self->downsample_fade) == ScreenFade_DONE) {
			Registry_EVENT_FADE_OVER = true;
		}
	} else if (Registry_EVENT_FADE_BEGUN && (self->state == self->S_JUST_ENTERED_MAP)) {
		if (ScreenFade_do_effect((ScreenFade *)self->upsample_fade) == ScreenFade_DONE) {
			Registry_EVENT_FADE_OVER = true;
		}
	}
	/** HOrizontal wavy effect **/
	if (Registry_GFX_WAVE_EFFECT_ON) {
		if (self->last_time == 0) {
			self->last_time = as3_getTimer();
		}
		if (((int64_t)(as3_getTimer()) - self->last_time) > 60) {
			Registry_GFX_WAVE_EFFECT_ON = false;
			self->last_time = 0;
		} else {
			self->last_time = as3_getTimer();
		}
		Registry_GFX_WAVE_TABLE_INDEX = 0;
		Registry_GFX_WAVE_EFFECT_START = as3_mod(((Registry_GFX_WAVE_EFFECT_START + 3)), 180);
		_t27 = as3_alloc(sizeof(Rectangle));
		*_t27 = BitmapData_get_rect(AS3_NN(FlxCamera *, FlxG_camera)->buffer);
		BitmapData_copyPixels((BitmapData *)(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GFX_BUFFER)), (const BitmapData *)AS3_NN(FlxCamera *, FlxG_camera)->buffer, BitmapData_get_rect(AS3_NN(FlxCamera *, FlxG_camera)->buffer), Rectangle_get_topLeft(_t27), false);
		BitmapData_lock((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer));
		for (i = 0; i < 180; i++) {
			for (j = 0; j < 160; j++) {
				_t28 = j, _t29 = AS3_INT(Registry_GFX_WAVE_EFFECT_START), BitmapData_setPixel32((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), _t28, _t29, (_t30 = AS3_INT(Math_min(Math_max(any_to_num(any_add(any_num(j), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GFX_WAVE_TABLE)), Registry_GFX_WAVE_TABLE_INDEX))), 0), 159)), BitmapData_getPixel32((BitmapData *)(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GFX_BUFFER)), _t30, AS3_INT(Registry_GFX_WAVE_EFFECT_START))));
			}
			Registry_GFX_WAVE_TABLE_ROLLOVER = AS3_INT(as3_mod((((int64_t)Registry_GFX_WAVE_TABLE_ROLLOVER + 1)), 15));
			if (Registry_GFX_WAVE_TABLE_ROLLOVER == 0) {
				Registry_GFX_WAVE_TABLE_INDEX++;
				if ((int64_t)((int64_t)Registry_GFX_WAVE_TABLE_INDEX + 1) > (int64_t)(List_length(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GFX_WAVE_TABLE)))))) {
					Registry_GFX_WAVE_TABLE_INDEX = 0;
				}
			}
			Registry_GFX_WAVE_EFFECT_START = as3_mod(((Registry_GFX_WAVE_EFFECT_START + 1)), 180);
		}
		BitmapData_unlock((BitmapData *)(AS3_NN(FlxCamera *, FlxG_camera)->buffer), NULL);
	}
}

bool PlayState_inited;
void PlayState_static_init(void)
{
	if (PlayState_inited)
		return;
	PlayState_inited = true;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	Any _t12;
	PlayState_shades = List_new();
	PlayState_lookup = List_new();
	PlayState_lookup1 = List_new();
	PlayState_lookup3 = List_new();
	PlayState_lookup5 = List_new();
	PlayState_lookup7 = List_new();
	PlayState_lookup_qe = List_new();
	PlayState_bm = BitmapData_new(160, 180, true, 4294967295);
	PlayState_glitch_min = Point_alloc(16, 16);
	PlayState_glitch_max = Point_alloc(32, 32);
	PlayState_glitch_r = Rectangle_alloc(0, 0, 0, 0);
	PlayState_glitch_dest = Point_alloc(0, 0);
	PlayState_glitch_data = (_t8 = any_obj(List_newLength(PlayState_glitch_iters)), _t9 = any_obj(List_newLength(PlayState_glitch_iters)), _t10 = any_obj(List_newLength(PlayState_glitch_iters)), _t11 = any_obj(List_newLength(PlayState_glitch_iters)), _t12 = any_obj(List_newLength(PlayState_glitch_iters)), LIST(_t8, _t9, _t10, _t11, _t12, any_obj(List_newLength(PlayState_glitch_iters))));
}
