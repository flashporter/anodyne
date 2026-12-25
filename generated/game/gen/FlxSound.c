/* org/flixel/FlxSound.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT FlxSound_gvt = {
	.FlxBasic_destroy = (void *)FlxSound_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxSound_update,
	.FlxBasic_postUpdate = (void *)FlxObject_postUpdate,
	.FlxBasic_draw = (void *)FlxObject_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxObject_onScreen,
};
static const As3GcRef FlxSound_gcRefs[] = {
	{(uint16_t)offsetof(FlxSound, cameras), 0},
	{(uint16_t)offsetof(FlxSound, velocity), 0},
	{(uint16_t)offsetof(FlxSound, acceleration), 0},
	{(uint16_t)offsetof(FlxSound, drag), 0},
	{(uint16_t)offsetof(FlxSound, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSound, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSound, _point), 0},
	{(uint16_t)offsetof(FlxSound, _rect), 0},
	{(uint16_t)offsetof(FlxSound, last), 0},
	{(uint16_t)offsetof(FlxSound, path), 0},
	{(uint16_t)offsetof(FlxSound, name), 0},
	{(uint16_t)offsetof(FlxSound, artist), 0},
	{(uint16_t)offsetof(FlxSound, _sound), 0},
	{(uint16_t)offsetof(FlxSound, _in), 0},
	{(uint16_t)offsetof(FlxSound, _channel), 0},
	{(uint16_t)offsetof(FlxSound, _transform), 0},
	{(uint16_t)offsetof(FlxSound, _core), 0},
	{(uint16_t)offsetof(FlxSound, _point2), 0},
};
const As3Class FlxSound_class = {
	"FlxSound", &FlxObject_class, (void *(*)(void))FlxSound_new,
	.gvt = &FlxSound_gvt,
	.gcRefs = FlxSound_gcRefs,
	.gcRefCount = 18,
	.qualified = "org.flixel::FlxSound",
};

FlxSound *FlxSound_new(void)
{
	if (!FlxSound_inited)
		FlxSound_static_init();
	FlxSound *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSound_class;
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
	self->MAGIC_DELAY = 2766.0;
	self->bufferSize = 4096;
	self->samplesTotal = 0;
	self->loop_start = 0;
	self->samplesPosition = 0;
	self->_position = NAN;
	self->_volume = NAN;
	self->_volumeAdjust = NAN;
	self->_radius = NAN;
	self->_fadeOutTimer = NAN;
	self->_fadeOutTotal = NAN;
	self->_fadeInTimer = NAN;
	self->_fadeInTotal = NAN;
	FlxSound_ctor(self);
	return self;
}

/**
 * The FlxSound constructor gets all the variables initialized, but NOT ready to play a sound yet.
 */
void FlxSound_ctor(FlxSound *self)
{
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	AS3_STORE_FIELD(FlxPoint *, self, self->_point2, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(SoundTransform *, self, self->_transform, SoundTransform_new(1, 0));
	FlxSound_init((FlxSound *)self);
	self->fixed = true;
	/* no movement usually */
}

/**
 * An internal function for clearing all the variables used by sounds.
 */
void FlxSound_init(FlxSound *self)
{
	AS3_SELF(self);
	AS3_NN(SoundTransform *, self->_transform)->pan = 0;
	AS3_STORE_FIELD(Sound *, self, self->_sound, NULL);
	AS3_STORE_FIELD(Sound *, self, self->_in, NULL);
	self->_position = 0;
	self->_volume = 1.0;
	self->_volumeAdjust = 1.0;
	self->_looped = false;
	AS3_STORE_FIELD(FlxObject *, self, self->_core, NULL);
	self->_radius = 0;
	self->_pan = false;
	self->_fadeOutTimer = 0;
	self->_fadeOutTotal = 0;
	self->_pauseOnFadeOut = false;
	self->_fadeInTimer = 0;
	self->_fadeInTotal = 0;
	self->active = false;
	self->visible = false;
	FlxObject_set_solid((FlxObject *)self, false);
	self->playing = false;
	AS3_STORE_FIELD(const char *, self, self->name, NULL);
	AS3_STORE_FIELD(const char *, self, self->artist, NULL);
}

/**
 * One of two main setup functions for sounds, this function loads a sound from an embedded MP3.
 *
 * @param	EmbeddedSound	An embedded Class object representing an MP3 file.
 * @param	Looped			Whether or not this sound should loop endlessly.
 * @param	totalSamples	If looped is true, the number of samples is needed.
 *
 * @return	This <code>FlxSound</code> instance (nice for chaining stuff together, if you're into that).
 */
FlxSound *FlxSound_loadEmbedded(FlxSound *self, const void *EmbeddedSound, bool Looped, int32_t totalSamples, int32_t _loop_start)
{
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_init((FlxSound *)self);
	if (Looped) {
		AS3_STORE_FIELD(Sound *, self, self->_in, AS3_ANY_TO(Sound *, as3_newv(EmbeddedSound, 0, NULL), &Sound_class));
		AS3_STORE_FIELD(Sound *, self, self->_sound, Sound_new(NULL, NULL));
		V_EventDispatcher_addEventListener(self->_sound, SampleDataEvent_SAMPLE_DATA, any_fn(self, (void *)FlxSound_sampleData), false, 0, false);
		self->samplesTotal = AS3_INT((totalSamples - self->MAGIC_DELAY));
		/* prevents any delay at the end of the track as well. */
		self->loop_start = _loop_start;
	} else {
		AS3_STORE_FIELD(Sound *, self, self->_sound, AS3_ANY_TO(Sound *, as3_newv(EmbeddedSound, 0, NULL), &Sound_class));
	}
	/* NOTE: can't pull ID3 info from embedded sound currently */
	self->_streaming = false;
	self->_looped = Looped;
	FlxSound_updateTransform((FlxSound *)self);
	self->active = true;
	return self;
	return NULL;
}

/**
 * One of two main setup functions for sounds, this function loads a sound from a URL.
 *
 * @param	EmbeddedSound	A string representing the URL of the MP3 file you want to play.
 * @param	Looped			Whether or not this sound should loop endlessly.
 *
 * @return	This <code>FlxSound</code> instance (nice for chaining stuff together, if you're into that).
 */
FlxSound *FlxSound_loadStream(FlxSound *self, const char *SoundURL, bool Looped)
{
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_init((FlxSound *)self);
	AS3_STORE_FIELD(Sound *, self, self->_sound, Sound_new(NULL, NULL));
	V_EventDispatcher_addEventListener(self->_sound, Event_ID3, any_fn(self, (void *)FlxSound_gotID3), false, 0, false);
	Sound_load((Sound *)self->_sound, URLRequest_new(SoundURL), NULL);
	self->_streaming = true;
	self->_looped = Looped;
	FlxSound_updateTransform((FlxSound *)self);
	self->active = true;
	return self;
	return NULL;
}

/**
 * Call this function if you want this sound's volume to change
 * based on distance from a particular FlxCore object.
 *
 * @param	X		The X position of the sound.
 * @param	Y		The Y position of the sound.
 * @param	Core	The object you want to track.
 * @param	Radius	The maximum distance this sound can travel.
 *
 * @return	This FlxSound instance (nice for chaining stuff together, if you're into that).
 */
FlxSound *FlxSound_proximity(FlxSound *self, Number X, Number Y, FlxObject *Core, Number Radius, bool Pan)
{
	AS3_SELF(self);
	self->x = X;
	self->y = Y;
	AS3_STORE_FIELD(FlxObject *, self, self->_core, Core);
	self->_radius = Radius;
	self->_pan = Pan;
	return self;
	return NULL;
}

/**
 * Call this function to play the sound.
 */
void FlxSound_play(FlxSound *self)
{
	AS3_SELF(self);
	FlxSound_set_volume((FlxSound *)self, FlxG_get_volume());
	if (self->_position < 0) {
		return;
	}
	if (self->_looped) {
		if (!self->_streaming) {
			if (self->_channel == NULL) {
				AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, 0, 9999, self->_transform));
			}
			if (self->_channel == NULL) {
				self->active = false;
			}
		} else {
			if (self->_position == 0) {
				if (self->_channel == NULL) {
					AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, 0, 9999, self->_transform));
				}
				if (self->_channel == NULL) {
					self->active = false;
				}
			} else {
				AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
				if (self->_channel == NULL) {
					self->active = false;
				} else {
					V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false, 0, false);
				}
			}
		}
	} else {
		if (self->_position == 0) {
			if (self->_channel == NULL) {
				AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, 0, 0, self->_transform));
				if (self->_channel == NULL) {
					self->active = false;
				} else {
					V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false, 0, false);
				}
			}
		} else {
			AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
			if (self->_channel == NULL) {
				self->active = false;
			}
		}
	}
	self->playing = ((self->_channel != NULL));
	self->_position = 0;
}

/**
 * Call this function to pause this sound.
 */
void FlxSound_pause(FlxSound *self)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		self->_position = (-1);
		return;
	}
	self->_position = SoundChannel_get_position(self->_channel);
	SoundChannel_stop((SoundChannel *)self->_channel);
	if (self->_looped) {
		while (self->_position >= Sound_get_length(self->_sound)) {
			self->_position -= Sound_get_length(self->_sound);
		}
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	self->playing = false;
}

/**
 * Call this function to stop this sound.
 */
void FlxSound_stop(FlxSound *self)
{
	AS3_SELF(self);
	self->_position = 0;
	if (self->_channel != NULL) {
		SoundChannel_stop((SoundChannel *)self->_channel);
		FlxSound_stopped((FlxSound *)self, NULL);
	}
}

/**
 * Call this function to make this sound fade out over a certain time interval.
 *
 * @param	Seconds			The amount of time the fade out operation should take.
 * @param	PauseInstead	Tells the sound to pause on fadeout, instead of stopping.
 */
void FlxSound_fadeOut(FlxSound *self, Number Seconds, bool PauseInstead)
{
	AS3_SELF(self);
	self->_pauseOnFadeOut = PauseInstead;
	self->_fadeInTimer = 0;
	self->_fadeOutTimer = Seconds;
	self->_fadeOutTotal = self->_fadeOutTimer;
}

/**
 * Call this function to make a sound fade in over a certain
 * time interval (calls <code>play()</code> automatically).
 *
 * @param	Seconds		The amount of time the fade-in operation should take.
 */
void FlxSound_fadeIn(FlxSound *self, Number Seconds)
{
	AS3_SELF(self);
	self->_fadeOutTimer = 0;
	self->_fadeInTimer = Seconds;
	self->_fadeInTotal = self->_fadeInTimer;
	FlxSound_play((FlxSound *)self);
}

/**
 * Set <code>volume</code> to a value between 0 and 1 to change how this sound is.
 */
Number FlxSound_get_volume(FlxSound *self)
{
	AS3_SELF(self);
	return self->_volume;
	return NAN;
}

/**
 * @private
 */
void FlxSound_set_volume(FlxSound *self, Number Volume)
{
	AS3_SELF(self);
	self->_volume = Volume;
	if (self->_volume < 0) {
		self->_volume = 0;
	} else if (self->_volume > 1) {
		self->_volume = 1;
	}
	FlxSound_updateTransform((FlxSound *)self);
}

/**
 * Internal function that performs the actual logical updates to the sound object.
 * Doesn't do much except optional proximity and fade calculations.
 */
void FlxSound_updateSound(FlxSound *self)
{
	Number radial = NAN;
	Number fade = NAN;
	FlxPoint *_point = NULL;
	FlxPoint *_point2 = NULL;
	Number dx = NAN;
	Number dy = NAN;
	Number d = NAN;
	Number _t1;
	AS3_SELF(self);
	if (self->_position != 0) {
		return;
	}
	radial = 1.0;
	fade = 1.0;
	/* Distance-based volume control */
	if (self->_core != NULL) {
		_point = FlxPoint_new(0, 0);
		_point2 = FlxPoint_new(0, 0);
		FlxObject_getScreenXY((FlxObject *)self->_core, _point, NULL);
		FlxObject_getScreenXY((FlxObject *)self, _point2, NULL);
		dx = (AS3_NN(FlxPoint *, _point)->x - AS3_NN(FlxPoint *, _point2)->x);
		dy = (AS3_NN(FlxPoint *, _point)->y - AS3_NN(FlxPoint *, _point2)->y);
		radial = ((Number)((_t1 = self->_radius, (_t1 - Math_sqrt(((dx * dx) + (dy * dy)))))) / self->_radius);
		if (radial < 0) {
			radial = 0;
		}
		if (radial > 1) {
			radial = 1;
		}
		if (self->_pan) {
			d = ((Number)(-dx) / self->_radius);
			if (d < (-1)) {
				d = (-1);
			} else if (d > 1) {
				d = 1;
			}
			AS3_NN(SoundTransform *, self->_transform)->pan = d;
		}
	}
	/* Cross-fading volume control */
	if (self->_fadeOutTimer > 0) {
		self->_fadeOutTimer -= FlxG_elapsed;
		if (self->_fadeOutTimer <= 0) {
			if (self->_pauseOnFadeOut) {
				FlxSound_pause((FlxSound *)self);
			} else {
				FlxSound_stop((FlxSound *)self);
			}
		}
		fade = ((Number)self->_fadeOutTimer / self->_fadeOutTotal);
		if (fade < 0) {
			fade = 0;
		}
	} else if (self->_fadeInTimer > 0) {
		self->_fadeInTimer -= FlxG_elapsed;
		fade = ((Number)self->_fadeInTimer / self->_fadeInTotal);
		if (fade < 0) {
			fade = 0;
		}
		fade = (1 - fade);
	}
	self->_volumeAdjust = (radial * fade);
	FlxSound_updateTransform((FlxSound *)self);
}

/**
 * The basic game loop update function.  Just calls <code>updateSound()</code>.
 */
void FlxSound_update(FlxSound *self)
{
	AS3_SELF(self);
	SUPER(FlxBasic_update((FlxBasic *)self));
	FlxSound_updateSound((FlxSound *)self);
}

/**
 * The basic class destructor, stops the music and removes any leftover events.
 */
void FlxSound_destroy(FlxSound *self)
{
	AS3_SELF(self);
	if (self->active) {
		FlxSound_stop((FlxSound *)self);
	}
}

/**
 * An internal function used to help organize and change the volume of the sound.
 */
void FlxSound_updateTransform(FlxSound *self)
{
	AS3_SELF(self);
	/* _transform.volume = FlxG.getMuteValue()*FlxG.volume*_volume*_volumeAdjust; */
	AS3_NN(SoundTransform *, self->_transform)->volume = ((FlxG_get_volume() * self->_volume) * self->_volumeAdjust);
	if (self->_channel != NULL) {
		SoundChannel_set_soundTransform(self->_channel, self->_transform);
	}
}

/**
 * An internal helper function used to help Flash resume playing a looped sound.
 *
 * @param	event		An <code>Event</code> object.
 */
void FlxSound_looped(FlxSound *self, Event *event)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	FlxSound_play((FlxSound *)self);
}

/**
 * An internal helper function used to help Flash clean up and re-use finished sounds.
 *
 * @param	event		An <code>Event</code> object.
 */
void FlxSound_stopped(FlxSound *self, Event *event)
{
	AS3_SELF(self);
	if (!self->_looped) {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false);
	} else {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	self->active = false;
	self->playing = false;
}

/**
 * Internal event handler for ID3 info (i.e. fetching the song name).
 *
 * @param	event	An <code>Event</code> object.
 */
void FlxSound_gotID3(FlxSound *self, Event *event)
{
	AS3_SELF(self);
	FlxG_log(any_str("got ID3 info!"));
	if (any_to_num(dyn_get_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, AS3_NN(Sound *, self->_sound)->id3, "songName"), "length")) > 0) {
		AS3_STORE_FIELD(const char *, self, self->name, any_coerce_str(dyn_get_site(&_dx3, NULL, AS3_NN(Sound *, self->_sound)->id3, "songName")));
	}
	if (any_to_num(dyn_get_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, AS3_NN(Sound *, self->_sound)->id3, "artist"), "length")) > 0) {
		AS3_STORE_FIELD(const char *, self, self->artist, any_coerce_str(dyn_get_site(&_dx6, NULL, AS3_NN(Sound *, self->_sound)->id3, "artist")));
	}
	V_EventDispatcher_removeEventListener(self->_sound, Event_ID3, any_fn(self, (void *)FlxSound_gotID3), false);
}

/* this is just forwarding the event and bufferSize to the extraction function. */
void FlxSound_sampleData(FlxSound *self, SampleDataEvent *event)
{
	AS3_SELF(self);
	FlxSound_extract((FlxSound *)self, AS3_NN(SampleDataEvent *, event)->data, self->bufferSize);
}

/**
 * This methods extracts audio data from the mp3 and wraps it automatically with respect to encoder delay
 *
 * @param target The ByteArray where to write the audio data
 * @param length The amount of samples to be read
 */
void FlxSound_extract(FlxSound *self, As3Bytes *target, int32_t length)
{
	int32_t read = 0;
	AS3_SELF(self);
	if (self->samplesTotal == 0) {
		return;
	}
	while (0 < length) {
		if (((int64_t)self->samplesPosition + length) > self->samplesTotal) {
			read = (int32_t)(uint32_t)(((int64_t)self->samplesTotal - self->samplesPosition));
			Sound_extract((Sound *)self->_in, any_obj(target), read, (self->samplesPosition + self->MAGIC_DELAY));
			self->samplesPosition += read;
			length -= read;
		} else {
			Sound_extract((Sound *)self->_in, any_obj(target), length, (self->samplesPosition + self->MAGIC_DELAY));
			self->samplesPosition += length;
			length = 0;
		}
		if (self->samplesPosition == self->samplesTotal) {
			/* WE ARE AT THE END OF THE LOOP > WRAP */
			self->samplesPosition = self->loop_start;
		}
	}
}

bool FlxSound_inited;
void FlxSound_static_init(void)
{
	if (FlxSound_inited)
		return;
	FlxSound_inited = true;
	FlxObject_static_init();
}
