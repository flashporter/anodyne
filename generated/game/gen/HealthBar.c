/* entity/player/HealthBar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

const char HealthBar_health_piece_sprite[] = "res/sprites/inventory/health_piece.png";
static const GameVT HealthBar_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)HealthBar_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
};
static const As3GcRef HealthBar_gcRefs[] = {
	{(uint16_t)offsetof(HealthBar, cameras), 0},
	{(uint16_t)offsetof(HealthBar, members), 0},
	{(uint16_t)offsetof(HealthBar, draw_root), 0},
	{(uint16_t)offsetof(HealthBar, _sortIndex), 0},
	{(uint16_t)offsetof(HealthBar, health_boxes), 0},
	{(uint16_t)offsetof(HealthBar, NO_SCROLL), 0},
};
const As3Class HealthBar_class = {
	"HealthBar", &FlxGroup_class, NULL,
	.gvt = &HealthBar_gvt,
	.gcRefs = HealthBar_gcRefs,
	.gcRefCount = 6,
	.qualified = "entity.player::HealthBar",
};

HealthBar *HealthBar_new(int32_t _x, int32_t _y, int32_t _max_health)
{
	HealthBar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HealthBar_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->BOX_WIDTH = 11;
	self->BOX_HEIGHT = 6;
	self->BOX_SPACING = (-3);
	self->COLOR_FULL = AS3_UINT(0x7d1818);
	self->COLOR_EMPTY = AS3_UINT(0x494949);
	self->FULL_FRAME = 0;
	self->EMPTY_FRAME = 1;
	HealthBar_ctor(self, _x, _y, _max_health);
	return self;
}

void HealthBar_ctor(HealthBar *self, int32_t _x, int32_t _y, int32_t _max_health)
{
	int32_t i = 0;
	AS3_STORE_FIELD(FlxPoint *, self, self->NO_SCROLL, FlxPoint_new(0, 0));
	SUPER(FlxGroup_ctor((FlxGroup *)self, 16));
	self->x = _x;
	self->y = _y;
	for (i = 0; i < _max_health; i++) {
		HealthBar_make_box((HealthBar *)self, (int32_t)(uint32_t)(((int64_t)i + 1)));
	}
	self->max_health = _max_health;
	self->cur_health = self->max_health;
	/* Thse values are deserialized when continuing a save */
	Registry_MAX_HEALTH = self->max_health;
	/* Want to do this because in the testing mode */
	Registry_CUR_HEALTH = self->cur_health;
	/* Sometimes we do construct a health bar more than once. */
}

void HealthBar_make_box(HealthBar *self, int32_t i)
{
	FlxSprite *health_box = NULL;
	FlxSprite *_t1;
	Number _t2;
	FlxSprite *_t3;
	int32_t _t4;
	AS3_SELF(self);
	i--;
	health_box = FlxSprite_new(0, 0, NULL);
	_t1 = health_box, AS3_NN(FlxSprite *, _t1)->x = (_t2 = ((((int64_t)self->x - self->BOX_WIDTH) - (8 * ((7 - as3_mod(i, 8)))))), (_t2 - ((Number)7 * (AS3_INT(((Number)i / 8))))));
	_t3 = health_box, AS3_NN(FlxSprite *, _t3)->y = (_t4 = self->y, (_t4 + ((Number)(AS3_INT(((Number)i / 8))) * (((int64_t)self->BOX_HEIGHT + 1)))));
	FlxSprite_loadGraphic((FlxSprite *)health_box, HealthBar_health_piece_sprite, true, false, AS3_UINT(self->BOX_WIDTH), AS3_UINT(self->BOX_HEIGHT), false);
	FlxSprite_set_alpha(health_box, 1);
	AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, health_box), AS3_NN(FlxSprite *, health_box)->scrollFactor, self->NO_SCROLL);
	V_FlxSprite_addAnimation(health_box, "flash", LIST_NUMS(0, 2), 7, true);
	V_FlxSprite_addAnimation(health_box, "full", LIST_NUMS(0), 0, false);
	V_FlxGroup_add(self, (FlxBasic *)health_box);
}

/**
 *
 * @param	change_amount	How much the health changes
 * @return	-1 if the change resulted in 0 health, 1 if full, 0 otherwise
 */
int32_t HealthBar_modify_health(HealthBar *self, int32_t change_amount)
{
	int32_t nrChanges = 0;
	FlxSprite *health_box = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	nrChanges = 0;
	if (change_amount < 0) {
		if ((-(Number)change_amount) > self->cur_health) {
			change_amount = AS3_INT((-(Number)self->cur_health));
		}
		self->cur_health = AS3_INT(Math_max(0, (Number)(((int64_t)self->cur_health + change_amount))));
		while (nrChanges < (-(Number)change_amount)) {
			health_box = AS3_AS((void *)FlxGroup_getLastAlive((FlxGroup *)self), FlxSprite);
			if (health_box == NULL) {
				return (-1);
			}
			AS3_NN(FlxSprite *, health_box)->alive = false;
			FlxSprite_set_frame(health_box, AS3_UINT(self->EMPTY_FRAME));
			nrChanges++;
		}
	} else if (change_amount > 0) {
		self->cur_health = AS3_INT(Math_min(self->max_health, (Number)(((int64_t)self->cur_health + change_amount))));
		while (nrChanges < change_amount) {
			/* Iterate backwards to find the most recent emptied health box, then make it visible */
			for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->members))); i++) {
				if (!any_is_null(List_get(self->members, i)) && any_eq(dyn_get_site(&_dx1, NULL, List_get(self->members, i), "alive"), any_bool(false))) {
					dyn_set_site(&_dx2, NULL, List_get(self->members, i), "alive", any_bool(true));
					dyn_set_site(&_dx3, NULL, List_get(self->members, i), "frame", any_num(self->FULL_FRAME));
					break;
				} else if (i == ((int64_t)self->max_health - 1)) {
					dyn_callv_site(&_dx4, NULL, List_get(self->members, 0), "play", 1, (Any[]){any_str("full")});
					return 1;
				}
			}
			nrChanges++;
		}
	}
	if (self->cur_health == 1) {
		dyn_callv_site(&_dx5, NULL, List_get(self->members, 0), "play", 1, (Any[]){any_str("flash")});
	} else if (self->cur_health > 1) {
		dyn_callv_site(&_dx6, NULL, List_get(self->members, 0), "play", 1, (Any[]){any_str("full")});
	}
	return 0;
	return 0;
}

void HealthBar_upgrade_health(Player *player)
{
	HealthBar_make_box((HealthBar *)(AS3_NN(Player *, player)->health_bar), (int32_t)(uint32_t)(((int64_t)(AS3_NN(HealthBar *, AS3_NN(Player *, player)->health_bar)->max_health) + 1)));
	/* Extend bar */
	AS3_NN(HealthBar *, AS3_NN(Player *, player)->health_bar)->max_health++;
	/* Reflect changes in health bar state */
	HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, player)->health_bar), AS3_NN(HealthBar *, AS3_NN(Player *, player)->health_bar)->max_health);
	/* Heal player */
	Registry_MAX_HEALTH++;
	/* Reflect changes in global state */
}

void HealthBar_update(HealthBar *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void HealthBar_static_init(void)
{
}
