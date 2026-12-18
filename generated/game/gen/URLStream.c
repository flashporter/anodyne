/* flash/net/URLStream.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct URLStream_load_env URLStream_load_env;
struct URLStream_load_env {
	void *up;
	URLStream *self;
	URLRequest *request;
	As3Bytes *data;
	URLStream *self_;
	int32_t id;
};
static void URLStream_fn1(URLStream_load_env *_penv);
static Any URLStream_fn1_thunk(void *_penv, int argc, const Any *argv);

static const GameVT URLStream_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef URLStream_gcRefs[] = {
	{(uint16_t)offsetof(URLStream, _listeners), 1},
	{(uint16_t)offsetof(URLStream, _dispatchTarget), 1},
	{(uint16_t)offsetof(URLStream, _bytes), 0},
	{(uint16_t)offsetof(URLStream, _endian), 0},
};
const As3Class URLStream_class = {
	"URLStream", &EventDispatcher_class, (void *(*)(void))URLStream_new,
	.gvt = &URLStream_gvt,
	.gcRefs = URLStream_gcRefs,
	.gcRefCount = 4,
};

URLStream *URLStream_new(void)
{
	if (!URLStream_inited)
		URLStream_static_init();
	URLStream *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &URLStream_class;
	EventDispatcher_fields((EventDispatcher *)self);
	URLStream_fields((URLStream *)self);
	URLStream_ctor(self);
	return self;
}

const char *URLStream_get_endian(URLStream *self)
{
	AS3_SELF(self);
	return self->_endian;
	return NULL;
}

void URLStream_set_endian(URLStream *self, const char *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_endian, value);
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, self->_bytes)->endian, value);
}

void URLStream_ctor(URLStream *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

void URLStream_load(URLStream *self, URLRequest *request)
{
	AS3_SELF(self);
	URLStream_load_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->request = request;
	_env->data = NULL;
	_env->self_ = NULL;
	_env->id = 0;
	/* the file whole and binary: a text read stops at a NUL byte and changes what is not UTF-8 */
	AS3_STORE_WB(As3Bytes *, _env->data, (((URLLoader_inited ? (void)0 : URLLoader_static_init()), URLLoader_isLocal(AS3_NN(URLRequest *, _env->request)->url)) ? NativeFile_readBytes(((URLLoader_inited ? (void)0 : URLLoader_static_init()), URLLoader_gameFile(AS3_NN(URLRequest *, _env->request)->url))) : NULL));
	AS3_STORE_WB(URLStream *, _env->self_, self);
	_env->id = ++self->_loading;
	(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_add(any_fn4(_env, (void *)URLStream_fn1, URLStream_fn1_thunk, 0), 0, List_new(), false);
}

uint32_t URLStream_get_bytesAvailable(URLStream *self)
{
	AS3_SELF(self);
	return As3Bytes_get_bytesAvailable(self->_bytes);
	return 0;
}

void URLStream_readBytes(URLStream *self, As3Bytes *bytes, uint32_t offset, uint32_t length)
{
	AS3_SELF(self);
	As3Bytes_readBytes(self->_bytes, bytes, offset, length);
}

const char *URLStream_readUTFBytes(URLStream *self, uint32_t length)
{
	AS3_SELF(self);
	return As3Bytes_readUTFBytes(self->_bytes, length);
	return NULL;
}

uint32_t URLStream_readUnsignedByte(URLStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readUnsignedByte(self->_bytes);
	return 0;
}

int32_t URLStream_readInt(URLStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readInt(self->_bytes);
	return 0;
}

void URLStream_close(URLStream *self)
{
	AS3_SELF(self);
	self->_loading++;
	self->connected = false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void URLStream_fields(URLStream *self)
{
	AS3_STORE_FIELD(As3Bytes *, self, self->_bytes, As3Bytes_new());
	AS3_STORE_FIELD(const char *, self, self->_endian, "bigEndian");
	self->_loading = 0;
	self->connected = false;
	self->objectEncoding = 3;
}

bool URLStream_inited;
void URLStream_static_init(void)
{
	if (URLStream_inited)
		return;
	URLStream_inited = true;
	EventDispatcher_static_init();
}

static void URLStream_fn1(URLStream_load_env *_penv)
{
	(void)_penv;
	URLStream *self = _penv->self;
	(void)self;
	if (_penv->id != AS3_NN(URLStream *, _penv->self_)->_loading) {
		return;
	}
	if (_penv->data == NULL) {
		EventDispatcher_dispatchEvent((EventDispatcher *)_penv->self_, (Event *)IOErrorEvent_new(IOErrorEvent_IO_ERROR, false, false, AS3_CAT("Error #2032: Stream Error. URL: ", AS3_NN(URLRequest *, _penv->request)->url), 2032));
		return;
	}
	AS3_STORE_WB(As3Bytes *, AS3_NN(URLStream *, _penv->self_)->_bytes, _penv->data);
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, AS3_NN(URLStream *, _penv->self_)->_bytes)->endian, AS3_NN(URLStream *, _penv->self_)->_endian);
	AS3_NN(As3Bytes *, AS3_NN(URLStream *, _penv->self_)->_bytes)->position = 0;
	AS3_NN(URLStream *, _penv->self_)->connected = true;
	EventDispatcher_dispatchEvent((EventDispatcher *)_penv->self_, Event_new(Event_OPEN, false, false));
	if (_penv->id != AS3_NN(URLStream *, _penv->self_)->_loading) {
		return;
	}
	EventDispatcher_dispatchEvent((EventDispatcher *)_penv->self_, Event_new(Event_COMPLETE, false, false));
}

static Any URLStream_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	URLStream_fn1(_penv);
	return ANY_UNDEF;
}

