/* flash/filesystem/FileStream.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FileStream_gvt = {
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
static const As3GcRef FileStream_gcRefs[] = {
	{(uint16_t)offsetof(FileStream, _listeners), 1},
	{(uint16_t)offsetof(FileStream, _dispatchTarget), 1},
	{(uint16_t)offsetof(FileStream, file), 0},
	{(uint16_t)offsetof(FileStream, mode), 0},
	{(uint16_t)offsetof(FileStream, bytes), 0},
};
const As3Class FileStream_class = {
	"FileStream", &EventDispatcher_class, (void *(*)(void))FileStream_new,
	.gvt = &FileStream_gvt,
	.gcRefs = FileStream_gcRefs,
	.gcRefCount = 5,
};

FileStream *FileStream_new(void)
{
	if (!FileStream_inited)
		FileStream_static_init();
	FileStream *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FileStream_class;
	EventDispatcher_fields((EventDispatcher *)self);
	FileStream_fields((FileStream *)self);
	FileStream_ctor(self);
	return self;
}

void FileStream_ctor(FileStream *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

void FileStream_open(FileStream *self, File *file, const char *fileMode)
{
	const char *text = NULL;
	AS3_SELF(self);
	AS3_STORE_FIELD(File *, self, self->file, file);
	AS3_STORE_FIELD(const char *, self, self->mode, fileMode);
	AS3_STORE_FIELD(As3Bytes *, self, self->bytes, As3Bytes_new());
	text = NativeFile_readData(AS3_NN(File *, file)->nativePath);
	if ((text == NULL) && as3_streq(fileMode, FileMode_READ)) {
		as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
	}
	if ((text != NULL) && !as3_streq(fileMode, FileMode_WRITE)) {
		As3Bytes_writeUTFBytes(self->bytes, text);
		AS3_NN(As3Bytes *, self->bytes)->position = AS3_UINT((as3_streq(fileMode, FileMode_APPEND) ? (Number)(AS3_NN(As3Bytes *, self->bytes)->length) : 0));
	}
}

void FileStream_openAsync(FileStream *self, File *file, const char *fileMode)
{
	AS3_SELF(self);
	FileStream_open((FileStream *)self, file, fileMode);
}

void FileStream_close(FileStream *self)
{
	const char *_t1;
	AS3_SELF(self);
	if ((self->bytes != NULL) && !as3_streq(self->mode, FileMode_READ)) {
		AS3_NN(As3Bytes *, self->bytes)->position = 0;
		_t1 = AS3_NN(File *, self->file)->nativePath, NativeFile_writeData(_t1, As3Bytes_readUTFBytes(self->bytes, AS3_NN(As3Bytes *, self->bytes)->length));
	}
	AS3_STORE_FIELD(As3Bytes *, self, self->bytes, NULL);
}

uint32_t FileStream_get_bytesAvailable(FileStream *self)
{
	AS3_SELF(self);
	return AS3_UINT(((self->bytes != NULL) ? (Number)(As3Bytes_get_bytesAvailable(self->bytes)) : 0));
	return 0;
}

Number FileStream_get_position(FileStream *self)
{
	AS3_SELF(self);
	return ((self->bytes != NULL) ? (Number)(AS3_NN(As3Bytes *, self->bytes)->position) : 0);
	return NAN;
}

void FileStream_set_position(FileStream *self, Number value)
{
	As3Bytes *_t1;
	AS3_SELF(self);
	if (self->bytes != NULL) {
		_t1 = self->bytes, AS3_NN(As3Bytes *, _t1)->position = AS3_UINT(value);
	}
}

const char *FileStream_readUTFBytes(FileStream *self, uint32_t length)
{
	AS3_SELF(self);
	return As3Bytes_readUTFBytes(FileStream_stream((FileStream *)self, false), length);
	return NULL;
}

const char *FileStream_readMultiByte(FileStream *self, uint32_t length, const char *charSet)
{
	AS3_SELF(self);
	return As3Bytes_readUTFBytes(FileStream_stream((FileStream *)self, false), length);
	return NULL;
}

const char *FileStream_readUTF(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readUTF(FileStream_stream((FileStream *)self, false));
	return NULL;
}

int32_t FileStream_readByte(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readByte(FileStream_stream((FileStream *)self, false));
	return 0;
}

uint32_t FileStream_readUnsignedByte(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readUnsignedByte(FileStream_stream((FileStream *)self, false));
	return 0;
}

int32_t FileStream_readInt(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readInt(FileStream_stream((FileStream *)self, false));
	return 0;
}

void FileStream_readBytes(FileStream *self, As3Bytes *target, uint32_t offset, uint32_t length)
{
	AS3_SELF(self);
	As3Bytes_readBytes(FileStream_stream((FileStream *)self, false), target, offset, length);
}

void FileStream_writeUTFBytes(FileStream *self, const char *value)
{
	AS3_SELF(self);
	As3Bytes_writeUTFBytes(FileStream_stream((FileStream *)self, true), value);
}

void FileStream_writeMultiByte(FileStream *self, const char *value, const char *charSet)
{
	AS3_SELF(self);
	As3Bytes_writeUTFBytes(FileStream_stream((FileStream *)self, true), value);
}

void FileStream_writeUTF(FileStream *self, const char *value)
{
	AS3_SELF(self);
	As3Bytes_writeUTF(FileStream_stream((FileStream *)self, true), value);
}

void FileStream_writeByte(FileStream *self, int32_t value)
{
	AS3_SELF(self);
	As3Bytes_writeByte(FileStream_stream((FileStream *)self, true), value);
}

void FileStream_writeInt(FileStream *self, int32_t value)
{
	AS3_SELF(self);
	As3Bytes_writeInt(FileStream_stream((FileStream *)self, true), value);
}

void FileStream_writeBytes(FileStream *self, As3Bytes *source, uint32_t offset, uint32_t length)
{
	AS3_SELF(self);
	As3Bytes_writeBytes(FileStream_stream((FileStream *)self, true), source, offset, length);
}

void FileStream_truncate(FileStream *self)
{
	AS3_SELF(self);
	if ((self->bytes == NULL) || as3_streq(self->mode, FileMode_READ)) {
		as3_throw(any_obj(IllegalOperationError_new("Error #2037: Functions called in incorrect sequence, or earlier call was unsuccessful.", 2037)));
	}
	As3Bytes_set_length(self->bytes, AS3_NN(As3Bytes *, self->bytes)->position);
}

/* the bytes of an open stream: a read or write after close() (or before open) is AIR's IOError, not a #1009 on */
/* the null ByteArray (audit NK5). So is a read of a stream opened with WRITE or APPEND and a write of one opened */
/* with READ (AIR's reference, T_FileStreamMode; it gives the error's type, not its number) */
As3Bytes *FileStream_stream(FileStream *self, bool forWrite)
{
	AS3_SELF(self);
	if ((self->bytes == NULL) || ((forWrite ? as3_streq(self->mode, FileMode_READ) : (as3_streq(self->mode, FileMode_WRITE) || as3_streq(self->mode, FileMode_APPEND))))) {
		as3_throw(any_obj(IOError_new("Error #2029: This URLStream object does not have a stream opened.", 2029)));
	}
	return self->bytes;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FileStream_fields(FileStream *self)
{
}

bool FileStream_inited;
void FileStream_static_init(void)
{
	if (FileStream_inited)
		return;
	FileStream_inited = true;
	EventDispatcher_static_init();
}
