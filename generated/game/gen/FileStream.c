/* flash/filesystem/FileStream.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t FileStream_PIECE = 32768;

static const GameVT FileStream_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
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
	{(uint16_t)offsetof(FileStream, own), 0},
	{(uint16_t)offsetof(FileStream, _endian), 0},
};
const As3Class FileStream_class = {
	"FileStream", &EventDispatcher_class, (void *(*)(void))FileStream_new,
	.gvt = &FileStream_gvt,
	.gcRefs = FileStream_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.filesystem::FileStream",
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
	int32_t n = 0;
	As3Bytes *there = NULL;
	AS3_SELF(self);
	AS3_STORE_FIELD(File *, self, self->file, file);
	AS3_STORE_FIELD(const char *, self, self->mode, fileMode);
	AS3_STORE_FIELD(const char *, self, self->own, ((File_inited ? (void)0 : File_static_init()), File_applicationPath(AS3_NN(File *, file)->nativePath)));
	AS3_STORE_FIELD(As3Bytes *, self, self->bytes, As3Bytes_new());
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, self->bytes)->endian, self->_endian);
	AS3_NN(As3Bytes *, self->bytes)->objectEncoding = self->_encoding;
	self->base = 0;
	self->async = false;
	if (self->own != NULL) {
		n = NativeFile_sizeOf(self->own);
		if (!as3_streq(fileMode, FileMode_READ)) {
			AS3_STORE_FIELD(As3Bytes *, self, self->bytes, NULL);
			as3_throw(any_obj(SecurityError_new("Error #3013: File or directory is in use.", 0)));
			/* (the folder cannot be written) */
		}
		if (n < 0) {
			AS3_STORE_FIELD(As3Bytes *, self, self->bytes, NULL);
			as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
		}
		self->size = AS3_UINT(n);
		return;
	}
	there = (as3_streq(fileMode, FileMode_WRITE) ? NULL : NativeFile_readDataBytes(AS3_NN(File *, file)->nativePath));
	if ((there == NULL) && as3_streq(fileMode, FileMode_READ)) {
		as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
	}
	if (there != NULL) {
		As3Bytes_writeBytes(self->bytes, there, 0, 0);
		AS3_NN(As3Bytes *, self->bytes)->position = AS3_UINT((as3_streq(fileMode, FileMode_APPEND) ? (Number)(AS3_NN(As3Bytes *, self->bytes)->length) : 0));
	}
}

/* everything is there at once; a program that reads when it is told to gets its events after this call */
void FileStream_openAsync(FileStream *self, File *file, const char *fileMode)
{
	AS3_SELF(self);
	FileStream_open((FileStream *)self, file, fileMode);
	self->async = true;
	pkgfn_setTimeout_call(any_fn(self, (void *)FileStream_opened), 0, LIST(any_obj(file)));
}

void FileStream_opened(FileStream *self, File *which)
{
	Number all = NAN;
	AS3_SELF(self);
	if (((self->bytes == NULL) || (self->file != which)) || (!as3_streq(self->mode, FileMode_READ) && !as3_streq(self->mode, FileMode_UPDATE))) {
		return;
	}
	all = (FileStream_get_position(self) + FileStream_get_bytesAvailable(self));
	V_EventDispatcher_dispatchEvent(self, (Event *)ProgressEvent_new(ProgressEvent_PROGRESS, false, false, all, all));
	if ((self->bytes != NULL) && (self->file == which)) {
		V_EventDispatcher_dispatchEvent(self, Event_new(Event_COMPLETE, false, false));
	}
}

void FileStream_close(FileStream *self)
{
	Any _t1;
	AS3_SELF(self);
	if (((self->bytes != NULL) && (self->own == NULL)) && !as3_streq(self->mode, FileMode_READ)) {
		if (!(NativeFile_writeDataBytes(AS3_NN(File *, self->file)->nativePath, self->bytes))) {
			AS3_STORE_FIELD(As3Bytes *, self, self->bytes, NULL);
			as3_throw(any_obj(IOError_new("Error #3004: Insufficient file space.", 3004)));
		}
	}
	if (self->async && (self->bytes != NULL)) {
		_t1 = any_fn(self, (void *)VF_EventDispatcher_dispatchEvent(self)), pkgfn_setTimeout_call(_t1, 0, LIST(any_obj(Event_new(Event_CLOSE, false, false))));
	}
	AS3_STORE_FIELD(As3Bytes *, self, self->bytes, NULL);
}

const char *FileStream_get_endian(FileStream *self)
{
	AS3_SELF(self);
	return self->_endian;
	return NULL;
}

void FileStream_set_endian(FileStream *self, const char *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_endian, value);
	if (self->bytes != NULL) {
		AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, self->bytes)->endian, value);
	}
}

uint32_t FileStream_get_objectEncoding(FileStream *self)
{
	AS3_SELF(self);
	return self->_encoding;
	return 0;
}

void FileStream_set_objectEncoding(FileStream *self, uint32_t value)
{
	AS3_SELF(self);
	self->_encoding = value;
	if (self->bytes != NULL) {
		AS3_NN(As3Bytes *, self->bytes)->objectEncoding = value;
	}
}

uint32_t FileStream_get_bytesAvailable(FileStream *self)
{
	Number at = NAN;
	AS3_SELF(self);
	if (self->bytes == NULL) {
		return 0;
	}
	at = FileStream_get_position(self);
	return AS3_UINT(((self->own == NULL) ? (Number)(As3Bytes_get_bytesAvailable(self->bytes)) : ((at < self->size) ? (self->size - at) : 0)));
	return 0;
}

Number FileStream_get_position(FileStream *self)
{
	AS3_SELF(self);
	return ((self->bytes != NULL) ? (Number)(((int64_t)self->base + (AS3_NN(As3Bytes *, self->bytes)->position))) : 0);
	return NAN;
}

void FileStream_set_position(FileStream *self, Number value)
{
	uint32_t at = 0;
	AS3_SELF(self);
	if (self->bytes == NULL) {
		return;
	}
	at = AS3_UINT(value);
	if ((self->own != NULL) && (((at < self->base) || ((int64_t)at > (int64_t)((int64_t)self->base + (AS3_NN(As3Bytes *, self->bytes)->length)))))) {
		self->base = at;
		As3Bytes_set_length(self->bytes, 0);
	}
	AS3_NN(As3Bytes *, self->bytes)->position = (uint32_t)(((int64_t)at - self->base));
}

const char *FileStream_readUTFBytes(FileStream *self, uint32_t length)
{
	AS3_SELF(self);
	return As3Bytes_readUTFBytes(FileStream_stream((FileStream *)self, length), length);
	return NULL;
}

const char *FileStream_readMultiByte(FileStream *self, uint32_t length, const char *charSet)
{
	AS3_SELF(self);
	return As3Bytes_readMultiByte(FileStream_stream((FileStream *)self, length), length, charSet);
	return NULL;
}

const char *FileStream_readUTF(FileStream *self)
{
	Number at = NAN;
	uint32_t n = 0;
	AS3_SELF(self);
	at = FileStream_get_position(self);
	n = As3Bytes_readUnsignedShort(FileStream_stream((FileStream *)self, 2));
	FileStream_set_position((FileStream *)self, at);
	return As3Bytes_readUTF(FileStream_stream((FileStream *)self, (uint32_t)(((int64_t)2 + n))));
	return NULL;
}

bool FileStream_readBoolean(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readBoolean(FileStream_stream((FileStream *)self, 1));
	return false;
}

int32_t FileStream_readByte(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readByte(FileStream_stream((FileStream *)self, 1));
	return 0;
}

uint32_t FileStream_readUnsignedByte(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readUnsignedByte(FileStream_stream((FileStream *)self, 1));
	return 0;
}

int32_t FileStream_readShort(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readShort(FileStream_stream((FileStream *)self, 2));
	return 0;
}

uint32_t FileStream_readUnsignedShort(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readUnsignedShort(FileStream_stream((FileStream *)self, 2));
	return 0;
}

int32_t FileStream_readInt(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readInt(FileStream_stream((FileStream *)self, 4));
	return 0;
}

uint32_t FileStream_readUnsignedInt(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readUnsignedInt(FileStream_stream((FileStream *)self, 4));
	return 0;
}

Number FileStream_readFloat(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readFloat(FileStream_stream((FileStream *)self, 4));
	return NAN;
}

Number FileStream_readDouble(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readDouble(FileStream_stream((FileStream *)self, 8));
	return NAN;
}

void FileStream_readBytes(FileStream *self, As3Bytes *target, uint32_t offset, uint32_t length)
{
	As3Bytes *s = NULL;
	uint32_t at = 0;
	AS3_SELF(self);
	s = FileStream_stream((FileStream *)self, 0);
	if (self->own == NULL) {
		As3Bytes_readBytes(s, target, offset, length);
		return;
	}
	at = AS3_UINT(FileStream_get_position(self));
	if ((int64_t)length == (int64_t)0) {
		length = FileStream_get_bytesAvailable(self);
	}
	if (length > FileStream_get_bytesAvailable(self)) {
		as3_throw(any_obj(EOFError_new("Error #2030: End of file was encountered.", 2030)));
	}
	if ((int64_t)length == (int64_t)0) {
		return;
	}
	if (!(NativeFile_readPart(self->own, at, target, offset, length))) {
		as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
	}
	FileStream_set_position((FileStream *)self, (Number)(((int64_t)at + length)));
}

/* (an object of an application file: everything from here on is read first) */
Any FileStream_readObject(FileStream *self)
{
	AS3_SELF(self);
	return As3Bytes_readObject(FileStream_stream((FileStream *)self, FileStream_get_bytesAvailable(self)));
	return ANY_UNDEF;
}

/* (an object of an application file: everything from here on is read first) */
void FileStream_writeObject(FileStream *self, Any object)
{
	AS3_SELF(self);
	As3Bytes_writeObject(FileStream_written((FileStream *)self), object);
}

void FileStream_writeUTFBytes(FileStream *self, const char *value)
{
	AS3_SELF(self);
	As3Bytes_writeUTFBytes(FileStream_written((FileStream *)self), value);
}

void FileStream_writeMultiByte(FileStream *self, const char *value, const char *charSet)
{
	AS3_SELF(self);
	As3Bytes_writeMultiByte(FileStream_written((FileStream *)self), value, charSet);
}

void FileStream_writeUTF(FileStream *self, const char *value)
{
	AS3_SELF(self);
	As3Bytes_writeUTF(FileStream_written((FileStream *)self), value);
}

void FileStream_writeBoolean(FileStream *self, bool value)
{
	AS3_SELF(self);
	As3Bytes_writeBoolean(FileStream_written((FileStream *)self), value);
}

void FileStream_writeByte(FileStream *self, int32_t value)
{
	AS3_SELF(self);
	As3Bytes_writeByte(FileStream_written((FileStream *)self), value);
}

void FileStream_writeShort(FileStream *self, int32_t value)
{
	AS3_SELF(self);
	As3Bytes_writeShort(FileStream_written((FileStream *)self), value);
}

void FileStream_writeInt(FileStream *self, int32_t value)
{
	AS3_SELF(self);
	As3Bytes_writeInt(FileStream_written((FileStream *)self), value);
}

void FileStream_writeUnsignedInt(FileStream *self, uint32_t value)
{
	AS3_SELF(self);
	As3Bytes_writeUnsignedInt(FileStream_written((FileStream *)self), value);
}

void FileStream_writeFloat(FileStream *self, Number value)
{
	AS3_SELF(self);
	As3Bytes_writeFloat(FileStream_written((FileStream *)self), value);
}

void FileStream_writeDouble(FileStream *self, Number value)
{
	AS3_SELF(self);
	As3Bytes_writeDouble(FileStream_written((FileStream *)self), value);
}

void FileStream_writeBytes(FileStream *self, As3Bytes *source, uint32_t offset, uint32_t length)
{
	AS3_SELF(self);
	As3Bytes_writeBytes(FileStream_written((FileStream *)self), source, offset, length);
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
As3Bytes *FileStream_written(FileStream *self)
{
	AS3_SELF(self);
	if ((self->bytes == NULL) || as3_streq(self->mode, FileMode_READ)) {
		as3_throw(any_obj(IOError_new("Error #2029: This URLStream object does not have a stream opened.", 2029)));
	}
	return self->bytes;
	return NULL;
}

/* need: how many bytes are read from it now */
As3Bytes *FileStream_stream(FileStream *self, uint32_t need)
{
	uint32_t at = 0;
	uint32_t n = 0;
	AS3_SELF(self);
	if (((self->bytes == NULL) || as3_streq(self->mode, FileMode_WRITE)) || as3_streq(self->mode, FileMode_APPEND)) {
		as3_throw(any_obj(IOError_new("Error #2029: This URLStream object does not have a stream opened.", 2029)));
	}
	if ((self->own != NULL) && ((int64_t)((int64_t)(AS3_NN(As3Bytes *, self->bytes)->length) - (AS3_NN(As3Bytes *, self->bytes)->position)) < (int64_t)need)) {
		at = (uint32_t)(((int64_t)self->base + (AS3_NN(As3Bytes *, self->bytes)->position)));
		n = AS3_UINT(((at < self->size) ? (Number)(((int64_t)self->size - at)) : 0));
		if (n >= need) {
			n = AS3_UINT(Math_min((Number)(n), Math_max((Number)(need), (Number)(FileStream_PIECE))));
			As3Bytes_set_length(self->bytes, n);
			if (!(NativeFile_readPart(self->own, at, self->bytes, 0, n))) {
				as3_throw(any_obj(IOError_new("Error #3003: File or directory does not exist.", 3003)));
			}
			self->base = at;
			AS3_NN(As3Bytes *, self->bytes)->position = 0;
		}
	}
	return self->bytes;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FileStream_fields(FileStream *self)
{
	self->base = 0;
	self->size = 0;
	AS3_STORE_FIELD(const char *, self, self->_endian, "bigEndian");
	self->_encoding = 3;
	self->async = false;
	self->readAhead = INFINITY;
}

bool FileStream_inited;
void FileStream_static_init(void)
{
	if (FileStream_inited)
		return;
	FileStream_inited = true;
	EventDispatcher_static_init();
}
