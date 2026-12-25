/* helper/ANEFix.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

typedef struct ANEFix_fixANE_env ANEFix_fixANE_env;
struct ANEFix_fixANE_env {
	void *up;
	const char *extensionID;
	Any onExit;
	File *framework_dir;
	int32_t fileToFix;
	int32_t fileFixed;
	int32_t fileFailed;
};
static void ANEFix_fn1(ANEFix_fixANE_env *_penv, ProgressEvent *event);
static Any ANEFix_fn1_thunk(void *_penv, int argc, const Any *argv);
static void ANEFix_fn2(ANEFix_fixANE_env *_penv, ProgressEvent *event);
static Any ANEFix_fn2_thunk(void *_penv, int argc, const Any *argv);
static void ANEFix_fn3(ANEFix_fixANE_env *_penv, IOErrorEvent *event);
static Any ANEFix_fn3_thunk(void *_penv, int argc, const Any *argv);
typedef struct ANEFix_fn4_env ANEFix_fn4_env;
struct ANEFix_fn4_env {
	ANEFix_fixANE_env *up;
};
static void ANEFix_fn5(ANEFix_fn4_env *_penv, NativeProcessExitEvent *event);
static Any ANEFix_fn5_thunk(void *_penv, int argc, const Any *argv);
static bool ANEFix_fn4(ANEFix_fixANE_env *_penv, const char *item, int32_t index_, As3List *a);
static Any ANEFix_fn4_thunk(void *_penv, int argc, const Any *argv);

Any ANEFix_callback_error = {.tag = ANY_T_NULL};
Any ANEFix_callback_ioerror = {.tag = ANY_T_NULL};
Any ANEFix_callback_output = {.tag = ANY_T_NULL};

const As3Class ANEFix_class = {
	"ANEFix", NULL, (void *(*)(void))ANEFix_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "helper::ANEFix",
};

ANEFix *ANEFix_new(void)
{
	if (!ANEFix_inited)
		ANEFix_static_init();
	ANEFix *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ANEFix_class;
	ANEFix_ctor(self);
	return self;
}

/**
 * ...
 * @author Melos Han-Tani
 */
void ANEFix_ctor(ANEFix *self)
{
}

/** @param extensionID:String id of the ane extension to fix
 * @param onExit:Function callback function with first arguments the value of extensionID and for the second the boolean state of the fix operation
 **/
bool ANEFix_fixANE(const char *volatile extensionID, Any volatile onExit, bool volatile is_steam)
{
	File *volatile ext_dir = NULL;
	File *volatile ane_dir = NULL;
	FileStream *volatile ext_stream = NULL;
	As3Xml *volatile ext_xml = NULL;
	Any volatile defaultNS = ANY_UNDEF;
	const char *volatile framework = NULL;
	As3List *volatile symlink = NULL;
	File *_t2;
	const char *_t3;
	As3List *_t4;
	uint32_t _t5;
	As3Xml *_t6;
	As3List *_t7;
	As3List *_t8;
	const char *_t9;
	ANEFix_fixANE_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->extensionID = extensionID;
	_env->onExit = onExit;
	_env->framework_dir = NULL;
	_env->fileToFix = 0;
	_env->fileFixed = 0;
	_env->fileFailed = 0;
	if (!((NativeProcess_inited ? (void)0 : NativeProcess_static_init()), NativeProcess_get_isSupported())) {
		if (!any_is_null(_env->onExit)) {
			As3_traceOn ? as3_trace("Nope! 30") : (void)0;
			any_callv(_env->onExit, 2, (Any[]){any_str(_env->extensionID), any_bool(false)});
		}
		As3_traceOn ? as3_trace("Nope! 33") : (void)0;
		return false;
	}
	/* init event listners */
	if (any_is_null(ANEFix_callback_output)) {
		ANEFix_callback_output = any_fn4(_env, (void *)ANEFix_fn1, ANEFix_fn1_thunk, 1);
	}
	if (any_is_null(ANEFix_callback_error)) {
		ANEFix_callback_error = any_fn4(_env, (void *)ANEFix_fn2, ANEFix_fn2_thunk, 1);
	}
	if (any_is_null(ANEFix_callback_ioerror)) {
		ANEFix_callback_ioerror = any_fn4(_env, (void *)ANEFix_fn3, ANEFix_fn3_thunk, 1);
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			ext_dir = ((File *)any_cast(((ExtensionContext_inited ? (void)0 : ExtensionContext_static_init()), ExtensionContext_getExtensionDirectory(_env->extensionID)), &File_class));
			as3_try_leave();
		}
		else if (true) {
			Any e = _try1.error;
			(void)e;
			if (!any_is_null(_env->onExit)) {
				As3_traceOn ? as3_trace("Nope! 59") : (void)0;
				any_callv(_env->onExit, 2, (Any[]){any_str(_env->extensionID), any_bool(false)});
			}
			As3_traceOn ? as3_trace("Nope! 63") : (void)0;
			return false;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if (!(File_get_isDirectory(ext_dir))) {
		if (!any_is_null(_env->onExit)) {
			As3_traceOn ? as3_trace("Nope! 64") : (void)0;
			any_callv(_env->onExit, 2, (Any[]){any_str(_env->extensionID), any_bool(false)});
		}
		As3_traceOn ? as3_trace("Nope! 71") : (void)0;
		return false;
	}
	ane_dir = File_resolvePath((File *)ext_dir, "META-INF/ANE/");
	ext_stream = FileStream_new();
	_t2 = File_resolvePath((File *)ane_dir, "extension.xml"), FileStream_open((FileStream *)ext_stream, _t2, FileMode_READ);
	ext_xml = Xml_parseStrict(FileStream_readUTFBytes((FileStream *)ext_stream, FileStream_get_bytesAvailable(ext_stream)));
	FileStream_close((FileStream *)ext_stream);
	defaultNS = (_t3 = Xml_namespacePrefix(ext_xml, ""), _t3 != NULL ? any_str(_t3) : ANY_UNDEF);
	_t4 = XmlList_child(Xml_child(ext_xml, "platforms"), "platform");
	_t7 = List_new();
	for (_t5 = 0; _t4 != NULL && _t5 < _t4->length; _t5++) {
		_t6 = (As3Xml *)any_to_obj(List_get(_t4, (int32_t)_t5));
		if (_t6 != NULL && as3_streq(Xml_attr(_t6, "name"), "MacOS-x86"))
			List_push(_t7, any_obj(_t6));
	}
	framework = any_coerce_str(dyn_callv_site(&_dx1, &ANEFix_class, any_obj(XmlList_child(XmlList_child(_t7, "applicationDeployment"), "nativeLibrary")), "text", 0, NULL));
	if (!(as3_str_truthy(framework))) {
		if (!any_is_null(_env->onExit)) {
			As3_traceOn ? as3_trace("Nope! 80") : (void)0;
			any_callv(_env->onExit, 2, (Any[]){any_str(_env->extensionID), any_bool(false)});
		}
		As3_traceOn ? as3_trace("Nope! 85") : (void)0;
		return false;
	}
	AS3_STORE_WB(File *, _env->framework_dir, File_resolvePath((File *)ane_dir, AS3_CAT("MacOS-x86/", framework)));
	/* list of symlink files */
	symlink = Vector_make(List_filled(3, ANY_NULL), true);
	List_set(symlink, 0, any_str("Resources"));
	_t8 = symlink, _t9 = as3_str_substr(AS3_NN(const char *, AS3_NN(File *, _env->framework_dir)->name), 0, (Number)(((int64_t)((int64_t)(as3_strlen(AS3_NN(const char *, AS3_NN(File *, _env->framework_dir)->name))) - (as3_strlen(AS3_NN(const char *, AS3_NN(File *, _env->framework_dir)->extension)))) - 1))), List_set(_t8, 1, any_str(_t9));
	List_set(symlink, 2, any_str("Versions/Current"));
	_env->fileToFix = (int32_t)(AS3_NN(As3List *, symlink)->length);
	_env->fileFixed = 0;
	_env->fileFailed = 0;
	dyn_callv_site(&_dx2, &ANEFix_class, any_obj(symlink), "every", 1, (Any[]){any_fn4(_env, (void *)ANEFix_fn4, ANEFix_fn4_thunk, 3)});
	if (_env->fileFixed == 3) {
		if (!any_is_null(_env->onExit)) {
			any_callv(_env->onExit, 2, (Any[]){any_str(_env->extensionID), any_bool(true)});
		}
	}
	As3_traceOn ? as3_trace("Exiting: 150") : (void)0;
	return true;
	return false;
}

bool ANEFix_inited;
void ANEFix_static_init(void)
{
	if (ANEFix_inited)
		return;
	ANEFix_inited = true;
	ANEFix_callback_error = any_obj(NULL);
	ANEFix_callback_ioerror = any_obj(NULL);
	ANEFix_callback_output = any_obj(NULL);
}

static void ANEFix_fn1(ANEFix_fixANE_env *_penv, ProgressEvent *event)
{
	(void)_penv;
	NativeProcess *process = NULL;
	const char *_t1;
	process = AS3_AS(any_to_inst(AS3_NN(ProgressEvent *, event)->target), NativeProcess);
	_t1 = As3Bytes_readUTFBytes(AS3_NN(NativeProcess *, process)->standardOutput, As3Bytes_get_bytesAvailable(AS3_NN(NativeProcess *, process)->standardError)), (As3_traceOn ? as3_trace(AS3_CAT("OUT -", " ", _t1)) : (void)0);
}

static Any ANEFix_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ANEFix_fn1(_penv, (argc > 0 ? AS3_ANY_TO(ProgressEvent *, argv[0], &ProgressEvent_class) : AS3_ANY_TO(ProgressEvent *, ANY_UNDEF, &ProgressEvent_class)));
	return ANY_UNDEF;
}

static void ANEFix_fn2(ANEFix_fixANE_env *_penv, ProgressEvent *event)
{
	(void)_penv;
	NativeProcess *process = NULL;
	const char *_t1;
	process = AS3_AS(any_to_inst(AS3_NN(ProgressEvent *, event)->target), NativeProcess);
	_t1 = As3Bytes_readUTFBytes(AS3_NN(NativeProcess *, process)->standardError, As3Bytes_get_bytesAvailable(AS3_NN(NativeProcess *, process)->standardError)), (As3_traceOn ? as3_trace(AS3_CAT("ERROR -", " ", _t1)) : (void)0);
}

static Any ANEFix_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ANEFix_fn2(_penv, (argc > 0 ? AS3_ANY_TO(ProgressEvent *, argv[0], &ProgressEvent_class) : AS3_ANY_TO(ProgressEvent *, ANY_UNDEF, &ProgressEvent_class)));
	return ANY_UNDEF;
}

static void ANEFix_fn3(ANEFix_fixANE_env *_penv, IOErrorEvent *event)
{
	(void)_penv;
	const char *_t1;
	_t1 = V_Event_toString(event), (As3_traceOn ? as3_trace(_t1) : (void)0);
}

static Any ANEFix_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ANEFix_fn3(_penv, (argc > 0 ? AS3_ANY_TO(IOErrorEvent *, argv[0], &IOErrorEvent_class) : AS3_ANY_TO(IOErrorEvent *, ANY_UNDEF, &IOErrorEvent_class)));
	return ANY_UNDEF;
}

static void ANEFix_fn5(ANEFix_fn4_env *_penv, NativeProcessExitEvent *event)
{
	(void)_penv;
	if (AS3_NN(NativeProcessExitEvent *, event)->exitCode == 0) {
		_penv->up->fileFixed++;
	} else {
		_penv->up->fileFailed++;
	}
	if (((int64_t)_penv->up->fileFixed + _penv->up->fileFailed) == _penv->up->fileToFix) {
		if (_penv->up->fileFailed == 0) {
			As3_traceOn ? as3_trace(AS3_CAT("ANE ", _penv->up->extensionID, " fixed.")) : (void)0;
		} else {
			As3_traceOn ? as3_trace(AS3_CAT("Unable to fix ANE ", _penv->up->extensionID, "!")) : (void)0;
		}
		if (!any_is_null(_penv->up->onExit)) {
			As3_traceOn ? as3_trace("Nope! 133") : (void)0;
			any_callv(_penv->up->onExit, 2, (Any[]){any_str(_penv->up->extensionID), any_bool((_penv->up->fileFailed == 0))});
		}
	}
}

static Any ANEFix_fn5_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ANEFix_fn5(_penv, (argc > 0 ? AS3_ANY_TO(NativeProcessExitEvent *, argv[0], &NativeProcessExitEvent_class) : AS3_ANY_TO(NativeProcessExitEvent *, ANY_UNDEF, &NativeProcessExitEvent_class)));
	return ANY_UNDEF;
}

static bool ANEFix_fn4(ANEFix_fixANE_env *_penv, const char *item, int32_t index_, As3List *a)
{
	(void)_penv;
	File *f = NULL;
	FileStream *fs = NULL;
	const char *lnk = NULL;
	NativeProcessStartupInfo *nativeProcessStartupInfo = NULL;
	NativeProcess *process = NULL;
	NativeProcessStartupInfo *_t1;
	NativeProcessStartupInfo *_t2;
	ANEFix_fn4_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = _penv;
	f = File_resolvePath((File *)_penv->framework_dir, item);
	if (!(AS3_NN(File *, f)->isSymbolicLink)) {
		fs = FileStream_new();
		FileStream_open((FileStream *)fs, f, FileMode_READ);
		lnk = FileStream_readUTFBytes((FileStream *)fs, FileStream_get_bytesAvailable(fs));
		FileStream_close((FileStream *)fs);
		nativeProcessStartupInfo = NativeProcessStartupInfo_new();
		_t1 = nativeProcessStartupInfo, AS3_STORE_FIELD(File *, AS3_NN(NativeProcessStartupInfo *, _t1), AS3_NN(NativeProcessStartupInfo *, _t1)->executable, File_new("/bin/ln"));
		AS3_STORE_FIELD(File *, AS3_NN(NativeProcessStartupInfo *, nativeProcessStartupInfo), AS3_NN(NativeProcessStartupInfo *, nativeProcessStartupInfo)->workingDirectory, File_get_parent(f));
		_t2 = nativeProcessStartupInfo, AS3_STORE_FIELD(As3List *, AS3_NN(NativeProcessStartupInfo *, _t2), AS3_NN(NativeProcessStartupInfo *, _t2)->arguments, Vector_make(List_filled(3, ANY_NULL), true));
		List_set(AS3_NN(NativeProcessStartupInfo *, nativeProcessStartupInfo)->arguments, 0, any_str("-Fs"));
		List_set(AS3_NN(NativeProcessStartupInfo *, nativeProcessStartupInfo)->arguments, 1, any_str(lnk));
		List_set(AS3_NN(NativeProcessStartupInfo *, nativeProcessStartupInfo)->arguments, 2, any_str(AS3_NN(File *, f)->name));
		process = NativeProcess_new();
		NativeProcess_start((NativeProcess *)process, nativeProcessStartupInfo);
		/* process.addEventListener(ProgressEvent.STANDARD_OUTPUT_DATA, callback_output); */
		V_EventDispatcher_addEventListener(process, ProgressEvent_STANDARD_ERROR_DATA, ANEFix_callback_error, false, 0, false);
		V_EventDispatcher_addEventListener(process, IOErrorEvent_STANDARD_OUTPUT_IO_ERROR, ANEFix_callback_ioerror, false, 0, false);
		V_EventDispatcher_addEventListener(process, IOErrorEvent_STANDARD_ERROR_IO_ERROR, ANEFix_callback_ioerror, false, 0, false);
		V_EventDispatcher_addEventListener(process, NativeProcessExitEvent_EXIT, any_fn4(_env, (void *)ANEFix_fn5, ANEFix_fn5_thunk, 1), false, 0, false);
	} else {
		As3_traceOn ? as3_trace("A file fixed.? 146") : (void)0;
		_penv->fileFixed++;
	}
	return true;
	return false;
}

static Any ANEFix_fn4_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_bool(ANEFix_fn4(_penv, (argc > 0 ? any_coerce_str(argv[0]) : any_coerce_str(ANY_UNDEF)), (argc > 1 ? AS3_INT(any_to_num(argv[1])) : AS3_INT(any_to_num(ANY_UNDEF))), (argc > 2 ? ((As3List *)any_to_obj(argv[2])) : ((As3List *)any_to_obj(ANY_UNDEF)))));
}

