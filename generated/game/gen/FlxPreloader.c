/* org/flixel/system/FlxPreloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char FlxPreloader_ImgLogo[] = "org/flixel/data/logo.png";
const char FlxPreloader_ImgLogoCorners[] = "org/flixel/data/logo_corners.png";
const char FlxPreloader_ImgLogoLight[] = "org/flixel/data/logo_light.png";
const char FlxPreloader_Is_loading[] = "res/title/intraisloading.png";
static const GameVT FlxPreloader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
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
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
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
static const As3GcRef FlxPreloader_gcRefs[] = {
	{(uint16_t)offsetof(FlxPreloader, _dyn), 0},
	{(uint16_t)offsetof(FlxPreloader, _listeners), 1},
	{(uint16_t)offsetof(FlxPreloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxPreloader, name), 0},
	{(uint16_t)offsetof(FlxPreloader, _mask), 0},
	{(uint16_t)offsetof(FlxPreloader, _maskOwner), 0},
	{(uint16_t)offsetof(FlxPreloader, _parent), 0},
	{(uint16_t)offsetof(FlxPreloader, loadedBy), 0},
	{(uint16_t)offsetof(FlxPreloader, blendMode), 0},
	{(uint16_t)offsetof(FlxPreloader, ownFilters), 0},
	{(uint16_t)offsetof(FlxPreloader, scrollRect), 0},
	{(uint16_t)offsetof(FlxPreloader, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxPreloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxPreloader, scale9Grid), 0},
	{(uint16_t)offsetof(FlxPreloader, _clipBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _filterBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _cacheBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _ct), 0},
	{(uint16_t)offsetof(FlxPreloader, _hitBox), 0},
	{(uint16_t)offsetof(FlxPreloader, holder), 0},
	{(uint16_t)offsetof(FlxPreloader, focusRect), 1},
	{(uint16_t)offsetof(FlxPreloader, contextMenu), 1},
	{(uint16_t)offsetof(FlxPreloader, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxPreloader, _children), 0},
	{(uint16_t)offsetof(FlxPreloader, _outline), 0},
	{(uint16_t)offsetof(FlxPreloader, _still), 0},
	{(uint16_t)offsetof(FlxPreloader, hitArea), 0},
	{(uint16_t)offsetof(FlxPreloader, _soundTransform), 0},
	{(uint16_t)offsetof(FlxPreloader, _graphics), 0},
	{(uint16_t)offsetof(FlxPreloader, _dropTarget), 0},
	{(uint16_t)offsetof(FlxPreloader, _swfShow), 1},
	{(uint16_t)offsetof(FlxPreloader, _swfDraw), 1},
	{(uint16_t)offsetof(FlxPreloader, _labelNames), 0},
	{(uint16_t)offsetof(FlxPreloader, _labelFrames), 0},
	{(uint16_t)offsetof(FlxPreloader, _labelNow), 0},
	{(uint16_t)offsetof(FlxPreloader, _scripts), 1},
	{(uint16_t)offsetof(FlxPreloader, _sceneNames), 0},
	{(uint16_t)offsetof(FlxPreloader, _swfDrop), 1},
	{(uint16_t)offsetof(FlxPreloader, _swfStream), 0},
	{(uint16_t)offsetof(FlxPreloader, _scenes), 0},
	{(uint16_t)offsetof(FlxPreloader, _sceneFrom), 0},
	{(uint16_t)offsetof(FlxPreloader, _buffer), 0},
	{(uint16_t)offsetof(FlxPreloader, _bmpBar), 0},
	{(uint16_t)offsetof(FlxPreloader, _overlay), 0},
	{(uint16_t)offsetof(FlxPreloader, className), 0},
	{(uint16_t)offsetof(FlxPreloader, myURL), 0},
};
const As3Class FlxPreloader_class = {
	"FlxPreloader", &MovieClip_class, (void *(*)(void))FlxPreloader_new,
	.gvt = &FlxPreloader_gvt,
	.gcRefs = FlxPreloader_gcRefs,
	.gcRefCount = 48,
	.qualified = "org.flixel.system::FlxPreloader",
};

FlxPreloader *FlxPreloader_new(void)
{
	if (!FlxPreloader_inited)
		FlxPreloader_static_init();
	FlxPreloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPreloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->minDisplayTime = NAN;
	FlxPreloader_ctor(self);
	return self;
}

/**
 * Constructor
 */
void FlxPreloader_ctor(FlxPreloader *self)
{
	RegExp *volatile re = NULL;
	Bitmap *volatile tmp = NULL;
	TextFormat *volatile format = NULL;
	TextField *volatile textField = NULL;
	const void *_t2;
	SUPER(MovieClip_ctor((MovieClip *)self));
	self->minDisplayTime = 0.5;
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
	/* Check if we are on debug or release mode and set _DEBUG accordingly */
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			as3_throw(any_obj(Error_new("Setting global debug flag...", 0)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *E = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)E;
			re = RegExp_new(any_str("\\[.*:[0-9]+\\]"), any_str(""));
			_t2 = &FlxG_class, FlxG_debug = RegExp_test((RegExp *)re, Error_getStackTrace((Error *)E));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if ((!FlxG_debug && ((self->myURL != NULL))) && ((as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL, 0) < 0))) {
		if (((self->myURL != NULL)) && ((as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL, 0) < 0))) {
			tmp = Bitmap_new(BitmapData_new(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight, true, 0xFFFFFFFFu), "auto", false);
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)tmp);
			format = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->color, any_num(0x000000));
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->size, any_num(16));
			AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, format), AS3_NN(TextFormat *, format)->align, "center");
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->bold, any_bool(true));
			AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, format), AS3_NN(TextFormat *, format)->font, "system");
			textField = TextField_new();
			V_DisplayObject_set_width(textField, (V_DisplayObject_get_width(tmp) - 16));
			V_DisplayObject_set_height(textField, (V_DisplayObject_get_height(tmp) - 16));
			as3_shown_num(&AS3_NN(TextField *, textField)->y, offsetof(TextField, y), 8);
			TextField_set_multiline(textField, true);
			TextField_set_wordWrap(textField, true);
			AS3_NN(TextField *, textField)->embedFonts = true;
			TextField_set_defaultTextFormat(textField, format);
			TextField_set_text(textField, AS3_CAT("Hi there!  It looks like somebody copied this game without my permission.  Just click anywhere, or copy-paste this URL into your browser.\n\n", self->myURL, "\n\nto play the game at my site.  Thanks, and have fun!"));
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)textField);
			V_EventDispatcher_addEventListener(textField, MouseEvent_CLICK, any_fn(self, (void *)FlxPreloader_goToMyURL), false, 0, false);
			V_EventDispatcher_addEventListener(tmp, MouseEvent_CLICK, any_fn(self, (void *)FlxPreloader_goToMyURL), false, 0, false);
			return;
		}
	}
	self->_init = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxPreloader_onEnterFrame), false, 0, false);
}

void FlxPreloader_goToMyURL(FlxPreloader *self, MouseEvent *event)
{
	AS3_SELF(self);
	pkgfn_navigateToURL_call(URLRequest_new(AS3_CAT("http://", self->myURL)), NULL);
}

void FlxPreloader_onEnterFrame(FlxPreloader *self, Event *event)
{
	uint32_t time_ = 0;
	const void *mainClass = NULL;
	Any app = ANY_NULL;
	Number percent = NAN;
	AS3_SELF(self);
	if (!self->_init) {
		if (((AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth <= 0)) || ((AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight <= 0))) {
			return;
		}
		FlxPreloader_create((FlxPreloader *)self);
		self->_init = true;
	}
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	time_ = AS3_UINT(as3_getTimer());
	if (((MovieClip_get_framesLoaded((MovieClip *)self) >= MovieClip_get_totalFrames((MovieClip *)self))) && ((time_ > self->_min))) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxPreloader_onEnterFrame), false);
		MovieClip_nextFrame((MovieClip *)self);
		mainClass = (const void *)as3_getDefinitionByName(self->className);
		if (mainClass != NULL) {
			app = as3_newv(mainClass, 0, NULL);
			Preloader_display = AS3_AS(any_to_inst(app), DisplayObject);
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_AS(any_to_inst(app), DisplayObject));
		}
		FlxPreloader_destroy((FlxPreloader *)self);
	} else {
		percent = ((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesTotal));
		if ((((int64_t)self->_min > (int64_t)0)) && ((percent > ((Number)time_ / self->_min)))) {
			percent = ((Number)time_ / self->_min);
		}
		FlxPreloader_update((FlxPreloader *)self, percent);
	}
}

/**
 * Override this to create your own preloader objects.
 * Highly recommended you also override update()!
 */
void FlxPreloader_create(FlxPreloader *self)
{
	Bitmap *is_loading_thing = NULL;
	Bitmap *_t1;
	AS3_SELF(self);
	self->_min = 0;
	/* if(!FlxG.debug) */
	if (1 != 0) {
		self->_min = AS3_UINT((self->minDisplayTime * 1000));
	}
	AS3_STORE_FIELD(Sprite *, self, self->_buffer, Sprite_new());
	as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->scaleX, offsetof(Sprite, scaleX), 2);
	as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->scaleY, offsetof(Sprite, scaleY), 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
	self->_width = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth) / (AS3_NN(Sprite *, self->_buffer)->scaleX)));
	self->_height = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight) / (AS3_NN(Sprite *, self->_buffer)->scaleY)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)Bitmap_new(BitmapData_new((int32_t)(self->_width), (int32_t)(self->_height), false, AS3_UINT(0x000000)), "auto", false));
	AS3_STORE_FIELD(Bitmap *, self, self->_bmpBar, Bitmap_new(BitmapData_new(1, 7, false, AS3_UINT(0xffffff)), "auto", false));
	as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBar)->x, offsetof(Bitmap, x), 4);
	as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBar)->y, offsetof(Bitmap, y), (Number)(((int64_t)self->_height - 80)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_bmpBar);
	is_loading_thing = AS3_ANY_TO(Bitmap *, Embed_object(FlxPreloader_Is_loading), &Bitmap_class);
	_t1 = is_loading_thing, as3_shown_num(&AS3_NN(Bitmap *, _t1)->scaleX, offsetof(Bitmap, scaleX), (as3_shown_num(&AS3_NN(Bitmap *, is_loading_thing)->scaleY, offsetof(Bitmap, scaleY), 0.5)));
	as3_shown_num(&AS3_NN(Bitmap *, is_loading_thing)->x, offsetof(Bitmap, x), 2);
	as3_shown_num(&AS3_NN(Bitmap *, is_loading_thing)->y, offsetof(Bitmap, y), 80);
	AS3_STORE_FIELD(Bitmap *, self, self->_overlay, Bitmap_new(BitmapData_new(160, 180, true, 0xff000000u), "auto", false));
	DisplayObject_set_alpha((DisplayObject *)self->_overlay, 0);
	/* _buffer.addChild(is_loading_thing); */
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_overlay);
}

void FlxPreloader_destroy(FlxPreloader *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
	AS3_STORE_FIELD(Sprite *, self, self->_buffer, NULL);
	AS3_STORE_FIELD(Bitmap *, self, self->_bmpBar, NULL);
}

/**
 * Override this function to manually update the preloader.
 *
 * @param	Percent		How much of the program has loaded.
 */
void FlxPreloader_update(FlxPreloader *self, Number Percent)
{
	AS3_SELF(self);
	as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBar)->scaleX, offsetof(Bitmap, scaleX), (Percent * (((int64_t)self->_width - 8))));
	DisplayObject_set_alpha((DisplayObject *)self->_overlay, Percent);
}

bool FlxPreloader_inited;
void FlxPreloader_static_init(void)
{
	if (FlxPreloader_inited)
		return;
	FlxPreloader_inited = true;
	MovieClip_static_init();
}
