/* states/EndingState.as (translated by as2c: do not edit, fix the tool) */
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

const char EndingState_embed_dev_npcs[] = "res/sprites/npcs/easter/dev_npcs.png";
const char EndingState_embed_go[] = "res/sprites/ending/go.png";
const char EndingState_embed_screenies[] = "res/sprites/ending/screenies.png";
As3List *EndingState_cur_m;
As3List *EndingState_cur_p;
int32_t EndingState_pos_ctr;

static const GameVT EndingState_gvt = {
	.FlxBasic_destroy = (void *)EndingState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)EndingState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)EndingState_create,
};
static const As3GcRef EndingState_gcRefs[] = {
	{(uint16_t)offsetof(EndingState, cameras), 0},
	{(uint16_t)offsetof(EndingState, members), 0},
	{(uint16_t)offsetof(EndingState, draw_root), 0},
	{(uint16_t)offsetof(EndingState, _sortIndex), 0},
	{(uint16_t)offsetof(EndingState, text), 0},
	{(uint16_t)offsetof(EndingState, text2), 0},
	{(uint16_t)offsetof(EndingState, sprites_1), 0},
	{(uint16_t)offsetof(EndingState, sprites_2), 0},
	{(uint16_t)offsetof(EndingState, init_sprites), 0},
	{(uint16_t)offsetof(EndingState, positions_1), 0},
	{(uint16_t)offsetof(EndingState, positions_2), 0},
	{(uint16_t)offsetof(EndingState, save_dialog_bg), 0},
	{(uint16_t)offsetof(EndingState, save_dialog_text), 0},
	{(uint16_t)offsetof(EndingState, save_dialog_selector), 0},
	{(uint16_t)offsetof(EndingState, timer_text), 0},
	{(uint16_t)offsetof(EndingState, filler), 0},
	{(uint16_t)offsetof(EndingState, overlay), 0},
	{(uint16_t)offsetof(EndingState, bg), 0},
	{(uint16_t)offsetof(EndingState, stop_text), 0},
	{(uint16_t)offsetof(EndingState, dimoverlay), 0},
	{(uint16_t)offsetof(EndingState, dialogue), 0},
};
const As3Class EndingState_class = {
	"EndingState", &FlxState_class, (void *(*)(void))EndingState_new,
	.gvt = &EndingState_gvt,
	.gcRefs = EndingState_gcRefs,
	.gcRefCount = 21,
};

EndingState *EndingState_new(void)
{
	EndingState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->state = 1;
	self->S_DONE = 2;
	self->S_DIALOGUE_DONE = 3;
	self->s_ctr = 0;
	self->ctr = 0;
	self->timer = 0;
	AS3_STORE_FIELD(const char *, self, self->filler, "\n                      \n");
	self->PG_SPRITES_START = 12;
	self->text_ctr = 0;
	self->bg_ctr = 0;
	self->fade_out = false;
	self->depth = 0;
	self->fade_rate = 0.009;
	self->new_ctr = 0;
	self->bg_timer = 0;
	EndingState_ctor(self);
	return self;
}

void EndingState_ctor(EndingState *self)
{
	Any _t1;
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
	Any _t23;
	Any _t24;
	Any _t25;
	Any _t26;
	AS3_STORE_FIELD(FlxGroup *, self, self->sprites_1, FlxGroup_new(12));
	AS3_STORE_FIELD(FlxGroup *, self, self->sprites_2, FlxGroup_new(12));
	AS3_STORE_FIELD(As3List *, self, self->init_sprites, List_newLength(30));
	AS3_STORE_FIELD(As3List *, self, self->positions_1, (_t1 = any_point(Point_alloc(0, 0)), _t2 = any_point(Point_alloc(0, 0)), _t3 = any_point(Point_alloc(0, 0)), _t4 = any_point(Point_alloc(0, 0)), _t5 = any_point(Point_alloc(0, 0)), _t6 = any_point(Point_alloc(0, 0)), _t7 = any_point(Point_alloc(0, 0)), _t8 = any_point(Point_alloc(0, 0)), _t9 = any_point(Point_alloc(0, 0)), _t10 = any_point(Point_alloc(0, 0)), _t11 = any_point(Point_alloc(0, 0)), _t12 = any_point(Point_alloc(0, 0)), _t13 = any_point(Point_alloc(0, 0)), LIST(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, any_point(Point_alloc(0, 0)))));
	AS3_STORE_FIELD(As3List *, self, self->positions_2, (_t14 = any_point(Point_alloc(0, 0)), _t15 = any_point(Point_alloc(0, 0)), _t16 = any_point(Point_alloc(0, 0)), _t17 = any_point(Point_alloc(0, 0)), _t18 = any_point(Point_alloc(0, 0)), _t19 = any_point(Point_alloc(0, 0)), _t20 = any_point(Point_alloc(0, 0)), _t21 = any_point(Point_alloc(0, 0)), _t22 = any_point(Point_alloc(0, 0)), _t23 = any_point(Point_alloc(0, 0)), _t24 = any_point(Point_alloc(0, 0)), _t25 = any_point(Point_alloc(0, 0)), _t26 = any_point(Point_alloc(0, 0)), LIST(_t14, _t15, _t16, _t17, _t18, _t19, _t20, _t21, _t22, _t23, _t24, _t25, _t26, any_point(Point_alloc(0, 0)))));
	AS3_STORE_FIELD(FlxText *, self, self->timer_text, FlxText_new(0, 0, 200, NULL, true));
	AS3_STORE_FIELD(FlxSprite *, self, self->overlay, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3List *, self, self->dialogue, List_new());
	SUPER(FlxState_ctor((FlxState *)self));
}

void EndingState_destroy(EndingState *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
	AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_bg, (AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_selector, (FlxSprite *)(AS3_STORE_FIELD(FlxBitmapFont *, self, self->save_dialog_text, NULL)))));
	AS3_STORE_FIELD(FlxSprite *, self, self->overlay, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->timer_text, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, (AS3_STORE_FIELD(FlxBitmapFont *, self, self->text2, NULL)));
}

void EndingState_create(EndingState *self)
{
	int32_t i = 0;
	FlxSprite *s1 = NULL;
	FlxSprite *s2 = NULL;
	FlxPoint *_t1;
	FlxBitmapFont *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	const void *_t6;
	AS3_SELF(self);
	/* debug */
	/* ctr = 8; */
	AS3_STORE_FIELD(As3List *, self, self->dialogue, List_new());
	for (i = 0; i < 24; i++) {
		List_push(AS3_NN(As3List *, self->dialogue), any_str(((DH_inited ? (void)0 : DH_static_init()), DH_lk("ending", i))));
	}
	/* REMOVE ABOVE LATER */
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(Registry_C_FONT_APPLE_WHITE_STRING, "center", 1, 180, NULL, "apple_white")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->text2, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(Registry_C_FONT_APPLE_WHITE_STRING, "center", 1, 360, NULL, "apple_white")));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		AS3_STORE_FIELD(const char *, self, self->filler, "\n             \n");
	}
	/* text.text = "thanks for playing lol"; */
	FlxBitmapFont_set_text(self->text, AS3_CAT(as3_any_add_str(List_get(self->dialogue, self->ctr), self->filler)));
	self->ctr++;
	FlxBitmapFont_set_text(self->text2, AS3_CAT(as3_any_add_str(List_get(self->dialogue, self->ctr), self->filler)));
	self->ctr++;
	_t1 = AS3_NN(FlxBitmapFont *, self->text)->velocity, AS3_NN(FlxPoint *, _t1)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxBitmapFont *, self->text2)->velocity)->y = (-15));
	/* -15 is good */
	_t2 = self->text, AS3_NN(FlxBitmapFont *, _t2)->drop_shadow = (AS3_NN(FlxBitmapFont *, self->text2)->drop_shadow = true);
	AS3_STORE_FIELD(FlxSprite *, self, self->dimoverlay, FlxSprite_new(0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->dimoverlay, 160, 180, 0xff000000u, false, NULL);
	FlxSprite_set_alpha(self->dimoverlay, 0.2);
	FlxSprite_loadGraphic((FlxSprite *)self->bg, EndingState_embed_go, false, false, 160, 480, false);
	AS3_NN(FlxSprite *, self->bg)->x = 0;
	AS3_NN(FlxSprite *, self->bg)->y = ((-(AS3_NN(FlxSprite *, self->bg)->height)) + 180);
	FlxSprite_makeGraphic((FlxSprite *)self->overlay, 160, 160, 0xff171717u, false, NULL);
	V_FlxGroup_add(self, (FlxBasic *)self->bg);
	V_FlxGroup_add(self, (FlxBasic *)self->overlay);
	V_FlxGroup_add(self, (FlxBasic *)self->dimoverlay);
	V_FlxGroup_add(self, (FlxBasic *)self->text);
	V_FlxGroup_add(self, (FlxBasic *)self->text2);
	/* add(timer_text); */
	EndingState_poopy_save_stuff((EndingState *)self);
	V_FlxGroup_add(self, (FlxBasic *)self->save_dialog_bg);
	V_FlxGroup_add(self, (FlxBasic *)self->save_dialog_text);
	V_FlxGroup_add(self, (FlxBasic *)self->save_dialog_selector);
	_t3 = self->save_dialog_bg, AS3_NN(FlxSprite *, _t3)->visible = ((_t4 = self->save_dialog_selector, AS3_NN(FlxSprite *, _t4)->visible = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->visible = false)));
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->sprites_1)); i++) {
		s1 = FlxSprite_new(0, 0, NULL);
		s2 = FlxSprite_new(0, 0, NULL);
		_t5 = s1, AS3_NN(FlxSprite *, _t5)->exists = (AS3_NN(FlxSprite *, s2)->exists = false);
		V_FlxGroup_add(self->sprites_1, (FlxBasic *)s1);
		V_FlxGroup_add(self->sprites_2, (FlxBasic *)s2);
	}
	V_FlxGroup_add(self, (FlxBasic *)self->sprites_1);
	V_FlxGroup_add(self, (FlxBasic *)self->sprites_2);
	for (i = 0; i < 30; i++) {
		List_set(self->init_sprites, i, any_bool(false));
	}
	/* ctr--; */
	/* REMOVE LATER */
	/* make_sprites(ctr-1, text); */
	/* make_sprites(ctr, text2); */
	if (Registry_keywatch == NULL) {
		_t6 = &Registry_class, AS3_STORE_WB(Keys *, Registry_keywatch, Keys_new());
	}
	V_FlxGroup_add(self, (FlxBasic *)Registry_keywatch);
	SoundData_stop_current_song((SoundData *)Registry_sound_data);
	SoundData_start_song_from_title((SoundData *)Registry_sound_data, "ENDING");
}

void EndingState_update(EndingState *self)
{
	int32_t i = 0;
	FlxText *_t1;
	const char *_t2;
	FlxBitmapFont *_t3;
	const char *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxBitmapFont *_t7;
	FlxSprite *_t8;
	FlxBitmapFont *_t9;
	AS3_SELF(self);
	if ((AS3_NN(Keys *, Registry_keywatch)->ACTION_1 && (self->depth < 8)) && (self->ctr < 24)) {
		self->depth++;
		V_FlxBasic_update(self);
		self->depth--;
	}
	self->timer += FlxG_elapsed;
	_t1 = self->timer_text, FlxText_set_text(_t1, (_t2 = as3_num_toFixed(self->timer, 2)));
	if (self->state == self->S_DONE) {
		if (self->ctr == 0) {
			if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
				AS3_NN(FlxSprite *, self->save_dialog_selector)->y += 8;
				self->ctr = 1;
			}
			if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Finished_Game, any_bool(true));
				Save_save();
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				FlxG_switchState((FlxState *)TitleState_new());
			}
		} else {
			if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
				self->ctr = 0;
				AS3_NN(FlxSprite *, self->save_dialog_selector)->y -= 8;
			}
			if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				FlxG_switchState((FlxState *)TitleState_new());
			}
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	} else if (self->state == self->S_DIALOGUE_DONE) {
		/* stop_text.color  = 0xebf600; */
		if ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) || AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE) {
			self->fade_out = true;
		}
		if (self->fade_out) {
			FlxSprite_set_alpha(self->dimoverlay, (FlxSprite_get_alpha(self->dimoverlay) + 0.02));
			FlxSprite_set_alpha((FlxSprite *)self->stop_text, (FlxSprite_get_alpha((FlxSprite *)self->stop_text) - 0.014));
		}
		if (FlxSprite_get_alpha((FlxSprite *)self->stop_text) <= 0) {
			AS3_NN(FlxBitmapFont *, self->stop_text)->y = 0;
			FlxSprite_set_alpha((FlxSprite *)self->stop_text, 1);
			/* stop_text.text = filler + "Now you have\nthe ability\nto explore Young's\nworld with (almost) no\nlimitations, via \nthe swap.\n"; */
			_t3 = self->stop_text, FlxBitmapFont_set_text(_t3, (_t4 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("ending", 25)))));
			self->state = self->S_DONE;
			self->ctr = 0;
			_t5 = self->save_dialog_bg, AS3_NN(FlxSprite *, _t5)->visible = ((_t6 = self->save_dialog_selector, AS3_NN(FlxSprite *, _t6)->visible = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->visible = true)));
			return;
		}
	}
	if ((AS3_NN(FlxBitmapFont *, self->text)->y < (-165)) && (self->ctr < ((int64_t)(AS3_NN(As3List *, self->dialogue)->length) - 1))) {
		AS3_NN(FlxBitmapFont *, self->text)->y = 180;
		self->ctr++;
		FlxBitmapFont_set_text(self->text, AS3_CAT(as3_any_add_str(List_get(self->dialogue, self->ctr), self->filler)));
		if (self->ctr == ((int64_t)(AS3_NN(As3List *, self->dialogue)->length) - 1)) {
			AS3_STORE_FIELD(FlxBitmapFont *, self, self->stop_text, self->text);
		} else if (self->ctr >= self->PG_SPRITES_START) {
			EndingState_make_sprites((EndingState *)self, self->ctr, self->text);
		}
	} else if ((AS3_NN(FlxBitmapFont *, self->text2)->y < (-165)) && (self->ctr < ((int64_t)(AS3_NN(As3List *, self->dialogue)->length) - 1))) {
		AS3_NN(FlxBitmapFont *, self->text2)->y = 180;
		self->ctr++;
		FlxBitmapFont_set_text(self->text2, AS3_CAT(as3_any_add_str(List_get(self->dialogue, self->ctr), self->filler)));
		if (self->ctr == ((int64_t)(AS3_NN(As3List *, self->dialogue)->length) - 1)) {
			AS3_STORE_FIELD(FlxBitmapFont *, self, self->stop_text, self->text2);
		} else if (self->ctr >= self->PG_SPRITES_START) {
			EndingState_make_sprites((EndingState *)self, self->ctr, self->text2);
		}
	}
	if (self->stop_text != NULL) {
		if (AS3_NN(FlxBitmapFont *, self->stop_text)->y <= 0) {
			AS3_NN(FlxBitmapFont *, self->stop_text)->y = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxBitmapFont *, self->stop_text)->velocity)->y = 0;
			self->state = self->S_DIALOGUE_DONE;
		}
	}
	/* woot! */
	if (self->ctr >= self->PG_SPRITES_START) {
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->sprites_1)); i++) {
			if (any_is_null(List_get(AS3_NN(FlxGroup *, self->sprites_1)->members, i))) {
				continue;
			}
			dyn_set_site(&_dx2, &EndingState_class, List_get(AS3_NN(FlxGroup *, self->sprites_1)->members, i), "x", any_add(dyn_get_site(&_dx1, &EndingState_class, List_get(self->positions_1, i), "x"), any_num(AS3_NN(FlxBitmapFont *, self->text)->x)));
			dyn_set_site(&_dx4, &EndingState_class, List_get(AS3_NN(FlxGroup *, self->sprites_1)->members, i), "y", any_add(dyn_get_site(&_dx3, &EndingState_class, List_get(self->positions_1, i), "y"), any_num(AS3_NN(FlxBitmapFont *, self->text)->y)));
		}
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->sprites_2)); i++) {
			if (any_is_null(List_get(AS3_NN(FlxGroup *, self->sprites_2)->members, i))) {
				continue;
			}
			dyn_set_site(&_dx6, &EndingState_class, List_get(AS3_NN(FlxGroup *, self->sprites_2)->members, i), "x", any_add(dyn_get_site(&_dx5, &EndingState_class, List_get(self->positions_2, i), "x"), any_num(AS3_NN(FlxBitmapFont *, self->text2)->x)));
			dyn_set_site(&_dx8, &EndingState_class, List_get(AS3_NN(FlxGroup *, self->sprites_2)->members, i), "y", any_add(dyn_get_site(&_dx7, &EndingState_class, List_get(self->positions_2, i), "y"), any_num(AS3_NN(FlxBitmapFont *, self->text2)->y)));
		}
	}
	/* set velocity thingies here etc */
	switch (self->ctr) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
	case 5:
		FlxSprite_set_alpha(self->overlay, 0);
		FlxSprite_set_alpha(self->bg, 1);
		if (AS3_NN(FlxSprite *, self->bg)->y >= 0) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->y = 0;
			AS3_NN(FlxSprite *, self->bg)->y = 0;
		} else {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->y = 10;
		}
		break;
	case 6:
		V_FlxSprite_set_color((FlxSprite *)self->text, AS3_UINT(0x000000));
		V_FlxSprite_set_color((FlxSprite *)self->text2, AS3_UINT(0x000000));
		_t7 = self->text, AS3_NN(FlxBitmapFont *, _t7)->drop_shadow = (AS3_NN(FlxBitmapFont *, self->text2)->drop_shadow = false);
		_t8 = self->bg, AS3_NN(FlxSprite *, _t8)->x = (AS3_NN(FlxSprite *, self->overlay)->x = 0);
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_loadGraphic((FlxSprite *)self->overlay, EndingState_embed_screenies, true, false, 160, 160, false);
			AS3_NN(FlxSprite *, self->overlay)->y = 10;
			FlxSprite_set_alpha(self->overlay, 0);
			FlxSprite_set_frame(self->overlay, 0);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->velocity)->y = 0;
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		break;
	case 7:
		V_FlxSprite_set_color((FlxSprite *)self->text, AS3_UINT(0xffffff));
		V_FlxSprite_set_color((FlxSprite *)self->text2, AS3_UINT(0xffffff));
		_t9 = self->text, AS3_NN(FlxBitmapFont *, _t9)->drop_shadow = (AS3_NN(FlxBitmapFont *, self->text2)->drop_shadow = true);
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_loadGraphic((FlxSprite *)self->bg, EndingState_embed_screenies, true, false, 160, 160, false);
			FlxSprite_set_frame(self->bg, 1);
			AS3_NN(FlxSprite *, self->bg)->y = 10;
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 8:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 2);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 9:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 3);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 10:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 4);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 11:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 5);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 12:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 6);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 13:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 7);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 14:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 8);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 15:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 9);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 16:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 10);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 17:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 11);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 18:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 12);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 19:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 13);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 20:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 14);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 21:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 15);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		break;
	case 22:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 16);
		}
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		break;
	case 23:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->bg, 17);
		}
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) + self->fade_rate));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) - self->fade_rate));
		FlxSprite_set_alpha(self->dimoverlay, (FlxSprite_get_alpha(self->dimoverlay) - 0.001));
		break;
	case 24:
		if (!(any_to_bool(List_get(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)))))) {
			List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
			FlxSprite_set_frame(self->overlay, 18);
			if (self->stop_text == self->text2) {
				EndingState_make_sprites((EndingState *)self, self->ctr, self->text2);
			} else {
				EndingState_make_sprites((EndingState *)self, self->ctr, self->text);
			}
		}
		List_set(self->init_sprites, (int32_t)(uint32_t)(((int64_t)self->ctr - 2)), any_bool(true));
		FlxSprite_set_alpha(self->overlay, (FlxSprite_get_alpha(self->overlay) + self->fade_rate));
		FlxSprite_set_alpha(self->bg, (FlxSprite_get_alpha(self->bg) - self->fade_rate));
		if (FlxSprite_get_alpha(self->overlay) >= 1) {
			AS3_NN(FlxBitmapFont *, self->stop_text)->y = (-100);
		}
		break;
		;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void EndingState_make_sprites(EndingState *self, int32_t pg, FlxBitmapFont *_text)
{
	AS3_SELF(self);
	if (self->text == _text) {
		EndingState_cur_m = AS3_NN(FlxGroup *, self->sprites_1)->members;
		FlxGroup_setAll((FlxGroup *)self->sprites_1, "exists", any_bool(false), true);
		EndingState_cur_p = self->positions_1;
	} else {
		EndingState_cur_m = AS3_NN(FlxGroup *, self->sprites_2)->members;
		FlxGroup_setAll((FlxGroup *)self->sprites_2, "exists", any_bool(false), true);
		EndingState_cur_p = self->positions_2;
	}
	EndingState_pos_ctr = 0;
	if (pg == self->PG_SPRITES_START) {
		EndingState_mk((EndingState *)self, Slime_Slime_Sprite, 16, 16, LIST(any_num(0), any_num(1)), 5, 4, 20);
		EndingState_mk((EndingState *)self, Annoyer_S_ANNOYER_SPRITE, 16, 16, LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 8, 130, 46);
		EndingState_mk((EndingState *)self, Pew_Laser_PEW_LASER, 16, 16, LIST(any_num(0)), 2, 5, 66);
		EndingState_mk((EndingState *)self, Shieldy_SPRITE_SHIELDY, 16, 16, LIST(any_num(1), any_num(2), any_num(1), any_num(0), any_num(1), any_num(2), any_num(1), any_num(0), any_num(16), any_num(17), any_num(18)), 5, 130, 92);
		EndingState_mk((EndingState *)self, Pew_Laser_PEW_LASER_BULLET, 16, 8, LIST(any_num(0), any_num(1)), 8, 5, 84);
		EndingState_mk((EndingState *)self, Sun_Guy_C_SUN_GUY, 16, 24, LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 3, 11, 110);
		EndingState_mk((EndingState *)self, Sun_Guy_C_LIGHT_ORB, 16, 16, LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(3), any_num(2), any_num(1)), 6, 125, 120);
		EndingState_mk((EndingState *)self, Sun_Guy_C_SUN_GUY_WAVE, 128, 8, LIST(any_num(3), any_num(4), any_num(5)), 8, 8, 144);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 1)) {
		EndingState_mk((EndingState *)self, Mover_mover_sprite, 16, 16, LIST(any_num(0), any_num(1)), 4, 35, (-4));
		EndingState_mk((EndingState *)self, On_Off_Laser_on_off_shooter_sprite, 16, 16, LIST(any_num(0), any_num(1), any_num(2), any_num(2), any_num(1), any_num(0)), 2, 108, 30);
		EndingState_mk((EndingState *)self, Four_Shooter_four_shooter_sprite, 16, 16, LIST(any_num(0), any_num(1), any_num(2), any_num(2), any_num(1), any_num(0)), 3, 4, 20);
		EndingState_mk((EndingState *)self, Slasher_slasher_sprite, 24, 24, LIST(any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1)), 3, 115, 68);
		EndingState_mk((EndingState *)self, Red_Boss_red_boss_sprite, 32, 32, LIST(any_num(0), any_num(0), any_num(1), any_num(0), any_num(0), any_num(2)), 3, 12, 110);
		EndingState_mk((EndingState *)self, Red_Boss_ripple_sprite, 48, 8, LIST(any_num(0), any_num(1)), 12, 4, 138);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 2)) {
		EndingState_mk((EndingState *)self, Dog_dog_sprite, 16, 16, LIST(any_num(2), any_num(3), any_num(2), any_num(3), any_num(4), any_num(5), any_num(4), any_num(5), any_num(6), any_num(7), any_num(6), any_num(7), any_num(2), any_num(3)), 4, 22, (-3));
		EndingState_mk((EndingState *)self, Frog_frog_sprite, 16, 16, LIST(any_num(0), any_num(1), any_num(0), any_num(1), any_num(3), any_num(3)), 2, 118, 20);
		EndingState_mk((EndingState *)self, Rotator_rotator_sprite, 16, 16, LIST(any_num(0), any_num(1)), 10, 20, 42);
		EndingState_mk((EndingState *)self, Person_person_sprite, 16, 16, LIST(any_num(0), any_num(1), any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(3), any_num(4), any_num(5), any_num(4), any_num(5), any_num(2), any_num(3), any_num(2), any_num(3)), 5, 120, 68);
		EndingState_mk((EndingState *)self, WallBoss_wall_sprite, 160, 32, LIST(any_num(0), any_num(1)), 4, (-1), 120);
		EndingState_mk((EndingState *)self, WallBoss_face_sprite, 64, 32, LIST(any_num(0), any_num(2), any_num(0), any_num(2), any_num(0), any_num(2), any_num(1), any_num(1), any_num(4), any_num(4)), 5, (int32_t)(uint32_t)(((int64_t)(-1) + 48)), 120);
		EndingState_mk((EndingState *)self, WallBoss_r_hand_sprite, 32, 32, LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 1, 8, 150);
		EndingState_mk((EndingState *)self, WallBoss_l_hand_sprite, 32, 32, LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 1, 128, 150);
		dyn_set_site(&_dx10, &EndingState_class, dyn_get_site(&_dx9, &EndingState_class, List_get(EndingState_cur_m, 7), "scale"), "x", any_num((-1)));
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 3)) {
		EndingState_mk((EndingState *)self, Rat_rat_sprite, 16, 16, LIST(any_num(0), any_num(1)), 5, 16, 3);
		EndingState_mk((EndingState *)self, Gasguy_gas_guy_sprite, 16, 24, LIST(any_num(0), any_num(1)), 4, 122, 20);
		EndingState_mk((EndingState *)self, Gasguy_gas_guy_cloud_sprite, 24, 24, LIST(any_num(0), any_num(1)), 3, 137, 34);
		EndingState_mk((EndingState *)self, Silverfish_silverfish_sprite, 16, 16, LIST(any_num(4), any_num(5)), 6, 5, 46);
		EndingState_mk((EndingState *)self, Dash_Trap_dash_trap_sprite, 16, 16, LIST(any_num(4), any_num(5)), 12, 137, 66);
		EndingState_mk((EndingState *)self, Spike_Roller_Spike_Roller_Sprite_H, 128, 16, LIST(any_num(0), any_num(1)), 5, 5, 78);
		EndingState_mk((EndingState *)self, Splitboss_splitboss_sprite, 24, 32, LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 5, 70, 120);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 4)) {
		EndingState_mk((EndingState *)self, Dustmaid_dustmaid_sprite, 16, 24, LIST(any_num(0), any_num(0), any_num(0), any_num(1), any_num(2), any_num(1), any_num(2), any_num(3), any_num(4), any_num(3), any_num(4)), 7, 5, (-3));
		EndingState_mk((EndingState *)self, Burst_Plant_burst_plant_sprite, 16, 16, LIST(any_num(0), any_num(0), any_num(1), any_num(0), any_num(1), any_num(3), any_num(3), any_num(3), any_num(3), any_num(0)), 8, 140, 25);
		EndingState_mk((EndingState *)self, Eye_Boss_eye_boss_water_sprite, 24, 24, LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(1)), 10, 5, 70);
		EndingState_mk((EndingState *)self, Eye_Boss_eye_boss_water_sprite, 24, 24, LIST(any_num(4), any_num(5), any_num(4), any_num(5), any_num(6), any_num(7), any_num(6)), 6, 120, 70);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 5)) {
		EndingState_mk((EndingState *)self, Lion_lion_sprite, 32, 32, LIST(any_num(10), any_num(11), any_num(10), any_num(11), any_num(10), any_num(11), any_num(12), any_num(12)), 4, 10, (-5));
		EndingState_mk((EndingState *)self, Contort_contort_big_sprite, 16, 32, LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 9, 140, 20);
		EndingState_mk((EndingState *)self, Contort_contort_small_sprite, 16, 16, LIST(any_num(0), any_num(1)), 9, 140, 50);
		EndingState_mk((EndingState *)self, Contort_contort_small_sprite, 16, 16, LIST(any_num(2), any_num(3)), 9, 118, 50);
		EndingState_mk((EndingState *)self, Contort_contort_small_sprite, 16, 16, LIST(any_num(4), any_num(5)), 9, 126, 65);
		EndingState_mk((EndingState *)self, Fire_Pillar_fire_pillar_base_sprite, 16, 16, LIST(any_num(0), any_num(1)), 8, 5, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)54 + 32) - 4) - 12)));
		EndingState_mk((EndingState *)self, Fire_Pillar_fire_pillar_sprite, 16, 32, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(3), any_num(4), any_num(5), any_num(6), any_num(0)), 9, 5, 54);
		EndingState_mk((EndingState *)self, Circus_Folks_both_sprite, 16, 32, LIST(any_num(0), any_num(1)), 8, 65, 94);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 6)) {
		/* follower */
		EndingState_mk((EndingState *)self, Follower_Bro_sprite_follower, 16, 24, LIST(any_num(1), any_num(2), any_num(1), any_num(0)), 4, 14, (-5));
		/* edward */
		EndingState_mk((EndingState *)self, Sadbro_sadman_sprite, 16, 16, LIST(any_num(0), any_num(1)), 2, 120, 20);
		/* fisherman */
		EndingState_mk((EndingState *)self, NPC_embed_beach_npcs, 16, 16, LIST(any_num(10), any_num(11)), 3, 6, 52);
		/* walker */
		EndingState_mk((EndingState *)self, Red_Walker_sprite_redwalker, 32, 48, LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 6, 130, 50);
		/* lobster */
		EndingState_mk((EndingState *)self, NPC_embed_beach_npcs, 16, 16, LIST(any_num(0)), 2, 6, 80);
		/* hairs */
		/* bombs */
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 7)) {
		/* Miao, Icky, Goldman, Shopguy, Rank */
		EndingState_mk((EndingState *)self, Trade_NPC_embed_dame_trade_npc, 16, 16, LIST(any_num(0), any_num(1)), 4, 140, 49);
		EndingState_mk((EndingState *)self, Trade_NPC_embed_dame_trade_npc, 16, 16, LIST(any_num(10), any_num(11)), 4, 2, 15);
		EndingState_mk((EndingState *)self, Trade_NPC_embed_dame_trade_npc, 16, 16, LIST(any_num(20), any_num(21)), 4, 124, 91);
		EndingState_mk((EndingState *)self, Trade_NPC_embed_dame_trade_npc, 16, 16, LIST(any_num(50), any_num(51)), 4, 2, 45);
		EndingState_mk((EndingState *)self, Forest_NPC_embed_forest_npcs, 16, 16, LIST(any_num(30), any_num(31)), 4, 129, 15);
		EndingState_mk((EndingState *)self, Trade_NPC_embed_dame_trade_npc, 32, 32, LIST(any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(16), any_num(17), any_num(17), any_num(18), any_num(18)), 18, 2, 80);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 8)) {
		/* James, Thorax, Rabbit, Golem */
		EndingState_mk((EndingState *)self, Forest_NPC_embed_forest_npcs, 16, 16, LIST(any_num(0), any_num(1)), 4, 4, 0);
		EndingState_mk((EndingState *)self, Forest_NPC_embed_forest_npcs, 16, 16, LIST(any_num(10), any_num(10), any_num(11), any_num(10), any_num(10), any_num(12)), 4, 130, 0);
		EndingState_mk((EndingState *)self, Forest_NPC_embed_forest_npcs, 16, 16, LIST(any_num(20), any_num(21), any_num(20), any_num(22)), 4, 4, 20);
		EndingState_mk((EndingState *)self, Forest_NPC_embed_forest_npcs, 16, 16, LIST(any_num(30), any_num(31)), 4, 130, 20);
		EndingState_mk((EndingState *)self, NPC_embed_cliff_npcs, 16, 16, LIST(any_num(1), any_num(3), any_num(1), any_num(5), any_num(1), any_num(1), any_num(1), any_num(0), any_num(2), any_num(0), any_num(4), any_num(0), any_num(0), any_num(1), any_num(1)), 4, 4, 40);
		/* More ? */
		/* folks */
		EndingState_mk((EndingState *)self, Suburb_Walker_embed_suburb_folk, 16, 16, LIST(any_num(0), any_num(1)), 4, 3, 83);
		EndingState_mk((EndingState *)self, Suburb_Walker_embed_suburb_folk, 16, 16, LIST(any_num(9), any_num(10)), 4, 140, 80);
		EndingState_mk((EndingState *)self, Suburb_Walker_embed_suburb_folk, 16, 16, LIST(any_num(18), any_num(19)), 4, 3, 103);
		EndingState_mk((EndingState *)self, Suburb_Walker_embed_suburb_folk, 16, 16, LIST(any_num(27), any_num(28)), 4, 140, 103);
		EndingState_mk((EndingState *)self, Suburb_Walker_embed_suburb_folk, 16, 16, LIST(any_num(36), any_num(37)), 4, 3, 123);
		EndingState_mk((EndingState *)self, Suburb_Walker_embed_suburb_folk, 16, 16, LIST(any_num(45), any_num(46)), 4, 140, 123);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 9)) {
		EndingState_mk((EndingState *)self, Chaser_embed_chaser_sprite, 16, 32, LIST(any_num(8), any_num(9)), 4, 2, 4);
		EndingState_mk((EndingState *)self, Space_NPC_embed_space_npc, 32, 32, LIST(any_num(10), any_num(11)), 4, 120, 106);
		EndingState_mk((EndingState *)self, Space_NPC_embed_space_npc, 32, 32, LIST(any_num(12), any_num(13)), 4, 3, 106);
		EndingState_mk((EndingState *)self, Space_NPC_embed_space_npc, 16, 16, LIST(any_num(0), any_num(1)), 4, 20, 40);
		EndingState_mk((EndingState *)self, Space_NPC_embed_space_npc, 16, 16, LIST(any_num(20), any_num(21)), 4, 20, 70);
		EndingState_mk((EndingState *)self, Space_NPC_embed_space_npc, 16, 16, LIST(any_num(22), any_num(23)), 4, 20, 70);
		EndingState_mk((EndingState *)self, Space_NPC_embed_space_npc, 16, 16, LIST(any_num(10), any_num(11)), 4, 120, 40);
		/* entities */
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 10)) {
		EndingState_mk((EndingState *)self, Player_Player_Sprite, 16, 16, LIST(any_num(1), any_num(0), any_num(1), any_num(0)), 6, 39, (-5));
		EndingState_mk((EndingState *)self, Mitra_mitra_sprite, 16, 16, LIST(any_num(0), any_num(1), any_num(0), any_num(1)), 6, 110, 17);
		EndingState_mk((EndingState *)self, Sage_sage_sprite, 16, 16, LIST(any_num(0), any_num(1)), 6, 20, 44);
		EndingState_mk((EndingState *)self, Shadow_Briar_embed_briar, 16, 16, LIST(any_num(0), any_num(1)), 6, 125, 67);
	} else if (pg == ((int64_t)self->PG_SPRITES_START + 11)) {
		/* us??? */
		EndingState_mk((EndingState *)self, EndingState_embed_dev_npcs, 16, 16, LIST(any_num(0)), 1, 6, 28);
		EndingState_mk((EndingState *)self, EndingState_embed_dev_npcs, 16, 16, LIST(any_num(10)), 1, 140, 28);
	}
}

/* Set sprite ref at a[idx] to graphic, with width w, height h. */
/* Play the anim FRAMES at frame rate FR. */
/* Set its position relative to its accompanying text to posx,posy. */
void EndingState_mk(EndingState *self, const void *graphic, int32_t w, int32_t h, As3List *frames, int32_t fr, int32_t posx, int32_t posy)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx11, &EndingState_class, List_get(EndingState_cur_m, EndingState_pos_ctr), "loadGraphic", 5, (Any[]){any_classref(graphic), any_bool(true), any_bool(false), any_num(w), any_num(h)});
	dyn_set_site(&_dx13, &EndingState_class, dyn_get_site(&_dx12, &EndingState_class, List_get(EndingState_cur_m, EndingState_pos_ctr), "scale"), "x", any_num(1));
	dyn_callv_site(&_dx14, &EndingState_class, List_get(EndingState_cur_m, EndingState_pos_ctr), "addAnimation", 4, (Any[]){any_str(AS3_CAT("anim", as3_num_toString(self->ctr, 10))), any_obj(frames), any_num(fr), any_bool(true)});
	dyn_callv_site(&_dx15, &EndingState_class, List_get(EndingState_cur_m, EndingState_pos_ctr), "play", 1, (Any[]){any_str(AS3_CAT("anim", as3_num_toString(self->ctr, 10)))});
	dyn_set_site(&_dx16, &EndingState_class, List_get(EndingState_cur_m, EndingState_pos_ctr), "exists", any_bool(true));
	dyn_set_site(&_dx17, &EndingState_class, List_get(EndingState_cur_p, EndingState_pos_ctr), "x", any_num(posx));
	dyn_set_site(&_dx18, &EndingState_class, List_get(EndingState_cur_p, EndingState_pos_ctr), "y", any_num(posy));
	EndingState_pos_ctr++;
}

void EndingState_poopy_save_stuff(EndingState *self)
{
	FlxSprite *_t1;
	const char *_t2;
	FlxSprite *_t3;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_bg, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->save_dialog_bg, Checkpoint_checkpoint_save_box_sprite, true, false, 80, 29, false);
	AS3_NN(FlxSprite *, self->save_dialog_bg)->x = ((Number)((160 - AS3_NN(FlxSprite *, self->save_dialog_bg)->width)) / 2);
	AS3_NN(FlxSprite *, self->save_dialog_bg)->y = (20 + ((Number)((160 - AS3_NN(FlxSprite *, self->save_dialog_bg)->height)) / 2));
	_t1 = self->save_dialog_bg, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->scrollFactor, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->save_dialog_text, (_t2 = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("checkpoint", 0)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t2, "left", AS3_INT((AS3_NN(FlxSprite *, self->save_dialog_bg)->x + 5)), AS3_INT((AS3_NN(FlxSprite *, self->save_dialog_bg)->y + 2)), NULL, "apple_white"))));
	AS3_NN(FlxBitmapFont *, self->save_dialog_text)->drop_shadow = true;
	AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_selector, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->save_dialog_selector, PauseState_arrows_sprite, true, false, 7, 7, false);
	_t3 = self->save_dialog_selector, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->scrollFactor, FlxPoint_new(0, 0));
	V_FlxSprite_addAnimation(self->save_dialog_selector, "flash", LIST(any_num(0), any_num(1)), 8, true);
	FlxSprite_play((FlxSprite *)self->save_dialog_selector, "flash", false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->save_dialog_selector)->scale)->x = (-1);
	AS3_NN(FlxSprite *, self->save_dialog_selector)->x = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->x + 4);
	AS3_NN(FlxSprite *, self->save_dialog_selector)->y = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->y + 8);
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		AS3_NN(FlxSprite *, self->save_dialog_selector)->y = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->y + 16);
	}
}

void EndingState_static_init(void)
{
}
