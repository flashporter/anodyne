/* states/TitleState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

const char TitleState_embed_nexus_image[] = "res/title/door.png";
const char TitleState_embed_door_glow[] = "res/title/door_glow.png";
const char TitleState_embed_spin_glow1[] = "res/title/door_spinglow1.png";
const char TitleState_embed_spin_glow2[] = "res/title/door_spinglow2.png";
const char TitleState_embed_press_enter[] = "res/title/press_enter.png";
const char TitleState_embed_title_bg[] = "res/title/title_bg.png";
const char TitleState_embed_overlay_dark[] = "res/title/title_overlay1.png";
const char TitleState_embed_overlay_glow[] = "res/title/title_overlay2.png";
const char TitleState_embed_wordmark[] = "res/title/title_text.png";
const char TitleState_embed_wordmark_white[] = "res/title/title_text_white.png";
const char TitleState_S_TITLE_PICTURE[] = "res/title/titlepicture.png";
const char TitleState_S_SELECTOR[] = "res/title/selector.png";
const char TitleState_embed_screen_config[] = "res/sprites/screen_config.png";
bool TitleState_do_joypad_config = true;
bool TitleState_do_prevent_mac_joy_error = false;
bool TitleState_restart_on_mobile_enter = false;
bool TitleState_mobile_message_done = false;

static const GameVT TitleState_gvt = {
	.FlxBasic_destroy = (void *)TitleState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)TitleState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)TitleState_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)TitleState_create,
};
static const As3GcRef TitleState_gcRefs[] = {
	{(uint16_t)offsetof(TitleState, cameras), 0},
	{(uint16_t)offsetof(TitleState, members), 0},
	{(uint16_t)offsetof(TitleState, draw_root), 0},
	{(uint16_t)offsetof(TitleState, _sortIndex), 0},
	{(uint16_t)offsetof(TitleState, BACK_TEXT_MOBILE), 0},
	{(uint16_t)offsetof(TitleState, bg), 0},
	{(uint16_t)offsetof(TitleState, text), 0},
	{(uint16_t)offsetof(TitleState, filler), 0},
	{(uint16_t)offsetof(TitleState, version), 0},
	{(uint16_t)offsetof(TitleState, version_text), 0},
	{(uint16_t)offsetof(TitleState, ad_text), 0},
	{(uint16_t)offsetof(TitleState, mac_text), 0},
	{(uint16_t)offsetof(TitleState, DEBUGTEXT), 0},
	{(uint16_t)offsetof(TitleState, selector), 0},
	{(uint16_t)offsetof(TitleState, keywatch), 0},
	{(uint16_t)offsetof(TitleState, black_overlay), 0},
	{(uint16_t)offsetof(TitleState, scrolly_background), 0},
	{(uint16_t)offsetof(TitleState, scrolly_background2), 0},
	{(uint16_t)offsetof(TitleState, nexus_image), 0},
	{(uint16_t)offsetof(TitleState, dark_blend), 0},
	{(uint16_t)offsetof(TitleState, glow_blend), 0},
	{(uint16_t)offsetof(TitleState, wordmark), 0},
	{(uint16_t)offsetof(TitleState, wordmark_white), 0},
	{(uint16_t)offsetof(TitleState, press_enter_sprite), 0},
	{(uint16_t)offsetof(TitleState, door_glow), 0},
	{(uint16_t)offsetof(TitleState, door_spin_1), 0},
	{(uint16_t)offsetof(TitleState, door_spin_2), 0},
	{(uint16_t)offsetof(TitleState, downsample_fade), 0},
	{(uint16_t)offsetof(TitleState, btn), 0},
	{(uint16_t)offsetof(TitleState, health_bar), 0},
	{(uint16_t)offsetof(TitleState, status_text), 0},
	{(uint16_t)offsetof(TitleState, t_briar), 0},
	{(uint16_t)offsetof(TitleState, t_young), 0},
	{(uint16_t)offsetof(TitleState, other_fade), 0},
	{(uint16_t)offsetof(TitleState, name_fade), 0},
	{(uint16_t)offsetof(TitleState, name_buffer), 0},
	{(uint16_t)offsetof(TitleState, name), 0},
	{(uint16_t)offsetof(TitleState, name_array), 0},
	{(uint16_t)offsetof(TitleState, name_array_nrs), 0},
	{(uint16_t)offsetof(TitleState, name_array_visibilities), 0},
	{(uint16_t)offsetof(TitleState, controls_state), 0},
	{(uint16_t)offsetof(TitleState, rect_fade), 0},
	{(uint16_t)offsetof(TitleState, window_config), 0},
	{(uint16_t)offsetof(TitleState, window_words), 0},
	{(uint16_t)offsetof(TitleState, mobile_message), 0},
};
const As3Class TitleState_class = {
	"TitleState", &FlxState_class, (void *(*)(void))TitleState_new,
	.gvt = &TitleState_gvt,
	.gcRefs = TitleState_gcRefs,
	.gcRefCount = 45,
	.qualified = "states::TitleState",
};

TitleState *TitleState_new(void)
{
	TitleState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TitleState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	AS3_STORE_FIELD(const char *, self, self->filler, "        \n");
	self->state = 7;
	self->loaded = false;
	self->S_NEW = 0;
	self->S_CONTINUE = 1;
	self->S_DELETE = 2;
	self->S_NAME_FADE = 3;
	self->S_NAME_BLUR = 4;
	self->S_CONTROLS = 5;
	self->S_BEGIN = 7;
	self->S_NEXUS_SCROLL = 6;
	self->ctr = 0;
	self->name_timer_max = 0.04;
	self->downscale = 2;
	self->transition_out = false;
	self->do_window_config = false;
	self->did_init_fadein = false;
	self->reeeeeesize = false;
	self->window_during_joyconfig = false;
	self->window_to_joyconfig_delay = 0;
	self->window_to_joyconfig_happened = false;
	self->mac_selector_state = 0;
	self->mac_timeout = 10;
	self->t_mobile_back = 0;
	TitleState_ctor(self);
	return self;
}

void TitleState_ctor(TitleState *self)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(Keys *, self, self->keywatch, Keys_new());
	AS3_STORE_FIELD(FlxSprite *, self, self->other_fade, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->name_fade, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3List *, self, self->name_array, List_new());
	AS3_STORE_FIELD(As3List *, self, self->name_array_nrs, List_new());
	AS3_STORE_FIELD(As3List *, self, self->name_array_visibilities, List_new());
	self->name_timer = self->name_timer_max;
	AS3_STORE_FIELD(ControlsState *, self, self->controls_state, ControlsState_new());
	SUPER(FlxState_ctor((FlxState *)self));
}

void TitleState_create(TitleState *self)
{
	int32_t i = 0;
	int32_t playtime_dat = 0;
	int32_t hrs = 0;
	int32_t mins = 0;
	int32_t hby = 0;
	const char *_t1;
	FlxPoint *_t2;
	const void *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const void *_t10;
	FlxSprite *_t11;
	FlxBitmapFont *_t12;
	const char *_t13;
	FlxBitmapFont *_t14;
	const char *_t15;
	FlxBitmapFont *_t16;
	FlxBitmapFont *_t17;
	const char *_t18;
	FlxBitmapFont *_t19;
	FlxBitmapFont *_t20;
	const char *_t21;
	FlxBitmapFont *_t22;
	FlxBitmapFont *_t23;
	HealthBar *_t24;
	FlxBitmapFont *_t25;
	FlxBitmapFont *_t26;
	FlxBitmapFont *_t27;
	FlxBitmapFont *_t28;
	const char *_t29;
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->name, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 3)));
	AS3_STORE_FIELD(const char *, self, self->name, "Melos Han-Tani\nMarina Kittaka");
	if (Intra_is_release) {
		AS3_STORE_FIELD(const char *, self, self->version, "Demo");
	}
	/* BACK_TEXT_MOBILE = EventScripts.init_bitmap_font("Press BACK again\nto exit.\nUnsaved progress\nwill be lost.", "center", 21, 16, null,"apple_white"); */
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->BACK_TEXT_MOBILE, (_t1 = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 17)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t1, "center", 21, 16, NULL, "apple_white"))));
	AS3_STORE_FIELD(FlxSprite *, self, self->rect_fade, FlxSprite_new(0, 0, NULL));
	_t2 = AS3_NN(FlxSprite *, self->rect_fade)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rect_fade)->scrollFactor)->y = 0);
	FlxSprite_makeGraphic((FlxSprite *)self->rect_fade, 160, 180, 0xff000000u, false, NULL);
	FlxSprite_loadGraphic((FlxSprite *)self->bg, TitleState_S_TITLE_PICTURE, false, false, 160, 180, false);
	V_FlxGroup_add(self, (FlxBasic *)self->bg);
	_t3 = &Registry_class, AS3_STORE_WB(SoundData *, Registry_sound_data, SoundData_new());
	SoundData_start_song_from_title((SoundData *)Registry_sound_data, "TITLE");
	if (Intra_is_mobile) {
		FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, 0);
		/* mobile_message = EventScripts.init_bitmap_font("NOTE\n\nIf you have input\nlag during gameplay,\nreturn to your\nhome screen and\nre-enter Anodyne.\n\nPRESS C TO CONTINUE", "center", 9, 20, null, "apple_white"); */
		AS3_STORE_FIELD(FlxBitmapFont *, self, self->mobile_message, (_t4 = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 16)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t4, "center", 9, 20, NULL, "apple_white"))));
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->btn, FlxSprite_new((Number)(((int64_t)FlxG_width - 80)), (Number)(((int64_t)FlxG_height - 40)), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->btn, Button_S_BUTTON, true, false, 16, 16, false);
	FlxSprite_set_frame(self->btn, 2);
	AS3_STORE_FIELD(FlxSprite *, self, self->selector, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->selector, PauseState_arrows_sprite, true, false, 7, 7, false);
	V_FlxSprite_addAnimation(self->selector, "enabled", LIST_NUMS(2, 3), 6, true);
	FlxSprite_play((FlxSprite *)self->selector, "enabled", false);
	/* ad_text = EventScripts.init_bitmap_font("Press 'G' to vote for\nAnodyne on\n Steam Greenlight.\nPress 'B' to purchase\n the full version!", "left", 2, 106, null, "apple_white"); */
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->ad_text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font("Yeah no", "left", 2, 106, NULL, "apple_white")));
	/* mac_text = EventScripts.init_bitmap_font("Anodyne supports\nmost controllers.\n\nWill you use one?\n\nYes   No\n\nIf so, connect it now.\n\nMove with arrow keys\n\nSelect with\nC, SPACE, or ENTER\n\nDefaulting to yes in\n", "left", 8, 8, null,"apple_white"); */
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->mac_text, (_t5 = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 15)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t5, "left", 8, 8, NULL, "apple_white"))));
	AS3_NN(FlxBitmapFont *, self->mac_text)->visible = false;
	FlxSprite_makeGraphic((FlxSprite *)self->name_fade, 160, 180, 0xff000000u, false, NULL);
	V_FlxGroup_add(self, (FlxBasic *)self->name_fade);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->name_buffer, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 38, 88, NULL, "apple_white")));
	FlxBitmapFont_setText((FlxBitmapFont *)self->name_buffer, self->name, true, 0, 0, "center", true);
	V_FlxSprite_set_color((FlxSprite *)self->name_buffer, AS3_UINT(0x758d91));
	AS3_NN(FlxBitmapFont *, self->name_buffer)->customSpacingY = 2;
	FlxBitmapFont_set_text(self->name_buffer, " ");
	for (i = 0; i < as3_strlen(AS3_NN(const char *, self->name)); i++) {
		List_push(AS3_NN(As3List *, self->name_array), any_str(as3_str_charAt(AS3_NN(const char *, self->name), i)));
		List_push(AS3_NN(As3List *, self->name_array_nrs), any_num(i));
		List_push(AS3_NN(As3List *, self->name_array_visibilities), any_bool(false));
		if (i == 13) {
			FlxBitmapFont_set_text(self->name_buffer, AS3_CAT(FlxBitmapFont_get_text(self->name_buffer), "\n"));
		} else {
			FlxBitmapFont_set_text(self->name_buffer, AS3_CAT(FlxBitmapFont_get_text(self->name_buffer), " "));
		}
	}
	AS3_NN(FlxBitmapFont *, self->name_buffer)->x = (80 - ((Number)(AS3_NN(FlxBitmapFont *, self->name_buffer)->width) / 2));
	AS3_NN(FlxBitmapFont *, self->name_buffer)->y = 90;
	FlxSprite_makeGraphic((FlxSprite *)self->other_fade, 160, 180, 0xff000000u, false, NULL);
	if (Save_load(false)) {
		/* text.setText(filler + "Continue\nNew Game", true, 0, 0, "left", true); */
		AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", 41, 41, NULL, "apple_white")));
		if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
			AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", 41, 28, NULL, "apple_white")));
		}
		_t6 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 8)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 9)), "\nBuy Anodyne 2"), FlxBitmapFont_setText((FlxBitmapFont *)self->text, _t6, true, 0, 0, "left", true);
		if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
			_t7 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 8)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 9)), "\nAnodyne 2"), FlxBitmapFont_setText((FlxBitmapFont *)self->text, _t7, true, 0, 0, "left", true);
		}
		AS3_NN(FlxSprite *, self->selector)->x = ((AS3_NN(FlxBitmapFont *, self->text)->x - AS3_NN(FlxSprite *, self->selector)->width) - 1);
		AS3_NN(FlxSprite *, self->selector)->y = (AS3_NN(FlxBitmapFont *, self->text)->y + 8);
		if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
			AS3_NN(FlxSprite *, self->selector)->y += 8;
		}
		self->loaded = true;
		/* Grab steam achievements if we didnt connet last time */
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_set_steam_achievements();
	} else {
		AS3_NN(FlxSprite *, self->selector)->visible = false;
		/* text.setText(filler + "Press C\n"+"to start", true, 0, 0, "left", true); */
		AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", 42, 41, NULL, "apple_white")));
		_t8 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 5)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 6)), "\nPress X to\nbuy Anodyne 2 "), FlxBitmapFont_setText((FlxBitmapFont *)self->text, _t8, true, 0, 0, "left", true);
		if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
			_t9 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 5)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 6)), "\nX = Buy\nAnodyne 2"), FlxBitmapFont_setText((FlxBitmapFont *)self->text, _t9, true, 0, 0, "left", true);
		}
		self->loaded = false;
		(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)) = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_default_controls));
	}
	V_FlxSprite_set_color((FlxSprite *)self->text, AS3_UINT(0x758d91));
	AS3_STORE_FIELD(const char *, self, self->version, AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 7)), " 1.55S"));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->version_text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(self->version, "left", 2, 156, NULL, "apple_white")));
	AS3_NN(FlxBitmapFont *, self->version_text)->visible = false;
	if (Intra_is_ouya) {
		_t10 = &Registry_class, AS3_STORE_WB(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), LIST(any_str("UP"), any_str("DOWN"), any_str("LEFT"), any_str("RIGHT"), any_str("ENTER"), any_str("T"), any_str("Z"), any_str("Y")));
	}
	AS3_NN(Keys *, self->keywatch)->x = 2000;
	V_FlxGroup_add(self, (FlxBasic *)self->keywatch);
	AS3_NN(FlxSprite *, self->rect_fade)->y = (-180);
	V_FlxGroup_add(self, (FlxBasic *)self->rect_fade);
	Registry_keywatch = self->keywatch;
	AS3_STORE_FIELD(FlxSprite *, self, self->black_overlay, FlxSprite_new(0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->black_overlay, 160, 180, 0xff000000u, false, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->scrolly_background, FlxSprite_new(0, 0, TitleState_embed_title_bg));
	AS3_STORE_FIELD(FlxSprite *, self, self->scrolly_background2, FlxSprite_new(0, (-320), TitleState_embed_title_bg));
	AS3_STORE_FIELD(FlxSprite *, self, self->dark_blend, FlxSprite_new(0, 0, TitleState_embed_overlay_dark));
	AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->dark_blend)->blend, "overlay");
	AS3_STORE_FIELD(FlxSprite *, self, self->glow_blend, FlxSprite_new(0, 0, TitleState_embed_overlay_glow));
	AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->glow_blend)->blend, "overlay");
	AS3_NN(FlxSprite *, self->glow_blend)->visible = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->door_glow, FlxSprite_new(0, 0, TitleState_embed_door_glow));
	AS3_NN(FlxSprite *, self->door_glow)->visible = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->door_spin_1, FlxSprite_new(0, 0, TitleState_embed_spin_glow1));
	AS3_STORE_FIELD(FlxSprite *, self, self->door_spin_2, FlxSprite_new(0, 0, TitleState_embed_spin_glow2));
	_t11 = self->door_spin_1, AS3_NN(FlxSprite *, _t11)->visible = (AS3_NN(FlxSprite *, self->door_spin_2)->visible = false);
	AS3_STORE_FIELD(FlxSprite *, self, self->press_enter_sprite, FlxSprite_new(0, 0, TitleState_embed_press_enter));
	AS3_NN(FlxSprite *, self->press_enter_sprite)->visible = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->wordmark, FlxSprite_new(16, 16, TitleState_embed_wordmark));
	AS3_NN(FlxSprite *, self->wordmark)->visible = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->wordmark_white, FlxSprite_new(16, 16, TitleState_embed_wordmark_white));
	AS3_NN(FlxSprite *, self->wordmark_white)->visible = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->nexus_image, FlxSprite_new(0, 180, TitleState_embed_nexus_image));
	AS3_STORE_FIELD(ScreenFade *, self, self->downsample_fade, ScreenFade_new(160, 180, (FlxState *)self, ScreenFade_T_DS));
	V_FlxGroup_add(self, (FlxBasic *)self->scrolly_background);
	V_FlxGroup_add(self, (FlxBasic *)self->scrolly_background2);
	V_FlxGroup_add(self, (FlxBasic *)self->nexus_image);
	V_FlxGroup_add(self, (FlxBasic *)self->door_glow);
	V_FlxGroup_add(self, (FlxBasic *)self->door_spin_1);
	V_FlxGroup_add(self, (FlxBasic *)self->door_spin_2);
	V_FlxGroup_add(self, (FlxBasic *)self->name_buffer);
	V_FlxGroup_add(self, (FlxBasic *)self->wordmark);
	V_FlxGroup_add(self, (FlxBasic *)self->wordmark_white);
	V_FlxGroup_add(self, (FlxBasic *)self->dark_blend);
	V_FlxGroup_add(self, (FlxBasic *)self->glow_blend);
	V_FlxGroup_add(self, (FlxBasic *)self->press_enter_sprite);
	V_FlxGroup_add(self, (FlxBasic *)self->black_overlay);
	V_FlxGroup_add(self, (FlxBasic *)self->text);
	V_FlxGroup_add(self, (FlxBasic *)self->selector);
	V_FlxGroup_add(self, (FlxBasic *)self->version_text);
	if (Intra_is_release) {
		V_FlxGroup_add(self, (FlxBasic *)self->ad_text);
	}
	V_FlxGroup_add(self, (FlxBasic *)self->mac_text);
	if (Intra_is_mobile) {
		V_FlxGroup_add(self, (FlxBasic *)self->mobile_message);
		V_FlxGroup_add(self, (FlxBasic *)self->btn);
	}
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->status_text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", 4, 76, NULL, "apple_white")));
	if (self->loaded) {
		playtime_dat = 0;
		playtime_dat = Registry_playtime;
		hrs = AS3_INT(((Number)playtime_dat / 3600));
		if (hrs >= 10) {
			_t12 = self->status_text, FlxBitmapFont_set_text(_t12, (_t13 = AS3_CAT(as3_num_toString(AS3_INT(((Number)playtime_dat / 3600)), 10), ":")));
		} else {
			_t14 = self->status_text, FlxBitmapFont_set_text(_t14, (_t15 = AS3_CAT("0", as3_num_toString(AS3_INT(((Number)playtime_dat / 3600)), 10), ":")));
		}
		playtime_dat = AS3_INT((playtime_dat - ((Number)3600 * hrs)));
		mins = AS3_INT(((Number)playtime_dat / 60));
		if (mins >= 10) {
			_t16 = self->status_text, FlxBitmapFont_set_text(_t16, AS3_CAT(FlxBitmapFont_get_text(self->status_text), AS3_CAT(as3_num_toString(AS3_INT(((Number)playtime_dat / 60)), 10), ":")));
		} else {
			_t17 = self->status_text, FlxBitmapFont_set_text(_t17, (_t18 = AS3_CAT(FlxBitmapFont_get_text(self->status_text), "0", as3_num_toString(AS3_INT(((Number)playtime_dat / 60)), 10), ":")));
		}
		playtime_dat = AS3_INT((playtime_dat - ((Number)60 * mins)));
		if (playtime_dat >= 10) {
			_t19 = self->status_text, FlxBitmapFont_set_text(_t19, AS3_CAT(FlxBitmapFont_get_text(self->status_text), as3_num_toString(playtime_dat, 10)));
		} else {
			_t20 = self->status_text, FlxBitmapFont_set_text(_t20, (_t21 = AS3_CAT(FlxBitmapFont_get_text(self->status_text), "0", as3_num_toString(playtime_dat, 10))));
		}
		/* status_text.text += "\n" + Registry.death_count.toString() + " deaths\n" + Registry.nr_growths.toString() + " cards"; */
		if (as3_streq(DH_language_type, DH_LANG_ja)) {
			_t22 = self->status_text, FlxBitmapFont_set_text(_t22, AS3_CAT(FlxBitmapFont_get_text(self->status_text), AS3_CAT("\n死亡", as3_num_toString(Registry_death_count, 10), "回\nカード", as3_num_toString(Registry_nr_growths, 10), "枚")));
		} else {
			_t23 = self->status_text, FlxBitmapFont_set_text(_t23, AS3_CAT(FlxBitmapFont_get_text(self->status_text), AS3_CAT("\n", as3_num_toString(Registry_death_count, 10), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 13)), " \n", as3_num_toString(Registry_nr_growths, 10), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 14)))));
		}
	}
	hby = 80;
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		hby = 92;
	}
	if (self->loaded) {
		AS3_STORE_FIELD(HealthBar *, self, self->health_bar, HealthBar_new(150, hby, Registry_MAX_HEALTH));
	} else {
		AS3_STORE_FIELD(HealthBar *, self, self->health_bar, HealthBar_new(150, hby, 6));
		AS3_NN(HealthBar *, self->health_bar)->exists = false;
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->t_briar, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->t_briar)->exists = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->t_young, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->t_young)->exists = false;
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_BRIAR_BOSS_DEAD))) {
		AS3_NN(FlxSprite *, self->t_briar)->x = 2;
		AS3_NN(FlxSprite *, self->t_briar)->y = 2;
		FlxSprite_loadGraphic((FlxSprite *)self->t_briar, Shadow_Briar_embed_briar, true, false, 16, 16, false);
		AS3_NN(FlxSprite *, self->t_briar)->exists = true;
		AS3_NN(FlxSprite *, self->t_briar)->visible = false;
		V_FlxGroup_add(self, (FlxBasic *)self->t_briar);
	}
	if (Registry_nr_growths > 48) {
		AS3_NN(FlxSprite *, self->t_young)->x = (Number)(((int64_t)((int64_t)160 - 2) - 16));
		AS3_NN(FlxSprite *, self->t_young)->y = 2;
		FlxSprite_loadGraphic((FlxSprite *)self->t_young, Player_Player_Sprite, true, false, 16, 16, false);
		AS3_NN(FlxSprite *, self->t_young)->exists = true;
		AS3_NN(FlxSprite *, self->t_young)->visible = false;
		V_FlxGroup_add(self, (FlxBasic *)self->t_young);
	}
	_t24 = self->health_bar, AS3_NN(HealthBar *, _t24)->visible = ((_t25 = self->status_text, AS3_NN(FlxBitmapFont *, _t25)->visible = ((_t26 = self->ad_text, AS3_NN(FlxBitmapFont *, _t26)->visible = ((_t27 = self->version_text, AS3_NN(FlxBitmapFont *, _t27)->visible = ((_t28 = self->text, AS3_NN(FlxBitmapFont *, _t28)->visible = (AS3_NN(FlxSprite *, self->selector)->visible = false)))))))));
	V_FlxGroup_add(self, (FlxBasic *)self->status_text);
	V_FlxGroup_add(self, (FlxBasic *)self->health_bar);
	V_FlxGroup_add(self, (FlxBasic *)self->other_fade);
	FlxSprite_set_alpha(self->other_fade, 0);
	/* Only bother with this when not on the computer */
	if (!Intra_did_window_config && !Intra_is_mobile) {
		/* window_words = EventScripts.init_bitmap_font("Please use the\narrow keys to resize\nthe window until\nyou cannot see\nany black around\n the borders.\n\nPress "+Registry.controls[Keys.IDX_ACTION_1]+"\nwhen done.", "center", 10, 10, null, "apple_white"); */
		AS3_STORE_FIELD(FlxBitmapFont *, self, self->window_words, (_t29 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 0)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 1))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t29, "center", 10, 10, NULL, "apple_white"))));
		AS3_STORE_FIELD(FlxSprite *, self, self->window_config, FlxSprite_new((-3), (-3), NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->window_config, TitleState_embed_screen_config, false, false, 166, 186, false);
		V_FlxGroup_add(self, (FlxBasic *)self->window_config);
		V_FlxGroup_add(self, (FlxBasic *)self->window_words);
		(Intra_inited ? (void)0 : Intra_static_init()), Intra_force_window(3);
		self->do_window_config = true;
		/* Otherwise do a Left or Right hand config */
	} else if (Intra_is_mobile) {
	}
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->DEBUGTEXT, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(Achievements_DEBUG_TEXT, "left", 0, 0, NULL, "apple_white")));
	AS3_NN(FlxBitmapFont *, self->DEBUGTEXT)->visible = true;
	/* add(DEBUGTEXT); */
	FlxBitmapFont_set_text(self->DEBUGTEXT, AS3_CAT(FlxBitmapFont_get_text(self->DEBUGTEXT), Main_debugstring));
	FlxSprite_set_alpha((FlxSprite *)self->BACK_TEXT_MOBILE, 0);
	V_FlxGroup_add(self, (FlxBasic *)self->BACK_TEXT_MOBILE);
}

void TitleState_name_fade_state(TitleState *self)
{
	int32_t idx = 0;
	int32_t i = 0;
	AS3_SELF(self);
	FlxSprite_set_alpha(self->other_fade, (FlxSprite_get_alpha(self->other_fade) - 0.008));
	self->name_timer -= FlxG_elapsed;
	if (self->name_timer < 0) {
		FlxBitmapFont_set_text(self->name_buffer, " ");
		self->name_timer = self->name_timer_max;
		idx = AS3_INT((Math_random() * List_length(AS3_NN(As3List *, self->name_array_nrs))));
		List_set(self->name_array_visibilities, 13, any_bool(true));
		dyn_index_set_in(&TitleState_class, any_obj(self->name_array_visibilities), List_get(self->name_array_nrs, idx), any_bool(true));
		List_spliceDrop(AS3_NN(As3List *, self->name_array_nrs), idx, 1, NULL);
		for (i = 0; i < as3_strlen(AS3_NN(const char *, self->name)); i++) {
			if (any_to_bool(List_get(self->name_array_visibilities, i))) {
				FlxBitmapFont_set_text(self->name_buffer, AS3_CAT(as3_str_add_any(FlxBitmapFont_get_text(self->name_buffer), List_get(self->name_array, i))));
			} else {
				FlxBitmapFont_set_text(self->name_buffer, AS3_CAT(FlxBitmapFont_get_text(self->name_buffer), " "));
			}
		}
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, self->name_array_nrs))) == (int64_t)0) {
		self->state = self->S_NAME_BLUR;
	}
	return;
}

void TitleState_name_blur_state(TitleState *self)
{
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle _t3;
	Rectangle *_t4;
	Point _t5;
	BlurFilter *_t6;
	AS3_SELF(self);
	FlxSprite_set_alpha(self->other_fade, (FlxSprite_get_alpha(self->other_fade) - 0.008));
	FlxSprite_set_alpha((FlxSprite *)self->name_buffer, (FlxSprite_get_alpha((FlxSprite *)self->name_buffer) - 0.006));
	self->name_timer -= FlxG_elapsed;
	self->name_timer_max = 0.1;
	if ((self->name_timer < 0) && (FlxSprite_get_alpha((FlxSprite *)self->name_buffer) < 0.64)) {
		self->name_timer = self->name_timer_max;
		_t4 = as3_alloc(sizeof(Rectangle));
		*_t4 = BitmapData_get_rect(AS3_NN(FlxBitmapFont *, self->name_buffer)->framePixels);
		_t1 = FlxSprite_get_pixels((FlxSprite *)self->name_buffer), _t2 = AS3_NN(FlxBitmapFont *, self->name_buffer)->framePixels, _t3 = BitmapData_get_rect(AS3_NN(FlxBitmapFont *, self->name_buffer)->framePixels), _t5 = Rectangle_get_topLeft(_t4), _t6 = BlurFilter_new(2, 2, 1), V_BitmapFilter_applyTo(_t6, _t1, _t2, &_t3, &_t5);
	}
	AS3_NN(FlxBitmapFont *, self->name_buffer)->dirty = true;
	if (FlxSprite_get_alpha((FlxSprite *)self->name_buffer) < 0.2) {
		FlxSprite_set_alpha(self->name_fade, (FlxSprite_get_alpha(self->name_fade) - 0.03));
		if (FlxSprite_get_alpha(self->name_fade) < 0.03) {
			self->state = self->S_NEXUS_SCROLL;
			if (self->loaded) {
				/* state = S_CONTINUE; */
			} else {
				/* state = S_NEW; */
			}
		}
	}
}

void TitleState_draw(TitleState *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	HealthBar *_t3;
	FlxBitmapFont *_t4;
	FlxBitmapFont *_t5;
	FlxBitmapFont *_t6;
	FlxBitmapFont *_t7;
	AS3_SELF(self);
	SUPER(FlxGroup_draw((FlxGroup *)self));
	AS3_NN(ScreenFade *, self->downsample_fade)->rate = 15;
	if ((self->state == self->S_NEXUS_SCROLL) && (self->ctr == 2)) {
		FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.006));
		if (ScreenFade_do_effect((ScreenFade *)self->downsample_fade) == ScreenFade_DONE) {
			FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.01));
			if (FlxSprite_get_alpha(self->black_overlay) == 1) {
				_t1 = self->t_young, AS3_NN(FlxSprite *, _t1)->visible = ((_t2 = self->t_briar, AS3_NN(FlxSprite *, _t2)->visible = ((_t3 = self->health_bar, AS3_NN(HealthBar *, _t3)->visible = ((_t4 = self->status_text, AS3_NN(FlxBitmapFont *, _t4)->visible = ((_t5 = self->ad_text, AS3_NN(FlxBitmapFont *, _t5)->visible = ((_t6 = self->version_text, AS3_NN(FlxBitmapFont *, _t6)->visible = ((_t7 = self->text, AS3_NN(FlxBitmapFont *, _t7)->visible = (AS3_NN(FlxSprite *, self->selector)->visible = true)))))))))))));
				if (self->loaded) {
					self->state = self->S_CONTINUE;
				} else {
					AS3_NN(FlxSprite *, self->selector)->visible = false;
					self->state = self->S_NEW;
				}
			}
		}
	}
}

void TitleState_update(TitleState *self)
{
	int32_t lineHeightCont = 0;
	int32_t lineHeightDel = 0;
	FlxBitmapFont *_t1;
	const char *_t2;
	const void *_t3;
	const void *_t4;
	const void *_t5;
	FlxPoint *_t6;
	FlxSprite *_t7;
	FlxSprite *_t8;
	const void *_t9;
	Any _t10;
	Any _t11;
	int _s12;
	int32_t _t13;
	FlxBitmapFont *_t14;
	const char *_t15;
	const char *_t16;
	const char *_t17;
	FlxBitmapFont *_t18;
	const char *_t19;
	FlxSprite *_t20;
	const char *_t21;
	FlxBitmapFont *_t22;
	const char *_t23;
	AS3_SELF(self);
	if (Registry_MOBILE_ASK_TO_EXIT_WITH_BACK) {
		self->t_mobile_back = 2;
		Registry_MOBILE_ASK_TO_EXIT_WITH_BACK = false;
		Registry_MOBILE_OKAY_TO_EXIT_WITH_BACK = true;
	}
	if (self->t_mobile_back > 0) {
		FlxSprite_set_alpha((FlxSprite *)self->BACK_TEXT_MOBILE, ((Number)self->t_mobile_back / 2.0));
		self->t_mobile_back -= FlxG_elapsed;
		if (self->t_mobile_back < 0) {
			Registry_MOBILE_OKAY_TO_EXIT_WITH_BACK = false;
		}
	}
	if (Intra_is_mobile) {
		if (self->did_init_fadein == false) {
			FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) + 0.0025));
			if (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) == 1) {
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->current_song));
				self->did_init_fadein = true;
			}
		}
	}
	if (TitleState_restart_on_mobile_enter) {
		TitleState_restart_on_mobile_enter = false;
		SoundData_start_song_from_title((SoundData *)Registry_sound_data, "TITLE");
	}
	if (Intra_is_mobile) {
		if (TitleState_mobile_message_done == false) {
			if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
				TitleState_mobile_message_done = true;
				AS3_NN(FlxBitmapFont *, self->mobile_message)->visible = false;
				AS3_NN(FlxSprite *, self->btn)->visible = false;
			}
			V_FlxBasic_update(Registry_keywatch);
			return;
		}
	}
	if ((AS3_NN(Keyboard *, FlxG_keys)->THREE && AS3_NN(Keyboard *, FlxG_keys)->D) && Input_justPressed((Input *)FlxG_keys, "T")) {
		AS3_NN(FlxBitmapFont *, self->DEBUGTEXT)->visible = !(AS3_NN(FlxBitmapFont *, self->DEBUGTEXT)->visible);
	}
	/* if (Intra.is_release) { */
	/* if (FlxG.keys.justPressed("G")) { */
	/* Achievements.unlock(Achievements.Greenlit); */
	/* FlxU.openURL("http://steamcommunity.com/sharedfiles/filedetails/?id=92921739"); */
	/* } */
	/* if (FlxG.keys.justPressed("B")) { */
	/* Achievements.unlock(Achievements.Website); */
	/* FlxU.openURL("http://www.anodynegame.com"); */
	/* } */
	/* } */
	if (Achievements_IS_STEAM) {
		/* DEBUGTEXT.text = Achievements.DEBUG_TEXT; */
	}
	if (Intra_is_ouya) {
		/* DEBUGTEXT.text = Main.debugstring; */
	} else if (Intra_is_mobile && !Intra_is_ios) {
		/* DEBUGTEXT.text = Main.debugstring; */
	}
	if (self->do_window_config) {
		if (self->reeeeeesize == false) {
			self->reeeeeesize = true;
			As3_traceOn ? as3_trace("Windowing for window config.") : (void)0;
			(Intra_inited ? (void)0 : Intra_static_init()), Intra_force_window(3);
		}
		TitleState_window_config_logic(self->keywatch);
		if (AS3_NN(Keys *, self->keywatch)->JP_ACTION_1 || AS3_NN(Keys *, self->keywatch)->JP_ACTION_2) {
			self->do_window_config = false;
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->window_config, true);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->window_words, true);
			As3_traceOn ? as3_trace("Exiting window config, fullscreening.") : (void)0;
			Intra_scale_factor = AS3_INT(((Number)(AS3_NN(Stage *, FlxG_get_stage())->fullScreenHeight) / 180));
			Intra_force_scale = true;
			Intra_scale_ctr = Intra_SCALE_TYPE_INT;
			self->window_to_joyconfig_delay = 1;
			self->reeeeeesize = false;
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	/* prevent bad controllers from crashing the extension (and thus the game) */
	if ((!TitleState_do_prevent_mac_joy_error && Intra_IS_MAC) && Main_fixedjoy) {
		AS3_NN(FlxBitmapFont *, self->mac_text)->visible = true;
		/* mac_text.text = "Anodyne supports\nmost controllers.\n\nWill you use one?\n\nYes   No\n\nIf so, connect it now.\n\nMove with arrow keys\n\nSelect with\nC, SPACE, or ENTER\n\nDefaulting to YES in\n" + mac_timeout.toFixed(2); */
		_t1 = self->mac_text, FlxBitmapFont_set_text(_t1, (_t2 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 15)), as3_num_toFixed(self->mac_timeout, 2))));
		self->mac_timeout -= FlxG_elapsed;
		AS3_NN(FlxSprite *, self->selector)->visible = true;
		if (self->mac_selector_state == 0) {
			AS3_NN(FlxSprite *, self->selector)->x = (AS3_NN(FlxBitmapFont *, self->mac_text)->x + 32);
			AS3_NN(FlxSprite *, self->selector)->y = (AS3_NN(FlxBitmapFont *, self->mac_text)->y + 40);
			if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
				self->mac_selector_state = 1;
			} else if ((Input_justPressed((Input *)FlxG_keys, "C") || Input_justPressed((Input *)FlxG_keys, "SPACE")) || Input_justPressed((Input *)FlxG_keys, "ENTER")) {
				TitleState_do_prevent_mac_joy_error = true;
				AS3_NN(FlxBitmapFont *, self->mac_text)->visible = false;
				self->window_to_joyconfig_delay = 1;
				AS3_NN(FlxSprite *, self->selector)->visible = false;
			}
		} else {
			/* yes */
			AS3_NN(FlxSprite *, self->selector)->x = (AS3_NN(FlxBitmapFont *, self->mac_text)->x - 6);
			AS3_NN(FlxSprite *, self->selector)->y = (AS3_NN(FlxBitmapFont *, self->mac_text)->y + 40);
			if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
				self->mac_selector_state = 0;
			} else if ((Input_justPressed((Input *)FlxG_keys, "C") || Input_justPressed((Input *)FlxG_keys, "SPACE")) || Input_justPressed((Input *)FlxG_keys, "ENTER")) {
				TitleState_do_prevent_mac_joy_error = true;
				_t3 = &Main_class, AS3_STORE_WB_ANY(Main_mac_joy_manager, any_obj(MacJoystickManager_new()));
				Main_macmanexists = true;
				AS3_NN(FlxBitmapFont *, self->mac_text)->visible = false;
				self->window_to_joyconfig_delay = 1;
				AS3_NN(FlxSprite *, self->selector)->visible = false;
			}
		}
		if (self->mac_timeout < 0) {
			TitleState_do_prevent_mac_joy_error = true;
			_t4 = &Main_class, AS3_STORE_WB_ANY(Main_mac_joy_manager, any_obj(MacJoystickManager_new()));
			Main_macmanexists = true;
			AS3_NN(FlxBitmapFont *, self->mac_text)->visible = false;
			self->window_to_joyconfig_delay = 1;
			AS3_NN(FlxSprite *, self->selector)->visible = false;
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if (Keys_has_joypad) {
		if (TitleState_do_joypad_config) {
			if (self->window_to_joyconfig_delay > 0) {
				self->window_to_joyconfig_happened = true;
				self->window_to_joyconfig_delay -= FlxG_elapsed;
				SUPER(FlxGroup_update((FlxGroup *)self));
				return;
			}
			/* If we did the window config then we shouldn't fullscreen */
			if (false == self->reeeeeesize) {
				As3_traceOn ? as3_trace("Windowing for joypad config.") : (void)0;
				self->reeeeeesize = true;
				(Intra_inited ? (void)0 : Intra_static_init()), Intra_force_window(3);
			}
			if (Registry_joy_grp == NULL) {
				_t5 = &Registry_class, AS3_STORE_WB(Joypad_Config_Group *, Registry_joy_grp, Joypad_Config_Group_new());
				V_FlxGroup_add(self, (FlxBasic *)Registry_joy_grp);
			}
			if (Joypad_Config_Group_is_done((Joypad_Config_Group *)Registry_joy_grp)) {
				As3_traceOn ? as3_trace("Title joypad config done") : (void)0;
				TitleState_do_joypad_config = false;
				FlxGroup_remove((FlxGroup *)self, (FlxBasic *)Registry_joy_grp, true);
				self->window_to_joyconfig_delay = 1;
				if (self->window_to_joyconfig_happened) {
					As3_traceOn ? as3_trace("Fullscreening from joypad config") : (void)0;
					Intra_scale_factor = AS3_INT(((Number)(AS3_NN(Stage *, FlxG_get_stage())->fullScreenHeight) / 180));
					Intra_force_scale = true;
					Intra_scale_ctr = Intra_SCALE_TYPE_INT;
				} else {
					Save_load(false);
					/* Prevent zerooing out the array from loading a game that */
					/* has no joy bindings, if we set joy bindings previously */
					if (Joypad_Config_Group_REAL_JOYBINDS != NULL) {
						(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)) = Joypad_Config_Group_REAL_JOYBINDS;
					}
				}
			}
			SUPER(FlxGroup_update((FlxGroup *)self));
			return;
		}
	}
	if (AS3_NN(FlxSprite *, self->scrolly_background)->y <= (-320)) {
		AS3_NN(FlxSprite *, self->scrolly_background)->y = 180;
	}
	if (AS3_NN(FlxSprite *, self->scrolly_background2)->y <= (-320)) {
		AS3_NN(FlxSprite *, self->scrolly_background2)->y = 180;
	}
	if (self->state == self->S_BEGIN) {
		switch (self->ctr) {
		case 0:
			_t6 = AS3_NN(FlxSprite *, self->scrolly_background)->velocity, AS3_NN(FlxPoint *, _t6)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->scrolly_background2)->velocity)->y = (-30));
			FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) - 0.0079));
			if (FlxSprite_get_alpha(self->black_overlay) == 0) {
				self->ctr = 0;
				self->state = self->S_NAME_FADE;
			}
			break;
			;
		}
		if (self->window_to_joyconfig_delay < 0) {
			TitleState_do_skip((TitleState *)self);
		} else {
			self->window_to_joyconfig_delay -= FlxG_elapsed;
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	} else if (self->state == self->S_NEXUS_SCROLL) {
		switch (self->ctr) {
		case 0:
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->nexus_image)->velocity)->y = (-20);
			if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
				AS3_NN(FlxSprite *, self->nexus_image)->y = (180 - AS3_NN(FlxSprite *, self->nexus_image)->height);
			}
			if ((AS3_NN(FlxSprite *, self->nexus_image)->y + AS3_NN(FlxSprite *, self->nexus_image)->height) <= 180) {
				AS3_NN(FlxSprite *, self->nexus_image)->y = (180 - AS3_NN(FlxSprite *, self->nexus_image)->height);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->nexus_image)->velocity)->y = 0;
				FlxG_flash(0xffffffffu, 1.5, any_obj(NULL), false);
				AS3_NN(FlxSprite *, self->glow_blend)->visible = true;
				AS3_NN(FlxSprite *, self->dark_blend)->visible = false;
				AS3_NN(FlxSprite *, self->door_glow)->visible = true;
				AS3_NN(FlxSprite *, self->door_glow)->x = ((Number)(((int64_t)160 - 64)) / 2);
				AS3_NN(FlxSprite *, self->door_glow)->y = (AS3_NN(FlxSprite *, self->nexus_image)->y + 17);
				AS3_NN(FlxSprite *, self->door_spin_1)->visible = true;
				_t7 = self->door_spin_1, AS3_NN(FlxSprite *, _t7)->x = (AS3_NN(FlxSprite *, self->door_spin_2)->x = AS3_NN(FlxSprite *, self->door_glow)->x);
				AS3_NN(FlxSprite *, self->door_spin_1)->y = AS3_NN(FlxSprite *, self->nexus_image)->y;
				AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->door_spin_1)->blend, "screen");
				AS3_NN(FlxSprite *, self->door_spin_2)->angularVelocity = (-90);
				AS3_NN(FlxSprite *, self->door_spin_2)->visible = true;
				AS3_NN(FlxSprite *, self->door_spin_2)->y = AS3_NN(FlxSprite *, self->nexus_image)->y;
				AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->door_spin_2)->blend, "screen");
				AS3_NN(FlxSprite *, self->door_spin_1)->angularVelocity = 90;
				_t8 = self->wordmark, AS3_NN(FlxSprite *, _t8)->visible = (AS3_NN(FlxSprite *, self->wordmark_white)->visible = true);
				AS3_NN(FlxSprite *, self->press_enter_sprite)->visible = true;
				AS3_NN(FlxSprite *, self->press_enter_sprite)->x = ((Number)((160 - AS3_NN(FlxSprite *, self->press_enter_sprite)->width)) / 2);
				AS3_NN(FlxSprite *, self->press_enter_sprite)->y = 160;
				self->name_timer = 0;
				self->ctr++;
			}
			break;
		case 1:
			/* 17 */
			FlxSprite_set_alpha(self->wordmark_white, (FlxSprite_get_alpha(self->wordmark_white) - 0.0033));
			self->name_timer += FlxG_elapsed;
			if (AS3_NN(FlxSprite *, self->press_enter_sprite)->visible) {
				if (self->name_timer > 1) {
					self->name_timer = 0;
					AS3_NN(FlxSprite *, self->press_enter_sprite)->visible = false;
				}
			} else {
				if (self->name_timer > 0.75) {
					self->name_timer = 0;
					AS3_NN(FlxSprite *, self->press_enter_sprite)->visible = true;
				}
			}
			if (AS3_NN(FlxSprite *, self->glow_blend)->alive) {
				FlxSprite_set_alpha(self->glow_blend, (FlxSprite_get_alpha(self->glow_blend) - 0.001));
				if (FlxSprite_get_alpha(self->glow_blend) <= 0.7) {
					AS3_NN(FlxSprite *, self->glow_blend)->alive = false;
				}
			} else {
				FlxSprite_set_alpha(self->glow_blend, (FlxSprite_get_alpha(self->glow_blend) + 0.001));
				if (FlxSprite_get_alpha(self->glow_blend) >= 1) {
					AS3_NN(FlxSprite *, self->glow_blend)->alive = true;
				}
			}
			if (AS3_NN(FlxSprite *, self->door_spin_1)->alive) {
				FlxSprite_set_alpha(self->door_spin_1, (FlxSprite_get_alpha(self->door_spin_1) - 0.003));
				if (FlxSprite_get_alpha(self->door_spin_1) <= 0.5) {
					AS3_NN(FlxSprite *, self->door_spin_1)->alive = false;
				}
			} else {
				FlxSprite_set_alpha(self->door_spin_1, (FlxSprite_get_alpha(self->door_spin_1) + 0.003));
				if (FlxSprite_get_alpha(self->door_spin_1) >= 1) {
					AS3_NN(FlxSprite *, self->door_spin_1)->alive = true;
				}
			}
			if (AS3_NN(FlxSprite *, self->door_spin_2)->alive) {
				FlxSprite_set_alpha(self->door_spin_2, (FlxSprite_get_alpha(self->door_spin_2) - 0.0015));
				if (FlxSprite_get_alpha(self->door_spin_2) <= 0.7) {
					AS3_NN(FlxSprite *, self->door_spin_2)->alive = false;
				}
			} else {
				FlxSprite_set_alpha(self->door_spin_2, (FlxSprite_get_alpha(self->door_spin_2) + 0.0015));
				if (FlxSprite_get_alpha(self->door_spin_2) >= 1) {
					AS3_NN(FlxSprite *, self->door_spin_2)->alive = true;
				}
			}
			if (((Input_justPressed((Input *)FlxG_keys, "ENTER") || AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE) || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
				self->ctr++;
				AS3_NN(ScreenFade *, self->downsample_fade)->timer_max = 0.03;
			}
			break;
		case 2:
			AS3_NN(FlxSprite *, self->selector)->x = ((AS3_NN(FlxBitmapFont *, self->text)->x - AS3_NN(FlxSprite *, self->selector)->width) - 1);
			AS3_NN(FlxSprite *, self->selector)->y = (AS3_NN(FlxBitmapFont *, self->text)->y + (((int64_t)(AS3_NN(FlxBitmapFont *, self->text)->characterHeight) + (AS3_NN(FlxBitmapFont *, self->text)->customSpacingY))));
			FlxSprite_set_alpha(self->black_overlay, (FlxSprite_get_alpha(self->black_overlay) + 0.002));
			break;
			;
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if (self->transition_out) {
		FlxSprite_set_alpha(self->other_fade, (FlxSprite_get_alpha(self->other_fade) + 0.012));
		if (FlxSprite_get_alpha(self->other_fade) >= 1) {
			if (self->state == self->S_CONTINUE) {
				Registry_CURRENT_MAP_NAME = any_coerce_str(dyn_get_site(&_dx1, &TitleState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area"));
				(Registry_inited ? (void)0 : Registry_static_init()), Registry_set_is_playstate(Registry_CURRENT_MAP_NAME);
				Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_dx2, &TitleState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x")));
				Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_dx3, &TitleState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y")));
				if (Registry_is_playstate) {
					FlxG_switchState((FlxState *)PlayState_new());
					Registry_MOBILE_OKAY_TO_EXIT_WITH_BACK = false;
				} else {
					FlxG_switchState((FlxState *)RoamState_new());
				}
			} else {
				FlxG_switchState((FlxState *)IntroScene_new());
				_t9 = &Registry_class, Registry_MAX_HEALTH = (Registry_CUR_HEALTH = 6);
				Registry_CURRENT_MAP_NAME = "BLANK";
				_t10 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), dyn_set_site(&_dx4, &TitleState_class, _t10, "x", any_num((Registry_ENTRANCE_PLAYER_X = 23)));
				_t11 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), dyn_set_site(&_dx5, &TitleState_class, _t11, "y", any_num((Registry_ENTRANCE_PLAYER_Y = 130)));
				dyn_set_site(&_dx6, &TitleState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area", any_str("BLANK"));
			}
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if (self->state == self->S_NAME_FADE) {
		TitleState_do_skip((TitleState *)self);
		TitleState_name_fade_state((TitleState *)self);
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	} else if (self->state == self->S_NAME_BLUR) {
		TitleState_do_skip((TitleState *)self);
		TitleState_name_blur_state((TitleState *)self);
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if (AS3_NN(Keys *, self->keywatch)->JP_ACTION_1) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
	}
	if (AS3_NN(Keys *, self->keywatch)->JP_DOWN || AS3_NN(Keys *, self->keywatch)->JP_UP) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_move_group, 1);
	}
	_t13 = self->state;
	_s12 = (_t13 == self->S_CONTROLS) ? 0 : (_t13 == self->S_NEW) ? 1 : (_t13 == self->S_CONTINUE) ? 2 : (_t13 == self->S_DELETE) ? 3 : -1;
	switch (_s12) {
	case 0:
		V_FlxBasic_update(self->keywatch);
		V_FlxBasic_update(self->controls_state);
		if (Input_justPressed((Input *)FlxG_keys, "ESCAPE") || ((AS3_NN(Keys *, self->keywatch)->JUST_PRESSED_PAUSE && !(AS3_NN(ControlsState *, self->controls_state)->updating)))) {
			AS3_NN(ControlsState *, self->controls_state)->updating = false;
			PushableFlxState_pop((PushableFlxState *)self->controls_state, AS3_AS((void *)self, FlxState));
			if (self->loaded) {
				self->state = self->S_CONTINUE;
			} else {
				self->state = self->S_NEW;
			}
		}
		return;
	case 1:
		if (AS3_NN(Keys *, self->keywatch)->JP_ACTION_1 || Input_justPressed((Input *)FlxG_keys, "ENTER")) {
			self->transition_out = true;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rect_fade)->velocity)->y = 80;
		}
		if (AS3_NN(Keys *, self->keywatch)->JP_ACTION_2) {
			pkgfn_navigateToURL_call(URLRequest_new("https://store.steampowered.com/app/877810/Anodyne_2_Return_to_Dust/"), NULL);
		}
		/* Check for ESC input to bring up controls */
		if (Input_justPressed((Input *)FlxG_keys, "ESCAPE")) {
			self->state = self->S_CONTROLS;
			ControlsState_change_text((ControlsState *)self->controls_state);
			V_PushableFlxState_push(self->controls_state, AS3_AS((void *)self, FlxState));
		}
		break;
	case 2:
		lineHeightCont = (int32_t)(uint32_t)(((int64_t)(AS3_NN(FlxBitmapFont *, self->text)->characterHeight) + (AS3_NN(FlxBitmapFont *, self->text)->customSpacingY)));
		if (AS3_NN(Keys *, self->keywatch)->JP_DOWN) {
			/* some_stupid_shit(downscale); */
			self->downscale++;
			if (AS3_NN(FlxSprite *, self->selector)->y < (AS3_NN(FlxBitmapFont *, self->text)->y + ((Number)3 * lineHeightCont))) {
				AS3_NN(FlxSprite *, self->selector)->y += lineHeightCont;
			}
		} else if (AS3_NN(Keys *, self->keywatch)->JP_UP) {
			if (AS3_NN(FlxSprite *, self->selector)->y > (AS3_NN(FlxBitmapFont *, self->text)->y + lineHeightCont)) {
				AS3_NN(FlxSprite *, self->selector)->y -= lineHeightCont;
			}
		}
		if (AS3_NN(Keys *, self->keywatch)->JP_ACTION_1 || Input_justPressed((Input *)FlxG_keys, "ENTER")) {
			if (AS3_NN(FlxSprite *, self->selector)->y == (AS3_NN(FlxBitmapFont *, self->text)->y + lineHeightCont)) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rect_fade)->velocity)->y = 80;
				self->transition_out = true;
			} else if (AS3_NN(FlxSprite *, self->selector)->y == (AS3_NN(FlxBitmapFont *, self->text)->y + ((Number)2 * lineHeightCont))) {
				self->state = self->S_DELETE;
				/* text.text = filler+"Are you sure?\nNo\nYes"; */
				_t14 = self->text, FlxBitmapFont_set_text(_t14, (_t15 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 10)))));
			} else {
				pkgfn_navigateToURL_call(URLRequest_new("https://store.steampowered.com/app/877810/Anodyne_2_Return_to_Dust/"), NULL);
			}
		}
		/* Check for ESC input to bring up controls */
		if (Input_justPressed((Input *)FlxG_keys, "ESCAPE")) {
			self->state = self->S_CONTROLS;
			V_PushableFlxState_push(self->controls_state, AS3_AS((void *)self, FlxState));
		}
		break;
	case 3:
		lineHeightDel = (int32_t)(uint32_t)(((int64_t)(AS3_NN(FlxBitmapFont *, self->text)->characterHeight) + (AS3_NN(FlxBitmapFont *, self->text)->customSpacingY)));
		if (AS3_NN(Keys *, self->keywatch)->JP_DOWN) {
			if (AS3_NN(FlxSprite *, self->selector)->y < (AS3_NN(FlxBitmapFont *, self->text)->y + ((Number)3 * lineHeightDel))) {
				AS3_NN(FlxSprite *, self->selector)->y += lineHeightDel;
			}
		} else if (AS3_NN(Keys *, self->keywatch)->JP_UP) {
			if (AS3_NN(FlxSprite *, self->selector)->y > (AS3_NN(FlxBitmapFont *, self->text)->y + ((Number)2 * lineHeightDel))) {
				AS3_NN(FlxSprite *, self->selector)->y -= lineHeightDel;
			}
		}
		if (AS3_NN(Keys *, self->keywatch)->JP_ACTION_1 || Input_justPressed((Input *)FlxG_keys, "ENTER")) {
			AS3_NN(FlxSprite *, self->selector)->x = ((AS3_NN(FlxBitmapFont *, self->text)->x - AS3_NN(FlxSprite *, self->selector)->width) - 1);
			if (AS3_NN(FlxSprite *, self->selector)->y == (AS3_NN(FlxBitmapFont *, self->text)->y + ((Number)2 * lineHeightDel))) {
				self->state = self->S_CONTINUE;
				AS3_NN(FlxSprite *, self->selector)->x = ((AS3_NN(FlxBitmapFont *, self->text)->x - AS3_NN(FlxSprite *, self->selector)->width) - 1);
				/* text.setText(filler + "Continue\nNew Game", true, 0, 0, "left", true); */
				_t16 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 8)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 9)), "\nBuy Anodyne 2"), FlxBitmapFont_setText((FlxBitmapFont *)self->text, _t16, true, 0, 0, "left", true);
				if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
					_t17 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 8)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 9)), "\nAnodyne 2"), FlxBitmapFont_setText((FlxBitmapFont *)self->text, _t17, true, 0, 0, "left", true);
				}
				AS3_NN(FlxSprite *, self->selector)->y -= lineHeightDel;
			} else {
				AS3_NN(FlxSprite *, self->selector)->y -= lineHeightDel;
				if (as3_streq(FlxBitmapFont_get_text(self->text), AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 11))))) {
					AS3_NN(FlxSprite *, self->selector)->x = ((AS3_NN(FlxBitmapFont *, self->text)->x - AS3_NN(FlxSprite *, self->selector)->width) - 1);
					/* text.text = filler+"No going back!\nForget it\nI know" */
					_t18 = self->text, FlxBitmapFont_set_text(_t18, (_t19 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 12)))));
				} else if (as3_streq(FlxBitmapFont_get_text(self->text), AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 12))))) {
					(Registry_inited ? (void)0 : Registry_static_init()), Registry_embed2saveXML();
					/* Reset this current session's XML. */
					(*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)) = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_default_controls));
					Save_delete_save();
					AS3_NN(FlxBitmapFont *, self->status_text)->visible = false;
					AS3_NN(HealthBar *, self->health_bar)->visible = false;
					_t20 = self->t_young, AS3_NN(FlxSprite *, _t20)->visible = (AS3_NN(FlxSprite *, self->t_briar)->visible = false);
					/* text.setText(filler + "Press C" + "\nto start", true, 0, 0, "left", true); */
					_t21 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 5)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 6))), FlxBitmapFont_setText((FlxBitmapFont *)self->text, _t21, true, 0, 0, "left", true);
					self->state = self->S_NEW;
					AS3_NN(FlxSprite *, self->selector)->visible = false;
					/* FlxG.switchState(new FirstRoomState); */
				} else {
					_t22 = self->text, FlxBitmapFont_set_text(_t22, (_t23 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("title", 11)))));
				}
			}
		}
		break;
		;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
	/* Add a glitch effect to the words, or a blur effect. Make it blink too. */
	/* Particles in the background? */
}

void TitleState_destroy(TitleState *self)
{
	AS3_SELF(self);
	FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->keywatch, true);
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, NULL);
	V_FlxBasic_destroy(self->controls_state);
	AS3_STORE_FIELD(ControlsState *, self, self->controls_state, NULL);
	AS3_STORE_FIELD(Keys *, self, self->keywatch, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->name_buffer, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->name_fade, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->other_fade, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->rect_fade, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->version_text, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->selector, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->black_overlay, NULL);
	AS3_STORE_FIELD(ScreenFade *, self, self->downsample_fade, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->scrolly_background, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->nexus_image, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->door_glow, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->door_spin_1, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->door_spin_2, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->press_enter_sprite, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->wordmark, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->wordmark_white, NULL);
	AS3_STORE_FIELD(HealthBar *, self, self->health_bar, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->mac_text, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->status_text, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->DEBUGTEXT, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->BACK_TEXT_MOBILE, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

/**
 * Based on keypresses,
 * change the size of the windowed windwos
 */
void TitleState_window_config_logic(Keys *_keywatch)
{
	if (AS3_NN(Keys *, _keywatch)->JP_DOWN) {
		if (Intra_frame_y_px < 50) {
			Intra_frame_y_px++;
		}
	} else if (AS3_NN(Keys *, _keywatch)->JP_UP) {
		if (Intra_frame_y_px > 0) {
			Intra_frame_y_px--;
		}
	}
	if (AS3_NN(Keys *, _keywatch)->JP_RIGHT) {
		if (Intra_frame_x_px < 50) {
			Intra_frame_x_px++;
		}
	} else if (AS3_NN(Keys *, _keywatch)->JP_LEFT) {
		if (Intra_frame_x_px > 0) {
			Intra_frame_x_px--;
		}
	}
	if (((AS3_NN(Keys *, _keywatch)->JP_RIGHT || AS3_NN(Keys *, _keywatch)->JP_LEFT) || AS3_NN(Keys *, _keywatch)->JP_DOWN) || AS3_NN(Keys *, _keywatch)->JP_UP) {
		dyn_set_site(&_dx7, &TitleState_class, AS3_NN(NativeApplication *, ((NativeApplication_inited ? (void)0 : NativeApplication_static_init()), NativeApplication_get_nativeApplication()))->activeWindow, "width", any_num(((int64_t)480 + Intra_frame_x_px)));
		dyn_set_site(&_dx8, &TitleState_class, AS3_NN(NativeApplication *, ((NativeApplication_inited ? (void)0 : NativeApplication_static_init()), NativeApplication_get_nativeApplication()))->activeWindow, "height", any_num(((int64_t)540 + Intra_frame_y_px)));
	}
}

void TitleState_do_skip(TitleState *self)
{
	AS3_SELF(self);
	if ((Input_justPressed((Input *)FlxG_keys, "ENTER") || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
		self->state = self->S_NEXUS_SCROLL;
		self->ctr = 0;
		FlxSprite_set_alpha(self->wordmark_white, 1);
		AS3_NN(FlxSprite *, self->nexus_image)->y = (180 - AS3_NN(FlxSprite *, self->nexus_image)->height);
		AS3_NN(FlxBitmapFont *, self->name_buffer)->visible = false;
		AS3_NN(FlxSprite *, self->dark_blend)->visible = false;
		AS3_NN(FlxSprite *, self->glow_blend)->visible = true;
		FlxSprite_set_alpha(self->black_overlay, 0);
	}
}

void TitleState_static_init(void)
{
}
