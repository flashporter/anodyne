/* global/Keys.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */

bool Keys_FORCE_ACTION_1 = false;
bool Keys_FORCE_ACTION_2 = false;
bool Keys_FORCE_RIGHT = false;
bool Keys_FORCE_DOWN = false;
bool Keys_FORCE_UP = false;
bool Keys_FORCE_LEFT = false;
bool Keys_FORCE_PAUSE = false;
int32_t Keys_IDX_UP = 0;
int32_t Keys_IDX_DOWN = 1;
int32_t Keys_IDX_LEFT = 2;
int32_t Keys_IDX_RIGHT = 3;
int32_t Keys_IDX_ACTION_1 = 4;
int32_t Keys_IDX_ACTION_2 = 5;
int32_t Keys_IDX_PAUSE = 7;
bool Keys_has_joypad = false;
int32_t Keys_nr_axes = 0;
int32_t Keys_nr_btns = 0;

static const GameVT Keys_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Keys_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_addAnimation = (void *)FlxSprite_addAnimation,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Keys_gcRefs[] = {
	{(uint16_t)offsetof(Keys, cameras), 0},
	{(uint16_t)offsetof(Keys, velocity), 0},
	{(uint16_t)offsetof(Keys, acceleration), 0},
	{(uint16_t)offsetof(Keys, drag), 0},
	{(uint16_t)offsetof(Keys, maxVelocity), 0},
	{(uint16_t)offsetof(Keys, scrollFactor), 0},
	{(uint16_t)offsetof(Keys, _point), 0},
	{(uint16_t)offsetof(Keys, _rect), 0},
	{(uint16_t)offsetof(Keys, last), 0},
	{(uint16_t)offsetof(Keys, path), 0},
	{(uint16_t)offsetof(Keys, origin), 0},
	{(uint16_t)offsetof(Keys, offset), 0},
	{(uint16_t)offsetof(Keys, scale), 0},
	{(uint16_t)offsetof(Keys, blend), 0},
	{(uint16_t)offsetof(Keys, framePixels), 0},
	{(uint16_t)offsetof(Keys, _animations), 0},
	{(uint16_t)offsetof(Keys, _curAnim), 0},
	{(uint16_t)offsetof(Keys, _callback), 1},
	{(uint16_t)offsetof(Keys, _pixels), 0},
	{(uint16_t)offsetof(Keys, _flashPoint), 0},
	{(uint16_t)offsetof(Keys, _flashRect), 0},
	{(uint16_t)offsetof(Keys, _flashRect2), 0},
	{(uint16_t)offsetof(Keys, _flashPointZero), 0},
	{(uint16_t)offsetof(Keys, _colorTransform), 0},
	{(uint16_t)offsetof(Keys, _matrix), 0},
	{(uint16_t)offsetof(Keys, parabola_thing), 0},
	{(uint16_t)offsetof(Keys, my_shadow), 0},
	{(uint16_t)offsetof(Keys, sfx), 1},
	{(uint16_t)offsetof(Keys, HURT_SOUND_NAME), 0},
};
const As3Class Keys_class = {
	"Keys", &FlxSprite_class, (void *(*)(void))Keys_new,
	.gvt = &Keys_gvt,
	.gcRefs = Keys_gcRefs,
	.gcRefCount = 29,
	.qualified = "global::Keys",
};

Keys *Keys_new(void)
{
	if (!Keys_inited)
		Keys_static_init();
	Keys *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Keys_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->mass = NAN;
	self->elasticity = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->pathSpeed = NAN;
	self->pathAngle = NAN;
	self->framePixels_y_push = 0;
	self->gx = 0;
	self->gy = 0;
	self->has_tile_callbacks = true;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_alpha = NAN;
	self->_bakedRotation = NAN;
	self->rotate_angle = 0;
	AS3_STORE_FIELD(const char *, self, self->HURT_SOUND_NAME, "generic_hurt");
	self->UP = false;
	self->DOWN = false;
	self->LEFT = false;
	self->RIGHT = false;
	self->JP_RIGHT = false;
	self->JP_LEFT = false;
	self->JP_DOWN = false;
	self->JP_UP = false;
	self->JR_RIGHT = false;
	self->JR_LEFT = false;
	self->JR_UP = false;
	self->JR_DOWN = false;
	self->JUST_PRESSED_PAUSE = false;
	self->JUST_RELEASED_PAUSE = false;
	self->ACTION_1 = false;
	self->ACTION_2 = false;
	self->JP_ACTION_1 = false;
	self->JP_ACTION_2 = false;
	self->ALLOW_JP_RIGHT = false;
	self->ALLOW_JP_LEFT = false;
	self->ALLOW_JP_DOWN = false;
	self->ALLOW_JP_UP = false;
	self->ALLOW_JP_ACTION_1 = false;
	self->ALLOW_JP_ACTION_2 = false;
	self->ALLOW_JP_PAUSE = false;
	self->SIG_JP_RIGHT = false;
	self->SIG_JP_LEFT = false;
	self->SIG_JP_DOWN = false;
	self->SIG_JP_UP = false;
	Keys_ctor(self);
	return self;
}

void Keys_ctor(Keys *self)
{
	/* initGameInput(); */
	SUPER(FlxSprite_ctor((FlxSprite *)self, (-5000), 0, NULL));
}

void Keys_init_joypad(void)
{
	if (Intra_IS_WINDOWS) {
		Keys_nr_axes = AS3_INT(Joystick_getTotalAxes((Joystick *)Main_joy, 0));
		Keys_nr_btns = AS3_INT(Joystick_getTotalButtons((Joystick *)Main_joy, 0));
		As3_traceOn ? as3_trace(AS3_CAT("Joypad 0 has ", " ", as3_num_str(Keys_nr_axes), " ", " axes ", " ", as3_num_str(Keys_nr_btns), " ", " buttons")) : (void)0;
	} else if (Intra_IS_MAC) {
		Keys_nr_axes = AS3_INT(any_to_num(dyn_get_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, dyn_index_in(NULL, dyn_get_site(&_dx1, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "axes"), "length")));
		Keys_nr_btns = AS3_INT(any_to_num(dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, dyn_index_in(NULL, dyn_get_site(&_dx4, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "buttons"), "length")));
		As3_traceOn ? as3_trace(AS3_CAT("Joypad 0 has ", " ", as3_num_str(Keys_nr_axes), " ", " axes ", " ", as3_num_str(Keys_nr_btns), " ", " buttons")) : (void)0;
	}
	if (Keys_nr_axes > 4) {
		Keys_nr_axes = 4;
	}
}

/* Give the state of a certain control binding, based on an index into the joybinds array */
bool Keys_get_joy_state(int32_t idx)
{
	int32_t id = 0;
	Number axis_state = NAN;
	int32_t new_id = 0;
	bool button_state = false;
	if (Intra_IS_WINDOWS || Intra_IS_MAC) {
		/* Hacky way to ignore uninitizliaed controls */
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_ACTION_1), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), Keys_IDX_DOWN))) {
			return false;
		}
		/* axes first (one state for each dir), then buttons */
		/* ID is an axis state */
		id = AS3_INT(List_getNum((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_joybinds)), idx));
		if ((Math_abs(id) - 1) < ((Number)2 * Keys_nr_axes)) {
			new_id = AS3_INT((Math_abs(id) - 1));
			if (Intra_IS_WINDOWS) {
				axis_state = Joystick_getAxis((Joystick *)Main_joy, 0, AS3_INT(((Number)new_id / 2)));
			} else if (Intra_IS_MAC) {
				axis_state = any_to_num(dyn_callv_site(&_dx8, NULL, dyn_index_in(NULL, dyn_get_site(&_dx7, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getAxis", 1, (Any[]){any_num(AS3_INT(((Number)new_id / 2)))}));
			}
			if (id < 0) {
				/* Threshold is negative */
				if (axis_state < (-0.25)) {
					return true;
				}
			} else {
				if (axis_state > 0.25) {
					return true;
				}
			}
		} else {
			id = AS3_INT((((int64_t)id - 1) - ((Number)2 * Keys_nr_axes)));
			if (Intra_IS_WINDOWS) {
				return Joystick_buttonIsDown((Joystick *)Main_joy, 0, id);
			} else if (Intra_IS_MAC) {
				return any_to_bool(dyn_callv_site(&_dx10, NULL, dyn_index_in(NULL, dyn_get_site(&_dx9, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getButton", 1, (Any[]){any_num(id)}));
			}
		}
	} else if (Intra_is_ouya) {
		/* if (Main.game_input_device != null) { */
		/* var min:Number = Main.game_input_device.getControlAt(Registry.joybinds[idx]).minValue; */
		/* var max:Number = Main.game_input_device.getControlAt(Registry.joybinds[idx]).maxValue; */
		/* var val:Number = Main.game_input_device.getControlAt(Registry.joybinds[idx]).value; */
		/* BLIND GUESS!!! */
		/* if (val > min) { */
		/* return true; */
		/* } */
		/* } */
		/* if (idx == IDX_UP) { */
		/* if (joypad.DPAD_UP || joypad.STICK_UP) { */
		/* return true; */
		/* } */
		/* } else if (idx == IDX_RIGHT) { */
		/* return joypad.DPAD_RIGHT || joypad.STICK_RIGHT; */
		/* } else if (idx == IDX_DOWN) { */
		/* return joypad.DPAD_DOWN || joypad.STICK_DOWN; */
		/* } else if (idx == IDX_LEFT) { */
		/* return joypad.DPAD_LEFT || joypad.STICK_LEFT; */
		/* } else if (idx == IDX_ACTION_1) { */
		/* return joypad.BUTTON_O; */
		/* } else if (idx == IDX_ACTION_2) { */
		/* return joypad.BUTTON_U; */
		/* } else if (idx == IDX_PAUSE) { */
		/* if (joypad.BUTTON_Y) { */
		/* return true; */
		/* } */
		/* } */
	}
	return false;
	return false;
}

bool Keys_joy_any_button(void)
{
	int32_t i = 0;
	if (Intra_IS_WINDOWS) {
		for (i = 0; i < Keys_nr_btns; i++) {
			if (Joystick_buttonIsDown((Joystick *)Main_joy, 0, i)) {
				return true;
			}
		}
	} else if (Intra_IS_MAC) {
		for (i = 0; i < Keys_nr_btns; i++) {
			if (any_to_bool(dyn_callv_site(&_dx12, NULL, dyn_index_in(NULL, dyn_get_site(&_dx11, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getButton", 1, (Any[]){any_num(i)}))) {
				return true;
			}
		}
	}
	return false;
	return false;
}

int32_t Keys_joy_any_axis(void)
{
	int32_t i = 0;
	if (Intra_IS_WINDOWS) {
		for (i = 0; i < Keys_nr_axes; i++) {
			if (Math_abs(Joystick_getAxis((Joystick *)Main_joy, 0, i)) > 0.25) {
				if (Joystick_getAxis((Joystick *)Main_joy, 0, i) < 0) {
					return (-1);
				} else {
					return 1;
				}
			}
		}
	} else if (Intra_IS_MAC) {
		for (i = 0; i < Keys_nr_axes; i++) {
			if (Math_abs(any_to_num(dyn_callv_site(&_dx14, NULL, dyn_index_in(NULL, dyn_get_site(&_dx13, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getAxis", 1, (Any[]){any_num(i)}))) > 0.25) {
				if (any_to_num(dyn_callv_site(&_dx16, NULL, dyn_index_in(NULL, dyn_get_site(&_dx15, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getAxis", 1, (Any[]){any_num(i)})) < 0) {
					return (-1);
				} else {
					return 1;
				}
			}
		}
	}
	return 0;
	return 0;
}

/* Returns the button ID as ready for serialization (offset by 1, shifted over for being a button) */
int32_t Keys_joy_get_first_active_button_id(void)
{
	int32_t i = 0;
	i = 0;
	if (Intra_IS_WINDOWS) {
		for (i = 0; i < Keys_nr_btns; i++) {
			if (Joystick_buttonIsDown((Joystick *)Main_joy, 0, i)) {
				return AS3_INT((((int64_t)i + 1) + ((Number)2 * Keys_nr_axes)));
			}
		}
	} else if (Intra_IS_MAC) {
		for (i = 0; i < Keys_nr_btns; i++) {
			if (any_to_bool(dyn_callv_site(&_dx18, NULL, dyn_index_in(NULL, dyn_get_site(&_dx17, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getButton", 1, (Any[]){any_num(i)}))) {
				return AS3_INT((((int64_t)i + 1) + ((Number)2 * Keys_nr_axes)));
			}
		}
	}
	return 0;
	return 0;
}

int32_t Keys_joy_get_first_active_axis_id(void)
{
	int32_t i = 0;
	i = 0;
	if (Intra_IS_WINDOWS) {
		for (i = 0; i < Keys_nr_axes; i++) {
			if (Math_abs(Joystick_getAxis((Joystick *)Main_joy, 0, i)) > 0.7) {
				if (Joystick_getAxis((Joystick *)Main_joy, 0, i) < 0) {
					return AS3_INT((-((1 + ((Number)i * 2)))));
					/* OFFSET - usually left or down */
				} else {
					return AS3_INT((2 + ((Number)i * 2)));
					/* OFFSET + 1 - usually right or up */
				}
			}
		}
	} else if (Intra_IS_MAC) {
		for (i = 0; i < Keys_nr_axes; i++) {
			if (Math_abs(any_to_num(dyn_callv_site(&_dx20, NULL, dyn_index_in(NULL, dyn_get_site(&_dx19, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getAxis", 1, (Any[]){any_num(i)}))) > 0.7) {
				if (any_to_num(dyn_callv_site(&_dx22, NULL, dyn_index_in(NULL, dyn_get_site(&_dx21, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getAxis", 1, (Any[]){any_num(i)})) < 0) {
					return AS3_INT((-((1 + ((Number)i * 2)))));
				} else {
					return AS3_INT((2 + ((Number)i * 2)));
				}
			}
		}
	}
	return 0;
	return 0;
}

const char *Keys_get_axis_stats(void)
{
	const char *s = NULL;
	Number axis_state = NAN;
	int32_t i = 0;
	As3StrOwn s_own = {0};
	s = "";
	axis_state = 0;
	for (i = 0; i < Keys_nr_axes; i++) {
		if (Intra_IS_WINDOWS) {
			axis_state = Joystick_getAxis((Joystick *)Main_joy, 0, i);
		} else if (Intra_IS_MAC) {
			axis_state = any_to_num(dyn_callv_site(&_dx24, NULL, dyn_index_in(NULL, dyn_get_site(&_dx23, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getAxis", 1, (Any[]){any_num(i)}));
		}
		if (axis_state < (-0.7)) {
			s = AS3_CAT_OWN(&s_own, s, "-");
		} else if (axis_state > 0.7) {
			s = AS3_CAT_OWN(&s_own, s, "+");
		} else {
			s = AS3_CAT_OWN(&s_own, s, "0");
		}
	}
	return s;
	return NULL;
}

const char *Keys_get_btn_stats(void)
{
	const char *s = NULL;
	bool bs = false;
	int32_t i = 0;
	As3StrOwn s_own = {0};
	s = "";
	bs = false;
	for (i = 0; i < Keys_nr_btns; i++) {
		if (Intra_IS_WINDOWS) {
			bs = Joystick_buttonIsDown((Joystick *)Main_joy, 0, i);
		} else if (Intra_IS_MAC) {
			bs = any_to_bool(dyn_callv_site(&_dx26, NULL, dyn_index_in(NULL, dyn_get_site(&_dx25, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)), "getButton", 1, (Any[]){any_num(i)}));
		}
		if (bs) {
			s = AS3_CAT_OWN(&s_own, s, "1");
		} else {
			s = AS3_CAT_OWN(&s_own, s, "0");
		}
		if (i == 15) {
			s = AS3_CAT_OWN(&s_own, s, "\n     ");
		}
	}
	return s;
	return NULL;
}

void Keys_update(Keys *self)
{
	AS3_SELF(self);
	/* if (!Intra.is_ouya) { */
	self->UP = Input_pressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP)));
	self->DOWN = Input_pressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN)));
	self->LEFT = Input_pressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)));
	self->RIGHT = Input_pressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT)));
	self->JP_UP = Input_justPressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP)));
	self->JP_DOWN = Input_justPressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN)));
	self->JP_LEFT = Input_justPressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)));
	self->JP_RIGHT = Input_justPressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT)));
	self->JR_UP = Input_justReleased((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP)));
	self->JR_RIGHT = Input_justReleased((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT)));
	self->JR_LEFT = Input_justReleased((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)));
	self->JR_DOWN = Input_justReleased((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN)));
	self->JUST_PRESSED_PAUSE = Input_justPressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)));
	if (Registry_disable_menu) {
		self->JUST_PRESSED_PAUSE = false;
	}
	if (Keys_FORCE_PAUSE && (false == Registry_disable_menu)) {
		Keys_FORCE_PAUSE = false;
		self->JUST_PRESSED_PAUSE = true;
	}
	self->JUST_RELEASED_PAUSE = Input_justReleased((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)));
	self->JP_ACTION_1 = Input_justPressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)));
	self->JP_ACTION_2 = Input_justPressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)));
	self->ACTION_1 = Input_pressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)));
	self->ACTION_2 = Input_pressed((Input *)FlxG_keys, any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)));
	/* } */
	if (((((Intra_IS_WINDOWS && (Main_joy != NULL)) && Keys_has_joypad)) || (((Intra_IS_MAC && Keys_has_joypad) && !any_is_null(dyn_index_in(NULL, dyn_get_site(&_dx27, NULL, Main_mac_joy_manager, "joysticks"), any_num(0)))))) || (((0 != 0) && Intra_is_ouya))) {
		if (Keys_get_joy_state(Keys_IDX_LEFT)) {
			if (!self->LEFT && self->ALLOW_JP_LEFT) {
				self->JP_LEFT = true;
				self->ALLOW_JP_LEFT = false;
			}
			self->LEFT = true;
		} else {
			if (!self->ALLOW_JP_LEFT) {
				self->JR_LEFT = true;
			}
			self->ALLOW_JP_LEFT = true;
		}
		if (Keys_get_joy_state(Keys_IDX_RIGHT)) {
			if (!self->RIGHT && self->ALLOW_JP_RIGHT) {
				self->JP_RIGHT = true;
				self->ALLOW_JP_RIGHT = false;
			}
			self->RIGHT = true;
		} else {
			if (!self->ALLOW_JP_RIGHT) {
				self->JR_RIGHT = true;
			}
			self->ALLOW_JP_RIGHT = true;
		}
		if (Keys_get_joy_state(Keys_IDX_DOWN)) {
			if (!self->DOWN && self->ALLOW_JP_DOWN) {
				self->JP_DOWN = true;
				self->ALLOW_JP_DOWN = false;
			}
			self->DOWN = true;
		} else {
			if (!self->ALLOW_JP_DOWN) {
				self->JR_DOWN = true;
			}
			self->ALLOW_JP_DOWN = true;
		}
		if (Keys_get_joy_state(Keys_IDX_UP)) {
			if (!self->UP && self->ALLOW_JP_UP) {
				self->JP_UP = true;
				self->ALLOW_JP_UP = false;
			}
			self->UP = true;
		} else {
			if (!self->ALLOW_JP_UP) {
				self->JR_UP = true;
			}
			self->ALLOW_JP_UP = true;
		}
		if (Keys_get_joy_state(Keys_IDX_ACTION_1)) {
			if (!self->ACTION_1 && self->ALLOW_JP_ACTION_1) {
				self->JP_ACTION_1 = true;
				self->ALLOW_JP_ACTION_1 = false;
			}
			self->ACTION_1 = true;
		} else {
			self->ALLOW_JP_ACTION_1 = true;
		}
		if (Keys_get_joy_state(Keys_IDX_ACTION_2)) {
			if (!self->ACTION_2 && self->ALLOW_JP_ACTION_2) {
				self->JP_ACTION_2 = true;
				self->ALLOW_JP_ACTION_2 = false;
			}
			self->ACTION_2 = true;
		} else {
			self->ALLOW_JP_ACTION_2 = true;
		}
		if (Keys_get_joy_state(Keys_IDX_PAUSE)) {
			if (self->ALLOW_JP_PAUSE) {
				self->ALLOW_JP_PAUSE = false;
				self->JUST_PRESSED_PAUSE = true;
			}
		} else {
			self->ALLOW_JP_PAUSE = true;
		}
		/* var a:Array = new Array(); */
		/* var asdf:int = 0; */
		/* for (var asdf:int = 0; asdf < nr_btns; asdf++) { */
		/* a.push(int(Main.joy.buttonIsDown(0, asdf))); */
		/* } */
		/* for (asdf = 0; asdf < nr_axes + 2; asdf++) { */
		/* a.push(Main.joy.getAxis(0, asdf)); */
		/* } */
		/* trace(a); */
	}
	if (Intra_is_ouya) {
		if (Keys_FORCE_ACTION_2) {
			self->ACTION_2 = true;
			self->JP_ACTION_2 = true;
			Keys_FORCE_ACTION_2 = false;
		}
	}
	if (Intra_is_mobile) {
		if (Keys_FORCE_ACTION_1) {
			self->ACTION_1 = true;
			self->JP_ACTION_1 = true;
			Keys_FORCE_ACTION_1 = false;
		}
		if (Keys_FORCE_ACTION_2) {
			self->ACTION_2 = true;
			self->JP_ACTION_2 = true;
			Keys_FORCE_ACTION_2 = false;
		}
		if (self->SIG_JP_DOWN) {
			self->SIG_JP_DOWN = false;
			self->JP_DOWN = true;
		}
		if (self->SIG_JP_UP) {
			self->SIG_JP_UP = false;
			self->JP_UP = true;
		}
		if (self->SIG_JP_RIGHT) {
			self->SIG_JP_RIGHT = false;
			self->JP_RIGHT = true;
		}
		if (self->SIG_JP_LEFT) {
			self->SIG_JP_LEFT = false;
			self->JP_LEFT = true;
		}
		if (Keys_FORCE_RIGHT) {
			self->RIGHT = true;
		}
		if (Keys_FORCE_DOWN) {
			self->DOWN = true;
		}
		if (Keys_FORCE_UP) {
			self->UP = true;
		}
		if (Keys_FORCE_LEFT) {
			self->LEFT = true;
		}
	}
	if (Intra_allow_fuck_it_mode && Input_justPressed((Input *)FlxG_keys, "SPACE")) {
		Registry_FUCK_IT_MODE_ON = !Registry_FUCK_IT_MODE_ON;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Keys_inited;
void Keys_static_init(void)
{
	if (Keys_inited)
		return;
	Keys_inited = true;
	FlxSprite_static_init();
}
