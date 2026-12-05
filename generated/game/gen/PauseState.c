/* states/PauseState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char PauseState_arrows_sprite[] = "res/sprites/menu/arrows.png";
const char PauseState_men_sel_act[] = "res/sprites/menu/menu_select_active.png";
const char PauseState_men_sel_inact[] = "res/sprites/menu/menu_select_inactive.png";
const char PauseState_menu_bg_sprite[] = "res/sprites/menu/menu_bg.png";
const char PauseState_equipped_icon[] = "res/sprites/menu/equipped_icon.png";
const char PauseState_none_icon_sprite[] = "res/sprites/menu/none_icon.png";
const char PauseState_long_icon_sprite[] = "res/sprites/menu/long_icon.png";
const char PauseState_wide_icon_sprite[] = "res/sprites/menu/wide_icon.png";
const char PauseState_transformer_icon_sprite[] = "res/sprites/menu/transformer_icon.png";
const char PauseState_card_empty_sprite[] = "res/sprites/menu/card_empty.png";
const char PauseState_card_1_sprite[] = "res/sprites/menu/card_1.png";
const char PauseState_card_sheet_embed[] = "res/sprites/menu/card_sheet.png";
const char PauseState_volume_bar_embed[] = "res/sprites/menu/volume_bar.png";
Any PauseState_card_data = {.tag = ANY_T_NULL};

static const GameVT PauseState_gvt = {
	.FlxBasic_destroy = (void *)PauseState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)PauseState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)PauseState_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)PauseState_add,
	.FlxState_create = (void *)PauseState_create,
	.PushableFlxState_push = (void *)PushableFlxState_push,
};
const As3Class PauseState_class = {
	"PauseState", &PushableFlxState_class, (void *(*)(void))PauseState_new,
	.gvt = &PauseState_gvt,
};

PauseState *PauseState_new(void)
{
	if (!PauseState_inited)
		PauseState_static_init();
	PauseState *self = as3_alloc_obj(sizeof *self);
	self->klass = &PauseState_class;
	self->length = NAN;
	AS3_STORE_WB(FlxSprite *, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->current_substate_visible = false;
	self->init_parent = false;
	self->state = 0;
	self->s_browse = 0;
	self->s_map = 1;
	self->s_equip = 2;
	self->s_cards = 3;
	self->s_save = 4;
	self->s_settings = 5;
	self->s_dialogue = 6;
	self->s_cheatz = 7;
	self->s_secretz = 8;
	self->done = false;
	self->exit_latency = 0.5;
	self->load_dialogue = false;
	self->t_d = 0;
	self->tm_d = 0.2;
	self->base_index = 0;
	self->max_base_index = 4;
	self->map_cursor_idx = 0;
	self->map_ctr = 0;
	self->equip_cursor_idx = 0;
	self->cur_cards_pg = 0;
	self->cards_cursor_idx = 0;
	self->save_cursor_idx = 0;
	self->doing_window_config = false;
	self->settings_cursor_idx = 0;
	self->ctr_settings = 0;
	self->secret_counter = 0;
	self->secretz_idx = 0;
	PauseState_ctor(self);
	return self;
}

void PauseState_ctor(PauseState *self)
{
	AS3_STORE_WB(FlxPoint *, self->no_scroll_point, FlxPoint_new(0, 0));
	AS3_STORE_WB(FlxGroup *, self->base_group, FlxGroup_new(0));
	AS3_STORE_WB(FlxGroup *, self->selectors, FlxGroup_new(4));
	AS3_STORE_WB(FlxGroup *, self->equip_boxes, FlxGroup_new(4));
	AS3_STORE_WB(FlxGroup *, self->key_icons, FlxGroup_new(3));
	AS3_STORE_WB(FlxGroup *, self->cards, FlxGroup_new(12));
	AS3_STORE_WB(FlxSprite *, self->volume_bar_overlay, FlxSprite_new(0, 0, NULL));
	AS3_STORE_WB(ControlsState *, self->controls_state, ControlsState_new());
	AS3_STORE_WB(As3List *, self->secretz_wordz, List_new());
	SUPER(PushableFlxState_ctor((PushableFlxState *)self));
	V_FlxState_create(self);
}

FlxBasic *PauseState_add(PauseState *self, FlxBasic *Object)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	int32_t val = 0;
	int32_t i = 0;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if (!any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE))) && !any_is_null(dyn_get_site(&_ds1, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"))) {
		dyn_callv_site(&_ds2, &PauseState_class, dyn_get_site(&_ds3, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"), "set_dialogue_box", 0, NULL);
	}
	Registry_nr_growths = 0;
	for (_l1 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		val = AS3_INT(any_to_num(List_get(_l1, _i1)));
		if (val == 1) {
			Registry_nr_growths += 1;
		}
	}
	AS3_NN(FlxBitmapFont *, self->text_categories)->dirty = true;
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		FlxBitmapFont_set_text(self->text_categories, AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("cards", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 0)), "\n"));
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_HAVE_A_SECRET))) {
		/* text_categories.text = "Map\n\nItems\n\nCards\n\nSave\n\nConfig\n\n???"; */
		FlxBitmapFont_set_text(self->text_categories, AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("cards", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 0)), "\n\n???"));
		if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
			FlxBitmapFont_set_text(self->text_categories, AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("cards", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 0)), "\n???"));
		}
	}
	if (self->trophies != NULL) {
		for (i = 0; i < AS3_NN(FlxGroup *, self->trophies)->length; i++) {
			PauseState_set_trophy_vis((PauseState *)self, self->trophies, i);
		}
	}
	FlxBitmapFont_set_text(self->text_info, AS3_CAT(as3_any_add_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", 13))), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", 14))));
	return SUPER(FlxGroup_add((FlxGroup *)self, Object));
	return NULL;
}

void PauseState_draw(PauseState *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_draw((FlxGroup *)self));
}

void PauseState_destroy(PauseState *self)
{
	AS3_SELF(self);
	if (self->minimap != NULL) {
		V_FlxBasic_destroy(self->minimap);
	}
	AS3_STORE_WB(MinimapState *, self->minimap, NULL);
	if (self->controls_state != NULL) {
		V_FlxBasic_destroy(self->controls_state);
	}
	AS3_STORE_WB(ControlsState *, self->controls_state, NULL);
	/** NEW **/
	/* Call destroy on and null all added Flixel objects */
	/* Pushable flxstates have all of their added objects removed from here*/
	SUPER(PushableFlxState_destroy((PushableFlxState *)self));
	/* Remove refs */
	AS3_STORE_WB(FlxBitmapFont *, self->playtime_text, NULL);
	AS3_STORE_WB(FlxBitmapFont *, self->text_categories, NULL);
	AS3_STORE_WB(FlxBitmapFont *, self->text_info, NULL);
	AS3_STORE_WB(FlxBitmapFont *, self->text_1, NULL);
	AS3_STORE_WB(FlxBitmapFont *, self->text_2, NULL);
	AS3_STORE_WB(FlxBitmapFont *, self->text_3, NULL);
	AS3_STORE_WB(FlxBitmapFont *, self->window_words, NULL);
	AS3_STORE_WB(FlxSprite *, self->window_config, NULL);
	AS3_STORE_WB(FlxSprite *, self->base_menu, NULL);
	AS3_STORE_WB(FlxSprite *, self->legend_entrance, (AS3_STORE_WB(FlxSprite *, self->legend_cur, NULL)));
	AS3_STORE_WB(FlxGroup *, self->selectors, NULL);
	AS3_STORE_WB(FlxSprite *, self->equip_overlay, NULL);
	AS3_STORE_WB(FlxGroup *, self->equip_boxes, NULL);
	AS3_STORE_WB(FlxGroup *, self->key_icons, NULL);
	AS3_STORE_WB(FlxSprite *, self->trade_item, NULL);
	AS3_STORE_WB(FlxSprite *, self->jump_shoes, NULL);
	AS3_STORE_WB(FlxGroup *, self->cards, NULL);
	AS3_STORE_WB(FlxSprite *, self->legend_cur_b, (AS3_STORE_WB(FlxSprite *, self->legend_entrance_b, NULL)));
	AS3_STORE_WB(FlxSprite *, self->volume_bar_bg, NULL);
	AS3_STORE_WB(FlxSprite *, self->volume_bar, NULL);
	AS3_STORE_WB(FlxSprite *, self->volume_bar_overlay, NULL);
	AS3_STORE_WB(FlxGroup *, self->base_group, NULL);
	AS3_STORE_WB(FlxGroup *, self->trophies, NULL);
}

void PauseState_create(PauseState *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	int32_t i = 0;
	int32_t ij = 0;
	FlxSprite *selector = NULL;
	FlxSprite *equip_box = NULL;
	FlxSprite *key = NULL;
	FlxSprite *card = NULL;
	FlxSprite *trophy = NULL;
	int64_t _t1;
	int64_t _t2;
	AS3_SELF(self);
	/* Begin new logic */
	i = 0;
	self->current_substate_visible = false;
	/* COMMON OBJECTS */
	AS3_STORE_WB(FlxSprite *, self->base_menu, FlxSprite_new(0, Registry_HEADER_HEIGHT, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->base_menu, PauseState_menu_bg_sprite, false, false, 0, 0, false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->base_menu)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->base_menu)->scrollFactor)->y = 0);
	PauseState_set_pausemenu_labels((PauseState *)self);
	AS3_STORE_WB(As3List *, self->secretz_wordz, List_new());
	for (ij = 0; ij < 13; ij++) {
		List_push(AS3_NN(As3List *, self->secretz_wordz), any_str(((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", ij))));
	}
	AS3_STORE_WB(FlxSprite *, self->menu_select_inactive, FlxSprite_new(0, 30, NULL));
	AS3_STORE_WB(FlxSprite *, self->menu_select_active, FlxSprite_new(0, 30, NULL));
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->menu_select_active)->scrollFactor, (AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->menu_select_inactive)->scrollFactor, self->no_scroll_point)));
	V_FlxSprite_addAnimation(self->menu_select_active, "flash", LIST(any_num(0), any_num(1)), 4, true);
	FlxSprite_play((FlxSprite *)self->menu_select_active, "flash", false);
	FlxSprite_loadGraphic((FlxSprite *)self->menu_select_inactive, PauseState_men_sel_act, true, false, 61, 15, false);
	FlxSprite_loadGraphic((FlxSprite *)self->menu_select_active, PauseState_men_sel_act, true, false, 61, 15, false);
	AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
	FlxSprite_set_frame(self->menu_select_inactive, 2);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->selectors)); i++) {
		selector = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)selector, PauseState_arrows_sprite, true, false, 7, 7, false);
		V_FlxSprite_addAnimation(selector, "disabled", LIST(any_num(2)), 0, true);
		V_FlxSprite_addAnimation(selector, "enabled", LIST(any_num(2), any_num(3)), 6, true);
		FlxSprite_play((FlxSprite *)selector, "disabled", false);
		AS3_NN(FlxSprite *, selector)->visible = false;
		AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, selector)->scrollFactor, self->no_scroll_point);
		V_FlxGroup_add(self->selectors, (FlxBasic *)selector);
	}
	selector = NULL;
	V_FlxGroup_add(self, (FlxBasic *)self->selectors);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->base_menu);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->menu_select_active);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->menu_select_inactive);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->text_categories);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->text_info);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->text_1);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->text_2);
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->text_3);
	V_FlxGroup_add(self, (FlxBasic *)self->base_group);
	V_FlxGroup_add(self, (FlxBasic *)self->selectors);
	/* MINIMAP */
	AS3_STORE_WB(MinimapState *, self->minimap, MinimapState_new());
	V_FlxGroup_add(self, (FlxBasic *)self->minimap);
	AS3_STORE_WB(FlxSprite *, self->legend_cur, FlxSprite_new(63, 117, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->legend_cur, 4, 4, 0xffff5949u, false, NULL);
	AS3_STORE_WB(FlxSprite *, self->legend_entrance, FlxSprite_new(63, 125, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->legend_entrance, 4, 4, 0xff0d52afu, false, NULL);
	AS3_STORE_WB(FlxSprite *, self->legend_cur_b, FlxSprite_new(62, 116, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->legend_cur_b, 6, 6, 0xff000000u, false, NULL);
	AS3_STORE_WB(FlxSprite *, self->legend_entrance_b, FlxSprite_new(62, 124, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->legend_entrance_b, 6, 6, 0xff000000u, false, NULL);
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->legend_cur_b)->scrollFactor, (AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->legend_entrance_b)->scrollFactor, (AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->legend_cur)->scrollFactor, (AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->legend_entrance)->scrollFactor, self->no_scroll_point)))))));
	V_FlxGroup_add(self, (FlxBasic *)self->legend_cur_b);
	V_FlxGroup_add(self, (FlxBasic *)self->legend_entrance_b);
	V_FlxGroup_add(self, (FlxBasic *)self->legend_cur);
	V_FlxGroup_add(self, (FlxBasic *)self->legend_entrance);
	/* EQUIP */
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->equip_boxes)); i++) {
		equip_box = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)equip_box, PauseState_none_icon_sprite, true, false, 18, 18, false);
		AS3_NN(FlxSprite *, equip_box)->x = 65;
		AS3_NN(FlxSprite *, equip_box)->y = (25 + ((Number)24 * i));
		AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, equip_box)->scrollFactor, self->no_scroll_point);
		V_FlxGroup_add(self->equip_boxes, (FlxBasic *)equip_box);
		switch (i) {
		case 0:
			break;
		case 1:
			FlxSprite_loadGraphic((FlxSprite *)equip_box, PauseState_long_icon_sprite, false, false, 18, 18, false);
			break;
		case 2:
			FlxSprite_loadGraphic((FlxSprite *)equip_box, PauseState_wide_icon_sprite, false, false, 18, 18, false);
			break;
		case 3:
			FlxSprite_loadGraphic((FlxSprite *)equip_box, PauseState_transformer_icon_sprite, false, false, 18, 18, false);
			break;
			;
		}
	}
	equip_box = NULL;
	V_FlxGroup_add(self, (FlxBasic *)self->equip_boxes);
	/* Load key icons */
	for (i = 0; i < 3; i++) {
		key = FlxSprite_new(0, 0, NULL);
		V_FlxGroup_add(self->key_icons, (FlxBasic *)key);
		AS3_NN(FlxSprite *, key)->x = (95 + ((Number)16 * i));
		AS3_NN(FlxSprite *, key)->y = 130;
	}
	PauseState_set_key_graphics((PauseState *)self);
	FlxGroup_setAll((FlxGroup *)self->key_icons, "scrollFactor", any_obj(self->no_scroll_point), true);
	V_FlxGroup_add(self, (FlxBasic *)self->key_icons);
	AS3_STORE_WB(FlxSprite *, self->trade_item, FlxSprite_new(78, 130, NULL));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->trade_item)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->trade_item)->scrollFactor)->y = 0);
	PauseState_set_trade_item((PauseState *)self);
	V_FlxGroup_add(self, (FlxBasic *)self->trade_item);
	AS3_STORE_WB(FlxSprite *, self->jump_shoes, FlxSprite_new(62, 130, Treasure_embed_jump_shoes));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->jump_shoes)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->jump_shoes)->scrollFactor)->y = 0);
	V_FlxGroup_add(self, (FlxBasic *)self->jump_shoes);
	AS3_STORE_WB(FlxSprite *, self->equip_icon, FlxSprite_new(any_to_num(any_add(dyn_get_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "x"), any_num(12))), (any_to_num(dyn_get_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1), NULL));
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->equip_icon)->scrollFactor, self->no_scroll_point);
	FlxSprite_loadGraphic((FlxSprite *)self->equip_icon, PauseState_equipped_icon, true, false, 7, 9, false);
	V_FlxGroup_add(self, (FlxBasic *)self->equip_icon);
	/* CARDS*/
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->cards)); i++) {
		card = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)card, PauseState_card_sheet_embed, false, false, 24, 24, false);
		FlxSprite_set_frame(card, 36);
		/* LOGIC FOR LOADING DIFFERENT CARD PICTURE HERE */
		AS3_NN(FlxSprite *, card)->x = (((int64_t)60 + 8) + ((((int64_t)24 + 6)) * (as3_mod(i, 3))));
		AS3_NN(FlxSprite *, card)->y = (_t1 = ((int64_t)20 + 8), (_t1 + (_t2 = (((int64_t)24 + 6)), ((Number)_t2 * (AS3_INT(((Number)i / 3)))))));
		V_FlxGroup_add(self->cards, (FlxBasic *)card);
		AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, card)->scrollFactor, self->no_scroll_point);
	}
	V_FlxGroup_add(self, (FlxBasic *)self->cards);
	card = NULL;
	/* SAVE GAME */
	/* ---- */
	/* SETTINGS */
	AS3_STORE_WB(FlxSprite *, self->volume_bar, FlxSprite_new(0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->volume_bar, 2, 7, 0xffc7003du, false, NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->volume_bar)->scale)->x = AS3_INT((FlxG_get_volume() * 30));
	AS3_NN(FlxSprite *, self->volume_bar)->x = 73;
	AS3_NN(FlxSprite *, self->volume_bar)->y = 58;
	AS3_STORE_WB(FlxSprite *, self->volume_bar_bg, FlxSprite_new(0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->volume_bar_bg, 60, 7, 0xff000000u, false, NULL);
	AS3_NN(FlxSprite *, self->volume_bar_bg)->x = AS3_NN(FlxSprite *, self->volume_bar)->x;
	AS3_NN(FlxSprite *, self->volume_bar_bg)->y = AS3_NN(FlxSprite *, self->volume_bar)->y;
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->volume_bar_bg)->scrollFactor, (AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->volume_bar)->scrollFactor, (AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->volume_bar_overlay)->scrollFactor, self->no_scroll_point)))));
	FlxSprite_loadGraphic((FlxSprite *)self->volume_bar_overlay, PauseState_volume_bar_embed, false, false, 60, 11, false);
	AS3_NN(FlxSprite *, self->volume_bar_overlay)->x = AS3_NN(FlxSprite *, self->volume_bar)->x;
	AS3_NN(FlxSprite *, self->volume_bar_overlay)->y = (AS3_NN(FlxSprite *, self->volume_bar)->y - 2);
	AS3_NN(FlxSprite *, self->volume_bar)->x = ((AS3_NN(FlxSprite *, self->volume_bar_overlay)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->volume_bar)->scale)->x) - 1);
	AS3_STORE_WB(FlxSprite *, self->window_config, FlxSprite_new((-3), (-3), NULL));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->window_config)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->window_config)->scrollFactor)->y = 0);
	FlxSprite_loadGraphic((FlxSprite *)self->window_config, TitleState_embed_screen_config, false, false, 166, 186, false);
	AS3_STORE_WB(FlxBitmapFont *, self->window_words, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(AS3_CAT("Please use the\narrow keys to resize\nthe window until\nyou cannot see\nany black around\n the borders.\n\nPress ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), "\nwhen done."), "center", 10, 10, NULL, "apple_white")));
	V_FlxGroup_add(self, (FlxBasic *)self->volume_bar_bg);
	V_FlxGroup_add(self, (FlxBasic *)self->volume_bar);
	V_FlxGroup_add(self, (FlxBasic *)self->volume_bar_overlay);
	AS3_NN(FlxSprite *, self->window_config)->visible = (AS3_NN(FlxBitmapFont *, self->window_words)->visible = false);
	V_FlxGroup_add(self, (FlxBasic *)self->window_config);
	V_FlxGroup_add(self, (FlxBasic *)self->window_words);
	/* secrets *
	 * */
	AS3_STORE_WB(FlxGroup *, self->trophies, FlxGroup_new(0));
	for (i = 0; i < 16; i++) {
		trophy = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)trophy, Treasure_embed_secret_trophies, true, false, 16, 16, false);
		FlxSprite_set_frame(trophy, AS3_UINT(i));
		V_FlxGroup_add(self->trophies, (FlxBasic *)trophy);
		PauseState_set_trophy_vis((PauseState *)self, self->trophies, i);
		AS3_NN(FlxSprite *, trophy)->x = (64 + ((as3_mod(i, 4)) * 24));
		AS3_NN(FlxSprite *, trophy)->y = (40 + ((Number)(AS3_INT(((Number)i / 4))) * 24));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, trophy)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, trophy)->scrollFactor)->y = 0);
	}
	V_FlxGroup_add(self, (FlxBasic *)self->trophies);
	/* playtime **/
	AS3_STORE_WB(FlxBitmapFont *, self->playtime_text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font("00:00:00", "left", 1, 156, NULL, "apple_white_OLD")));
	V_FlxSprite_set_color((FlxSprite *)self->playtime_text, AS3_UINT(0xffffff));
	AS3_NN(FlxBitmapFont *, self->playtime_text)->drop_shadow = true;
	V_FlxGroup_add(self->base_group, (FlxBasic *)self->playtime_text);
	V_FlxGroup_add(self, (FlxBasic *)self->playtime_text);
}

void PauseState_update(PauseState *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	int32_t playtime_dat = 0;
	int32_t hrs = 0;
	int32_t mins = 0;
	Number _t1;
	Number _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	AS3_NN(FlxBitmapFont *, self->text_info)->y = 170;
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		AS3_NN(FlxBitmapFont *, self->text_info)->y = 168;
	}
	/* Calc playtime!!!! */
	playtime_dat = 0;
	playtime_dat = Registry_playtime;
	hrs = AS3_INT(((Number)playtime_dat / 3600));
	if (hrs >= 10) {
		FlxBitmapFont_set_text(self->playtime_text, AS3_CAT(as3_num_toString(AS3_INT(((Number)playtime_dat / 3600)), 10), ":"));
	} else {
		FlxBitmapFont_set_text(self->playtime_text, AS3_CAT("0", as3_num_toString(AS3_INT(((Number)playtime_dat / 3600)), 10), ":"));
	}
	_t1 = (playtime_dat - ((Number)3600 * hrs)), playtime_dat = AS3_INT(_t1), _t1;
	mins = AS3_INT(((Number)playtime_dat / 60));
	if (mins >= 10) {
		FlxBitmapFont_set_text(self->playtime_text, AS3_CAT(FlxBitmapFont_get_text(self->playtime_text), AS3_CAT(as3_num_toString(AS3_INT(((Number)playtime_dat / 60)), 10), ":")));
	} else {
		FlxBitmapFont_set_text(self->playtime_text, AS3_CAT(FlxBitmapFont_get_text(self->playtime_text), "0", as3_num_toString(AS3_INT(((Number)playtime_dat / 60)), 10), ":"));
	}
	_t2 = (playtime_dat - ((Number)60 * mins)), playtime_dat = AS3_INT(_t2), _t2;
	if (playtime_dat >= 10) {
		FlxBitmapFont_set_text(self->playtime_text, AS3_CAT(FlxBitmapFont_get_text(self->playtime_text), as3_num_toString(playtime_dat, 10)));
	} else {
		FlxBitmapFont_set_text(self->playtime_text, AS3_CAT(FlxBitmapFont_get_text(self->playtime_text), "0", as3_num_toString(playtime_dat, 10)));
	}
	if (dyn_bool_site(&_ds1, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "load_dialogue")) {
		dyn_callv_site(&_ds2, &PauseState_class, dyn_get_site(&_ds3, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"), "push", 1, (Any[]){any_obj(AS3_AS((void *)self, FlxState))});
		dyn_set_site(&_ds4, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "load_dialogue", any_bool(false));
		self->state = self->s_dialogue;
		return;
	} else if (self->state == self->s_dialogue) {
		PauseState_dialogue_logic((PauseState *)self);
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if ((self->ctr_settings != 1) && (self->ctr_settings != 5)) {
		if (self->state == self->s_browse) {
			PauseState_check_for_exit_with((PauseState *)self, (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 || AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE));
		} else {
			PauseState_check_for_exit_with((PauseState *)self, AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE);
		}
	}
	if (!self->init_parent) {
		AS3_STORE_WB_ANY(self->parent, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)));
		self->init_parent = true;
	}
	_t4 = self->state;
	_s3 = (_t4 == self->s_browse) ? 0 : (_t4 == self->s_map) ? 1 : (_t4 == self->s_equip) ? 2 : (_t4 == self->s_cards) ? 3 : (_t4 == self->s_save) ? 4 : (_t4 == self->s_settings) ? 5 : (_t4 == self->s_secretz) ? 6 : (_t4 == self->s_cheatz) ? 7 : -1;
	switch (_s3) {
	case 0:
		PauseState_browse_logic((PauseState *)self);
		break;
	case 1:
		PauseState_map_logic((PauseState *)self);
		break;
	case 2:
		PauseState_equip_logic((PauseState *)self);
		break;
	case 3:
		PauseState_cards_logic((PauseState *)self);
		break;
	case 4:
		PauseState_save_logic((PauseState *)self);
		break;
	case 5:
		PauseState_settings_logic((PauseState *)self);
		break;
	case 6:
		PauseState_secretz_logic((PauseState *)self);
		break;
	case 7:
		PauseState_cheatz_logic((PauseState *)self);
		break;
		;
	}
	if (((AS3_NN(Keys *, Registry_keywatch)->JP_UP || AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) || AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) || AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_move_group, 1);
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void PauseState_set_equip_vis(PauseState *self, int32_t idx)
{
	FlxSprite *equip_box = NULL;
	AS3_SELF(self);
	equip_box = ((FlxSprite *)List_getObj(AS3_NN(FlxGroup *, self->equip_boxes)->members, idx));
	switch (idx) {
	case 1:
		/* long */
		idx = Registry_IDX_LENGTHEN;
		break;
	case 2:
		/* widen */
		idx = Registry_IDX_WIDEN;
		break;
	case 3:
		/* stransform */
		idx = Registry_IDX_TRANSFORMER;
		break;
		;
	}
	if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), idx)))) {
		AS3_NN(FlxSprite *, equip_box)->visible = false;
	} else {
		AS3_NN(FlxSprite *, equip_box)->visible = true;
	}
}

void PauseState_browse_logic(PauseState *self)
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
	static As3DynSite _ds50;
	static As3DynSite _ds51;
	static As3DynSite _ds52;
	static As3DynSite _ds53;
	static As3DynSite _ds54;
	static As3DynSite _ds55;
	static As3DynSite _ds56;
	static As3DynSite _ds57;
	static As3DynSite _ds58;
	static As3DynSite _ds59;
	static As3DynSite _ds60;
	static As3DynSite _ds61;
	static As3DynSite _ds62;
	int32_t fuckme = 0;
	const char *normal_string = NULL;
	const char *status_1 = NULL;
	const char *status_2 = NULL;
	const char *status_3 = NULL;
	const char *autosave_state = NULL;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	AS3_SELF(self);
	/* Pop up substates but don't do their logic */
	if (!self->current_substate_visible) {
		self->current_substate_visible = true;
		FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->base_group, true);
		V_FlxGroup_add(self, (FlxBasic *)self->base_group);
		FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->selectors, true);
		V_FlxGroup_add(self, (FlxBasic *)self->selectors);
		FlxGroup_setAll((FlxGroup *)self->selectors, "visible", any_bool(false), true);
		switch (self->base_index) {
		case 0:
			/* Minimap */
			if (AS3_NN(MinimapState *, self->minimap)->has_map) {
				MinimapState_stuff_for_pause_state((MinimapState *)self->minimap);
			}
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->minimap, true);
			V_FlxGroup_add(self, (FlxBasic *)self->minimap);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->legend_cur_b, true);
			V_FlxGroup_add(self, (FlxBasic *)self->legend_cur_b);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->legend_entrance_b, true);
			V_FlxGroup_add(self, (FlxBasic *)self->legend_entrance_b);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->legend_cur, true);
			V_FlxGroup_add(self, (FlxBasic *)self->legend_cur);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->legend_entrance, true);
			V_FlxGroup_add(self, (FlxBasic *)self->legend_entrance);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->selectors, true);
			V_FlxGroup_add(self, (FlxBasic *)self->selectors);
			AS3_NN(FlxBitmapFont *, self->text_1)->visible = (AS3_NN(FlxBitmapFont *, self->text_2)->visible = true);
			/* text_1.text = " :Current room\n\ */
			/* :Door/Exit\n"; */
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(" :", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 1)), "\n\t\t\t\t\t\t\t\t\t :", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 2)), "\n"));
			AS3_NN(FlxBitmapFont *, self->text_1)->x = 60;
			AS3_NN(FlxBitmapFont *, self->text_1)->y = 115;
			AS3_NN(FlxBitmapFont *, self->text_2)->multiLine = true;
			AS3_NN(FlxBitmapFont *, self->text_2)->autoUpperCase = false;
			AS3_NN(FlxBitmapFont *, self->text_3)->visible = false;
			FlxBitmapFont_set_text(self->text_3, "Yes    No");
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				FlxBitmapFont_set_text(self->text_3, "是    否");
			}
			if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_ENTERED_NEXUS_ONCE), any_bool(true)) && (false == PauseState_is_crowd_minidungeon((PauseState *)self))) {
				if (false == ((Registry_inited ? (void)0 : Registry_static_init()), Registry_is_dungeon(Registry_CURRENT_MAP_NAME))) {
					/* text_2.text = "Return to\nNexus"; */
					FlxBitmapFont_set_text(self->text_2, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 4)));
					if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
						FlxBitmapFont_set_text(self->text_2, as3_str_replace(AS3_NN(const char *, FlxBitmapFont_get_text(self->text_2)), any_str("\n"), any_str("")));
					}
					if (AS3_NN(MinimapState *, self->minimap)->has_map) {
						AS3_NN(FlxBitmapFont *, self->text_2)->x = (AS3_NN(FlxBitmapFont *, self->text_1)->x + 19);
						AS3_NN(FlxBitmapFont *, self->text_3)->x = (AS3_NN(FlxBitmapFont *, self->text_1)->x + 14);
						AS3_NN(FlxBitmapFont *, self->text_2)->y = 135;
						AS3_NN(FlxBitmapFont *, self->text_3)->y = 153;
						AS3_NN(FlxSprite *, self->legend_cur_b)->visible = (AS3_NN(FlxSprite *, self->legend_entrance_b)->visible = (AS3_NN(FlxSprite *, self->legend_cur)->visible = (AS3_NN(FlxSprite *, self->legend_entrance)->visible = true)));
					} else {
						/* text_1.text = "No map"; */
						FlxBitmapFont_set_text(self->text_1, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 3)));
						AS3_NN(FlxBitmapFont *, self->text_1)->x = any_to_num(any_add(any_add(dyn_get_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "x"), dyn_get_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "width")), any_num(4)));
						AS3_NN(FlxBitmapFont *, self->text_1)->y = 30;
						AS3_NN(FlxBitmapFont *, self->text_2)->x = (Number)(((int64_t)60 + 19));
						AS3_NN(FlxBitmapFont *, self->text_2)->y = 135;
						AS3_NN(FlxBitmapFont *, self->text_3)->x = 79;
						AS3_NN(FlxBitmapFont *, self->text_3)->y = 153;
						FlxBitmapFont_set_text(self->text_2, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 4)));
						if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
							FlxBitmapFont_set_text(self->text_2, as3_str_replace(AS3_NN(const char *, FlxBitmapFont_get_text(self->text_2)), any_str("\n"), any_str("")));
						}
						AS3_NN(FlxSprite *, self->legend_cur_b)->visible = (AS3_NN(FlxSprite *, self->legend_entrance_b)->visible = (AS3_NN(FlxSprite *, self->legend_cur)->visible = (AS3_NN(FlxSprite *, self->legend_entrance)->visible = false)));
					}
				} else {
					/* Return to entrance */
					FlxBitmapFont_set_text(self->text_2, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 5)));
					if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
						FlxBitmapFont_set_text(self->text_2, as3_str_replace(AS3_NN(const char *, FlxBitmapFont_get_text(self->text_2)), any_str("\n"), any_str("")));
					}
					AS3_NN(FlxBitmapFont *, self->text_2)->x = (AS3_NN(FlxBitmapFont *, self->text_1)->x + 19);
					AS3_NN(FlxBitmapFont *, self->text_3)->x = (AS3_NN(FlxBitmapFont *, self->text_1)->x + 14);
					AS3_NN(FlxBitmapFont *, self->text_2)->y = 135;
					AS3_NN(FlxBitmapFont *, self->text_3)->y = 153;
					AS3_NN(FlxSprite *, self->legend_cur_b)->visible = (AS3_NN(FlxSprite *, self->legend_entrance_b)->visible = (AS3_NN(FlxSprite *, self->legend_cur)->visible = (AS3_NN(FlxSprite *, self->legend_entrance)->visible = true)));
				}
				if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
					AS3_NN(FlxBitmapFont *, self->text_2)->y += 3;
				}
			} else {
				AS3_NN(FlxBitmapFont *, self->text_2)->visible = false;
			}
			break;
		case 1:
			/* eqip */
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->equip_overlay, true);
			V_FlxGroup_add(self, (FlxBasic *)self->equip_overlay);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->equip_boxes, true);
			V_FlxGroup_add(self, (FlxBasic *)self->equip_boxes);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->key_icons, true);
			V_FlxGroup_add(self, (FlxBasic *)self->key_icons);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->equip_icon, true);
			V_FlxGroup_add(self, (FlxBasic *)self->equip_icon);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->selectors, true);
			V_FlxGroup_add(self, (FlxBasic *)self->selectors);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->trade_item, true);
			V_FlxGroup_add(self, (FlxBasic *)self->trade_item);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->jump_shoes, true);
			V_FlxGroup_add(self, (FlxBasic *)self->jump_shoes);
			AS3_NN(FlxSprite *, self->jump_shoes)->visible = (as3_streq(Registry_bound_item_2, "JUMP"));
			PauseState_set_trade_item((PauseState *)self);
			PauseState_set_key_graphics((PauseState *)self);
			for (fuckme = 0; fuckme < 4; fuckme++) {
				dyn_set_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, fuckme), "visible", any_bool(false));
			}
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM))) {
				dyn_set_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "visible", any_bool(true));
			}
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_LENGTHEN))) {
				dyn_set_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 1), "visible", any_bool(true));
			}
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WIDEN))) {
				dyn_set_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 2), "visible", any_bool(true));
			}
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER))) {
				dyn_set_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 3), "visible", any_bool(true));
			}
			if (as3_streq(Registry_bound_item_1, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_TRANSFORMER)))) {
				AS3_NN(FlxSprite *, self->equip_icon)->y = ((any_to_num(dyn_get_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1) + ((Number)24 * 3));
			} else if (as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_WIDEN)))) {
				AS3_NN(FlxSprite *, self->equip_icon)->y = ((any_to_num(dyn_get_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1) + ((Number)24 * 2));
			} else if (as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_LENGTHEN)))) {
				AS3_NN(FlxSprite *, self->equip_icon)->y = ((any_to_num(dyn_get_site(&_ds10, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1) + 24);
			} else {
				AS3_NN(FlxSprite *, self->equip_icon)->y = (any_to_num(dyn_get_site(&_ds11, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1);
			}
			if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM)))) {
				AS3_NN(FlxSprite *, self->equip_icon)->visible = false;
			} else {
				AS3_NN(FlxSprite *, self->equip_icon)->visible = true;
			}
			normal_string = (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM)) ? ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 1)) : "-");
			/* Normal */
			status_1 = (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_LENGTHEN)) ? ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 3)) : "-");
			/* Extend */
			status_2 = (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WIDEN)) ? ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 4)) : "-");
			/* WIden */
			status_3 = (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER)) ? ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 2)) : "-");
			/* Swap */
			AS3_NN(FlxBitmapFont *, self->text_1)->visible = true;
			FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, AS3_CAT(normal_string, "\n\n\n", status_1, "\n\n\n", status_2, "\n\n\n", status_3), true, 0, 0, "left", true);
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, AS3_CAT(normal_string, "\n\n", status_1, "\n\n", status_2, "\n\n", status_3), true, 0, 0, "left", true);
			}
			AS3_NN(FlxBitmapFont *, self->text_1)->x = any_to_num(any_add(any_add(dyn_get_site(&_ds12, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "x"), dyn_get_site(&_ds13, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "width")), any_num(4)));
			AS3_NN(FlxBitmapFont *, self->text_1)->y = 30;
			AS3_NN(FlxBitmapFont *, self->text_2)->visible = (AS3_NN(FlxBitmapFont *, self->text_3)->visible = false);
			break;
		case 2:
			/* card */
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->cards, true);
			V_FlxGroup_add(self, (FlxBasic *)self->cards);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->selectors, true);
			V_FlxGroup_add(self, (FlxBasic *)self->selectors);
			self->cards_cursor_idx = 0;
			self->cur_cards_pg = 0;
			PauseState_set_card_images((PauseState *)self);
			AS3_NN(FlxBitmapFont *, self->text_1)->visible = true;
			FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, "1/4", true, 0, 0, "center", true);
			AS3_NN(FlxBitmapFont *, self->text_1)->x = 99;
			AS3_NN(FlxBitmapFont *, self->text_1)->y = 158;
			AS3_NN(FlxBitmapFont *, self->text_2)->visible = true;
			/* text_2.setText(Registry.nr_growths.toString() + " cards", true, 0, 0, "left", true); */
			if (as3_streq(DH_language_type, DH_LANG_ja)) {
				_t1 = AS3_CAT(as3_num_toString(Registry_nr_growths, 10), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("cards", 1))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_2, _t1, true, 0, 0, "left", true);
			} else {
				_t2 = AS3_CAT(as3_num_toString(Registry_nr_growths, 10), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("cards", 1))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_2, _t2, true, 0, 0, "left", true);
			}
			AS3_NN(FlxBitmapFont *, self->text_2)->x = 70;
			AS3_NN(FlxBitmapFont *, self->text_2)->y = 148;
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				AS3_NN(FlxBitmapFont *, self->text_1)->y -= 4;
				AS3_NN(FlxBitmapFont *, self->text_2)->y -= 4;
			}
			AS3_NN(FlxBitmapFont *, self->text_3)->visible = false;
			break;
		case 3:
			/* save */
			AS3_NN(FlxBitmapFont *, self->text_1)->visible = true;
			if (Intra_is_ios) {
				/* text_1.setText("Save\nSave and go\n to title\nGo to title", true, 0, 0, "left", true) */
				_t3 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 3)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 4))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t3, true, 0, 0, "left", true);
			} else {
				/* text_1.setText("Save\nSave and go\n to title\nSave and quit\nQuit game", true, 0, 0, "left", true); */
				_t4 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 3)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 5)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 6))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t4, true, 0, 0, "left", true);
			}
			/* text_1.text += "\n\n\n\nDeaths: " + Registry.death_count.toString(); */
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), AS3_CAT("\n\n\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 7)), " ", as3_num_toString(Registry_death_count, 10))));
			AS3_NN(FlxBitmapFont *, self->text_1)->x = 69;
			AS3_NN(FlxBitmapFont *, self->text_1)->y = 30;
			AS3_NN(FlxBitmapFont *, self->text_2)->visible = (AS3_NN(FlxBitmapFont *, self->text_3)->visible = false);
			break;
		case 4:
			/* settings */
			AS3_NN(FlxBitmapFont *, self->text_1)->visible = (AS3_NN(FlxBitmapFont *, self->text_3)->visible = true);
			/* var autosave_state:String = Registry.autosave_on ? "On" : "Off"; */
			autosave_state = (Registry_autosave_on ? ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 4)) : ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 5)));
			PauseState_set_settings_text((PauseState *)self, true, "");
			AS3_NN(FlxBitmapFont *, self->text_1)->x = 68;
			AS3_NN(FlxBitmapFont *, self->text_1)->y = 30;
			AS3_NN(FlxBitmapFont *, self->text_2)->visible = false;
			AS3_NN(FlxBitmapFont *, self->text_3)->x = 68;
			AS3_NN(FlxBitmapFont *, self->text_3)->y = 120;
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				AS3_NN(FlxBitmapFont *, self->text_3)->y = 125;
			}
			if (Intra_is_mobile) {
				AS3_NN(FlxBitmapFont *, self->text_3)->visible = false;
			}
			_t5 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 16)), " ", as3_num_toString(Intra_scale_factor, 10), "x"), FlxBitmapFont_setText((FlxBitmapFont *)self->text_3, _t5, true, 0, 0, "left", true);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->volume_bar_bg, true);
			V_FlxGroup_add(self, (FlxBasic *)self->volume_bar_bg);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->volume_bar, true);
			V_FlxGroup_add(self, (FlxBasic *)self->volume_bar);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->volume_bar_overlay, true);
			V_FlxGroup_add(self, (FlxBasic *)self->volume_bar_overlay);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->window_config, true);
			V_FlxGroup_add(self, (FlxBasic *)self->window_config);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->window_words, true);
			V_FlxGroup_add(self, (FlxBasic *)self->window_words);
			break;
		case 5:
			/* SECRETS!!! */
			AS3_NN(FlxBitmapFont *, self->text_1)->visible = (AS3_NN(FlxBitmapFont *, self->text_2)->visible = (AS3_NN(FlxBitmapFont *, self->text_3)->visible = false));
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->trophies, true);
			V_FlxGroup_add(self, (FlxBasic *)self->trophies);
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->selectors, true);
			V_FlxGroup_add(self, (FlxBasic *)self->selectors);
			break;
		case 6:
			/* CHEATS!!! */
			break;
			;
		}
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
		if (self->base_index < self->max_base_index) {
			self->current_substate_visible = false;
			self->base_index++;
			self->secret_counter = 0;
			AS3_NN(FlxSprite *, self->menu_select_active)->y += 16;
			AS3_NN(FlxSprite *, self->menu_select_inactive)->y = AS3_NN(FlxSprite *, self->menu_select_active)->y;
		} else {
			if ((self->base_index == 4) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_HAVE_A_SECRET))) {
				self->current_substate_visible = false;
				AS3_NN(FlxSprite *, self->menu_select_active)->y += 16;
				AS3_NN(FlxSprite *, self->menu_select_inactive)->y = AS3_NN(FlxSprite *, self->menu_select_active)->y;
				self->base_index++;
			} else {
				self->secret_counter++;
				if ((self->secret_counter > 20) && (self->base_index != 6)) {
					self->current_substate_visible = false;
					if (self->base_index == 4) {
						AS3_NN(FlxSprite *, self->menu_select_active)->y += 32;
					} else {
						AS3_NN(FlxSprite *, self->menu_select_active)->y += 16;
					}
					AS3_NN(FlxSprite *, self->menu_select_inactive)->y = AS3_NN(FlxSprite *, self->menu_select_active)->y;
					self->base_index = 6;
				}
			}
		}
		return;
	} else if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
		if (self->base_index > 0) {
			self->current_substate_visible = false;
			if ((self->base_index == 6) && any_eq(any_bool(false), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_HAVE_A_SECRET))) {
				self->base_index = 4;
				AS3_NN(FlxSprite *, self->menu_select_active)->y -= 32;
			} else {
				self->base_index--;
				AS3_NN(FlxSprite *, self->menu_select_active)->y -= 16;
			}
			AS3_NN(FlxSprite *, self->menu_select_inactive)->y = AS3_NN(FlxSprite *, self->menu_select_active)->y;
		}
		return;
	}
	/* State change to submenus, also change cursor animations and positions */
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
		AS3_NN(FlxSprite *, self->menu_select_active)->visible = false;
		AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = true;
		switch (self->base_index) {
		case 0:
			if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_ENTERED_NEXUS_ONCE), any_bool(false)) || PauseState_is_crowd_minidungeon((PauseState *)self)) {
				AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
				AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
				break;
			}
			self->state = self->s_map;
			dyn_set_site(&_ds14, &PauseState_class, dyn_get_site(&_ds15, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "scale"), "x", any_num(1));
			dyn_set_site(&_ds16, &PauseState_class, dyn_get_site(&_ds17, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num(1));
			dyn_set_site(&_ds18, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
			dyn_set_site(&_ds19, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num(70));
			dyn_set_site(&_ds20, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(135));
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				dyn_set_site(&_ds21, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(142));
			}
			dyn_callv_site(&_ds22, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->map_cursor_idx = 1;
			break;
		case 1:
			/* If no items, equip submenu is inacessible. */
			if (!(AS3_NN(FlxSprite *, self->equip_icon)->visible)) {
				AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
				AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
			} else {
				self->state = self->s_equip;
				self->equip_cursor_idx = 0;
				dyn_set_site(&_ds23, &PauseState_class, dyn_get_site(&_ds24, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "scale"), "x", any_num(1));
				dyn_set_site(&_ds25, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
				dyn_set_site(&_ds26, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num(80));
				dyn_set_site(&_ds27, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(30));
				dyn_callv_site(&_ds28, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			}
			break;
		case 2:
			/* selectors.members[1].visible = selectors.members[2].visible = true; */
			dyn_set_site(&_ds29, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((AS3_NN(FlxBitmapFont *, self->text_1)->x - 7)));
			dyn_set_site(&_ds30, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(AS3_NN(FlxBitmapFont *, self->text_1)->y));
			dyn_set_site(&_ds31, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_num((AS3_NN(FlxBitmapFont *, self->text_1)->x + AS3_NN(FlxBitmapFont *, self->text_1)->width)));
			dyn_set_site(&_ds32, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "y", any_num(AS3_NN(FlxBitmapFont *, self->text_1)->y));
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				dyn_set_site(&_ds33, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds34, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(4)));
			}
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				dyn_set_site(&_ds35, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "y", any_add(dyn_get_site(&_ds36, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "y"), any_num(4)));
			}
			dyn_callv_site(&_ds37, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			dyn_callv_site(&_ds38, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "play", 1, (Any[]){any_str("enabled")});
			dyn_set_site(&_ds39, &PauseState_class, dyn_get_site(&_ds40, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "scale"), "x", any_num((-1)));
			dyn_set_site(&_ds41, &PauseState_class, dyn_get_site(&_ds42, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num(1));
			self->cards_cursor_idx = 0;
			self->state = self->s_cards;
			PauseState_card_pg_to_cards((PauseState *)self);
			break;
		case 3:
			self->state = self->s_save;
			dyn_set_site(&_ds43, &PauseState_class, dyn_get_site(&_ds44, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "scale"), "x", any_num(1));
			dyn_set_site(&_ds45, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
			dyn_set_site(&_ds46, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((AS3_NN(FlxBitmapFont *, self->text_1)->x - 8)));
			dyn_set_site(&_ds47, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(AS3_NN(FlxBitmapFont *, self->text_1)->y));
			dyn_callv_site(&_ds48, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->save_cursor_idx = 0;
			break;
		case 4:
			dyn_set_site(&_ds49, &PauseState_class, dyn_get_site(&_ds50, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "scale"), "x", any_num(1));
			dyn_set_site(&_ds51, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
			dyn_set_site(&_ds52, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((AS3_NN(FlxBitmapFont *, self->text_1)->x - 7)));
			dyn_set_site(&_ds53, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(AS3_NN(FlxBitmapFont *, self->text_1)->y));
			dyn_callv_site(&_ds54, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->settings_cursor_idx = 0;
			self->state = self->s_settings;
			break;
		case 5:
			/* secretsx */
			self->state = self->s_secretz;
			dyn_set_site(&_ds55, &PauseState_class, dyn_get_site(&_ds56, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "scale"), "x", any_num(1));
			dyn_set_site(&_ds57, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
			dyn_set_site(&_ds58, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((any_to_num(dyn_get_site(&_ds59, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->trophies)->members, 0), "x")) - 7)));
			dyn_set_site(&_ds60, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds61, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->trophies)->members, 0), "y"), any_num(4)));
			dyn_callv_site(&_ds62, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->secretz_idx = 0;
			break;
		case 6:
			/* cheatsz */
			self->state = self->s_cheatz;
			break;
			;
		}
	}
}

void PauseState_map_logic(PauseState *self)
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
	AS3_SELF(self);
	/* Cancel */
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 || AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
		/* Return to browse, or */
		if (self->map_ctr == 0) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
			self->state = self->s_browse;
			dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
			dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", any_bool(false));
			AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
			AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
			self->map_cursor_idx = 1;
			/* Return to top-level of map submenu */
		} else if (!(AS3_NN(Keys *, Registry_keywatch)->JP_LEFT)) {
			dyn_set_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", any_bool(false));
			dyn_callv_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->map_cursor_idx = 1;
			self->map_ctr = 0;
		}
	}
	/* Select */
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		switch (self->map_ctr) {
		case 0:
			/* Go to yes/no context for return to entrance */
			dyn_set_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", any_bool(true));
			dyn_callv_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "play", 1, (Any[]){any_str("enabled")});
			dyn_callv_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("disabled")});
			dyn_set_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_num(((AS3_NN(FlxBitmapFont *, self->text_3)->x - 6) + 45)));
			dyn_set_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "y", any_num(AS3_NN(FlxBitmapFont *, self->text_3)->y));
			AS3_NN(FlxBitmapFont *, self->text_3)->visible = true;
			self->map_ctr++;
			break;
		case 1:
			/* Eitehr go back, or switch maps */
			if (self->map_cursor_idx == 0) {
				/* switch state */
				(Registry_inited ? (void)0 : Registry_static_init()), Registry_cleanup_on_map_change();
				if (false == ((Registry_inited ? (void)0 : Registry_static_init()), Registry_is_dungeon(Registry_CURRENT_MAP_NAME))) {
					/* If not in a dungeon want 2 warp to nexus */
					if ((as3_streq(Registry_CURRENT_MAP_NAME, "BLANK") || as3_streq(Registry_CURRENT_MAP_NAME, "DRAWER")) || as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
						Registry_NEXT_MAP_NAME = "NEXUS";
						Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_ds10, &PauseState_class, dyn_index_in(&PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("NEXUS")), "x")));
						Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_ds11, &PauseState_class, dyn_index_in(&PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str("NEXUS")), "y")));
					} else {
						(NPC_inited ? (void)0 : NPC_static_init()), NPC_load_nexus_data();
					}
				} else {
					Registry_NEXT_MAP_NAME = Registry_CURRENT_MAP_NAME;
					Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_get_site(&_ds12, &PauseState_class, dyn_index_in(&PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str(Registry_CURRENT_MAP_NAME)), "x")));
					Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_get_site(&_ds13, &PauseState_class, dyn_index_in(&PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DUNGEON_ENTRANCES)), any_str(Registry_CURRENT_MAP_NAME)), "y")));
				}
				/* FlxG.switchState(new PlayState); */
				Registry_BOI = false;
				dyn_set_site(&_ds14, &PauseState_class, self->parent, "SWITCH_MAPS", any_bool(true));
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, Registry_NEXT_MAP_NAME);
				PauseState_reset_counters((PauseState *)self);
				self->done = true;
			} else {
				dyn_callv_site(&_ds15, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
				dyn_set_site(&_ds16, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", any_bool(false));
				self->map_cursor_idx = 1;
				self->map_ctr = 0;
			}
			break;
			;
		}
	}
	/* Deal with/left right for yes/no context */
	if (self->map_ctr == 1) {
		if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT && (self->map_cursor_idx < 1)) {
			self->map_cursor_idx++;
			dyn_set_site(&_ds17, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_add(dyn_get_site(&_ds18, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x"), any_num(47)));
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT && (self->map_cursor_idx > 0)) {
			self->map_cursor_idx--;
			dyn_set_site(&_ds19, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_num((any_to_num(dyn_get_site(&_ds20, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x")) - 47)));
		}
	}
}

void PauseState_equip_logic(PauseState *self)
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
	AS3_SELF(self);
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 || ((AS3_NN(Keys *, Registry_keywatch)->JP_LEFT && (self->equip_cursor_idx <= 10)))) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		self->state = self->s_browse;
		dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
		AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
		AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
		if (self->equip_cursor_idx < 3) {
			self->equip_cursor_idx++;
			dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(24)));
		} else if (self->equip_cursor_idx == 3) {
			self->equip_cursor_idx = 10;
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
				dyn_set_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(AS3_NN(FlxSprite *, self->jump_shoes)->y));
				dyn_set_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((AS3_NN(FlxSprite *, self->jump_shoes)->x - 3)));
			} else if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES)) || any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX))) {
				dyn_set_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(AS3_NN(FlxSprite *, self->trade_item)->y));
				dyn_set_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((AS3_NN(FlxSprite *, self->trade_item)->x - 3)));
				self->equip_cursor_idx = 11;
			} else {
				dyn_set_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", dyn_get_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->key_icons)->members, 0), "y"));
				dyn_set_site(&_ds10, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((any_to_num(dyn_get_site(&_ds11, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->key_icons)->members, 0), "x")) - 3)));
				self->equip_cursor_idx = 12;
			}
		}
	} else if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
		if (self->equip_cursor_idx > 0) {
			if (self->equip_cursor_idx >= 10) {
				dyn_set_site(&_ds12, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(102));
				dyn_set_site(&_ds13, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num(80));
				self->equip_cursor_idx = 3;
			} else {
				self->equip_cursor_idx--;
				dyn_set_site(&_ds14, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds15, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 24)));
			}
		}
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
		if (self->equip_cursor_idx < 14) {
			if (self->equip_cursor_idx == 10) {
				if (!((any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES)) || any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX))))) {
					self->equip_cursor_idx = 12;
				} else {
					self->equip_cursor_idx = 11;
				}
			} else {
				self->equip_cursor_idx++;
			}
		}
		/* oh my goddd */
	} else if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
		if (self->equip_cursor_idx > 10) {
			if (self->equip_cursor_idx == 11) {
				if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
					self->equip_cursor_idx = 10;
				}
			} else {
				if (self->equip_cursor_idx == 12) {
					if ((any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES)) || any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX)))) {
						self->equip_cursor_idx = 11;
					} else if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
						self->equip_cursor_idx = 10;
					}
				} else {
					self->equip_cursor_idx--;
				}
			}
		}
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT || AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
		if (self->equip_cursor_idx == 10) {
			dyn_set_site(&_ds16, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(AS3_NN(FlxSprite *, self->jump_shoes)->y));
			dyn_set_site(&_ds17, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((AS3_NN(FlxSprite *, self->jump_shoes)->x - 3)));
		} else if (self->equip_cursor_idx == 11) {
			dyn_set_site(&_ds18, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num(AS3_NN(FlxSprite *, self->trade_item)->y));
			dyn_set_site(&_ds19, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((AS3_NN(FlxSprite *, self->trade_item)->x - 3)));
		} else if (self->equip_cursor_idx > 11) {
			dyn_set_site(&_ds20, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", dyn_get_site(&_ds21, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->key_icons)->members, (int32_t)(uint32_t)(((int64_t)self->equip_cursor_idx - 12))), "y"));
			dyn_set_site(&_ds22, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((any_to_num(dyn_get_site(&_ds23, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->key_icons)->members, (int32_t)(uint32_t)(((int64_t)self->equip_cursor_idx - 12))), "x")) - 3)));
		}
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		switch (self->equip_cursor_idx) {
		case 0:
			Registry_bound_item_1 = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_BROOM));
			PauseState_set_passive_effect((PauseState *)self, Registry_IDX_BROOM);
			AS3_NN(FlxSprite *, self->equip_icon)->y = (any_to_num(dyn_get_site(&_ds24, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1);
			break;
		case 1:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_LENGTHEN))) {
				Registry_bound_item_1 = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_BROOM));
				if (!as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_LENGTHEN)))) {
					PauseState_set_passive_effect((PauseState *)self, Registry_IDX_LENGTHEN);
				}
				AS3_NN(FlxSprite *, self->equip_icon)->y = ((any_to_num(dyn_get_site(&_ds25, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1) + 24);
			}
			break;
		case 2:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WIDEN))) {
				Registry_bound_item_1 = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_BROOM));
				if (!as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_WIDEN)))) {
					PauseState_set_passive_effect((PauseState *)self, Registry_IDX_WIDEN);
				}
				AS3_NN(FlxSprite *, self->equip_icon)->y = ((any_to_num(dyn_get_site(&_ds26, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1) + ((Number)24 * 2));
			}
			break;
		case 3:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER))) {
				Registry_bound_item_1 = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_TRANSFORMER));
				PauseState_set_passive_effect((PauseState *)self, Registry_IDX_BROOM);
				/* Remove the passive effect */
				AS3_NN(FlxSprite *, self->equip_icon)->y = ((any_to_num(dyn_get_site(&_ds27, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->equip_boxes)->members, 0), "y")) - 1) + ((Number)24 * 3));
			}
			break;
		case 10:
			/* DH.dialogue_popup("A pair of spring-loaded shoes - press "+Registry.controls[Keys.IDX_ACTION_2]+" to jump!"); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 5)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 6))));
			break;
		case 11:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES))) {
				/* DH.dialogue_popup("A pair of shoes for biking."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 7)));
			} else {
				/* DH.dialogue_popup("An empty cardboard box."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 8)));
			}
			break;
		case 12:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_GREEN_KEY))) {
				/* DH.dialogue_popup("A key found in the Temple of the Seeing One."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 9)));
			}
			break;
		case 13:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED_KEY))) {
				/* DH.dialogue_popup("A key found in a red, underground cave."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 10)));
			}
			break;
		case 14:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLUE_KEY))) {
				/* DH.dialogue_popup("A key found in a mountain cave."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 11)));
			}
			break;
			;
		}
		if (self->equip_cursor_idx < 4) {
			if (as3_streq(Registry_bound_item_1, "TRANSFORMER") || as3_streq(Registry_bound_item_2, "TRANSFORMER")) {
				Registry_E_Transformer_On = true;
			} else {
				Registry_E_Transformer_Off = true;
			}
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
			self->state = self->s_browse;
			dyn_set_site(&_ds28, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
			self->current_substate_visible = false;
			AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
			AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
		}
		/* set_placeholder_image(1); */
	}
}

void PauseState_cards_logic(PauseState *self)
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
	int32_t idx = 0;
	AS3_SELF(self);
	/* Exit card select, or exit card submenu */
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 || (((AS3_NN(Keys *, Registry_keywatch)->JP_LEFT && (self->cur_cards_pg == 0)) && ((as3_mod(self->cards_cursor_idx, 3) == 0))))) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		self->state = self->s_browse;
		dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(false));
		dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", dyn_set_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", any_bool(false)));
		AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
		AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
		/* cur_cards_pg = 0; */
		/* cards_cursor_idx = 0; */
	}
	/* Move about card select, or move between pages */
	if (dyn_bool_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible")) {
		/* if card select */
		if (((as3_mod(self->cards_cursor_idx, 12)) > 2) && AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
			self->cards_cursor_idx -= 3;
			dyn_set_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y", any_num((any_to_num(dyn_get_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y")) - 29)));
		} else if (((as3_mod(self->cards_cursor_idx, 12)) < 9) && AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
			self->cards_cursor_idx += 3;
			dyn_set_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y", any_add(dyn_get_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y"), any_num(29)));
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
			dyn_set_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(false));
			dyn_set_site(&_ds10, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
			dyn_set_site(&_ds11, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", any_bool(true));
			dyn_callv_site(&_ds12, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			dyn_callv_site(&_ds13, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "play", 1, (Any[]){any_str("enabled")});
		}
		if (((as3_mod(self->cards_cursor_idx, 3)) < 2) && AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
			self->cards_cursor_idx++;
			dyn_set_site(&_ds14, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_add(dyn_get_site(&_ds15, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x"), any_num(30)));
		} else if (((as3_mod(self->cards_cursor_idx, 3)) > 0) && AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
			self->cards_cursor_idx--;
			dyn_set_site(&_ds16, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num((any_to_num(dyn_get_site(&_ds17, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x")) - 30)));
		} else if (((as3_mod(self->cards_cursor_idx, 3)) == 0) && AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
			if (self->cur_cards_pg > 0) {
				self->cur_cards_pg--;
				self->cards_cursor_idx += 2;
				dyn_set_site(&_ds18, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_add(dyn_get_site(&_ds19, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x"), any_num(60)));
				PauseState_set_card_images((PauseState *)self);
				if (self->cur_cards_pg == 1) {
					FlxBitmapFont_set_text(self->text_1, "2/4");
				} else if (self->cur_cards_pg == 2) {
					FlxBitmapFont_set_text(self->text_1, "3/4");
				} else {
					FlxBitmapFont_set_text(self->text_1, "1/4");
				}
			}
		} else if (((as3_mod(self->cards_cursor_idx, 3)) == 2) && AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
			if (self->cur_cards_pg < 3) {
				self->cur_cards_pg++;
				self->cards_cursor_idx -= 2;
				dyn_set_site(&_ds20, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num((any_to_num(dyn_get_site(&_ds21, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x")) - 60)));
				PauseState_set_card_images((PauseState *)self);
				if (self->cur_cards_pg == 1) {
					FlxBitmapFont_set_text(self->text_1, "2/4");
				} else if (self->cur_cards_pg == 2) {
					FlxBitmapFont_set_text(self->text_1, "3/4");
				} else {
					FlxBitmapFont_set_text(self->text_1, "4/4");
				}
			}
		}
	} else {
		if ((self->cur_cards_pg < 3) && AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
			self->cur_cards_pg++;
			PauseState_set_card_images((PauseState *)self);
			if (self->cur_cards_pg == 1) {
				FlxBitmapFont_set_text(self->text_1, "2/4");
			} else if (self->cur_cards_pg == 2) {
				FlxBitmapFont_set_text(self->text_1, "3/4");
			} else {
				FlxBitmapFont_set_text(self->text_1, "4/4");
			}
			/* Load new sprites.... */
		} else if ((self->cur_cards_pg > 0) && AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
			self->cur_cards_pg--;
			PauseState_set_card_images((PauseState *)self);
			if (self->cur_cards_pg == 1) {
				FlxBitmapFont_set_text(self->text_1, "2/4");
			} else if (self->cur_cards_pg == 2) {
				FlxBitmapFont_set_text(self->text_1, "3/4");
			} else {
				FlxBitmapFont_set_text(self->text_1, "1/4");
			}
			/* load new sprites... */
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
			PauseState_card_pg_to_cards((PauseState *)self);
		}
	}
	/* Go to card select or do something with a single card */
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		if (dyn_bool_site(&_ds22, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible")) {
			idx = AS3_INT((self->cards_cursor_idx + ((Number)self->cur_cards_pg * 12)));
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), idx))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_card, DH_scene_card_one, DH_area_etc, idx, false);
			}
			/* Do something */
		} else {
			/* Go to card select */
			PauseState_card_pg_to_cards((PauseState *)self);
		}
	}
}

void PauseState_save_logic(PauseState *self)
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
	int32_t spacin = 0;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		self->state = self->s_browse;
		dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
		AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
		AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
	}
	spacin = 8;
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		spacin = 12;
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
		if (self->save_cursor_idx < 3) {
			if (Intra_is_ios && (self->save_cursor_idx == 2)) {
				return;
			}
			self->save_cursor_idx++;
			if (self->save_cursor_idx == 2) {
				dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(((Number)spacin * 2))));
			} else {
				dyn_set_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(spacin)));
			}
		}
	} else if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
		if (self->save_cursor_idx > 0) {
			self->save_cursor_idx--;
			if (self->save_cursor_idx == 1) {
				dyn_set_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - ((Number)spacin * 2))));
			} else {
				dyn_set_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - spacin)));
			}
		}
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		switch (self->save_cursor_idx) {
		case 0:
			if (Save_save()) {
				if (Intra_is_ios) {
					_t1 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 1)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 3)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 4))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t1, true, 0, 0, "left", true);
				} else {
					_t2 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 1)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 3)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 5)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 6))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t2, true, 0, 0, "left", true);
				}
				FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), AS3_CAT("\n\n\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 7)), " ", as3_num_toString(Registry_death_count, 10))));
			} else {
				if (Intra_is_ios) {
					_t3 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 2)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 3)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 4))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t3, true, 0, 0, "left", true);
				} else {
					_t4 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 2)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 3)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 5)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 6))), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t4, true, 0, 0, "left", true);
				}
				FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), AS3_CAT("\n\n\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 7)), " ", as3_num_toString(Registry_death_count, 10))));
			}
			break;
		case 1:
			(Registry_inited ? (void)0 : Registry_static_init()), Registry_cleanup_on_map_change();
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			Save_save();
			FlxG_switchState((FlxState *)TitleState_new());
			break;
		case 2:
			if (Intra_is_ios) {
				(Registry_inited ? (void)0 : Registry_static_init()), Registry_cleanup_on_map_change();
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				FlxG_switchState((FlxState *)TitleState_new());
			} else {
				Save_save();
				if (Intra_IS_WINDOWS && (Main_joy != NULL)) {
					Joystick_kill((Joystick *)Main_joy);
				}
				/* if (Intra.is_ios) { */
				/* Intra.intraintra.dispatchEvent(new Event(Event.DEACTIVATE,true)); */
				/* } else { */
				NativeApplication_exit((NativeApplication *)(NativeApplication_get_nativeApplication()), 0);
			}
			break;
		case 3:
			if (Intra_IS_WINDOWS && (Main_joy != NULL)) {
				Joystick_kill((Joystick *)Main_joy);
			}
			NativeApplication_exit((NativeApplication *)(NativeApplication_get_nativeApplication()), 0);
			break;
			;
		}
	}
}

void PauseState_settings_logic(PauseState *self)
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
	static As3DynSite _ds50;
	static As3DynSite _ds51;
	static As3DynSite _ds52;
	static As3DynSite _ds53;
	static As3DynSite _ds54;
	static As3DynSite _ds55;
	static As3DynSite _ds56;
	static As3DynSite _ds57;
	static As3DynSite _ds58;
	static As3DynSite _ds59;
	static As3DynSite _ds60;
	static As3DynSite _ds61;
	static As3DynSite _ds62;
	static As3DynSite _ds63;
	static As3DynSite _ds64;
	static As3DynSite _ds65;
	static As3DynSite _ds66;
	static As3DynSite _ds67;
	static As3DynSite _ds68;
	static As3DynSite _ds69;
	static As3DynSite _ds70;
	static As3DynSite _ds71;
	static As3DynSite _ds72;
	static As3DynSite _ds73;
	static As3DynSite _ds74;
	static As3DynSite _ds75;
	static As3DynSite _ds76;
	static As3DynSite _ds77;
	static As3DynSite _ds78;
	static As3DynSite _ds79;
	static As3DynSite _ds80;
	static As3DynSite _ds81;
	static As3DynSite _ds82;
	static As3DynSite _ds83;
	static As3DynSite _ds84;
	static As3DynSite _ds85;
	static As3DynSite _ds86;
	static As3DynSite _ds87;
	static As3DynSite _ds88;
	static As3DynSite _ds89;
	static As3DynSite _ds90;
	static As3DynSite _ds91;
	static As3DynSite _ds92;
	static As3DynSite _ds93;
	static As3DynSite _ds94;
	static As3DynSite _ds95;
	static As3DynSite _ds96;
	static As3DynSite _ds97;
	Intra *intra_ref = NULL;
	Number ratio = NAN;
	const char *_t1;
	const char *_t2;
	AS3_SELF(self);
	if (self->ctr_settings == 0) {
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 || ((AS3_NN(Keys *, Registry_keywatch)->JP_LEFT && !(dyn_bool_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible"))))) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
			self->state = self->s_browse;
			dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
			AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
			AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
			if (self->settings_cursor_idx < 6) {
				self->settings_cursor_idx++;
				if (self->settings_cursor_idx == 2) {
					dyn_set_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(24)));
				} else if (self->settings_cursor_idx == 3) {
					dyn_set_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(32)));
				} else if (self->settings_cursor_idx == 4) {
					dyn_set_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(16)));
					if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
						dyn_set_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds10, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(8)));
					}
					/* if (Intra.is_ios) { */
					/* settings_cursor_idx = 3; */
					/* } else if (Intra.is_mobile) { */
					/* settings_cursor_idx = 6; */
					/* selectors.members[1].y += 48; */
					/* } */
				} else if (self->settings_cursor_idx == 5) {
					dyn_set_site(&_ds11, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds12, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(16)));
				} else if (self->settings_cursor_idx == 6) {
					if (Intra_is_mobile) {
						self->settings_cursor_idx--;
					} else {
						dyn_set_site(&_ds13, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds14, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(8)));
					}
				} else if (self->settings_cursor_idx == 7) {
					self->settings_cursor_idx = 6;
				} else {
					dyn_set_site(&_ds15, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds16, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(16)));
				}
			}
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
			if (self->settings_cursor_idx > 0) {
				self->settings_cursor_idx--;
				if (self->settings_cursor_idx == 1) {
					dyn_set_site(&_ds17, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds18, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 24)));
				} else if (self->settings_cursor_idx == 2) {
					dyn_set_site(&_ds19, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds20, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 32)));
				} else if (self->settings_cursor_idx == 3) {
					dyn_set_site(&_ds21, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds22, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 16)));
					if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
						dyn_set_site(&_ds23, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds24, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 8)));
					}
				} else if (self->settings_cursor_idx == 4) {
					dyn_set_site(&_ds25, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds26, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 16)));
				} else if (self->settings_cursor_idx == 5) {
					dyn_set_site(&_ds27, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds28, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 8)));
				} else {
					dyn_set_site(&_ds29, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds30, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 16)));
				}
			}
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			if (self->settings_cursor_idx == 0) {
				/* Goto controls */
				if (!Intra_is_mobile) {
					self->ctr_settings = 1;
					ControlsState_change_text((ControlsState *)self->controls_state);
					V_PushableFlxState_push(self->controls_state, (FlxState *)self);
				} else {
					/* CONFIGURE UI */
					self->ctr_settings = 1;
					AS3_NN(FlxSprite *, self->volume_bar)->visible = false;
					dyn_set_site(&_ds31, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
					AS3_NN(FlxSprite *, self->volume_bar_bg)->visible = false;
					AS3_NN(FlxSprite *, self->volume_bar_overlay)->visible = false;
					/* text_1.text = "Drag the\nbuttons\nuntil you're\nsatisfied.\n\nThen, tap\nthe menu\nto continue.\n\n"; */
					FlxBitmapFont_set_text(self->text_1, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 20)));
					/* var gam:Intra = FlxG._game as Intra; */
					/* gam.mobile_flip_x_c(); */
				}
			} else if (self->settings_cursor_idx == 1) {
				/* goto volume */
				self->ctr_settings = 2;
				dyn_callv_site(&_ds32, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("disabled")});
				dyn_callv_site(&_ds33, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "play", 1, (Any[]){any_str("enabled")});
				dyn_callv_site(&_ds34, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "play", 1, (Any[]){any_str("enabled")});
				dyn_set_site(&_ds35, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", dyn_set_site(&_ds36, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(true)));
				dyn_set_site(&_ds37, &PauseState_class, dyn_get_site(&_ds38, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num((-1)));
				dyn_set_site(&_ds39, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", dyn_get_site(&_ds40, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x"));
				dyn_set_site(&_ds41, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "y", any_num(58));
				dyn_set_site(&_ds42, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num(138));
				dyn_set_site(&_ds43, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y", any_num(58));
			} else if (self->settings_cursor_idx == 2) {
				Registry_autosave_on = !Registry_autosave_on;
				PauseState_set_settings_text((PauseState *)self, true, "");
			} else if (self->settings_cursor_idx == 3) {
				/* Change resize type */
				if (!Intra_is_mobile) {
					Intra_force_scale = true;
				} else {
					PauseState_resize_mobile((PauseState *)self);
				}
				PauseState_set_settings_text((PauseState *)self, false, "");
			} else if (self->settings_cursor_idx == 4) {
				/* Change integer scaling */
				if (Intra_is_mobile) {
					/* dpad + touch, dpad, touch */
					intra_ref = AS3_AS((void *)FlxG__game, Intra);
					if (Intra_allow_dpad_move && Intra_allow_game_move) {
						Intra_allow_dpad_move = true;
						Intra_allow_game_move = false;
					} else if (Intra_allow_dpad_move) {
						/* intra_ref.turn_on_touch_only_listeners(true); */
						Intra_allow_game_move = true;
						Intra_allow_dpad_move = false;
					} else if (Intra_allow_game_move) {
						/* intra_ref.turn_on_touch_only_listeners(false); */
						Intra_allow_dpad_move = true;
					}
					PauseState_set_settings_text((PauseState *)self, false, "");
				} else {
					self->ctr_settings = 3;
					dyn_callv_site(&_ds44, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("disabled")});
					dyn_callv_site(&_ds45, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "play", 1, (Any[]){any_str("enabled")});
					dyn_callv_site(&_ds46, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "play", 1, (Any[]){any_str("enabled")});
					dyn_set_site(&_ds47, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
					dyn_set_site(&_ds48, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", dyn_set_site(&_ds49, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(true)));
					dyn_set_site(&_ds50, &PauseState_class, dyn_get_site(&_ds51, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num((-1)));
					dyn_set_site(&_ds52, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_add(dyn_get_site(&_ds53, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x"), any_num(58)));
					dyn_set_site(&_ds54, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "y", any_num(120));
					dyn_set_site(&_ds55, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num(147));
					dyn_set_site(&_ds56, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y", any_num(120));
				}
			} else if (self->settings_cursor_idx == 5) {
				/* window size config */
				/* if (Intra.is_mobile) { */
				/* var _gam:Intra = FlxG._game as Intra; */
				/* _gam.mobile_flip_handedness(); */
				/* } else if (false == Intra.is_web) { */
				/* ctr_settings = 4; */
				/* Intra.scale_factor = 3; */
				/* Intra.force_scale = true; */
				/* window_words.visible = window_config.visible = true; */
				/* } */
				self->ctr_settings = 24;
				AS3_STORE_WB(const char *, self->entered_lang, DH_language_type);
				dyn_callv_site(&_ds57, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("disabled")});
				dyn_callv_site(&_ds58, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "play", 1, (Any[]){any_str("enabled")});
				dyn_callv_site(&_ds59, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "play", 1, (Any[]){any_str("enabled")});
				dyn_set_site(&_ds60, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
				dyn_set_site(&_ds61, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", dyn_set_site(&_ds62, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(true)));
				dyn_set_site(&_ds63, &PauseState_class, dyn_get_site(&_ds64, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num((-1)));
				dyn_set_site(&_ds65, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_add(dyn_get_site(&_ds66, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x"), any_num(61)));
				dyn_set_site(&_ds67, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "y", any_num(136));
				dyn_set_site(&_ds68, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num(153));
				dyn_set_site(&_ds69, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y", any_num(136));
				if (as3_streq(DH_LANG_ja, DH_language_type) || as3_streq(DH_language_type, DH_LANG_ko)) {
					dyn_set_site(&_ds70, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_num((any_to_num(dyn_get_site(&_ds71, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x")) - ((Number)8 * 4))));
					dyn_set_site(&_ds72, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num((any_to_num(dyn_get_site(&_ds73, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x")) - ((Number)8 * 4))));
				}
				if (as3_streq(DH_LANG_pt, DH_language_type) || as3_streq(DH_language_type, DH_LANG_es)) {
					dyn_set_site(&_ds74, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x", any_num((any_to_num(dyn_get_site(&_ds75, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "x")) - ((Number)8 * 2))));
					dyn_set_site(&_ds76, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num((any_to_num(dyn_get_site(&_ds77, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x")) - ((Number)8 * 2))));
				}
			} else if (self->settings_cursor_idx == 6) {
				if (Intra_is_air && !Intra_is_mobile) {
					if (Intra_IS_WINDOWS && (Joystick_getTotal((Joystick *)Main_joy) > 0)) {
						As3_traceOn ? as3_trace("JOYPAD DETECTED!") : (void)0;
						Keys_has_joypad = true;
						(Keys_inited ? (void)0 : Keys_static_init()), Keys_init_joypad();
						AS3_NN(Joystick *, Main_joy)->exists = true;
						if (Registry_joy_grp == NULL) {
							Registry_joy_grp = Joypad_Config_Group_new();
						}
						V_FlxGroup_add(self, (FlxBasic *)Registry_joy_grp);
						self->ctr_settings = 5;
					} else if (((Intra_IS_MAC && !any_is_null(Main_mac_joy_manager)) && (any_to_num(dyn_callv_site(&_ds78, &PauseState_class, Main_mac_joy_manager, "numberOfJoysticks", 0, NULL)) > 0)) && !any_is_null(dyn_index_in(&PauseState_class, dyn_get_site(&_ds79, &PauseState_class, Main_mac_joy_manager, "joysticks"), any_num(0)))) {
						As3_traceOn ? as3_trace("JOYPAD DETECTED!") : (void)0;
						Keys_has_joypad = true;
						(Keys_inited ? (void)0 : Keys_static_init()), Keys_init_joypad();
						Main_macmanexists = true;
						if (Registry_joy_grp == NULL) {
							Registry_joy_grp = Joypad_Config_Group_new();
						}
						V_FlxGroup_add(self, (FlxBasic *)Registry_joy_grp);
						self->ctr_settings = 5;
					} else {
						As3_traceOn ? as3_trace("NO JOYPAD DETECTED!") : (void)0;
						FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
						if (Intra_IS_WINDOWS) {
							AS3_NN(Joystick *, Main_joy)->exists = false;
						} else if (Intra_IS_MAC) {
							Main_macmanexists = false;
						}
					}
				} else if (Intra_is_mobile && !Intra_is_ios) {
					/* Configure controller */
					FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
				}
			}
		}
	} else if (self->ctr_settings == 1) {
		/* controls */
		if (Intra_is_mobile) {
			if (MobileConfig_update()) {
				self->ctr_settings = 0;
				PauseState_set_settings_text((PauseState *)self, false, "");
				AS3_NN(FlxSprite *, self->volume_bar)->visible = true;
				dyn_set_site(&_ds80, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
				AS3_NN(FlxSprite *, self->volume_bar_bg)->visible = true;
				AS3_NN(FlxSprite *, self->volume_bar_overlay)->visible = true;
			}
			return;
		}
		V_FlxBasic_update(self->controls_state);
		if (!(AS3_NN(ControlsState *, self->controls_state)->updating) && ((AS3_NN(Keys *, Registry_keywatch)->JUST_PRESSED_PAUSE || Input_justPressed((Input *)FlxG_keys, "ESCAPE")))) {
			PushableFlxState_pop((PushableFlxState *)self->controls_state, (FlxState *)self);
			self->ctr_settings = 0;
			FlxBitmapFont_set_text(self->text_info, AS3_CAT(as3_any_add_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", 13))), any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", 14))));
		}
	} else if (self->ctr_settings == 2) {
		/* volume */
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
			dyn_callv_site(&_ds81, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->ctr_settings = 0;
			dyn_set_site(&_ds82, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", dyn_set_site(&_ds83, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(false)));
			dyn_set_site(&_ds84, &PauseState_class, dyn_get_site(&_ds85, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num(1));
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
			(FlxG_get_volume() > 0) ? (FlxG_set_volume((FlxG_get_volume() - 0.1)), any_num((FlxG_get_volume() - 0.1))) : any_num(1);
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
			(FlxG_get_volume() < 1) ? (FlxG_set_volume((FlxG_get_volume() + 0.1)), any_num((FlxG_get_volume() + 0.1))) : any_num(1);
		}
		/* text_2.setText(int(FlxG.volume * 10).toString()); */
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->volume_bar)->scale)->x = AS3_INT((FlxG_get_volume() * 30));
		AS3_NN(FlxSprite *, self->volume_bar)->x = ((AS3_NN(FlxSprite *, self->volume_bar_overlay)->x + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->volume_bar)->scale)->x) - 1);
	} else if (self->ctr_settings == 3) {
		/* Integer scaling */
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
			dyn_callv_site(&_ds86, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->ctr_settings = 0;
			dyn_set_site(&_ds87, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
			dyn_set_site(&_ds88, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", dyn_set_site(&_ds89, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(false)));
			dyn_set_site(&_ds90, &PauseState_class, dyn_get_site(&_ds91, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num(1));
		}
		_t1 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 16)), " ", as3_num_toString(Intra_scale_factor, 10), "x"), FlxBitmapFont_setText((FlxBitmapFont *)self->text_3, _t1, true, 0, 0, "left", true);
		if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
			if (Intra_scale_factor > 1) {
				Intra_scale_factor--;
				Intra_scale_ctr = AS3_INT(as3_mod((((int64_t)Intra_scale_ctr - 1)), 3));
				Intra_force_scale = true;
			}
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
			/* See if we can scale further */
			ratio = ((Number)(((int64_t)Intra_scale_factor + 1)) / 3);
			if ((AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->fullScreenHeight < ((ratio * 540) * 0.4)) || (AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->fullScreenWidth < ((ratio * 480) * 0.4))) {
			} else if (Intra_scale_factor < 8) {
				Intra_scale_factor++;
				Intra_scale_ctr = AS3_INT(as3_mod((((int64_t)Intra_scale_ctr - 1)), 3));
				/* Display style should stay the same */
				Intra_force_scale = true;
			}
		}
	} else if (self->ctr_settings == 4) {
		TitleState_window_config_logic(Registry_keywatch);
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			self->ctr_settings = 0;
			AS3_NN(FlxBitmapFont *, self->window_words)->visible = (AS3_NN(FlxSprite *, self->window_config)->visible = false);
		}
	} else if (self->ctr_settings == 5) {
		/* Joypad */
		if (Joypad_Config_Group_is_done((Joypad_Config_Group *)Registry_joy_grp)) {
			FlxGroup_remove((FlxGroup *)self, (FlxBasic *)Registry_joy_grp, true);
			self->ctr_settings = 0;
		}
	} else if (self->ctr_settings == 24) {
		/* language */
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			if (!as3_streq(self->entered_lang, DH_language_type)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_set_language(DH_language_type);
				AS3_STORE_WB(const char *, self->entered_lang, DH_language_type);
				AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 = true;
			}
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
			if (!as3_streq(DH_language_type, self->entered_lang)) {
				DH_language_type = self->entered_lang;
			}
			PauseState_set_settings_text((PauseState *)self, false, "");
			_t2 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 16)), " ", as3_num_toString(Intra_scale_factor, 10), "x"), FlxBitmapFont_setText((FlxBitmapFont *)self->text_3, _t2, true, 0, 0, "left", true);
			AS3_NN(FlxBitmapFont *, self->text_3)->x = 68;
			AS3_NN(FlxBitmapFont *, self->text_3)->y = 120;
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				AS3_NN(FlxBitmapFont *, self->text_3)->y = 125;
			}
			if (Intra_is_mobile) {
				AS3_NN(FlxBitmapFont *, self->text_3)->visible = false;
			}
			AS3_NN(FlxBitmapFont *, self->text_1)->x = 68;
			AS3_NN(FlxBitmapFont *, self->text_1)->y = 30;
			dyn_callv_site(&_ds92, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("enabled")});
			self->ctr_settings = 0;
			dyn_set_site(&_ds93, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(true));
			dyn_set_site(&_ds94, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", dyn_set_site(&_ds95, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(false)));
			dyn_set_site(&_ds96, &PauseState_class, dyn_get_site(&_ds97, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "scale"), "x", any_num(1));
		}
		/* [en,ja,ko,es,pt-br,it,zhs] */
		if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
			if (as3_streq(DH_language_type, DH_LANG_en)) {
				DH_language_type = DH_LANG_ja;
			} else if (as3_streq(DH_language_type, DH_LANG_ja)) {
				DH_language_type = DH_LANG_ko;
			} else if (as3_streq(DH_language_type, DH_LANG_ko)) {
				DH_language_type = DH_LANG_es;
			} else if (as3_streq(DH_language_type, DH_LANG_es)) {
				DH_language_type = DH_LANG_pt;
			} else if (as3_streq(DH_language_type, DH_LANG_pt)) {
				DH_language_type = DH_LANG_it;
			} else if (as3_streq(DH_language_type, DH_LANG_it)) {
				DH_language_type = DH_LANG_zhs;
			} else {
				DH_language_type = DH_LANG_en;
			}
			PauseState_set_settings_text((PauseState *)self, false, self->entered_lang);
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
			if (as3_streq(DH_language_type, DH_LANG_ja)) {
				DH_language_type = DH_LANG_en;
			} else if (as3_streq(DH_language_type, DH_LANG_en)) {
				DH_language_type = DH_LANG_zhs;
			} else if (as3_streq(DH_language_type, DH_LANG_zhs)) {
				DH_language_type = DH_LANG_it;
			} else if (as3_streq(DH_language_type, DH_LANG_it)) {
				DH_language_type = DH_LANG_pt;
			} else if (as3_streq(DH_language_type, DH_LANG_pt)) {
				DH_language_type = DH_LANG_es;
			} else if (as3_streq(DH_language_type, DH_LANG_es)) {
				DH_language_type = DH_LANG_ko;
			} else {
				DH_language_type = DH_LANG_ja;
			}
			PauseState_set_settings_text((PauseState *)self, false, self->entered_lang);
		}
	}
}

void PauseState_cheatz_logic(PauseState *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	int32_t ij = 0;
	Player *p = NULL;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		self->state = self->s_browse;
		AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
		AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
	}
	AS3_NN(FlxBitmapFont *, self->text_1)->visible = true;
	AS3_NN(FlxBitmapFont *, self->text_1)->x = 64;
	AS3_NN(FlxBitmapFont *, self->text_1)->y = 50;
	if (as3_strlen(AS3_NN(const char *, FlxBitmapFont_get_text(self->text_1))) < 11) {
		if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), "D"));
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT) {
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), "R"));
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), "U"));
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT) {
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), "L"));
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), "1"));
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
			FlxBitmapFont_set_text(self->text_1, AS3_CAT(FlxBitmapFont_get_text(self->text_1), "2"));
		}
	} else {
		_t2 = FlxBitmapFont_get_text(self->text_1);
		_s1 = as3_streq(_t2, " UUDDLRLR21") ? 0 : as3_streq(_t2, " URDLURDLUR") ? 1 : as3_streq(_t2, " URLDURLD11") ? 2 : as3_streq(_t2, " LRLR121212") ? 3 : 4;
		switch (_s1) {
		case 0:
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_key));
			dyn_callv_site(&_ds1, &PauseState_class, dyn_get_site(&_ds2, &PauseState_class, dyn_get_site(&_ds3, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "health_bar"), "modify_health", 1, (Any[]){any_num(20)});
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(true));
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM, any_bool(true));
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER, any_bool(true));
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock_all();
			Registry_bound_item_1 = "BROOM";
			Registry_bound_item_2 = "JUMP";
			for (ij = 0; ij < 24; ij++) {
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), ij, any_bool(true));
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), ij, any_num(1));
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_HAVE_A_SECRET, any_bool(true));
			break;
		case 1:
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->shieldy_hit));
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->small_wave));
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->big_door_locked));
			FlxG_flash(0xffffffffu, 3, any_obj(NULL), false);
			FlxG_shake(0.05, 3, any_obj(NULL), true, 0);
			FlxG_scramble_cache();
			break;
		case 2:
			p = ((Player *)any_to_obj(dyn_get_site(&_ds4, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player")));
			FlxSprite_loadGraphic((FlxSprite *)p, Player_Cell_Player_Sprite, true, false, 16, 16, false);
			break;
		case 3:
			Registry_FUCK_IT_MODE_ON = !Registry_FUCK_IT_MODE_ON;
			break;
		case 4:
			dyn_callv_site(&_ds5, &PauseState_class, dyn_get_site(&_ds6, &PauseState_class, dyn_get_site(&_ds7, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "health_bar"), "modify_health", 1, (Any[]){any_num((-2))});
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sb_hurt));
			break;
			;
		}
		FlxBitmapFont_set_text(self->text_1, " ");
	}
}

void PauseState_secretz_logic(PauseState *self)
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
	int32_t ij = 0;
	AS3_SELF(self);
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		self->state = self->s_browse;
		self->secretz_idx = 0;
		AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
		AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
		dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT && ((as3_mod(self->secretz_idx, 4)) < 3)) {
		dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_add(dyn_get_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x"), any_num(24)));
		self->secretz_idx++;
	} else if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT && ((as3_mod(self->secretz_idx, 4)) > 0)) {
		dyn_set_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x", any_num((any_to_num(dyn_get_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "x")) - 24)));
		self->secretz_idx--;
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN && (AS3_INT(((Number)self->secretz_idx / 4)) < 3)) {
		dyn_set_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_add(dyn_get_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y"), any_num(20)));
		self->secretz_idx += 4;
	} else if (AS3_NN(Keys *, Registry_keywatch)->JP_UP && (AS3_INT(((Number)self->secretz_idx / 4)) > 0)) {
		dyn_set_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y", any_num((any_to_num(dyn_get_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "y")) - 20)));
		self->secretz_idx -= 4;
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		if ((((int64_t)(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->trophies)->members)->length) - 1) >= self->secretz_idx) && dyn_bool_site(&_ds10, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->trophies)->members, self->secretz_idx), "visible")) {
			AS3_STORE_WB(As3List *, self->secretz_wordz, List_new());
			for (ij = 0; ij < 13; ij++) {
				List_push(AS3_NN(As3List *, self->secretz_wordz), any_str(((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", ij))));
			}
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(any_coerce_str(List_get(self->secretz_wordz, self->secretz_idx)));
		}
	}
}

void PauseState_set_passive_effect(PauseState *self, int32_t selector_index)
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
	Any p = ANY_UNDEF;
	AS3_SELF(self);
	p = self->parent;
	if (selector_index == Registry_IDX_WIDEN) {
		/* bound_effect ripples over to the state of the broom */
		if (as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_WIDEN)))) {
			Registry_bound_effect = "none";
			/* de-equip the effect */
			dyn_set_site(&_ds1, &PauseState_class, dyn_get_site(&_ds2, &PauseState_class, p, "player"), "action_latency_max", any_num(Player_ATK_DELAY));
		} else {
			Registry_bound_effect = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_WIDEN));
			dyn_set_site(&_ds3, &PauseState_class, dyn_get_site(&_ds4, &PauseState_class, p, "player"), "action_latency_max", any_num(Player_WATK_DELAY));
		}
	} else if (selector_index == Registry_IDX_LENGTHEN) {
		/* bound_effect ripples over to the state of the broom */
		if (as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_LENGTHEN)))) {
			Registry_bound_effect = "none";
			/* de-equip the effect */
			dyn_set_site(&_ds5, &PauseState_class, dyn_get_site(&_ds6, &PauseState_class, p, "player"), "action_latency_max", any_num(Player_ATK_DELAY));
		} else {
			Registry_bound_effect = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_LENGTHEN));
			dyn_set_site(&_ds7, &PauseState_class, dyn_get_site(&_ds8, &PauseState_class, p, "player"), "action_latency_max", any_num(Player_LATK_DELAY));
		}
	} else if (selector_index == Registry_IDX_BROOM) {
		Registry_bound_effect = "none";
		/* de-equip the effect */
		dyn_set_site(&_ds9, &PauseState_class, dyn_get_site(&_ds10, &PauseState_class, p, "player"), "action_latency_max", any_num(Player_ATK_DELAY));
	}
}

void PauseState_set_card_images(PauseState *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	int32_t card_page_idx = 0;
	AS3_SELF(self);
	for (card_page_idx = 0; card_page_idx < 12; card_page_idx++) {
		if (any_eq(any_num(1), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), AS3_INT((card_page_idx + ((Number)self->cur_cards_pg * 12)))))) {
			As3_traceOn ? as3_trace(as3_num_str((card_page_idx + ((Number)self->cur_cards_pg * 12)))) : (void)0;
			dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->cards)->members, card_page_idx), "frame", any_num((card_page_idx + ((Number)self->cur_cards_pg * 12))));
		} else {
			dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->cards)->members, card_page_idx), "frame", any_num(49));
		}
	}
}

void PauseState_set_key_graphics(PauseState *self)
{
	int32_t i = 0;
	FlxSprite *key = NULL;
	AS3_SELF(self);
	/* not working */
	for (i = 0; i < 3; i++) {
		key = ((FlxSprite *)List_getObj(AS3_NN(FlxGroup *, self->key_icons)->members, i));
		FlxSprite_loadGraphic((FlxSprite *)key, NPC_key_green_embed, true, false, 16, 16, false);
		switch (i) {
		case 0:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_GREEN_KEY))) {
				FlxSprite_set_frame(key, 0);
			} else {
				FlxSprite_set_frame(key, 1);
			}
			break;
		case 1:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED_KEY))) {
				FlxSprite_set_frame(key, 2);
			} else {
				FlxSprite_set_frame(key, 3);
			}
			break;
		case 2:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLUE_KEY))) {
				FlxSprite_set_frame(key, 4);
			} else {
				FlxSprite_set_frame(key, 5);
			}
			break;
			;
		}
	}
}

void PauseState_check_for_exit_with(PauseState *self, bool condition)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	AS3_SELF(self);
	if (condition) {
		if (self->exit_latency < 0) {
			self->done = true;
			self->exit_latency = 0.5;
			self->current_substate_visible = false;
			dyn_set_site(&_ds1, &PauseState_class, dyn_get_site(&_ds2, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "no_jump_ticks", any_num(7));
			PauseState_reset_counters((PauseState *)self);
			AS3_NN(FlxSprite *, self->menu_select_active)->visible = true;
			AS3_NN(FlxSprite *, self->menu_select_inactive)->visible = false;
			AS3_NN(FlxBitmapFont *, self->window_words)->visible = (AS3_NN(FlxSprite *, self->window_config)->visible = false);
		}
	} else {
		if (self->exit_latency > 0) {
			self->exit_latency -= FlxG_elapsed;
		}
	}
}

void PauseState_reset_counters(PauseState *self)
{
	AS3_SELF(self);
	self->state = self->s_browse;
	self->ctr_settings = 0;
	self->map_ctr = 0;
	self->map_cursor_idx = (self->save_cursor_idx = (self->settings_cursor_idx = (self->equip_cursor_idx = (self->equip_cursor_idx = 0))));
	self->doing_window_config = false;
}

void PauseState_dialogue_logic(PauseState *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	AS3_SELF(self);
	dyn_callv_site(&_ds1, &PauseState_class, dyn_get_site(&_ds2, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"), "update", 0, NULL);
	if (self->t_d > self->tm_d) {
		if (dyn_bool_site(&_ds3, &PauseState_class, dyn_get_site(&_ds4, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"), "is_finished") && ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1))) {
			self->t_d = 0;
			dyn_callv_site(&_ds5, &PauseState_class, dyn_get_site(&_ds6, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"), "reset", 0, NULL);
			if (self->equip_cursor_idx >= 10) {
				self->state = self->s_equip;
			} else if (self->base_index == 5) {
				self->state = self->s_secretz;
			} else {
				self->state = self->s_cards;
				/* mayneed to change later */
			}
			dyn_callv_site(&_ds7, &PauseState_class, dyn_get_site(&_ds8, &PauseState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_state"), "pop", 1, (Any[]){any_obj(AS3_AS((void *)self, FlxState))});
			(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
		}
	} else {
		self->t_d += FlxG_elapsed;
	}
}

void PauseState_resize_mobile(PauseState *self)
{
	Intra *i = NULL;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = Intra_scale_ctr;
	_s1 = (_t2 == Intra_SCALE_TYPE_FIT) ? 0 : (_t2 == Intra_SCALE_TYPE_INT) ? 1 : 2;
	switch (_s1) {
	case 0:
		Intra_scale_ctr = Intra_SCALE_TYPE_INT;
		break;
	case 1:
	case 2:
		Intra_scale_ctr = Intra_SCALE_TYPE_FIT;
		break;
		;
	}
	i = AS3_AS((void *)FlxG__game, Intra);
	Intra_resize_mobile_game((Intra *)i);
}

const char *PauseState_get_resolution_string(PauseState *self, bool is_init)
{
	const char *res = NULL;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	if (Intra_is_mobile) {
		_t2 = Intra_scale_ctr;
		_s1 = (_t2 == Intra_SCALE_TYPE_FIT) ? 0 : (_t2 == Intra_SCALE_TYPE_INT) ? 1 : 2;
		switch (_s1) {
		case 0:
			res = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 15));
			break;
		case 1:
		case 2:
			res = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 14));
			break;
			;
		}
		return res;
	}
	if (is_init) {
		Intra_scale_ctr--;
	}
	res = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 13));
	switch (Intra_scale_ctr) {
	case 1:
		res = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 14));
		break;
	case 2:
		res = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 15));
		break;
	case 0:
		res = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 13));
		break;
		;
	}
	if (is_init) {
		Intra_scale_ctr++;
	}
	return res;
	return NULL;
}

void PauseState_set_settings_text(PauseState *self, bool is_init, const char *enteredlang)
{
	const char *autosave_state = NULL;
	const char *first = NULL;
	const char *last = NULL;
	const char *res = NULL;
	const char *joypart = NULL;
	const char *langpart = NULL;
	const char *movepart = NULL;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	AS3_SELF(self);
	if (as3_streq(enteredlang, "")) {
		enteredlang = DH_language_type;
	}
	autosave_state = (Registry_autosave_on ? ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 4)) : ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 5)));
	/* on off */
	first = (Intra_is_mobile ? ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 7)) : ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 1)));
	/* config ui / set keybinds */
	/* var last:String = Intra.is_mobile ? " " : DH.lk("config",21); // " " / resize window */
	last = (Intra_is_mobile ? " " : " ");
	/* " " / resize window */
	res = (Intra_is_mobile ? AS3_CAT("\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 6)), "\n ") : AS3_CAT("\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 12)), "\n "));
	/* change res/ resolution */
	joypart = (Intra_is_ios ? " " : ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 22)));
	langpart = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 17)), " ", as3_String(DH_language_type));
	if (as3_streq(DH_LANG_pt, DH_language_type)) {
		langpart = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 17)), " ", "pt-BR");
	}
	if (as3_streq(self->entered_lang, DH_LANG_zhs)) {
		langpart = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 17)), as3_String(DH_language_type));
		langpart = as3_str_replace(AS3_NN(const char *, langpart), any_str(" "), any_str(""));
	}
	if (as3_streq(enteredlang, DH_LANG_ja)) {
		langpart = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 17)), " ", as3_String(DH_language_type));
	}
	movepart = "";
	if (Intra_allow_dpad_move && Intra_allow_game_move) {
		/* movepart = "Touch+D-Pad"; */
		movepart = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 8));
	} else if (Intra_allow_dpad_move) {
		movepart = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 9));
	} else if (Intra_allow_game_move) {
		movepart = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 10));
	}
	if (Intra_is_mobile) {
		_t1 = AS3_CAT(first, "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 2)), "\n\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 3)), "\n    ", autosave_state, res, PauseState_get_resolution_string((PauseState *)self, is_init), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 11)), "\n", movepart, "\n", langpart), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t1, true, 0, 0, "left", true);
		if (as3_streq(enteredlang, DH_LANG_zhs)) {
			_t2 = AS3_CAT(first, "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 2)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 3)), autosave_state, res, PauseState_get_resolution_string((PauseState *)self, is_init), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 11)), "\n", movepart, "\n", langpart), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t2, true, 0, 0, "left", true);
		}
	} else {
		if (is_init) {
			_t3 = AS3_CAT(first, "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 2)), "\n\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 3)), "\n    ", autosave_state, res, PauseState_get_resolution_string((PauseState *)self, true), "\n\n\n", langpart, "\n", joypart), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t3, true, 0, 0, "left", true);
			if (as3_streq(enteredlang, DH_LANG_zhs)) {
				_t4 = AS3_CAT(first, "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 2)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 3)), autosave_state, res, PauseState_get_resolution_string((PauseState *)self, true), "\n\n", langpart, "\n", joypart), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t4, true, 0, 0, "left", true);
			}
		} else {
			_t5 = AS3_CAT(first, "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 2)), "\n\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 3)), "\n    ", autosave_state, res, PauseState_get_resolution_string((PauseState *)self, false), "\n\n\n", langpart, "\n", joypart, "\n", last), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t5, true, 0, 0, "left", true);
			if (as3_streq(enteredlang, DH_LANG_zhs)) {
				_t6 = AS3_CAT(first, "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 2)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 3)), autosave_state, res, PauseState_get_resolution_string((PauseState *)self, false), "\n\n", langpart, "\n", joypart, "\n", last), FlxBitmapFont_setText((FlxBitmapFont *)self->text_1, _t6, true, 0, 0, "left", true);
			}
		}
	}
}

void PauseState_set_trade_item(PauseState *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->trade_item)->visible = true;
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX))) {
		FlxSprite_loadGraphic((FlxSprite *)self->trade_item, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
		FlxSprite_set_frame(self->trade_item, 31);
	} else if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES))) {
		FlxSprite_loadGraphic((FlxSprite *)self->trade_item, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
		FlxSprite_set_frame(self->trade_item, 56);
	} else {
		AS3_NN(FlxSprite *, self->trade_item)->visible = false;
	}
}

void PauseState_set_trophy_vis(PauseState *self, FlxGroup *_trophies, int32_t idx)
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
	AS3_SELF(self);
	dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(false));
	/* _trophies.members[idx].visible = true; */
	switch (idx) {
	case 0:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_POO))) {
			dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 1:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_SPAM))) {
			dyn_set_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 2:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_MISSINGNO))) {
			dyn_set_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 3:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_AUS_HEART))) {
			dyn_set_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 4:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_ELECTRIC))) {
			dyn_set_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 5:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_KITTY))) {
			dyn_set_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 6:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_MELOS))) {
			dyn_set_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 7:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_MARINA))) {
			dyn_set_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 8:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLACK))) {
			dyn_set_site(&_ds10, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 9:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED))) {
			dyn_set_site(&_ds11, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 10:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_GREEN))) {
			dyn_set_site(&_ds12, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 11:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLUE))) {
			dyn_set_site(&_ds13, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
	case 12:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WHITE))) {
			dyn_set_site(&_ds14, &PauseState_class, List_get(AS3_NN(FlxGroup *, _trophies)->members, idx), "visible", any_bool(true));
		}
		break;
		;
	}
}

bool PauseState_is_crowd_minidungeon(PauseState *self)
{
	AS3_SELF(self);
	return ((as3_streq(Registry_CURRENT_MAP_NAME, "CROWD") && ((((((Registry_CURRENT_GRID_X >= 4) && (Registry_CURRENT_GRID_X <= 7)) && (Registry_CURRENT_GRID_Y == 7))) || (((Registry_CURRENT_GRID_X == 7) && (Registry_CURRENT_GRID_Y == 6)))))));
	return false;
}

void PauseState_card_pg_to_cards(PauseState *self)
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
	AS3_SELF(self);
	dyn_set_site(&_ds1, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "visible", any_bool(true));
	dyn_set_site(&_ds2, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "visible", any_bool(false));
	dyn_set_site(&_ds3, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "visible", any_bool(false));
	dyn_callv_site(&_ds4, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "play", 1, (Any[]){any_str("enabled")});
	dyn_callv_site(&_ds5, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 2), "play", 1, (Any[]){any_str("disabled")});
	dyn_callv_site(&_ds6, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 1), "play", 1, (Any[]){any_str("disabled")});
	dyn_set_site(&_ds7, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "x", any_num(((any_to_num(dyn_get_site(&_ds8, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->cards)->members, 0), "x")) - 10) + (((as3_mod(self->cards_cursor_idx, 3)) * 30)))));
	dyn_set_site(&_ds9, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->selectors)->members, 3), "y", any_add(any_add(dyn_get_site(&_ds10, &PauseState_class, List_get(AS3_NN(FlxGroup *, self->cards)->members, 0), "y"), any_num(10)), any_num((((Number)(AS3_INT(((Number)self->cards_cursor_idx / 3))) * 29)))));
}

/* do this eventually */
void PauseState_set_pausemenu_labels(PauseState *self)
{
	int32_t idx = 0;
	const char *an_string = NULL;
	Number _t1;
	const char *_t2;
	AS3_SELF(self);
	idx = (-1);
	an_string = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("cards", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 0)), "\n\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 0)));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		an_string = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("map", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("items", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("cards", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("save", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("config", 0)));
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_HAVE_A_SECRET))) {
		if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
			an_string = AS3_CAT(an_string, "\n???");
		} else {
			an_string = AS3_CAT(an_string, "\n\n???");
		}
	}
	if (self->text_categories != NULL) {
		idx = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->base_group)->members), any_obj(self->text_categories));
	}
	AS3_STORE_WB(FlxBitmapFont *, self->text_categories, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(an_string, "left", 10, (int32_t)(uint32_t)(((int64_t)13 + Registry_HEADER_HEIGHT)), NULL, "apple_white")));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		AS3_NN(FlxBitmapFont *, self->text_categories)->y -= 3;
		_t1 = ((int64_t)(AS3_NN(FlxBitmapFont *, self->text_categories)->customSpacingY) + 4), AS3_NN(FlxBitmapFont *, self->text_categories)->customSpacingY = AS3_UINT(_t1), _t1;
	}
	V_FlxSprite_set_color((FlxSprite *)self->text_categories, AS3_UINT(0xffffff));
	AS3_NN(FlxBitmapFont *, self->text_categories)->drop_shadow = true;
	if (idx != (-1)) {
		List_set(AS3_NN(FlxGroup *, self->base_group)->members, idx, any_obj(self->text_categories));
	}
	idx = (-1);
	if (self->text_info != NULL) {
		idx = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->base_group)->members), any_obj(self->text_info));
	}
	/* text_info = EventScripts.init_bitmap_font(Registry.controls[Keys.IDX_ACTION_1] + ":Select " + Registry.controls[Keys.IDX_ACTION_2] + ":Back", "left", 2, 150 + Registry.HEADER_HEIGHT, null, "apple_white"); */
	AS3_STORE_WB(FlxBitmapFont *, self->text_info, (_t2 = AS3_CAT(as3_any_add_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", 13))), any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("secrets", 14))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t2, "left", 2, (int32_t)(uint32_t)(((int64_t)150 + Registry_HEADER_HEIGHT)), NULL, "apple_white"))));
	V_FlxSprite_set_color((FlxSprite *)self->text_info, AS3_UINT(0x909ab1));
	if (idx != (-1)) {
		List_set(AS3_NN(FlxGroup *, self->base_group)->members, idx, any_obj(self->text_info));
	}
	/* 11323b */
	idx = (-1);
	if (self->text_1 != NULL) {
		idx = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->base_group)->members), any_obj(self->text_1));
	}
	AS3_STORE_WB(FlxBitmapFont *, self->text_1, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", 0, 0, NULL, "apple_white")));
	if (idx != (-1)) {
		List_set(AS3_NN(FlxGroup *, self->base_group)->members, idx, any_obj(self->text_1));
	}
	idx = (-1);
	if (self->text_2 != NULL) {
		idx = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->base_group)->members), any_obj(self->text_2));
	}
	AS3_STORE_WB(FlxBitmapFont *, self->text_2, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", 0, 0, NULL, "apple_white")));
	if (idx != (-1)) {
		List_set(AS3_NN(FlxGroup *, self->base_group)->members, idx, any_obj(self->text_2));
	}
	idx = (-1);
	if (self->text_3 != NULL) {
		idx = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->base_group)->members), any_obj(self->text_3));
	}
	AS3_STORE_WB(FlxBitmapFont *, self->text_3, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", 0, 0, NULL, "apple_white")));
	if (idx != (-1)) {
		List_set(AS3_NN(FlxGroup *, self->base_group)->members, idx, any_obj(self->text_3));
	}
	V_FlxSprite_set_color((FlxSprite *)self->text_1, (V_FlxSprite_set_color((FlxSprite *)self->text_2, (V_FlxSprite_set_color((FlxSprite *)self->text_3, AS3_UINT(0xffffff)), AS3_UINT(0xffffff))), (V_FlxSprite_set_color((FlxSprite *)self->text_3, AS3_UINT(0xffffff)), AS3_UINT(0xffffff))));
	AS3_NN(FlxBitmapFont *, self->text_1)->drop_shadow = (AS3_NN(FlxBitmapFont *, self->text_2)->drop_shadow = (AS3_NN(FlxBitmapFont *, self->text_3)->drop_shadow = true));
}

bool PauseState_inited;
void PauseState_static_init(void)
{
	if (PauseState_inited)
		return;
	PauseState_inited = true;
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
	PauseState_card_data = (_t1 = any_obj(List_new1(any_obj(Dict_of(3, "id", any_num(44), "x", any_num(5), "y", any_num(1))))), _t2 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(36), "x", any_num(2), "y", any_num(1))), any_obj(Dict_of(3, "id", any_num(37), "x", any_num(4), "y", any_num(7))))), _t3 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(0), "x", any_num(1), "y", any_num(9))), any_obj(Dict_of(3, "id", any_num(1), "x", any_num(5), "y", any_num(7))))), _t4 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(2), "x", any_num(3), "y", any_num(0))), any_obj(Dict_of(3, "id", any_num(3), "x", any_num(1), "y", any_num(0))), any_obj(Dict_of(3, "id", any_num(4), "x", any_num(2), "y", any_num(3))), any_obj(Dict_of(3, "id", any_num(5), "x", any_num(5), "y", any_num(0))))), _t5 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(6), "x", any_num(1), "y", any_num(7))), any_obj(Dict_of(3, "id", any_num(42), "x", any_num(2), "y", any_num(7))))), _t6 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(7), "x", any_num(8), "y", any_num(7))), any_obj(Dict_of(3, "id", any_num(8), "x", any_num(3), "y", any_num(5))), any_obj(Dict_of(3, "id", any_num(9), "x", any_num(0), "y", any_num(0))))), _t7 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(10), "x", any_num(3), "y", any_num(8))), any_obj(Dict_of(3, "id", any_num(11), "x", any_num(6), "y", any_num(9))), any_obj(Dict_of(3, "id", any_num(43), "x", any_num(8), "y", any_num(0))), any_obj(Dict_of(3, "id", any_num(45), "x", any_num(11), "y", any_num(9))))), _t8 = any_obj(List_new1(any_obj(Dict_of(3, "id", any_num(12), "x", any_num(1), "y", any_num(5))))), _t9 = any_obj(List_new1(any_obj(Dict_of(3, "id", any_num(13), "x", any_num(3), "y", any_num(2))))), _t10 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(14), "x", any_num(4), "y", any_num(2))), any_obj(Dict_of(3, "id", any_num(15), "x", any_num(2), "y", any_num(7))))), _t11 = any_obj(List_new1(any_obj(Dict_of(3, "id", any_num(16), "x", any_num(4), "y", any_num(3))))), _t12 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(17), "x", any_num(2), "y", any_num(2))), any_obj(Dict_of(3, "id", any_num(47), "x", any_num(0), "y", any_num(6))))), _t13 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(18), "x", any_num(3), "y", any_num(1))), any_obj(Dict_of(3, "id", any_num(19), "x", any_num(0), "y", any_num(0))), any_obj(Dict_of(3, "id", any_num(20), "x", any_num(6), "y", any_num(1))))), _t14 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(21), "x", any_num(0), "y", any_num(0))), any_obj(Dict_of(3, "id", any_num(40), "x", any_num(5), "y", any_num(8))))), _t15 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(23), "x", any_num(0), "y", any_num(3))), any_obj(Dict_of(3, "id", any_num(22), "x", any_num(3), "y", any_num(6))), any_obj(Dict_of(3, "id", any_num(24), "x", any_num(3), "y", any_num(2))), any_obj(Dict_of(3, "id", any_num(25), "x", any_num(7), "y", any_num(0))))), _t16 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(26), "x", any_num(2), "y", any_num(2))), any_obj(Dict_of(3, "id", any_num(27), "x", any_num(8), "y", any_num(2))), any_obj(Dict_of(3, "id", any_num(28), "x", any_num(9), "y", any_num(5))))), _t17 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(29), "x", any_num(0), "y", any_num(0))), any_obj(Dict_of(3, "id", any_num(30), "x", any_num(9), "y", any_num(0))), any_obj(Dict_of(3, "id", any_num(41), "x", any_num(5), "y", any_num(7))))), _t18 = any_obj(LIST(any_obj(Dict_of(3, "id", any_num(31), "x", any_num(3), "y", any_num(6))), any_obj(Dict_of(3, "id", any_num(32), "x", any_num(1), "y", any_num(8))), any_obj(Dict_of(3, "id", any_num(33), "x", any_num(9), "y", any_num(3))), any_obj(Dict_of(3, "id", any_num(34), "x", any_num(8), "y", any_num(11))), any_obj(Dict_of(3, "id", any_num(38), "x", any_num(5), "y", any_num(0))))), _t19 = any_obj(List_new1(any_obj(Dict_of(3, "id", any_num(35), "x", any_num(4), "y", any_num(2))))), _t20 = any_obj(List_new1(any_obj(Dict_of(3, "id", any_num(39), "x", any_num(4), "y", any_num(3))))), any_obj(Dict_of(21, "BLANK", _t1, "DRAWER", _t2, "OVERWORLD", _t3, "BEDROOM", _t4, "SUBURB", _t5, "APARTMENT", _t6, "FIELDS", _t7, "WINDMILL", _t8, "FOREST", _t9, "CLIFF", _t10, "BEACH", _t11, "REDSEA", _t12, "REDCAVE", _t13, "TRAIN", _t14, "CIRCUS", _t15, "CROWD", _t16, "SPACE", _t17, "HOTEL", _t18, "TERMINAL", _t19, "DEBUG", _t20, "STREET", any_obj(List_new1(any_obj(Dict_of(3, "id", any_num(46), "x", any_num(1), "y", any_num(6))))))));
}
