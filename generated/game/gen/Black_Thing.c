/* entity/interactive/Black_Thing.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Black_Thing_gvt = {
	.FlxBasic_destroy = (void *)AnoSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Black_Thing_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)Black_Thing_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_addAnimation = (void *)FlxSprite_addAnimation,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Black_Thing_gcRefs[] = {
	{(uint16_t)offsetof(Black_Thing, cameras), 0},
	{(uint16_t)offsetof(Black_Thing, velocity), 0},
	{(uint16_t)offsetof(Black_Thing, acceleration), 0},
	{(uint16_t)offsetof(Black_Thing, drag), 0},
	{(uint16_t)offsetof(Black_Thing, maxVelocity), 0},
	{(uint16_t)offsetof(Black_Thing, scrollFactor), 0},
	{(uint16_t)offsetof(Black_Thing, _point), 0},
	{(uint16_t)offsetof(Black_Thing, _rect), 0},
	{(uint16_t)offsetof(Black_Thing, last), 0},
	{(uint16_t)offsetof(Black_Thing, path), 0},
	{(uint16_t)offsetof(Black_Thing, origin), 0},
	{(uint16_t)offsetof(Black_Thing, offset), 0},
	{(uint16_t)offsetof(Black_Thing, scale), 0},
	{(uint16_t)offsetof(Black_Thing, blend), 0},
	{(uint16_t)offsetof(Black_Thing, framePixels), 0},
	{(uint16_t)offsetof(Black_Thing, _animations), 0},
	{(uint16_t)offsetof(Black_Thing, _curAnim), 0},
	{(uint16_t)offsetof(Black_Thing, _callback), 1},
	{(uint16_t)offsetof(Black_Thing, _pixels), 0},
	{(uint16_t)offsetof(Black_Thing, _flashPoint), 0},
	{(uint16_t)offsetof(Black_Thing, _flashRect), 0},
	{(uint16_t)offsetof(Black_Thing, _flashRect2), 0},
	{(uint16_t)offsetof(Black_Thing, _flashPointZero), 0},
	{(uint16_t)offsetof(Black_Thing, _colorTransform), 0},
	{(uint16_t)offsetof(Black_Thing, _matrix), 0},
	{(uint16_t)offsetof(Black_Thing, parabola_thing), 0},
	{(uint16_t)offsetof(Black_Thing, my_shadow), 0},
	{(uint16_t)offsetof(Black_Thing, sfx), 1},
	{(uint16_t)offsetof(Black_Thing, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Black_Thing, xml), 0},
	{(uint16_t)offsetof(Black_Thing, player), 0},
	{(uint16_t)offsetof(Black_Thing, parent), 1},
	{(uint16_t)offsetof(Black_Thing, tl), 0},
	{(uint16_t)offsetof(Black_Thing, mm1), 0},
	{(uint16_t)offsetof(Black_Thing, mm2), 0},
	{(uint16_t)offsetof(Black_Thing, mm3), 0},
	{(uint16_t)offsetof(Black_Thing, sin_table_180), 0},
};
const As3Class Black_Thing_class = {
	"Black_Thing", &AnoSprite_class, NULL,
	.gvt = &Black_Thing_gvt,
	.gcRefs = Black_Thing_gcRefs,
	.gcRefCount = 37,
	.qualified = "entity.interactive::Black_Thing",
};

Black_Thing *Black_Thing_new(As3List *a)
{
	if (!Black_Thing_inited)
		Black_Thing_static_init();
	Black_Thing *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Black_Thing_class;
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
	self->framePixels_y_push = 0;
	self->gx = 0;
	self->gy = 0;
	self->has_tile_callbacks = true;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_alpha = NAN;
	self->_bakedRotation = NAN;
	self->rotate_angle = 0;
	AS3_STORE_FIELD(const char *, self, self->HURT_SOUND_NAME, "generic_hurt");
	self->did_init = false;
	self->is_green = false;
	self->dumct = 0;
	self->t_yell = 0;
	self->t_lol = 0;
	self->scale1 = 0.5;
	self->scale2 = 2;
	self->scale3 = 3;
	self->state1 = 0;
	self->state2 = 0;
	self->state3 = 0;
	self->t3 = 0;
	self->t3_m = 1;
	self->rate = 0.03;
	Black_Thing_ctor(self, a);
	return self;
}

void Black_Thing_ctor(Black_Thing *self, As3List *a)
{
	AS3_STORE_FIELD(Point *, self, self->mm1, Point_alloc(0.5, 2));
	AS3_STORE_FIELD(Point *, self, self->mm2, Point_alloc(0.5, 2));
	AS3_STORE_FIELD(Point *, self, self->mm3, Point_alloc(0.75, 3));
	SUPER(AnoSprite_ctor((AnoSprite *)self, a));
	Black_Thing_make_sin_table_180((Black_Thing *)self);
	FlxSprite_makeGraphic((FlxSprite *)self, 32, 32, 0xff000000u, false, NULL);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "FOREST")) {
		self->is_green = true;
		FlxSprite_loadGraphic((FlxSprite *)self, Forest_NPC_embed_forest_npcs, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "walk", LIST_NUMS(32, 33), 4, true);
		FlxSprite_play((FlxSprite *)self, "walk", false);
		self->x = self->tl->x;
	}
}

void Black_Thing_update(Black_Thing *self)
{
	AS3_SELF(self);
	if (self->is_green) {
		if ((self->x > (self->tl->x + 80)) && (self->x < (self->tl->x + 160))) {
			Registry_GRID_PUZZLES_DONE = 1;
		} else if (self->x > (self->tl->x + 160)) {
			Registry_GRID_PUZZLES_DONE = 2;
		}
		self->t_yell += FlxG_elapsed;
		if (self->t_yell > 0.5) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->rat_move, 1);
			self->t_yell = 0;
		}
		self->t_lol += FlxG_elapsed;
		if (self->x < (self->tl->x + 80)) {
			if (self->t_lol > 1) {
				self->x += 1;
				self->t_lol = 0;
			}
		} else {
			/* ~100 minutes */
			if (self->t_lol > 80) {
				self->t_lol = 0;
				self->x += 1;
			}
		}
		/* if (FlxG.keys.J) { */
		/* t_lol = 90; */
		/* } */
		if ((AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->x != 0) || (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y != 0)) {
			self->x -= 1;
		}
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->fall_in_hole));
		self->dumct++;
		if (self->dumct > 50) {
			self->mm1->y = 10;
			self->mm2->y = 12;
			self->mm3->y = 9;
			Registry_GRID_PUZZLES_DONE++;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Black_Thing_make_sin_table_180(Black_Thing *self)
{
	int32_t i = 0;
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->sin_table_180, List_new());
	for (i = 0; i < 180; i++) {
		List_push(AS3_NN(As3List *, self->sin_table_180), any_num(((Number)((1 + sin(((((Number)i / 180.0)) * 6.28)))) / 2)));
	}
}

void Black_Thing_draw(Black_Thing *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	FlxPoint *_t3;
	As3List *_t4;
	int32_t _t5;
	FlxPoint *_t6;
	AS3_SELF(self);
	if (self->is_green) {
		SUPER(FlxSprite_draw((FlxSprite *)self));
		return;
	}
	FlxSprite_set_alpha((FlxSprite *)self, 0.25);
	V_FlxSprite_set_color((FlxSprite *)self, AS3_UINT(0xff0000));
	_t1 = self->scale, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scale)->y = self->scale1);
	if (self->state1 == 0) {
		self->scale1 += self->rate;
		if (self->scale1 > self->mm1->y) {
			self->state1 = 1;
		}
	} else if (self->state1 == 1) {
		self->scale1 -= self->rate;
		if (self->scale1 < self->mm1->x) {
			self->state1 = 0;
		}
	}
	SUPER(FlxSprite_draw((FlxSprite *)self));
	FlxSprite_set_alpha((FlxSprite *)self, 0.5);
	V_FlxSprite_set_color((FlxSprite *)self, AS3_UINT(0x00ff00));
	_t2 = self->scale, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->scale)->y = self->scale2);
	if (self->state2 == 0) {
		self->scale2 += self->rate;
		if (self->scale2 > self->mm2->y) {
			self->state2 = 1;
		}
	} else if (self->state2 == 1) {
		self->scale2 -= self->rate;
		if (self->scale2 < self->mm2->x) {
			self->state2 = 0;
		}
	}
	SUPER(FlxSprite_draw((FlxSprite *)self));
	FlxSprite_set_alpha((FlxSprite *)self, 0.7);
	V_FlxSprite_set_color((FlxSprite *)self, AS3_UINT(0x0000ff));
	_t3 = self->scale, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->scale)->y = self->scale3);
	self->t3 += FlxG_elapsed;
	if (self->t3 > self->t3_m) {
		self->t3 = 0;
	}
	self->scale3 = (((_t4 = self->sin_table_180, _t5 = AS3_INT((180 * (((Number)self->t3 / self->t3_m)))), List_getNum(_t4, _t5)) * ((self->mm3->y - self->mm3->x))) + self->mm3->x);
	self->angle = Black_Thing_get_sin_table_180((Black_Thing *)self, self->t3, self->t3_m, (-90), 90);
	SUPER(FlxSprite_draw((FlxSprite *)self));
	V_FlxSprite_set_color((FlxSprite *)self, AS3_UINT(0x000000));
	self->angle = 0;
	_t6 = self->scale, AS3_NN(FlxPoint *, _t6)->x = (AS3_NN(FlxPoint *, self->scale)->y = 1);
	FlxSprite_set_alpha((FlxSprite *)self, 0.3);
	SUPER(FlxSprite_draw((FlxSprite *)self));
}

Number Black_Thing_get_sin_table_180(Black_Thing *self, Number t, Number tm, Number min, Number max)
{
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	return (((_t1 = self->sin_table_180, _t2 = AS3_INT((180 * (((Number)self->t3 / self->t3_m)))), List_getNum(_t1, _t2)) * ((max - min))) + min);
	return NAN;
}

bool Black_Thing_inited;
void Black_Thing_static_init(void)
{
	if (Black_Thing_inited)
		return;
	Black_Thing_inited = true;
	AnoSprite_static_init();
}
