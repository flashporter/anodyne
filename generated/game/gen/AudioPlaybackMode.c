/* flash/media/AudioPlaybackMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *AudioPlaybackMode_AMBIENT = "ambient";
const char *AudioPlaybackMode_MEDIA = "media";
const char *AudioPlaybackMode_VOICE = "voice";

const As3Class AudioPlaybackMode_class = {
	"AudioPlaybackMode", NULL, (void *(*)(void))AudioPlaybackMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.media::AudioPlaybackMode",
};

AudioPlaybackMode *AudioPlaybackMode_new(void)
{
	AudioPlaybackMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AudioPlaybackMode_class;
	AudioPlaybackMode_fields((AudioPlaybackMode *)self);
	AudioPlaybackMode_ctor(self);
	return self;
}

void AudioPlaybackMode_ctor(AudioPlaybackMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void AudioPlaybackMode_fields(AudioPlaybackMode *self)
{
}

void AudioPlaybackMode_static_init(void)
{
}
