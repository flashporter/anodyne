/* flash/filesystem/FileMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FileMode_READ = "read";
const char *FileMode_WRITE = "write";
const char *FileMode_APPEND = "append";
const char *FileMode_UPDATE = "update";

const As3Class FileMode_class = {
	"FileMode", NULL, (void *(*)(void))FileMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.filesystem::FileMode",
};

FileMode *FileMode_new(void)
{
	FileMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FileMode_class;
	FileMode_fields((FileMode *)self);
	FileMode_ctor(self);
	return self;
}

void FileMode_ctor(FileMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FileMode_fields(FileMode *self)
{
}

void FileMode_static_init(void)
{
}
