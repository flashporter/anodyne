/* helper/UI_Offsets.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef UI_Offsets_gcRefs[] = {
	{(uint16_t)offsetof(UI_Offsets, save_array), 0},
	{(uint16_t)offsetof(UI_Offsets, portrait_dpad), 0},
	{(uint16_t)offsetof(UI_Offsets, portrait_x_a1), 0},
	{(uint16_t)offsetof(UI_Offsets, portrait_c_a2), 0},
	{(uint16_t)offsetof(UI_Offsets, portrait_pause), 0},
	{(uint16_t)offsetof(UI_Offsets, portrait_game), 0},
	{(uint16_t)offsetof(UI_Offsets, landscape_dpad), 0},
	{(uint16_t)offsetof(UI_Offsets, landscape_x_a1), 0},
	{(uint16_t)offsetof(UI_Offsets, landscape_c_a2), 0},
	{(uint16_t)offsetof(UI_Offsets, landscape_pause), 0},
	{(uint16_t)offsetof(UI_Offsets, landscape_game), 0},
};
const As3Class UI_Offsets_class = {
	"UI_Offsets", NULL, (void *(*)(void))UI_Offsets_new,
	.gcRefs = UI_Offsets_gcRefs,
	.gcRefCount = 11,
};

UI_Offsets *UI_Offsets_new(void)
{
	UI_Offsets *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UI_Offsets_class;
	self->scale_portrait_dpad = 1;
	self->scale_portrait_x_a1 = 1;
	self->scale_portrait_c_a2 = 1;
	self->scale_portrait_pause = 1;
	self->scale_portrait_game = 1;
	self->scale_landscape_dpad = 1;
	self->scale_landscape_x_a1 = 1;
	self->scale_landscape_c_a2 = 1;
	self->scale_landscape_pause = 1;
	self->scale_landscape_game = 1;
	UI_Offsets_ctor(self);
	return self;
}

void UI_Offsets_ctor(UI_Offsets *self)
{
	AS3_STORE_FIELD(Point *, self, self->portrait_dpad, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->portrait_x_a1, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->portrait_c_a2, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->portrait_pause, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->portrait_game, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->landscape_dpad, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->landscape_x_a1, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->landscape_c_a2, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->landscape_pause, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->landscape_game, Point_alloc(0, 0));
	/* Set defaults */
}

As3List *UI_Offsets_get_save_array(UI_Offsets *self)
{
	As3List *a = NULL;
	AS3_SELF(self);
	a = LIST(any_num(self->portrait_dpad->x), any_num(self->portrait_dpad->y), any_num(self->scale_portrait_dpad), any_num(self->portrait_x_a1->x), any_num(self->portrait_x_a1->y), any_num(self->scale_portrait_x_a1), any_num(self->portrait_c_a2->x), any_num(self->portrait_c_a2->y), any_num(self->scale_portrait_c_a2), any_num(self->portrait_pause->x), any_num(self->portrait_pause->y), any_num(self->scale_portrait_pause), any_num(self->portrait_game->x), any_num(self->portrait_game->y), any_num(self->scale_portrait_game), any_num(self->landscape_dpad->x), any_num(self->landscape_dpad->y), any_num(self->scale_landscape_dpad), any_num(self->landscape_x_a1->x), any_num(self->landscape_x_a1->y), any_num(self->scale_landscape_x_a1), any_num(self->landscape_c_a2->x), any_num(self->landscape_c_a2->y), any_num(self->scale_landscape_c_a2), any_num(self->landscape_pause->x), any_num(self->landscape_pause->y), any_num(self->scale_landscape_pause), any_num(self->landscape_game->x), any_num(self->landscape_game->y), any_num(self->scale_landscape_game));
	return a;
	return NULL;
}

void UI_Offsets_load_save_array(UI_Offsets *self, As3List *a)
{
	AS3_SELF(self);
	if (a == NULL) {
		return;
	}
	AS3_STORE_FIELD(As3List *, self, self->save_array, a);
	self->portrait_dpad->x = any_to_num(List_get(a, 0));
	self->portrait_dpad->y = any_to_num(List_get(a, 1));
	self->scale_portrait_dpad = any_to_num(List_get(a, 2));
	self->portrait_x_a1->x = any_to_num(List_get(a, 3));
	self->portrait_x_a1->y = any_to_num(List_get(a, 4));
	self->scale_portrait_x_a1 = any_to_num(List_get(a, 5));
	self->portrait_c_a2->x = any_to_num(List_get(a, 6));
	self->portrait_c_a2->y = any_to_num(List_get(a, 7));
	self->scale_portrait_c_a2 = any_to_num(List_get(a, 8));
	self->portrait_pause->x = any_to_num(List_get(a, 9));
	self->portrait_pause->y = any_to_num(List_get(a, 10));
	self->scale_portrait_pause = any_to_num(List_get(a, 11));
	self->portrait_game->x = any_to_num(List_get(a, 12));
	self->portrait_game->y = any_to_num(List_get(a, 13));
	self->scale_portrait_game = any_to_num(List_get(a, 14));
	self->landscape_dpad->x = any_to_num(List_get(a, 15));
	self->landscape_dpad->y = any_to_num(List_get(a, 16));
	self->scale_landscape_dpad = any_to_num(List_get(a, 17));
	self->landscape_x_a1->x = any_to_num(List_get(a, 18));
	self->landscape_x_a1->y = any_to_num(List_get(a, 19));
	self->scale_landscape_x_a1 = any_to_num(List_get(a, 20));
	self->landscape_c_a2->x = any_to_num(List_get(a, 21));
	self->landscape_c_a2->y = any_to_num(List_get(a, 22));
	self->scale_landscape_c_a2 = any_to_num(List_get(a, 23));
	self->landscape_pause->x = any_to_num(List_get(a, 24));
	self->landscape_pause->y = any_to_num(List_get(a, 25));
	self->scale_landscape_pause = any_to_num(List_get(a, 26));
	self->landscape_game->x = any_to_num(List_get(a, 27));
	self->landscape_game->y = any_to_num(List_get(a, 28));
	self->scale_landscape_game = any_to_num(List_get(a, 29));
}

void UI_Offsets_set_defaults(UI_Offsets *self, int32_t sw, int32_t sh, int32_t fsw, int32_t fsh, bool only_land, bool only_portrait)
{
	int32_t l = 0;
	int32_t s = 0;
	int32_t margin_w = 0;
	int32_t action_bottom = 0;
	int32_t game_bottom = 0;
	int32_t margin_h = 0;
	Point *_t1;
	AS3_SELF(self);
	l = ((sw > sh) ? sw : sh);
	s = ((sw > sh) ? sh : sw);
	As3_traceOn ? as3_trace(AS3_CAT(as3_num_str(s), " ", as3_num_str(l))) : (void)0;
	/* Landscape */
	/* scale_landscape_game = int(3 * (s / 540.0)) / 3.0; */
	if (!only_portrait) {
		self->scale_landscape_game = (((Number)s / 540.0));
		margin_w = AS3_INT(((Number)((l - (480.0 * self->scale_landscape_game))) / 2));
		self->scale_landscape_dpad = ((Number)(AS3_INT((4 * (((Number)(((int64_t)margin_w - 8)) / 144.0))))) / 4.0);
		if (self->scale_landscape_dpad <= 0.85) {
			self->scale_landscape_dpad = 1;
		}
		self->landscape_dpad->x = ((Number)((margin_w - (144.0 * self->scale_landscape_dpad))) / 2.0);
		if (s < 600) {
			self->landscape_dpad->y = ((s - (144.0 * self->scale_landscape_dpad)));
		} else {
			self->landscape_dpad->y = ((Number)((s - (144.0 * self->scale_landscape_dpad))) / 2.0);
		}
		if (self->landscape_dpad->x < 0) {
			self->landscape_dpad->x = 0;
		}
		self->scale_landscape_x_a1 = (self->scale_landscape_c_a2 = ((Number)(AS3_INT((4 * (((Number)(((int64_t)margin_w - 6)) / ((2 * 48.0))))))) / 4.0));
		if (self->scale_landscape_c_a2 < 1) {
			self->scale_landscape_c_a2 = (self->scale_landscape_x_a1 = 1);
		}
		self->landscape_x_a1->x = ((((int64_t)l - margin_w)) + ((Number)(((((Number)margin_w / 2)) - ((48.0 * self->scale_landscape_x_a1)))) / 2.0));
		self->landscape_c_a2->x = (self->landscape_x_a1->x + (((Number)margin_w / 2)));
		action_bottom = AS3_INT((3 * (((Number)s / 5.0))));
		self->landscape_x_a1->y = (action_bottom - (96.0 * self->scale_landscape_x_a1));
		self->landscape_c_a2->y = (action_bottom - (96.0 * self->scale_landscape_c_a2));
		self->scale_landscape_pause = ((Number)(AS3_INT((4 * (((Number)(((int64_t)margin_w - 6)) / 96.0))))) / 4.0);
		self->landscape_pause->x = ((((int64_t)l - margin_w)) + ((Number)((margin_w - ((self->scale_landscape_pause * 96.0)))) / 2));
		self->landscape_pause->y = ((s - 4.0) - (48 * self->scale_landscape_pause));
		self->landscape_game->x = ((Number)((l - (480.0 * self->scale_landscape_game))) / 2);
		self->landscape_game->x /= self->scale_landscape_game;
		/* ??? */
		self->landscape_game->y = ((Number)((s - (540.0 * self->scale_landscape_game))) / 2);
		self->landscape_game->y /= self->scale_landscape_game;
	}
	/* Portrait */
	/* scale_portrait_game = int(3*((2*l / 3) / 480.0))/3.0; */
	if (!only_land) {
		self->scale_portrait_game = Math_min(((Number)(((Number)((Number)2 * l) / 3)) / 480.0), ((Number)s / 480.0));
		game_bottom = AS3_INT((self->scale_portrait_game * 540.0));
		margin_h = (int32_t)(uint32_t)(((int64_t)l - game_bottom));
		action_bottom = AS3_INT(((game_bottom + ((((Number)3 / 4)) * margin_h))));
		margin_w = AS3_INT(((Number)s / 2));
		self->scale_portrait_dpad = ((Number)(AS3_INT((3 * (((Number)((Math_min(margin_h, margin_w) * 0.9)) / 144.0))))) / 3.0);
		if (self->scale_portrait_dpad <= 1) {
			self->scale_portrait_dpad = 0.85;
		}
		self->portrait_dpad->x = ((Number)((margin_w - (144.0 * self->scale_portrait_dpad))) / 2.0);
		self->portrait_dpad->y = ((((Number)((margin_h - (self->scale_portrait_dpad * 144.0))) / 2)) + game_bottom);
		self->scale_portrait_c_a2 = (self->scale_portrait_x_a1 = Math_min(((Number)(AS3_INT((4 * (((Number)((margin_w * 0.8)) / ((2 * 48.0))))))) / 4.0), ((Number)(AS3_INT((4 * (((Number)((((((Number)3 / 4)) * margin_h) - 6)) / 96.0))))) / 4.0)));
		if (self->scale_portrait_c_a2 < 1) {
			/* on a fucking iphone */
			self->scale_portrait_c_a2 = 0.86;
			self->scale_portrait_x_a1 = 0.86;
		}
		self->portrait_x_a1->x = ((margin_w) + ((Number)(((((Number)margin_w / 2.0)) - ((48.0 * self->scale_portrait_x_a1)))) / 2.0));
		self->portrait_c_a2->x = (self->portrait_x_a1->x + (((Number)margin_w / 2.0)));
		_t1 = self->portrait_c_a2, _t1->y = (self->portrait_x_a1->y = (game_bottom + ((Number)(((((int64_t)action_bottom - game_bottom)) - ((self->scale_portrait_c_a2 * 96.0)))) / 2.0)));
		self->scale_portrait_pause = Math_min(((Number)(AS3_INT(((((Number)((margin_w * 0.8)) / 96.0)) * 2))) / 2.0), ((Number)(AS3_INT(((((Number)(((margin_h * 0.9) * .25)) / 48.0)) * 2))) / 2.0));
		if (self->scale_portrait_pause < 1) {
			self->scale_portrait_pause = 0.77;
		}
		self->portrait_pause->x = ((((Number)((margin_w - (96.0 * self->scale_portrait_pause))) / 2)) + margin_w);
		self->portrait_pause->y = (action_bottom + ((Number)(((((int64_t)l - action_bottom)) - ((48.0 * self->scale_portrait_pause)))) / 2.0));
		if (self->scale_portrait_pause < 1) {
			self->portrait_pause->y -= 2;
		}
		self->portrait_game->x = ((Number)((s - (480.0 * self->scale_portrait_game))) / 2);
		self->portrait_game->x /= self->scale_portrait_game;
		self->portrait_game->y = 0;
	}
	/* scale_portrait_game = int(3*((2*l / 3) / 480.0))/3.0; */
	/* scale_landscape_game = int(3 * (s / 540.0)) / 3.0; */
	/* Intra.scale_ctr = Intra.SCALE_TYPE_FIT; */
	/* var i:Intra = FlxG._game as Intra; */
	/* i.resize_mobile_game(); */
}

void UI_Offsets_static_init(void)
{
}
