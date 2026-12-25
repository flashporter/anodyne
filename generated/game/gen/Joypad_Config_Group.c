/* helper/Joypad_Config_Group.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

As3List *Joypad_Config_Group_REAL_JOYBINDS;

static const GameVT Joypad_Config_Group_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)Joypad_Config_Group_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
};
static const As3GcRef Joypad_Config_Group_gcRefs[] = {
	{(uint16_t)offsetof(Joypad_Config_Group, cameras), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, members), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, draw_root), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, _sortIndex), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, controls), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, instructions), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, yesno), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, debugtext), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, selector), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, move_square), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, goal_square), 0},
	{(uint16_t)offsetof(Joypad_Config_Group, blackscrn), 0},
};
const As3Class Joypad_Config_Group_class = {
	"Joypad_Config_Group", &FlxGroup_class, (void *(*)(void))Joypad_Config_Group_new,
	.gvt = &Joypad_Config_Group_gvt,
	.gcRefs = Joypad_Config_Group_gcRefs,
	.gcRefCount = 12,
	.qualified = "helper::Joypad_Config_Group",
};

Joypad_Config_Group *Joypad_Config_Group_new(void)
{
	Joypad_Config_Group *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Joypad_Config_Group_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->state = 0;
	self->cursor_state = 0;
	self->S_DETECTED = 0;
	self->S_INPUT = 1;
	self->S_IDLE = (-1);
	self->S_DONE = 2;
	self->S_TEST = 3;
	self->delay = 1;
	self->timeout = 15;
	self->wait_time = 4;
	Joypad_Config_Group_ctor(self);
	return self;
}

void Joypad_Config_Group_ctor(Joypad_Config_Group *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxPoint *_t3;
	FlxPoint *_t4;
	FlxSprite *_t5;
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->controls, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font("JOYPAD CONFIG", "left", 5, 20, NULL, "apple_white")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->instructions, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font("h", "left", 5, 65, NULL, "apple_white")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->yesno, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font("Yes   No", "center", 20, 140, NULL, "apple_white")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->debugtext, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(".", "left", 2, 150, NULL, "apple_white")));
	AS3_STORE_FIELD(FlxSprite *, self, self->selector, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->move_square, FlxSprite_new(100, 110, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->goal_square, FlxSprite_new(20, 130, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->blackscrn, FlxSprite_new(0, 0, NULL));
	SUPER(FlxGroup_ctor((FlxGroup *)self, 0));
	FlxSprite_makeGraphic((FlxSprite *)self->blackscrn, 160, 180, 0xff000000u, false, NULL);
	_t1 = self->blackscrn, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->scrollFactor, FlxPoint_new(0, 0));
	V_FlxGroup_add(self, (FlxBasic *)self->blackscrn);
	V_FlxGroup_add(self, (FlxBasic *)self->controls);
	V_FlxGroup_add(self, (FlxBasic *)self->instructions);
	V_FlxGroup_add(self, (FlxBasic *)self->yesno);
	V_FlxGroup_add(self, (FlxBasic *)self->debugtext);
	Joypad_Config_Group_set_instructions_text((Joypad_Config_Group *)self);
	FlxSprite_loadGraphic((FlxSprite *)self->selector, PauseState_arrows_sprite, true, false, 7, 7, false);
	FlxSprite_set_frame(self->selector, 2);
	_t2 = self->selector, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->scrollFactor, FlxPoint_new(0, 0));
	AS3_NN(FlxSprite *, self->selector)->x = (AS3_NN(FlxBitmapFont *, self->yesno)->x - 8);
	AS3_NN(FlxSprite *, self->selector)->y = AS3_NN(FlxBitmapFont *, self->yesno)->y;
	V_FlxGroup_add(self, (FlxBasic *)self->selector);
	_t3 = AS3_NN(FlxSprite *, self->move_square)->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->goal_square)->scrollFactor)->x = 0);
	_t4 = AS3_NN(FlxSprite *, self->move_square)->scrollFactor, AS3_NN(FlxPoint *, _t4)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->goal_square)->scrollFactor)->y = 0);
	FlxSprite_makeGraphic((FlxSprite *)self->move_square, 16, 16, 0xfff0f0f0u, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->goal_square, 16, 16, 0xffff0000u, false, NULL);
	V_FlxGroup_add(self, (FlxBasic *)self->move_square);
	V_FlxGroup_add(self, (FlxBasic *)self->goal_square);
	_t5 = self->move_square, AS3_NN(FlxSprite *, _t5)->visible = (AS3_NN(FlxSprite *, self->goal_square)->visible = false);
}

/* keys_idx is 0 to 7 */
/* so earlier it was checking input_id != keys_idx */
/* that person was having errors with action 1 + 2, which are keys_idx = 4 and 5 */
/* it wasn't detecting a duplicate when keys_idx = 5 */
/* they had two axes, meaning button input_id would be from 5 to ... */
/* meaning the checkk is 5 != 5. his controller probably double-inputs presses? */
/* this should work now.. */
bool Joypad_Config_Group_no_dups(Joypad_Config_Group *self, int32_t input_id, int32_t keys_idx)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; i < 8; i++) {
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), i), any_num(input_id)) && (i != keys_idx)) {
			return false;
		}
	}
	return true;
	return false;
}

void Joypad_Config_Group_update(Joypad_Config_Group *self)
{
	int32_t a = 0;
	int32_t j = 0;
	int32_t next_id = 0;
	FlxBitmapFont *_t1;
	const char *_t2;
	int32_t _t3;
	FlxBitmapFont *_t4;
	const char *_t5;
	FlxBitmapFont *_t6;
	FlxSprite *_t7;
	FlxBitmapFont *_t8;
	const char *_t9;
	AS3_SELF(self);
	/* Force an exit out of the config if we d/c while configing */
	if ((Keys_has_joypad == false) || ((Intra_IS_MAC && any_is_null(dyn_index_in(&Joypad_Config_Group_class, dyn_get_site(&_dx1, &Joypad_Config_Group_class, Main_mac_joy_manager, "joysticks"), any_num(0)))))) {
		self->state = self->S_DONE;
		return;
	}
	if (!any_is_null(Main_mac_joy_manager)) {
		for (a = 1; a < any_to_num(dyn_get_site(&_dx3, &Joypad_Config_Group_class, dyn_get_site(&_dx2, &Joypad_Config_Group_class, Main_mac_joy_manager, "joysticks"), "length")); a++) {
			if (!any_is_null(dyn_index_in(&Joypad_Config_Group_class, dyn_get_site(&_dx4, &Joypad_Config_Group_class, Main_mac_joy_manager, "joysticks"), any_num(a)))) {
				dyn_index_set_in(&Joypad_Config_Group_class, dyn_get_site(&_dx6, &Joypad_Config_Group_class, Main_mac_joy_manager, "joysticks"), any_num(0), dyn_index_in(&Joypad_Config_Group_class, dyn_get_site(&_dx5, &Joypad_Config_Group_class, Main_mac_joy_manager, "joysticks"), any_num(a)));
				break;
			}
		}
	}
	_t1 = self->debugtext, FlxBitmapFont_set_text(_t1, (_t2 = AS3_CAT("Axes ", ((Keys_inited ? (void)0 : Keys_static_init()), Keys_get_axis_stats()), "\n", "Btns ", ((Keys_inited ? (void)0 : Keys_static_init()), Keys_get_btn_stats()), "\n", as3_num_toString(Keys_nr_axes, 10), "/", as3_num_toString(Keys_nr_btns, 10))));
	if (self->state == self->S_DETECTED) {
		if (Input_justPressed((Input *)FlxG_keys, "SPACE")) {
			self->state = self->S_DONE;
			self->cursor_state = 0;
			AS3_NN(FlxSprite *, self->selector)->x -= 40;
		} else if ((self->cursor_state == 0) && (((1 == ((Keys_inited ? (void)0 : Keys_static_init()), Keys_joy_any_axis())) || AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT))) {
			self->cursor_state = 1;
			AS3_NN(FlxSprite *, self->selector)->x += 40;
		} else if ((self->cursor_state == 1) && (((_t3 = (-1), (_t3 == ((Keys_inited ? (void)0 : Keys_static_init()), Keys_joy_any_axis()))) || AS3_NN(Keys *, Registry_keywatch)->JP_LEFT))) {
			self->cursor_state = 0;
			AS3_NN(FlxSprite *, self->selector)->x -= 40;
		} else if (((Keys_inited ? (void)0 : Keys_static_init()), Keys_joy_any_button()) || Input_any((Input *)FlxG_keys)) {
			if (AS3_NN(Keys *, Registry_keywatch)->RIGHT || AS3_NN(Keys *, Registry_keywatch)->LEFT) {
				return;
			}
			if (self->cursor_state == 0) {
				for (j = 0; j < 8; j++) {
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), j, any_num(0));
				}
				AS3_NN(FlxBitmapFont *, self->yesno)->visible = false;
				AS3_NN(FlxSprite *, self->selector)->visible = false;
				AS3_NN(FlxBitmapFont *, self->instructions)->visible = false;
				self->state = self->S_IDLE;
			} else {
				As3_traceOn ? as3_trace(List_toString((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)))) : (void)0;
				self->state = self->S_DONE;
				self->cursor_state = 0;
				AS3_NN(FlxSprite *, self->selector)->x -= 40;
			}
		}
	} else if (self->state == self->S_IDLE) {
		_t4 = self->controls, FlxBitmapFont_set_text(_t4, (_t5 = AS3_CAT("Don't press anything.\n\nConfig starting in\n\n", as3_num_toFixed(self->wait_time, 2))));
		self->wait_time -= FlxG_elapsed;
		if (self->wait_time < 0) {
			self->wait_time = 4;
			FlxBitmapFont_set_text(self->controls, "Press input for\nUP.");
			self->state = self->S_INPUT;
		}
	} else if (self->state == self->S_INPUT) {
		if (self->delay > 0) {
			self->delay -= FlxG_elapsed;
			return;
		}
		if ((((Keys_inited ? (void)0 : Keys_static_init()), Keys_joy_get_first_active_button_id()) != 0) || (((Keys_inited ? (void)0 : Keys_static_init()), Keys_joy_get_first_active_axis_id()) != 0)) {
			next_id = ((Keys_inited ? (void)0 : Keys_static_init()), Keys_joy_get_first_active_button_id());
			if (next_id == 0) {
				next_id = ((Keys_inited ? (void)0 : Keys_static_init()), Keys_joy_get_first_active_axis_id());
			}
			_t6 = self->debugtext, FlxBitmapFont_set_text(_t6, AS3_CAT(FlxBitmapFont_get_text(self->debugtext), AS3_CAT("(", as3_num_toString(next_id, 10), ")")));
			if (self->cursor_state == 0) {
				if (Joypad_Config_Group_no_dups((Joypad_Config_Group *)self, next_id, Keys_IDX_UP) == false) {
					return;
				}
				List_setNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_UP, next_id);
				FlxBitmapFont_set_text(self->controls, "Press input for\nRIGHT.");
			} else if (self->cursor_state == 1) {
				if (Joypad_Config_Group_no_dups((Joypad_Config_Group *)self, next_id, Keys_IDX_RIGHT) == false) {
					return;
				}
				List_setNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_RIGHT, next_id);
				FlxBitmapFont_set_text(self->controls, "Press input for\nDOWN.");
			} else if (self->cursor_state == 2) {
				if (Joypad_Config_Group_no_dups((Joypad_Config_Group *)self, next_id, Keys_IDX_DOWN) == false) {
					return;
				}
				List_setNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_DOWN, next_id);
				FlxBitmapFont_set_text(self->controls, "Press input for\nLEFT.");
			} else if (self->cursor_state == 3) {
				if (Joypad_Config_Group_no_dups((Joypad_Config_Group *)self, next_id, Keys_IDX_LEFT) == false) {
					return;
				}
				List_setNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_LEFT, next_id);
				FlxBitmapFont_set_text(self->controls, "Press input for\nConfirm.");
			} else if (self->cursor_state == 4) {
				if (Joypad_Config_Group_no_dups((Joypad_Config_Group *)self, next_id, Keys_IDX_ACTION_1) == false) {
					return;
				}
				List_setNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_ACTION_1, next_id);
				FlxBitmapFont_set_text(self->controls, "Press input for\nCancel.");
			} else if (self->cursor_state == 5) {
				if (Joypad_Config_Group_no_dups((Joypad_Config_Group *)self, next_id, Keys_IDX_ACTION_2) == false) {
					return;
				}
				List_setNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_ACTION_2, next_id);
				FlxBitmapFont_set_text(self->controls, "Press input for\nPause.");
			} else if (self->cursor_state == 6) {
				if (Joypad_Config_Group_no_dups((Joypad_Config_Group *)self, next_id, Keys_IDX_PAUSE) == false) {
					return;
				}
				List_setNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_PAUSE, next_id);
			}
			self->cursor_state++;
			if (self->cursor_state == 7) {
				self->cursor_state = 0;
				FlxBitmapFont_set_text(self->controls, "Move the white square\nto the red square\nto confirm.\n\nOr, wait for the timer\nto run out\nto rebind the controls.");
				AS3_NN(FlxBitmapFont *, self->instructions)->visible = true;
				AS3_NN(FlxBitmapFont *, self->instructions)->y += 24;
				_t7 = self->goal_square, AS3_NN(FlxSprite *, _t7)->visible = (AS3_NN(FlxSprite *, self->move_square)->visible = true);
				self->state = self->S_TEST;
				/* Need to do test thing */
			}
		}
	} else if (self->state == self->S_TEST) {
		self->timeout -= FlxG_elapsed;
		AS3_NN(FlxBitmapFont *, self->instructions)->y = 89;
		_t8 = self->instructions, FlxBitmapFont_set_text(_t8, (_t9 = as3_num_toFixed(self->timeout, 2)));
		if (self->timeout < 10) {
			FlxBitmapFont_set_text(self->instructions, AS3_CAT(FlxBitmapFont_get_text(self->instructions), " "));
		}
		if ((Keys_inited ? (void)0 : Keys_static_init()), Keys_get_joy_state(Keys_IDX_ACTION_1)) {
			FlxBitmapFont_set_text(self->instructions, AS3_CAT(FlxBitmapFont_get_text(self->instructions), "  CONFIRM: ON\n"));
		} else {
			FlxBitmapFont_set_text(self->instructions, AS3_CAT(FlxBitmapFont_get_text(self->instructions), "  CONFIRM: OFF\n"));
		}
		if ((Keys_inited ? (void)0 : Keys_static_init()), Keys_get_joy_state(Keys_IDX_ACTION_2)) {
			FlxBitmapFont_set_text(self->instructions, AS3_CAT(FlxBitmapFont_get_text(self->instructions), "       CANCEL:  ON\n"));
		} else {
			FlxBitmapFont_set_text(self->instructions, AS3_CAT(FlxBitmapFont_get_text(self->instructions), "       CANCEL:  OFF\n"));
		}
		if ((Keys_inited ? (void)0 : Keys_static_init()), Keys_get_joy_state(Keys_IDX_PAUSE)) {
			FlxBitmapFont_set_text(self->instructions, AS3_CAT(FlxBitmapFont_get_text(self->instructions), "       PAUSE:   ON\n"));
		} else {
			FlxBitmapFont_set_text(self->instructions, AS3_CAT(FlxBitmapFont_get_text(self->instructions), "       PAUSE:   OFF\n"));
		}
		if (self->timeout <= 0) {
			Joypad_Config_Group_reset_before_leave((Joypad_Config_Group *)self);
			self->state = self->S_DETECTED;
			return;
		}
		if (AS3_NN(Keys *, Registry_keywatch)->LEFT) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->move_square)->velocity)->x = (-20);
		} else if (AS3_NN(Keys *, Registry_keywatch)->RIGHT) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->move_square)->velocity)->x = 20;
		} else {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->move_square)->velocity)->x = 0;
		}
		if (AS3_NN(Keys *, Registry_keywatch)->UP) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->move_square)->velocity)->y = (-20);
		} else if (AS3_NN(Keys *, Registry_keywatch)->DOWN) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->move_square)->velocity)->y = 20;
		} else {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->move_square)->velocity)->y = 0;
		}
		if (V_FlxObject_overlaps(self->move_square, (FlxBasic *)self->goal_square, false, NULL)) {
			Joypad_Config_Group_REAL_JOYBINDS = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds));
			self->state = self->S_DONE;
		}
	} else if (self->state == self->S_DONE) {
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool Joypad_Config_Group_is_done(Joypad_Config_Group *self)
{
	AS3_SELF(self);
	if (self->state == self->S_DONE) {
		self->state = self->S_DETECTED;
		Joypad_Config_Group_reset_before_leave((Joypad_Config_Group *)self);
		return true;
	}
	return false;
	return false;
}

void Joypad_Config_Group_set_instructions_text(Joypad_Config_Group *self)
{
	AS3_SELF(self);
	if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_DID_JOYPAD_CONFIG_ONCE), any_bool(false))) {
		FlxBitmapFont_set_text(self->instructions, "Joypad detected for\nthe first time.\n\nConfiguration is\nnecessary!\n\nConfigure?\n(Skip w/ SPACE)");
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_DID_JOYPAD_CONFIG_ONCE, any_bool(true));
	} else {
		FlxBitmapFont_set_text(self->instructions, "Joypad detected.\n\nReconfigure?\n(Skip w/ SPACE)\n");
	}
}

void Joypad_Config_Group_reset_before_leave(Joypad_Config_Group *self)
{
	FlxSprite *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	self->timeout = 15;
	_t1 = self->goal_square, AS3_NN(FlxSprite *, _t1)->visible = (AS3_NN(FlxSprite *, self->move_square)->visible = false);
	_t2 = AS3_NN(FlxSprite *, self->move_square)->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->move_square)->velocity)->y = 0);
	AS3_NN(FlxSprite *, self->move_square)->x = 100;
	AS3_NN(FlxSprite *, self->move_square)->y = 110;
	Joypad_Config_Group_set_instructions_text((Joypad_Config_Group *)self);
	AS3_NN(FlxBitmapFont *, self->yesno)->visible = true;
	self->delay = 1;
	AS3_NN(FlxSprite *, self->selector)->visible = true;
	AS3_NN(FlxBitmapFont *, self->instructions)->y -= 24;
	FlxBitmapFont_set_text(self->controls, "JOYPAD CONFIG");
}

void Joypad_Config_Group_static_init(void)
{
}
