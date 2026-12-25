/* states/ControlsState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char ControlsState_S_CONTROLS[] = "res/sprites/inventory/controls.png";
static const GameVT ControlsState_gvt = {
	.FlxBasic_destroy = (void *)ControlsState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)ControlsState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)ControlsState_create,
	.PushableFlxState_push = (void *)PushableFlxState_push,
};
static const As3GcRef ControlsState_gcRefs[] = {
	{(uint16_t)offsetof(ControlsState, cameras), 0},
	{(uint16_t)offsetof(ControlsState, members), 0},
	{(uint16_t)offsetof(ControlsState, draw_root), 0},
	{(uint16_t)offsetof(ControlsState, _sortIndex), 0},
	{(uint16_t)offsetof(ControlsState, parent), 1},
	{(uint16_t)offsetof(ControlsState, bg), 0},
	{(uint16_t)offsetof(ControlsState, instruction), 0},
	{(uint16_t)offsetof(ControlsState, controls), 0},
	{(uint16_t)offsetof(ControlsState, input), 0},
	{(uint16_t)offsetof(ControlsState, filler), 0},
};
const As3Class ControlsState_class = {
	"ControlsState", &PushableFlxState_class, (void *(*)(void))ControlsState_new,
	.gvt = &ControlsState_gvt,
	.gcRefs = ControlsState_gcRefs,
	.gcRefCount = 10,
	.qualified = "states::ControlsState",
};

ControlsState *ControlsState_new(void)
{
	ControlsState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ControlsState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->i = 0;
	self->recent_key_code = 1000;
	self->updating = false;
	AS3_STORE_FIELD(const char *, self, self->filler, "                   \n");
	self->is_blank_world = false;
	ControlsState_ctor(self);
	return self;
}

void ControlsState_ctor(ControlsState *self)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, FlxSprite_new(0, 0, NULL));
	SUPER(PushableFlxState_ctor((PushableFlxState *)self));
	V_FlxState_create(self);
}

void ControlsState_create(ControlsState *self)
{
	const char *_t1;
	FlxBitmapFont *_t2;
	FlxSprite *_t3;
	FlxBitmapFont *_t4;
	FlxBitmapFont *_t5;
	int32_t _t6;
	FlxBitmapFont *_t7;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->controls, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 8, 16, NULL, "apple_white")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->instruction, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 22, 102, NULL, "apple_white")));
	/* instruction.setText("Press " + Registry.controls[Keys.IDX_LEFT] + "\nto set controls.\n"+Registry.controls[Keys.IDX_PAUSE]+"\n to cancel.", true, 0, 0, "center", true); */
	_t1 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 1)), "\n", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)), "\n ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 2))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t1, true, 0, 0, "center", true);
	AS3_NN(FlxBitmapFont *, self->instruction)->x = 25;
	AS3_NN(FlxBitmapFont *, self->instruction)->y = 102;
	_t2 = self->instruction, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxBitmapFont *, _t2), AS3_NN(FlxBitmapFont *, _t2)->scrollFactor, FlxPoint_new(0, 0));
	_t3 = self->bg, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->scrollFactor, FlxPoint_new(0, 0));
	AS3_NN(FlxSprite *, self->bg)->x = 16;
	AS3_NN(FlxSprite *, self->bg)->y = 16;
	FlxSprite_loadGraphic((FlxSprite *)self->bg, ControlsState_S_CONTROLS, false, false, 135, 125, false);
	V_FlxGroup_add(self, (FlxBasic *)self->bg);
	FlxBitmapFont_setText((FlxBitmapFont *)self->controls, self->filler, true, 0, 0, "center", true);
	AS3_NN(FlxBitmapFont *, self->controls)->x = 18;
	AS3_NN(FlxBitmapFont *, self->controls)->y = 16;
	_t4 = self->controls, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxBitmapFont *, _t4), AS3_NN(FlxBitmapFont *, _t4)->scrollFactor, FlxPoint_new(0, 0));
	_t5 = self->instruction, V_FlxSprite_set_color((FlxSprite *)_t5, AS3_UINT((_t6 = (V_FlxSprite_set_color((FlxSprite *)self->controls, AS3_UINT(0xffffff)), 0xffffff))));
	_t7 = self->instruction, AS3_NN(FlxBitmapFont *, _t7)->drop_shadow = (AS3_NN(FlxBitmapFont *, self->controls)->drop_shadow = true);
	V_EventDispatcher_addEventListener(FlxG_get_stage(), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)ControlsState_reportKeyDown), false, 0, false);
	V_FlxGroup_add(self, (FlxBasic *)self->controls);
	V_FlxGroup_add(self, (FlxBasic *)self->instruction);
}

void ControlsState_destroy(ControlsState *self)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(FlxG_get_stage(), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)ControlsState_reportKeyDown), false);
	V_FlxBasic_destroy(self->controls);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->controls, NULL);
	V_FlxBasic_destroy(self->instruction);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->instruction, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, NULL);
	SUPER(PushableFlxState_destroy((PushableFlxState *)self));
}

void ControlsState_change_text(ControlsState *self)
{
	const char *_t1;
	const char *_t2;
	FlxBitmapFont *_t3;
	FlxBitmapFont *_t4;
	FlxBitmapFont *_t5;
	int32_t _t6;
	FlxBitmapFont *_t7;
	AS3_SELF(self);
	FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->controls, true);
	FlxGroup_remove((FlxGroup *)self, (FlxBasic *)self->instruction, true);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->controls, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 8, 16, NULL, "apple_white")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->instruction, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 22, 102, NULL, "apple_white")));
	if (as3_streq(DH_language_type, DH_LANG_ko)) {
		_t1 = AS3_CAT(any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 1)), "\n", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)), "\n ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 2))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t1, true, 0, 0, "center", true);
	} else {
		_t2 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 1)), "\n", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)), "\n ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 2))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t2, true, 0, 0, "center", true);
	}
	AS3_NN(FlxBitmapFont *, self->instruction)->x = 25;
	AS3_NN(FlxBitmapFont *, self->instruction)->y = 102;
	_t3 = self->instruction, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxBitmapFont *, _t3), AS3_NN(FlxBitmapFont *, _t3)->scrollFactor, FlxPoint_new(0, 0));
	FlxBitmapFont_setText((FlxBitmapFont *)self->controls, self->filler, true, 0, 0, "center", true);
	AS3_NN(FlxBitmapFont *, self->controls)->x = 18;
	AS3_NN(FlxBitmapFont *, self->controls)->y = 16;
	_t4 = self->controls, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxBitmapFont *, _t4), AS3_NN(FlxBitmapFont *, _t4)->scrollFactor, FlxPoint_new(0, 0));
	_t5 = self->instruction, V_FlxSprite_set_color((FlxSprite *)_t5, AS3_UINT((_t6 = (V_FlxSprite_set_color((FlxSprite *)self->controls, AS3_UINT(0xffffff)), 0xffffff))));
	_t7 = self->instruction, AS3_NN(FlxBitmapFont *, _t7)->drop_shadow = (AS3_NN(FlxBitmapFont *, self->controls)->drop_shadow = true);
	V_FlxGroup_add(self, (FlxBasic *)self->controls);
	V_FlxGroup_add(self, (FlxBasic *)self->instruction);
}

void ControlsState_reportKeyDown(ControlsState *self, KeyboardEvent *event)
{
	AS3_SELF(self);
	self->recent_key_code = AS3_NN(KeyboardEvent *, event)->keyCode;
}

void ControlsState_update(ControlsState *self)
{
	const char *jump = NULL;
	const char *jump_2 = NULL;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	const char *_t12;
	AS3_SELF(self);
	if (self->is_blank_world) {
		_t1 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 3)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 4)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 5)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 6)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT))), FlxBitmapFont_setText((FlxBitmapFont *)self->controls, _t1, true, 0, 0, "center", true);
	} else {
		jump = "?\?\?";
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
			jump = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 7));
		}
		_t2 = AS3_CAT(self->filler, ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 3)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 4)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 5)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 6)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 8)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), "\n", jump, ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 9)), ": ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE))), FlxBitmapFont_setText((FlxBitmapFont *)self->controls, _t2, true, 0, 0, "center", true);
	}
	if ((int64_t)self->recent_key_code != (int64_t)1000) {
		if (self->i != 0) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
			AS3_STORE_FIELD(const char *, self, self->input, Input_getKeyName((Input *)FlxG_keys, self->recent_key_code));
			self->recent_key_code = 1000;
		}
	}
	if ((self->i < 3) && Input_justPressed((Input *)FlxG_keys, "ESCAPE")) {
		self->updating = false;
		return;
	}
	if (AS3_NN(Keys *, Registry_keywatch)->LEFT && ((self->i == 0))) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		self->i += 2;
		/* instruction.setText("Press key for\nUp", true, 0, 0, "center", true); */
		_t3 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 3))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t3, true, 0, 0, "center", true);
		self->recent_key_code = 1000;
		self->updating = true;
		return;
	}
	switch (self->i) {
	case 2:
		_t4 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 3))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t4, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			if (ControlsState_is_valid((ControlsState *)self, Keys_IDX_UP, self->input) != 0) {
				break;
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP, any_str(self->input));
			self->i++;
		}
		break;
	case 3:
		_t5 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 4))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t5, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			if (ControlsState_is_valid((ControlsState *)self, Keys_IDX_DOWN, self->input) != 0) {
				break;
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN, any_str(self->input));
			self->i++;
		}
		break;
	case 4:
		_t6 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 5))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t6, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			if (ControlsState_is_valid((ControlsState *)self, Keys_IDX_LEFT, self->input) != 0) {
				break;
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT, any_str(self->input));
			self->i++;
		}
		break;
	case 5:
		_t7 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 6))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t7, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			if (ControlsState_is_valid((ControlsState *)self, Keys_IDX_RIGHT, self->input) != 0) {
				break;
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT, any_str(self->input));
			self->i++;
			if (self->is_blank_world) {
				self->i = 10;
			}
		}
		break;
	case 6:
		_t8 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 8))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t8, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			if (ControlsState_is_valid((ControlsState *)self, Keys_IDX_ACTION_1, self->input) != 0) {
				break;
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1, any_str(self->input));
			self->i++;
		}
		break;
	case 7:
		jump_2 = "?\?\?";
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
			jump_2 = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 7));
		}
		_t9 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", jump_2, "\n"), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t9, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			if (ControlsState_is_valid((ControlsState *)self, Keys_IDX_ACTION_2, self->input) != 0) {
				break;
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2, any_str(self->input));
			self->i++;
		}
		break;
	case 8:
		self->i++;
		break;
	case 9:
		_t10 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 9))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t10, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			if (ControlsState_is_valid((ControlsState *)self, Keys_IDX_PAUSE, self->input) != 0) {
				break;
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE, any_str(self->input));
			self->i++;
		}
		break;
	case 10:
		_t11 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)), "\n ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 11))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t11, true, 0, 0, "center", true);
		if (!as3_streq(self->input, "")) {
			self->i = 0;
			self->updating = false;
			_t12 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 0)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)), "\n", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 12)), "\n", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("controls", 2))), FlxBitmapFont_setText((FlxBitmapFont *)self->instruction, _t12, true, 0, 0, "left", true);
		}
		break;
		;
	}
	AS3_STORE_FIELD(const char *, self, self->input, "");
}

int32_t ControlsState_is_valid(ControlsState *self, int32_t index_, const char *input)
{
	int32_t i = 0;
	AS3_SELF(self);
	if (index_ == 0) {
		return ((as3_streq(input, "ESCAPE")) ? 1 : 0);
	}
	for (i = 0; i < index_; i++) {
		if (as3_streq(input, "ESCAPE")) {
			return 1;
		}
		if (as3_streq(any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), i)), input)) {
			return 1;
		}
	}
	return 0;
	return 0;
}

void ControlsState_static_init(void)
{
}
