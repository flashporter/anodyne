/* extension/JoyQuery/Joystick.as (translated by as2c: do not edit, fix the tool) */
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

typedef struct Joystick_main_env Joystick_main_env;
struct Joystick_main_env {
	void *up;
	Joystick *self;
};
static void Joystick_fn1(Joystick_main_env *_penv, NativeProcessExitEvent *e);
static Any Joystick_fn1_thunk(void *_penv, int argc, const Any *argv);
static void Joystick_fn2(Joystick_main_env *_penv, ProgressEvent *e);
static Any Joystick_fn2_thunk(void *_penv, int argc, const Any *argv);
static void Joystick_fn3(Joystick_main_env *_penv, Event *e);
static Any Joystick_fn3_thunk(void *_penv, int argc, const Any *argv);

static const As3GcRef Joystick_gcRefs[] = {
	{(uint16_t)offsetof(Joystick, capable), 0},
	{(uint16_t)offsetof(Joystick, inputStatus), 0},
	{(uint16_t)offsetof(Joystick, callerObject), 1},
	{(uint16_t)offsetof(Joystick, extensionPath), 0},
	{(uint16_t)offsetof(Joystick, process), 0},
};
const As3Class Joystick_class = {
	"Joystick", NULL, NULL,
	.gcRefs = Joystick_gcRefs,
	.gcRefCount = 5,
	.qualified = "extension.JoyQuery::Joystick",
};

Joystick *Joystick_new(Any mainWindowObject, const char *joystickExtensionPath)
{
	Joystick *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Joystick_class;
	self->total = NAN;
	AS3_STORE_WB_ANY(self->callerObject, ANY_NULL);
	self->exists = false;
	Joystick_ctor(self, mainWindowObject, joystickExtensionPath);
	return self;
}

void Joystick_ctor(Joystick *self, Any mainWindowObject, const char *joystickExtensionPath)
{
	File *file = NULL;
	AS3_STORE_WB_ANY(self->callerObject, mainWindowObject);
	file = ((File_inited ? (void)0 : File_static_init()), File_get_applicationDirectory());
	AS3_STORE_FIELD(File *, self, self->extensionPath, File_resolvePath((File *)file, joystickExtensionPath));
	self->exists = true;
}

/* Main handler for the extension. */
void Joystick_main(Joystick *self, const char *command)
{
	NativeProcessStartupInfo *processInfo = NULL;
	As3List *commandSplit = NULL;
	As3List *args = NULL;
	int32_t i = 0;
	Any onExit = ANY_NULL;
	Any onOutputData = ANY_NULL;
	Any onCloseOut = ANY_NULL;
	AS3_SELF(self);
	Joystick_main_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	onExit = any_fn4(_env, (void *)Joystick_fn1, Joystick_fn1_thunk, 1);
	onOutputData = any_fn4(_env, (void *)Joystick_fn2, Joystick_fn2_thunk, 1);
	onCloseOut = any_fn4(_env, (void *)Joystick_fn3, Joystick_fn3_thunk, 1);
	processInfo = NativeProcessStartupInfo_new();
	AS3_STORE_FIELD(File *, AS3_NN(NativeProcessStartupInfo *, processInfo), AS3_NN(NativeProcessStartupInfo *, processInfo)->executable, self->extensionPath);
	commandSplit = as3_str_split(AS3_NN(const char *, command), " ", 0x7fffffff);
	args = Vector_make(List_new(), false);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, commandSplit))); i++) {
		List_push(AS3_NN(As3List *, args), any_str(any_coerce_str(List_get(commandSplit, i))));
	}
	AS3_STORE_FIELD(As3List *, AS3_NN(NativeProcessStartupInfo *, processInfo), AS3_NN(NativeProcessStartupInfo *, processInfo)->arguments, args);
	AS3_STORE_FIELD(NativeProcess *, self, self->process, NativeProcess_new());
	NativeProcess_start((NativeProcess *)self->process, processInfo);
	V_EventDispatcher_addEventListener(self->process, NativeProcessExitEvent_EXIT, onExit, false, 0, false);
	V_EventDispatcher_addEventListener(self->process, ProgressEvent_STANDARD_OUTPUT_DATA, onOutputData, false, 0, false);
	dyn_callv_site(&_dx9, &Joystick_class, dyn_get_site(&_dx8, &Joystick_class, dyn_get_site(&_dx7, &Joystick_class, self->callerObject, "stage"), "nativeWindow"), "addEventListener", 2, (Any[]){any_str(Event_CLOSING), onCloseOut});
}

/* Initialize extension. */
void Joystick_init(Joystick *self, Any speed)
{
	AS3_SELF(self);
	/* If no output speed set for the extension, create one from the frame rate. */
	if (as3_streq(any_to_str(speed), "auto")) {
		speed = any_num(((Number)(as3_floor((((Number)1 / (any_to_num(dyn_get_site(&_dx11, &Joystick_class, dyn_get_site(&_dx10, &Joystick_class, self->callerObject, "stage"), "frameRate")))) * 1000))) / 1000));
	}
	AS3_STORE_FIELD(As3List *, self, self->capable, NULL);
	AS3_STORE_FIELD(As3List *, self, self->inputStatus, NULL);
	self->isRunning = true;
	self->ready = false;
	self->total = 0;
	Joystick_main((Joystick *)self, AS3_CAT("-s ", any_to_str(speed)));
}

/* Kill the extension. */
void Joystick_kill(Joystick *self)
{
	AS3_SELF(self);
	NativeProcess_exit((NativeProcess *)self->process, true);
	AS3_STORE_FIELD(As3List *, self, self->capable, NULL);
	AS3_STORE_FIELD(As3List *, self, self->inputStatus, NULL);
	self->ready = false;
	self->total = 0;
	self->isRunning = false;
}

/* Check if the extension is ready to use. */
bool Joystick_isReady(Joystick *self)
{
	AS3_SELF(self);
	return self->ready;
	return false;
}

/* Get the total number of joysticks. */
Number Joystick_getTotal(Joystick *self)
{
	AS3_SELF(self);
	return self->total;
	return NAN;
}

/* Find if button is down. */
bool Joystick_buttonIsDown(Joystick *self, Number volatile joystickNum, Number volatile buttonNum)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ bool _ret = as3_streq(any_to_str(dyn_index_in(&Joystick_class, dyn_index_in(&Joystick_class, List_getN(self->inputStatus, joystickNum), any_num(1)), any_num(buttonNum))), "1");
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			return false;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return false;
	return false;
}

/* Get axis position. */
Number Joystick_getAxis(Joystick *self, Number volatile joystickNum, Number volatile axisNum)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ Number _ret = any_to_num(dyn_index_in(&Joystick_class, dyn_index_in(&Joystick_class, List_getN(self->inputStatus, joystickNum), any_num(0)), any_num(axisNum)));
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			return 0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return 0;
	return NAN;
}

/* Get total buttons. */
Number Joystick_getTotalButtons(Joystick *self, Number volatile joystickNum)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ Number _ret = any_to_num(dyn_index_in(&Joystick_class, List_getN(self->capable, joystickNum), any_num(1)));
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			return 0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return 0;
	return NAN;
}

/* Get total axes. */
Number Joystick_getTotalAxes(Joystick *self, Number volatile joystickNum)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ Number _ret = any_to_num(dyn_index_in(&Joystick_class, List_getN(self->capable, joystickNum), any_num(0)));
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			return 0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return 0;
	return NAN;
}

void Joystick_static_init(void)
{
}

static void Joystick_fn1(Joystick_main_env *_penv, NativeProcessExitEvent *e)
{
	(void)_penv;
	Joystick *self = _penv->self;
	(void)self;
	/* Process info. */
	/* Process arguments. */
	/* Create process. */
	/* Listen for program to close. */
	AS3_STORE_FIELD(As3List *, self, self->capable, NULL);
	AS3_STORE_FIELD(As3List *, self, self->inputStatus, NULL);
	self->ready = false;
	self->total = 0;
}

static Any Joystick_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Joystick_fn1(_penv, (argc > 0 ? AS3_ANY_TO(NativeProcessExitEvent *, argv[0], &NativeProcessExitEvent_class) : AS3_ANY_TO(NativeProcessExitEvent *, ANY_UNDEF, &NativeProcessExitEvent_class)));
	return ANY_UNDEF;
}

static void Joystick_fn2(Joystick_main_env *_penv, ProgressEvent *e)
{
	(void)_penv;
	const char *volatile input = NULL;
	As3List *volatile inputArray = NULL;
	As3List *volatile loc_inputStatus = NULL;
	int32_t volatile i = 0;
	As3List *volatile loc_capable = NULL;
	As3List *_t2;
	int32_t _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	As3List *_t9;
	int32_t _t10;
	As3List *_t11;
	Joystick *self = _penv->self;
	(void)self;
	/* Listen for output. */
	/* Check if not running. */
	if (!self->isRunning) {
		return;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			/* Get STD:OUT. */
			input = As3Bytes_readUTFBytes(AS3_NN(NativeProcess *, self->process)->standardOutput, As3Bytes_get_bytesAvailable(AS3_NN(NativeProcess *, self->process)->standardOutput));
			/* Check that the extension is giving state output. */
			if (!as3_streq(any_to_str(List_get(as3_str_split(AS3_NN(const char *, input), ":", 0x7fffffff), 0)), "S")) {
				self->ready = true;
				as3_try_leave();
				return;
			}
			/* Array for each joystick string. */
			inputArray = ((As3List *)any_cast(dyn_callv_site(&_dx1, &Joystick_class, List_get(as3_str_split(AS3_NN(const char *, input), ":", 0x7fffffff), 1), "split", 1, (Any[]){any_str("|")}), &As3List_class));
			/* Split up axis positions and button states for each axis. */
			loc_inputStatus = List_newLength((Number)(List_length(AS3_NN(As3List *, inputArray))));
			for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, inputArray))); i++) {
				_t2 = loc_inputStatus, _t3 = i, _t4 = dyn_callv_site(&_dx2, &Joystick_class, List_get(inputArray, i), "split", 1, (Any[]){any_str("~")}), List_set(_t2, _t3, _t4);
			}
			/* Set total joysticks. */
			if (as3_streq(any_to_str(List_get(inputArray, 0)), "none")) {
				self->total = 0;
			} else {
				self->total = (Number)(List_length(AS3_NN(As3List *, loc_inputStatus)));
			}
			/* Index each axis and button. */
			for (i = 0; i < self->total; i++) {
				_t5 = List_get(loc_inputStatus, i), _t6 = dyn_callv_site(&_dx3, &Joystick_class, dyn_index_in(&Joystick_class, List_get(loc_inputStatus, i), any_num(0)), "split", 1, (Any[]){any_str(",")}), dyn_index_set_in(&Joystick_class, _t5, any_num(0), _t6);
				_t7 = List_get(loc_inputStatus, i), _t8 = dyn_callv_site(&_dx4, &Joystick_class, dyn_index_in(&Joystick_class, List_get(loc_inputStatus, i), any_num(1)), "split", 1, (Any[]){any_str(",")}), dyn_index_set_in(&Joystick_class, _t7, any_num(1), _t8);
			}
			/* Set each joystick axis and button capabilities. */
			loc_capable = List_newLength(self->total);
			for (i = 0; i < self->total; i++) {
				_t9 = loc_capable, _t10 = i, _t11 = List_newLength(2), List_set(_t9, _t10, any_obj(_t11));
				dyn_index_set_in(&Joystick_class, List_get(loc_capable, i), any_num(0), dyn_get_site(&_dx5, &Joystick_class, dyn_index_in(&Joystick_class, List_get(loc_inputStatus, i), any_num(0)), "length"));
				dyn_index_set_in(&Joystick_class, List_get(loc_capable, i), any_num(1), dyn_get_site(&_dx6, &Joystick_class, dyn_index_in(&Joystick_class, List_get(loc_inputStatus, i), any_num(1)), "length"));
			}
			/* Set the arrays. */
			AS3_STORE_FIELD(As3List *, self, self->capable, loc_capable);
			AS3_STORE_FIELD(As3List *, self, self->inputStatus, loc_inputStatus);
			self->ready = true;
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &TypeError_class)) {
			TypeError *e = AS3_ANY_TO(TypeError *, _try1.error, &TypeError_class);
			(void)e;
			/* Sometimes the state's number gets formatted wrong, so let's not freeze the game... */
			As3_traceOn ? as3_trace("Awesome type error we'll ignore it") : (void)0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

static Any Joystick_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Joystick_fn2(_penv, (argc > 0 ? AS3_ANY_TO(ProgressEvent *, argv[0], &ProgressEvent_class) : AS3_ANY_TO(ProgressEvent *, ANY_UNDEF, &ProgressEvent_class)));
	return ANY_UNDEF;
}

static void Joystick_fn3(Joystick_main_env *_penv, Event *e)
{
	(void)_penv;
	Joystick *self = _penv->self;
	(void)self;
	/* Close the extension when the main window is closed. */
	Joystick_kill((Joystick *)self);
}

static Any Joystick_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Joystick_fn3(_penv, (argc > 0 ? AS3_ANY_TO(Event *, argv[0], &Event_class) : AS3_ANY_TO(Event *, ANY_UNDEF, &Event_class)));
	return ANY_UNDEF;
}

