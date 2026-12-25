/* Main.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct Main_init_env Main_init_env;
struct Main_init_env {
	void *up;
	Main *self;
};
static void Main_fn1(Main_init_env *_penv, const char *extensionID, bool success);
static Any Main_fn1_thunk(void *_penv, int argc, const Any *argv);
static void Main_fn2(Main_init_env *_penv, const char *extensionID, bool success);
static Any Main_fn2_thunk(void *_penv, int argc, const Any *argv);

Joystick *Main_joy;
Any Main_mac_joy_manager;
bool Main_macmanready = false;
bool Main_macmanexists = false;
Bitmap *Main_pixel_overlay;
bool Main_fixedsteam = false;
bool Main_fixedjoy = false;
UI_Offsets *Main_ui_offsets;
UI_Offsets *Main_max_uo;
const char *Main_debugstring = "aa";

static const GameVT Main_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Main_gcRefs[] = {
	{(uint16_t)offsetof(Main, _listeners), 1},
	{(uint16_t)offsetof(Main, _dispatchTarget), 1},
	{(uint16_t)offsetof(Main, name), 0},
	{(uint16_t)offsetof(Main, _mask), 0},
	{(uint16_t)offsetof(Main, _maskOwner), 0},
	{(uint16_t)offsetof(Main, _parent), 0},
	{(uint16_t)offsetof(Main, loadedBy), 0},
	{(uint16_t)offsetof(Main, blendMode), 0},
	{(uint16_t)offsetof(Main, ownFilters), 0},
	{(uint16_t)offsetof(Main, scrollRect), 0},
	{(uint16_t)offsetof(Main, opaqueBackground), 1},
	{(uint16_t)offsetof(Main, accessibilityProperties), 1},
	{(uint16_t)offsetof(Main, scale9Grid), 0},
	{(uint16_t)offsetof(Main, _clipBd), 0},
	{(uint16_t)offsetof(Main, _filterBd), 0},
	{(uint16_t)offsetof(Main, _filterSrcBd), 0},
	{(uint16_t)offsetof(Main, _filterLocBd), 0},
	{(uint16_t)offsetof(Main, _cacheBd), 0},
	{(uint16_t)offsetof(Main, _ct), 0},
	{(uint16_t)offsetof(Main, _hitBox), 0},
	{(uint16_t)offsetof(Main, holder), 0},
	{(uint16_t)offsetof(Main, focusRect), 1},
	{(uint16_t)offsetof(Main, contextMenu), 1},
	{(uint16_t)offsetof(Main, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Main, _children), 0},
	{(uint16_t)offsetof(Main, _outline), 0},
	{(uint16_t)offsetof(Main, _still), 0},
	{(uint16_t)offsetof(Main, hitArea), 0},
	{(uint16_t)offsetof(Main, _soundTransform), 0},
	{(uint16_t)offsetof(Main, _graphics), 0},
	{(uint16_t)offsetof(Main, _dropTarget), 0},
};
const As3Class Main_class = {
	"Main", &Sprite_class, (void *(*)(void))Main_new,
	.gvt = &Main_gvt,
	.gcRefs = Main_gcRefs,
	.gcRefCount = 31,
};

Main *Main_new(void)
{
	if (!Main_inited)
		Main_static_init();
	Main *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Main_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	Main_ctor(self);
	return self;
}

void Main_ctor(Main *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
	if (DisplayObject_get_stage((DisplayObject *)self) != NULL) {
		Main_init((Main *)self, NULL);
	} else {
		V_EventDispatcher_addEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)Main_init), false, 0, false);
	}
}

void Main_init(Main *self, Event *event)
{
	Intra *game = NULL;
	Any onJoyFix = ANY_NULL;
	Any onFix = ANY_NULL;
	AS3_SELF(self);
	Main_init_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	onJoyFix = any_fn4(_env, (void *)Main_fn1, Main_fn1_thunk, 2);
	onFix = any_fn4(_env, (void *)Main_fn2, Main_fn2_thunk, 2);
	V_EventDispatcher_removeEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)Main_init), false);
	Intra_is_air = true;
	if (as3_str_indexOf(AS3_NN(const char *, AS3_NN(NativeApplication *, ((NativeApplication_inited ? (void)0 : NativeApplication_static_init()), NativeApplication_get_nativeApplication()))->applicationID), "ouya", 0) != (-1)) {
	} else if (as3_str_indexOf(AS3_NN(const char *, AS3_NN(NativeApplication *, ((NativeApplication_inited ? (void)0 : NativeApplication_static_init()), NativeApplication_get_nativeApplication()))->applicationID), "humble", 0) != (-1)) {
		Intra_is_mobile = true;
		Intra_is_air = false;
		Intra_is_ios = false;
		Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "humble\n");
	} else if (as3_str_indexOf(AS3_NN(const char *, AS3_NN(NativeApplication *, ((NativeApplication_inited ? (void)0 : NativeApplication_static_init()), NativeApplication_get_nativeApplication()))->applicationID), "mobile", 0) != (-1)) {
		Intra_is_mobile = true;
		Intra_is_air = false;
		Intra_is_ios = true;
		Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "mobile\n");
	}
	if (Intra_is_ios) {
		SoundMixer_audioPlaybackMode = AudioPlaybackMode_AMBIENT;
	}
	Achievements_IS_STEAM = false;
	if (Intra_is_air) {
		Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, AS3_CAT(Capabilities_os, "\n"));
		if (as3_str_indexOf(AS3_NN(const char *, Capabilities_os), "Windows", 0) != (-1)) {
			Main_joy = Joystick_new(any_obj(self), "joyquery.exe");
			Joystick_init((Joystick *)Main_joy, any_str("auto"));
			Intra_IS_WINDOWS = true;
			Achievements_DEBUG_TEXT = AS3_CAT(Achievements_DEBUG_TEXT, "windows\n");
		} else if ((as3_str_indexOf(AS3_NN(const char *, Capabilities_os), "Mac", 0) != (-1)) && !Intra_is_mobile) {
			As3_traceOn ? as3_trace("ENTERING... FIXING JOYSTICK") : (void)0;
			(ANEFix_inited ? (void)0 : ANEFix_static_init()), ANEFix_fixANE("ca.wegetsignal.nativeextensions.MacJoyANE", onJoyFix, false);
			Intra_IS_MAC = true;
		} else {
			Intra_IS_LINUX = true;
		}
	}
	if (Intra_IS_MAC) {
		As3_traceOn ? as3_trace("ENTERING...fIX STEAM") : (void)0;
		(ANEFix_inited ? (void)0 : ANEFix_static_init()), ANEFix_fixANE("com.amanitadesign.steam.FRESteamWorks", onFix, true);
	} else {
		As3_traceOn ? as3_trace("Initing steam from LINE 69") : (void)0;
		if (Intra_IS_WINDOWS) {
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_init_steam();
		} else if (Intra_IS_LINUX) {
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_init_steam();
		}
	}
	Main_ui_offsets = UI_Offsets_new();
	Main_max_uo = UI_Offsets_new();
	game = Intra_new();
	/* Initialize joypad shit */
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)game);
	/* addEventListener(MouseEvent.CLICK, on_click); */
}

bool Main_inited;
void Main_static_init(void)
{
	if (Main_inited)
		return;
	Main_inited = true;
	Sprite_static_init();
}

static void Main_fn1(Main_init_env *_penv, const char *extensionID, bool success)
{
	(void)_penv;
	Main *self = _penv->self;
	(void)self;
	/* game_input = new GameInput(); */
	/* game_input.addEventListener(GameInputEvent.DEVICE_ADDED, handleDeviceAttached); */
	/* game_input.addEventListener(GameInputEvent.DEVICE_REMOVED, handleDeviceRemoved); */
	/* debugstring += GameInput.isSupported.toString() + "\n"; */
	/* Intra.is_ios = true; */
	/* ADd for ios */
	/* Achievements.IS_KONG = true; */
	/* WERE ON WINDOWS */
	if (success && !Main_fixedjoy) {
		As3_traceOn ? as3_trace("in OnJoyFix, success") : (void)0;
		Main_fixedjoy = true;
	} else {
		As3_traceOn ? as3_trace("in onJoyFix, fail") : (void)0;
	}
}

static Any Main_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Main_fn1(_penv, (argc > 0 ? any_coerce_str(argv[0]) : any_coerce_str(ANY_UNDEF)), (argc > 1 ? any_to_bool(argv[1]) : any_to_bool(ANY_UNDEF)));
	return ANY_UNDEF;
}

static void Main_fn2(Main_init_env *_penv, const char *extensionID, bool success)
{
	(void)_penv;
	Main *self = _penv->self;
	(void)self;
	/* Create steamworks object, references by load/save for cloud */
	if (success && !Main_fixedsteam) {
		As3_traceOn ? as3_trace("in onFix , succes") : (void)0;
		Main_fixedsteam = true;
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_init_steam();
	} else {
		As3_traceOn ? as3_trace("in onfix, fail") : (void)0;
	}
}

static Any Main_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Main_fn2(_penv, (argc > 0 ? any_coerce_str(argv[0]) : any_coerce_str(ANY_UNDEF)), (argc > 1 ? any_to_bool(argv[1]) : any_to_bool(ANY_UNDEF)));
	return ANY_UNDEF;
}

