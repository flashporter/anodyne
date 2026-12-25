/* helper/Parabola_Thing.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Parabola_Thing_gcRefs[] = {
	{(uint16_t)offsetof(Parabola_Thing, sprite_ref), 0},
	{(uint16_t)offsetof(Parabola_Thing, prop), 0},
	{(uint16_t)offsetof(Parabola_Thing, subprop), 0},
	{(uint16_t)offsetof(Parabola_Thing, shadow_fall_anim), 0},
};
const As3Class Parabola_Thing_class = {
	"Parabola_Thing", NULL, NULL,
	.gcRefs = Parabola_Thing_gcRefs,
	.gcRefCount = 4,
	.qualified = "helper::Parabola_Thing",
};

Parabola_Thing *Parabola_Thing_new(FlxSprite *s, Number _height, Number _period, const char *_property, const char *_subprop)
{
	Parabola_Thing *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Parabola_Thing_class;
	self->height = NAN;
	self->period = NAN;
	self->t = NAN;
	self->coeff = NAN;
	self->has_fallen = true;
	self->OFFSET = 0;
	Parabola_Thing_ctor(self, s, _height, _period, _property, _subprop);
	return self;
}

void Parabola_Thing_ctor(Parabola_Thing *self, FlxSprite *s, Number _height, Number _period, const char *_property, const char *_subprop)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->sprite_ref, s);
	self->height = _height;
	self->period = _period;
	AS3_STORE_FIELD(const char *, self, self->prop, _property);
	AS3_STORE_FIELD(const char *, self, self->subprop, _subprop);
	self->t = 0;
	self->coeff = Parabola_Thing_get_parabola_coeff(self->height, self->period);
}

void Parabola_Thing_destroy(Parabola_Thing *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->sprite_ref, NULL);
}

/**
 * Set an animation for the shadow to play when it falls.
 * (Falls = current t > period/2)
 * @param	name
 */
void Parabola_Thing_set_shadow_fall_animation(Parabola_Thing *self, const char *name)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->shadow_fall_anim, name);
	self->has_fallen = false;
}

/**
 * changes its set property according to the parabola and blah blah.
 * @return 1 if done, 0 if not. might be useful, but this sets "done" for you anyways
 */
int32_t Parabola_Thing_tick(Parabola_Thing *self)
{
	Any _t1;
	const char *_t2;
	int32_t _t3;
	Number _t4;
	FlxSprite *_t5;
	const char *_t6;
	int32_t _t7;
	Number _t8;
	AS3_SELF(self);
	if (self->t > self->period) {
		return 1;
	}
	if (!self->has_fallen && ((self->t > ((Number)self->period / 2)))) {
		self->has_fallen = true;
		FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, self->sprite_ref)->my_shadow), self->shadow_fall_anim, false);
	}
	if (!as3_streq(self->subprop, "")) {
		_t1 = dyn_index_in(&Parabola_Thing_class, any_obj(self->sprite_ref), any_str(self->prop)), _t2 = self->subprop, _t4 = (_t3 = self->OFFSET, (_t3 + Parabola_Thing_get_next_parabola_param(self->t, self->period, self->coeff))), dyn_index_set_in(&Parabola_Thing_class, _t1, any_str(_t2), any_num(_t4));
	} else {
		_t5 = self->sprite_ref, _t6 = self->prop, _t8 = (_t7 = self->OFFSET, (_t7 + Parabola_Thing_get_next_parabola_param(self->t, self->period, self->coeff))), dyn_index_set_in(&Parabola_Thing_class, any_obj(_t5), any_str(_t6), any_num(_t8));
	}
	self->t += FlxG_elapsed;
	return 0;
	return 0;
}

void Parabola_Thing_reset_time(Parabola_Thing *self)
{
	AS3_SELF(self);
	self->t = 0;
}

/* Returns the coefficient for  a parameterization of parabola-like path */
Number Parabola_Thing_get_parabola_coeff(Number h, Number period)
{
	return ((Number)(((-4) * h)) / ((period * period)));
	return NAN;
}

/**
 * given current time, period, and coeff, return the next value of
 * what ever value is being changed
 * @return next value yo
 */
Number Parabola_Thing_get_next_parabola_param(Number t, Number period, Number coeff)
{
	return ((coeff * t) * ((t - period)));
	return NAN;
}

void Parabola_Thing_static_init(void)
{
}
