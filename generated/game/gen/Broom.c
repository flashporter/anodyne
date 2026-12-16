/* entity/player/Broom.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */

const char Broom_Broom_Sprite[] = "res/sprites/inventory/broom.png";
const char Broom_Knife_Sprite[] = "res/sprites/inventory/knife.png";
const char Broom_Cell_Sprite[] = "res/sprites/broom_cell.png";
const char Broom_Icon_Broom_Sprite[] = "res/sprites/inventory/broom-icon.png";
const char Broom_Wide_Attack_h[] = "res/sprites/inventory/wide_attack_h.png";
const char Broom_Long_Attack_h[] = "res/sprites/inventory/long_attack_h.png";
const char Broom_Wide_Attack_v[] = "res/sprites/inventory/wide_attack_v.png";
const char Broom_Long_Attack_v[] = "res/sprites/inventory/long_attack_v.png";
static const GameVT Broom_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Broom_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)Broom_draw,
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
static const As3GcRef Broom_gcRefs[] = {
	{(uint16_t)offsetof(Broom, cameras), 0},
	{(uint16_t)offsetof(Broom, velocity), 0},
	{(uint16_t)offsetof(Broom, acceleration), 0},
	{(uint16_t)offsetof(Broom, drag), 0},
	{(uint16_t)offsetof(Broom, maxVelocity), 0},
	{(uint16_t)offsetof(Broom, scrollFactor), 0},
	{(uint16_t)offsetof(Broom, _point), 0},
	{(uint16_t)offsetof(Broom, _rect), 0},
	{(uint16_t)offsetof(Broom, last), 0},
	{(uint16_t)offsetof(Broom, path), 0},
	{(uint16_t)offsetof(Broom, origin), 0},
	{(uint16_t)offsetof(Broom, offset), 0},
	{(uint16_t)offsetof(Broom, scale), 0},
	{(uint16_t)offsetof(Broom, blend), 0},
	{(uint16_t)offsetof(Broom, framePixels), 0},
	{(uint16_t)offsetof(Broom, _animations), 0},
	{(uint16_t)offsetof(Broom, _curAnim), 0},
	{(uint16_t)offsetof(Broom, _callback), 1},
	{(uint16_t)offsetof(Broom, _pixels), 0},
	{(uint16_t)offsetof(Broom, _flashPoint), 0},
	{(uint16_t)offsetof(Broom, _flashRect), 0},
	{(uint16_t)offsetof(Broom, _flashRect2), 0},
	{(uint16_t)offsetof(Broom, _flashPointZero), 0},
	{(uint16_t)offsetof(Broom, _colorTransform), 0},
	{(uint16_t)offsetof(Broom, _matrix), 0},
	{(uint16_t)offsetof(Broom, parabola_thing), 0},
	{(uint16_t)offsetof(Broom, my_shadow), 0},
	{(uint16_t)offsetof(Broom, sfx), 1},
	{(uint16_t)offsetof(Broom, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Broom, root), 0},
	{(uint16_t)offsetof(Broom, horizontal_broom), 0},
	{(uint16_t)offsetof(Broom, vertical_broom), 0},
	{(uint16_t)offsetof(Broom, dust), 0},
	{(uint16_t)offsetof(Broom, long_attack_v), 0},
	{(uint16_t)offsetof(Broom, wide_attack_v), 0},
	{(uint16_t)offsetof(Broom, long_attack_h), 0},
	{(uint16_t)offsetof(Broom, wide_attack_h), 0},
};
const As3Class Broom_class = {
	"Broom", &FlxSprite_class, NULL,
	.gvt = &Broom_gvt,
	.gcRefs = Broom_gcRefs,
	.gcRefCount = 37,
};

Broom *Broom_new(Player *_root, int32_t _x, int32_t _y)
{
	if (!Broom_inited)
		Broom_static_init();
	Broom *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Broom_class;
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
	self->has_dust = false;
	self->just_released_dust = false;
	self->is_wide = false;
	self->is_long = false;
	self->WATK_W = 24;
	self->WATK_H = 12;
	self->LATK_W = 12;
	self->LATK_H = 22;
	self->visible_timer = 0;
	self->is_behind_player = false;
	self->just_played_extra_anim = false;
	Broom_ctor(self, _root, _x, _y);
	return self;
}

void Broom_ctor(Broom *self, Player *_root, int32_t _x, int32_t _y)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->long_attack_v, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->wide_attack_v, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->long_attack_h, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->wide_attack_h, FlxSprite_new(0, 0, NULL));
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	AS3_STORE_FIELD(Player *, self, self->root, _root);
	self->x = (AS3_NN(Player *, self->root)->x - 10);
	self->y = AS3_NN(Player *, self->root)->y;
	FlxSprite_loadGraphic((FlxSprite *)self, Broom_Broom_Sprite, true, true, 16, 16, false);
	V_FlxSprite_addAnimation(self, "stab", LIST(any_num(1), any_num(2), any_num(2), any_num(1), any_num(0), any_num(0)), 20, false);
	V_FlxSprite_addAnimation(self, "stab2", LIST(any_num(4), any_num(5), any_num(5), any_num(4), any_num(3), any_num(9)), 20, false);
	V_FlxSprite_addAnimation(self, "stab3", LIST(any_num(7), any_num(8), any_num(8), any_num(7), any_num(6), any_num(9)), 20, false);
	FlxSprite_loadGraphic((FlxSprite *)self->wide_attack_h, Broom_Wide_Attack_h, true, false, AS3_UINT(self->WATK_W), AS3_UINT(self->WATK_H), false);
	FlxSprite_loadGraphic((FlxSprite *)self->wide_attack_v, Broom_Wide_Attack_v, true, false, AS3_UINT(self->WATK_H), AS3_UINT(self->WATK_W), false);
	FlxSprite_loadGraphic((FlxSprite *)self->long_attack_h, Broom_Long_Attack_h, true, false, AS3_UINT(self->LATK_H), AS3_UINT(self->LATK_W), false);
	FlxSprite_loadGraphic((FlxSprite *)self->long_attack_v, Broom_Long_Attack_v, true, false, AS3_UINT(self->LATK_W), AS3_UINT(self->LATK_H), false);
	/* Add lots of blank frames to the end of the animation. It is a hack to */
	/* avoid complexity in the code. */
	/* ASSUMES THAT LONG ATTACK FACES LEFT/UP BY DEFAULT */
	/* ASSUMES THAT WIDE ATTACK FACES LEFT/UP BY DEFAULT */
	V_FlxSprite_addAnimation(self->wide_attack_h, "a", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 14, false);
	V_FlxSprite_addAnimation(self->wide_attack_v, "a", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 14, false);
	V_FlxSprite_addAnimation(self->long_attack_h, "a", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 14, false);
	V_FlxSprite_addAnimation(self->long_attack_v, "a", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 14, false);
}

bool Broom_is_active(Broom *self)
{
	AS3_SELF(self);
	if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)0) {
		return false;
	}
	return true;
	return false;
}

void Broom_draw(Broom *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_draw((FlxSprite *)self));
}

void Broom_update(Broom *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxPoint *_t4;
	int _s5;
	uint32_t _t6;
	AS3_SELF(self);
	if (!self->has_dust && (self->dust != NULL)) {
		AS3_STORE_FIELD(Dust *, self, self->dust, NULL);
	}
	if (self->finished) {
		self->visible = false;
	}
	/* Hack to get around bug where broom gets "stuck" visible,
	 * I can't reprodue.... */
	if (self->visible) {
		self->visible_timer += FlxG_elapsed;
		/* needs to be long enough to ensure the broom makes a full anim */
		if (self->visible_timer > 0.4) {
			_t1 = self->long_attack_h, AS3_NN(FlxSprite *, _t1)->visible = ((_t2 = self->long_attack_v, AS3_NN(FlxSprite *, _t2)->visible = (self->visible = false)));
			_t3 = self->wide_attack_h, AS3_NN(FlxSprite *, _t3)->visible = (AS3_NN(FlxSprite *, self->wide_attack_v)->visible = false);
		}
	} else {
		self->visible_timer = 0;
	}
	if (as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_WIDEN)))) {
		self->is_wide = true;
		self->is_long = false;
	} else if (as3_streq(Registry_bound_effect, any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_item_names)), Registry_IDX_LENGTHEN)))) {
		self->is_wide = false;
		self->is_long = true;
	} else {
		self->is_wide = (self->is_long = false);
	}
	if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN") || as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
		self->is_wide = (self->is_long = false);
	}
	AS3_NN(FlxSprite *, self->wide_attack_h)->visible = false;
	AS3_NN(FlxSprite *, self->long_attack_h)->visible = false;
	AS3_NN(FlxSprite *, self->wide_attack_v)->visible = false;
	AS3_NN(FlxSprite *, self->long_attack_v)->visible = false;
	_t4 = self->offset, AS3_NN(FlxPoint *, _t4)->y = (AS3_NN(FlxPoint *, self->offset)->x = 0);
	AS3_NN(FlxPoint *, self->offset)->y = (-(Number)(AS3_NN(Player *, self->root)->framePixels_y_push));
	self->width = (self->height = 16);
	if (!self->finished) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_attack_v)->scale)->x = 1;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_attack_h)->scale)->y = 1;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_attack_h)->scale)->x = 1;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_attack_v)->scale)->y = 1;
		if (FlxSprite_get_facing((FlxSprite *)self->root) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
			self->angle = 0;
			self->x = (AS3_NN(Player *, self->root)->x - 14);
			self->y = AS3_NN(Player *, self->root)->y;
			if (self->is_wide && self->visible) {
				self->y -= 6;
				AS3_NN(FlxPoint *, self->offset)->y = (-6);
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->wide_attack_v, "a", true);
				}
				AS3_NN(FlxSprite *, self->wide_attack_v)->visible = true;
				AS3_NN(FlxSprite *, self->wide_attack_v)->x = self->x;
				AS3_NN(FlxSprite *, self->wide_attack_v)->y = self->y;
				self->width = self->WATK_H;
				self->height = self->WATK_W;
			} else if (self->is_long && self->visible) {
				self->x -= 11;
				AS3_NN(FlxPoint *, self->offset)->x = (-11);
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->long_attack_h, "a", true);
				}
				AS3_NN(FlxSprite *, self->long_attack_h)->visible = true;
				AS3_NN(FlxSprite *, self->long_attack_h)->x = self->x;
				AS3_NN(FlxSprite *, self->long_attack_h)->y = self->y;
				self->width = self->LATK_H;
				self->height = self->LATK_W;
			}
			switch (FlxSprite_get_frame((FlxSprite *)self)) {
			case 0:
				self->x += 10;
				break;
			case 1:
				self->x += 6;
				break;
			case 2:
				self->x -= 1;
				break;
				;
			}
		} else if (FlxSprite_get_facing((FlxSprite *)self->root) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
			self->angle = 180;
			self->x = (AS3_NN(Player *, self->root)->x + AS3_NN(Player *, self->root)->width);
			self->y = (AS3_NN(Player *, self->root)->y - 2);
			if (self->is_wide && self->visible) {
				self->x += 4;
				self->y -= 6;
				AS3_NN(FlxPoint *, self->offset)->x = 4;
				AS3_NN(FlxPoint *, self->offset)->y = (-6);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_attack_v)->scale)->x = (-1);
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->wide_attack_v, "a", true);
				}
				AS3_NN(FlxSprite *, self->wide_attack_v)->x = self->x;
				AS3_NN(FlxSprite *, self->wide_attack_v)->y = (self->y + 2);
				AS3_NN(FlxSprite *, self->wide_attack_v)->visible = true;
				self->width = self->WATK_H;
				self->height = self->WATK_W;
			} else if (self->is_long && self->visible) {
				self->x += 6;
				AS3_NN(FlxPoint *, self->offset)->x = 6;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_attack_h)->scale)->x = (-1);
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->long_attack_h, "a", true);
				}
				AS3_NN(FlxSprite *, self->long_attack_h)->visible = true;
				AS3_NN(FlxSprite *, self->long_attack_h)->x = self->x;
				AS3_NN(FlxSprite *, self->long_attack_h)->y = (self->y + 2);
				self->width = self->LATK_H;
				self->height = self->LATK_W;
			}
			switch (FlxSprite_get_frame((FlxSprite *)self)) {
			case 0:
				self->x -= 12;
				break;
			case 1:
				self->x -= 8;
				break;
			case 2:
				self->x -= 1;
				break;
				;
			}
		} else if (FlxSprite_get_facing((FlxSprite *)self->root) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
			self->angle = 90;
			self->x = (AS3_NN(Player *, self->root)->x - 2);
			self->y = (AS3_NN(Player *, self->root)->y - 16);
			self->x = AS3_INT(self->x);
			self->y = AS3_INT(self->y);
			if (self->is_wide && self->visible) {
				self->x -= 2;
				AS3_NN(FlxPoint *, self->offset)->x = (-2);
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->wide_attack_h, "a", true);
				}
				AS3_NN(FlxSprite *, self->wide_attack_h)->x = (self->x - 1);
				AS3_NN(FlxSprite *, self->wide_attack_h)->y = self->y;
				AS3_NN(FlxSprite *, self->wide_attack_h)->visible = true;
				self->width = self->WATK_W;
				self->height = self->WATK_H;
			} else if (self->is_long && self->visible) {
				self->y -= 9;
				AS3_NN(FlxPoint *, self->offset)->y = (-9);
				self->x += 3;
				AS3_NN(FlxPoint *, self->offset)->x = 3;
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->long_attack_v, "a", true);
				}
				AS3_NN(FlxSprite *, self->long_attack_v)->x = self->x;
				AS3_NN(FlxSprite *, self->long_attack_v)->y = self->y;
				AS3_NN(FlxSprite *, self->long_attack_v)->visible = true;
				self->width = self->LATK_W;
				self->height = self->LATK_H;
			}
			switch (FlxSprite_get_frame((FlxSprite *)self)) {
			case 0:
				self->y += 12;
				break;
			case 1:
				self->y += 6;
				break;
			case 2:
				self->y += 2;
				break;
				;
			}
		} else if (FlxSprite_get_facing((FlxSprite *)self->root) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
			self->angle = 270;
			self->x = (AS3_NN(Player *, self->root)->x - 6);
			self->y = (AS3_NN(Player *, self->root)->y + AS3_NN(Player *, self->root)->height);
			if (self->is_wide && self->visible) {
				self->x -= 2;
				self->y += 4;
				AS3_NN(FlxPoint *, self->offset)->y = 4;
				AS3_NN(FlxPoint *, self->offset)->x = (-2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_attack_h)->scale)->y = (-1);
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->wide_attack_h, "a", true);
				}
				AS3_NN(FlxSprite *, self->wide_attack_h)->x = (self->x - 2);
				AS3_NN(FlxSprite *, self->wide_attack_h)->y = self->y;
				AS3_NN(FlxSprite *, self->wide_attack_h)->visible = true;
				self->width = self->WATK_W;
				self->height = self->WATK_H;
			} else if (self->is_long && self->visible) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_attack_v)->scale)->y = (-1);
				if (!self->just_played_extra_anim) {
					FlxSprite_play((FlxSprite *)self->long_attack_v, "a", true);
				}
				AS3_NN(FlxSprite *, self->long_attack_v)->x = self->x;
				AS3_NN(FlxSprite *, self->long_attack_v)->y = self->y;
				AS3_NN(FlxSprite *, self->long_attack_v)->visible = true;
				self->width = self->LATK_W;
				self->height = self->LATK_H;
			}
			switch (FlxSprite_get_frame((FlxSprite *)self)) {
			case 0:
				self->y -= 8;
				break;
			case 1:
				self->y -= 5;
				break;
			case 2:
				self->y -= 2;
				break;
				;
			}
		}
		if ((!self->just_played_extra_anim && self->visible) && ((self->is_long || self->is_wide))) {
			self->just_played_extra_anim = true;
		}
	} else {
		self->just_played_extra_anim = false;
	}
	_t6 = FlxSprite_get_facing((FlxSprite *)self->root);
	_s5 = (_t6 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 0 : (_t6 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 1 : 2;
	switch (_s5) {
	case 0:
	case 1:
		if (!self->is_behind_player) {
			Broom_flip_player_broom_draw_order((Broom *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)));
		}
		break;
	case 2:
		if (self->is_behind_player) {
			Broom_flip_player_broom_draw_order((Broom *)self, FlxObject_NONE);
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/**
 * Moves the broom upgrades to right above the broom ased on bidx
 * @param	bidx
 */
void Broom_move_upgrades(Broom *self)
{
	As3List *pgm = NULL;
	int32_t idx = 0;
	int32_t bidx = 0;
	AS3_SELF(self);
	pgm = ((As3List *)any_to_obj(dyn_get_site(&_dx2, &Broom_class, dyn_get_site(&_dx1, &Broom_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player_group"), "members")));
	idx = List_indexOf(AS3_NN(As3List *, pgm), any_obj(self->wide_attack_h));
	List_spliceDrop(AS3_NN(As3List *, pgm), idx, 4, NULL);
	/* Delete thingy */
	bidx = List_indexOf(AS3_NN(As3List *, pgm), any_obj(self));
	List_spliceDrop(AS3_NN(As3List *, pgm), (int32_t)(uint32_t)(((int64_t)bidx + 1)), 0, LIST(any_obj(self->wide_attack_h), any_obj(self->wide_attack_v), any_obj(self->long_attack_h), any_obj(self->long_attack_v)));
}

void Broom_flip_player_broom_draw_order(Broom *self, uint32_t dir)
{
	As3List *player_group_members = NULL;
	int32_t player_idx = 0;
	int32_t broom_idx = 0;
	int32_t foot_overlay_idx = 0;
	int32_t reflect_broom_idx = 0;
	int32_t reflect_idx = 0;
	AS3_SELF(self);
	/* player  		 Broom */
	/* foot   <->    player */
	/* Broom   			foot */
	self->is_behind_player = !self->is_behind_player;
	player_group_members = ((As3List *)any_to_obj(dyn_get_site(&_dx4, &Broom_class, dyn_get_site(&_dx3, &Broom_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player_group"), "members")));
	player_idx = List_indexOf(AS3_NN(As3List *, player_group_members), any_obj(self->root));
	broom_idx = List_indexOf(AS3_NN(As3List *, player_group_members), any_obj(self));
	foot_overlay_idx = List_indexOf(AS3_NN(As3List *, player_group_members), any_obj(AS3_NN(Player *, self->root)->foot_overlay));
	if (dir == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))) {
		/* left, up */
		List_set(player_group_members, player_idx, any_obj(self));
		List_set(player_group_members, broom_idx, any_obj(AS3_NN(Player *, self->root)->foot_overlay));
		List_set(player_group_members, foot_overlay_idx, any_obj(self->root));
		Broom_move_upgrades((Broom *)self);
	} else {
		/* right, down */
		List_set(player_group_members, broom_idx, any_obj(self->root));
		List_set(player_group_members, player_idx, any_obj(AS3_NN(Player *, self->root)->foot_overlay));
		List_set(player_group_members, foot_overlay_idx, any_obj(self));
		Broom_move_upgrades((Broom *)self);
	}
	/* flip reflections too! */
	if (AS3_NN(FlxSprite *, AS3_NN(Player *, self->root)->reflection)->exists) {
		reflect_broom_idx = AS3_INT(any_to_num(dyn_callv_site(&_dx6, &Broom_class, dyn_get_site(&_dx5, &Broom_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "members"), "indexOf", 1, (Any[]){any_obj(AS3_NN(Player *, self->root)->reflection_broom)})));
		reflect_idx = AS3_INT(any_to_num(dyn_callv_site(&_dx8, &Broom_class, dyn_get_site(&_dx7, &Broom_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "members"), "indexOf", 1, (Any[]){any_obj(AS3_NN(Player *, self->root)->reflection)})));
		dyn_index_set_in(&Broom_class, dyn_get_site(&_dx9, &Broom_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "members"), any_num(reflect_broom_idx), any_obj(AS3_NN(Player *, self->root)->reflection));
		dyn_index_set_in(&Broom_class, dyn_get_site(&_dx10, &Broom_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "members"), any_num(reflect_idx), any_obj(AS3_NN(Player *, self->root)->reflection_broom));
	}
}

bool Broom_inited;
void Broom_static_init(void)
{
	if (Broom_inited)
		return;
	Broom_inited = true;
	FlxSprite_static_init();
}
