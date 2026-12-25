/* entity/enemy/apartment/Rat.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

const char Rat_rat_sprite[] = "res/sprites/enemies/apartment/rat.png";
static const GameVT Rat_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Rat_preUpdate,
	.FlxBasic_update = (void *)Rat_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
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
static const As3GcRef Rat_gcRefs[] = {
	{(uint16_t)offsetof(Rat, cameras), 0},
	{(uint16_t)offsetof(Rat, velocity), 0},
	{(uint16_t)offsetof(Rat, acceleration), 0},
	{(uint16_t)offsetof(Rat, drag), 0},
	{(uint16_t)offsetof(Rat, maxVelocity), 0},
	{(uint16_t)offsetof(Rat, scrollFactor), 0},
	{(uint16_t)offsetof(Rat, _point), 0},
	{(uint16_t)offsetof(Rat, _rect), 0},
	{(uint16_t)offsetof(Rat, last), 0},
	{(uint16_t)offsetof(Rat, path), 0},
	{(uint16_t)offsetof(Rat, origin), 0},
	{(uint16_t)offsetof(Rat, offset), 0},
	{(uint16_t)offsetof(Rat, scale), 0},
	{(uint16_t)offsetof(Rat, blend), 0},
	{(uint16_t)offsetof(Rat, framePixels), 0},
	{(uint16_t)offsetof(Rat, _animations), 0},
	{(uint16_t)offsetof(Rat, _curAnim), 0},
	{(uint16_t)offsetof(Rat, _callback), 1},
	{(uint16_t)offsetof(Rat, _pixels), 0},
	{(uint16_t)offsetof(Rat, _flashPoint), 0},
	{(uint16_t)offsetof(Rat, _flashRect), 0},
	{(uint16_t)offsetof(Rat, _flashRect2), 0},
	{(uint16_t)offsetof(Rat, _flashPointZero), 0},
	{(uint16_t)offsetof(Rat, _colorTransform), 0},
	{(uint16_t)offsetof(Rat, _matrix), 0},
	{(uint16_t)offsetof(Rat, parabola_thing), 0},
	{(uint16_t)offsetof(Rat, my_shadow), 0},
	{(uint16_t)offsetof(Rat, sfx), 1},
	{(uint16_t)offsetof(Rat, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Rat, xml), 0},
	{(uint16_t)offsetof(Rat, player), 0},
	{(uint16_t)offsetof(Rat, parent), 1},
	{(uint16_t)offsetof(Rat, lookahead), 0},
	{(uint16_t)offsetof(Rat, pp_off), 0},
	{(uint16_t)offsetof(Rat, hurt_box), 0},
};
const As3Class Rat_class = {
	"Rat", &FlxSprite_class, NULL,
	.gvt = &Rat_gvt,
	.gcRefs = Rat_gcRefs,
	.gcRefCount = 35,
	.qualified = "entity.enemy.apartment::Rat",
};

Rat *Rat_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Rat_inited)
		Rat_static_init();
	Rat *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Rat_class;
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
	self->move_vel = 40;
	self->state = 0;
	self->s_normal = 0;
	self->s_dying = 1;
	self->s_dead = 2;
	self->do_rotations = false;
	Rat_ctor(self, _xml, _player, _parent);
	return self;
}

void Rat_ctor(Rat *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t o = 0;
	Number _t1;
	AS3_STORE_FIELD(FlxSprite *, self, self->lookahead, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(Point *, self, self->pp_off, Point_alloc(0, 0));
	self->cid = CLASS_ID_RAT;
	AS3_STORE_FIELD(FlxSprite *, self, self->hurt_box, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxObject_set_solid((FlxObject *)self, false);
	FlxSprite_loadGraphic((FlxSprite *)self, Rat_rat_sprite, true, false, 16, 16, false);
	o = ((as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) ? 6 : 0);
	V_FlxSprite_addAnimation(self, "up", LIST_NUMS((Number)(((int64_t)o + 4)), (Number)(((int64_t)o + 5))), 5, true);
	V_FlxSprite_addAnimation(self, "down", LIST_NUMS((Number)(((int64_t)o + 0)), (Number)(((int64_t)o + 1))), 5, true);
	V_FlxSprite_addAnimation(self, "r", LIST_NUMS((Number)(((int64_t)o + 2)), (Number)(((int64_t)o + 3))), 5, true);
	/* DEFAULT: RIGHT */
	V_FlxSprite_addAnimation(self, "l", LIST_NUMS((Number)(((int64_t)o + 2)), (Number)(((int64_t)o + 3))), 5, true);
	/* Flip this boolean if you want rotations instead of separate right/down/up sprites */
	/* If so, rotations assume that the spritesheet is originally facing DOWN */
	self->do_rotations = false;
	V_FlxSprite_addAnimation(self, "die", LIST_NUMS(0, 1), 30, true);
	FlxSprite_play((FlxSprite *)self, "down", false);
	if (parseInt(Xml_attr(self->xml, "frame")) == 0) {
		FlxSprite_play((FlxSprite *)self, "down", false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		AS3_NN(FlxPoint *, self->velocity)->y = self->move_vel;
		self->pp_off->x = 7;
		self->pp_off->y = 18;
		self->y -= 20;
	}
	self->width = (self->height = 12);
	FlxSprite_centerOffsets((FlxSprite *)self, true);
	self->x += 2;
	self->y += 2;
	FlxSprite_makeGraphic((FlxSprite *)self->lookahead, 1, 1, AS3_UINT(0x00000000), false, NULL);
	AS3_NN(FlxSprite *, self->lookahead)->x = (self->x + self->pp_off->x);
	AS3_NN(FlxSprite *, self->lookahead)->y = ((self->y + Registry_HEADER_HEIGHT) + self->pp_off->y);
	dyn_callv_site(&_dx2, &Rat_class, dyn_get_site(&_dx1, &Rat_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->lookahead)});
	FlxSprite_makeGraphic((FlxSprite *)self->hurt_box, 8, 8, AS3_UINT(0xff00000), false, NULL);
	FlxSprite_add_sfx((FlxSprite *)self, "move", any_obj(AS3_NN(SoundData *, Registry_sound_data)->rat_move));
}

/* Rotate, scale the sprite, change the velocity, and set the right anim */
void Rat_switch_dir(Rat *self, FlxTile *a, Any b)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if (self->do_rotations) {
		self->angle = as3_mod(((self->angle + 90)), 360);
	}
	FlxSprite_play_sfx((FlxSprite *)self, "move", false);
	AS3_NN(FlxPoint *, self->scale)->x = 1;
	_t2 = FlxSprite_get_facing((FlxSprite *)self);
	_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_play((FlxSprite *)self, "l", false);
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		self->pp_off->x = 0;
		self->pp_off->y = 8;
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->move_vel);
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
		break;
	case 1:
		FlxSprite_play((FlxSprite *)self, "up", false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		self->pp_off->x = 8;
		self->pp_off->y = (-2);
		AS3_NN(FlxPoint *, self->velocity)->x = 0;
		AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->move_vel);
		break;
	case 2:
		FlxSprite_play((FlxSprite *)self, "r", false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		self->pp_off->x = 12;
		self->pp_off->y = 8;
		AS3_NN(FlxPoint *, self->velocity)->x = self->move_vel;
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
		break;
	case 3:
		FlxSprite_play((FlxSprite *)self, "down", false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		self->pp_off->x = 8;
		self->pp_off->y = 15;
		AS3_NN(FlxPoint *, self->velocity)->x = 0;
		AS3_NN(FlxPoint *, self->velocity)->y = self->move_vel;
		break;
		;
	}
}

void Rat_preUpdate(Rat *self)
{
	Switch_Pillar *sp = NULL;
	Dust *dust = NULL;
	Dash_Trap *dash_trap = NULL;
	FlxTilemap *t = NULL;
	int32_t _x = 0;
	int32_t _y = 0;
	int32_t tile_idx = 0;
	FlxTile *tile = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	AS3_SELF(self);
	if (!self->exists) {
		return;
	}
	if (Registry_is_playstate) {
		/* Check running into switch pillars */
		for (_l1 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_switch_pillars))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			sp = AS3_ITEM_TO(Switch_Pillar *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Switch_Pillar_class);
			if (sp == NULL) {
				continue;
			}
			if (((int64_t)(FlxSprite_get_frame((FlxSprite *)sp)) == (int64_t)(AS3_NN(Switch_Pillar *, sp)->up_frame)) && V_FlxObject_overlaps(sp, (FlxBasic *)self->lookahead, false, NULL)) {
				Rat_switch_dir((Rat *)self, NULL, any_obj(NULL));
			}
		}
		for (_l2 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust))), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			dust = AS3_ITEM_TO(Dust *, List_get(_l2, _i2), List_getObj(_l2, _i2), &Dust_class);
			if (dust == NULL) {
				continue;
			}
			if (((int64_t)(FlxSprite_get_frame((FlxSprite *)dust)) != (int64_t)Dust_EMPTY_FRAME) && V_FlxObject_overlaps(dust, (FlxBasic *)self->lookahead, false, NULL)) {
				Rat_switch_dir((Rat *)self, NULL, any_obj(NULL));
			}
		}
		for (_l3 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dash_traps))), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (!list_has_item(_l3, _i3))
				continue;
			dash_trap = AS3_ITEM_TO(Dash_Trap *, List_get(_l3, _i3), List_getObj(_l3, _i3), &Dash_Trap_class);
			if (dash_trap == NULL) {
				continue;
			}
			if (V_FlxObject_overlaps(dash_trap, (FlxBasic *)self, false, NULL)) {
				self->state = self->s_dying;
			}
		}
		/* Check for touching a solid tile to turn right */
		t = AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx3, &Rat_class, self->parent, "curMapBuf"), &FlxTilemap_class);
		_x = AS3_INT(((Number)(as3_mod(AS3_NN(FlxSprite *, self->lookahead)->x, 160)) / 16));
		/* FCK IT */
		_y = AS3_INT(((Number)(as3_mod(((AS3_NN(FlxSprite *, self->lookahead)->y - 20)), 160)) / 16));
		tile_idx = (int32_t)(FlxTilemap_getTileByIndex((FlxTilemap *)t, AS3_UINT((((Number)_y * 10) + _x))));
		tile = AS3_ITEM_TO(FlxTile *, List_get(AS3_NN(FlxTilemap *, t)->_tileObjects, tile_idx), List_getObj(AS3_NN(FlxTilemap *, t)->_tileObjects, tile_idx), &FlxTile_class);
		if (!any_is_null(AS3_NN(FlxTile *, tile)->callback) || (AS3_NN(FlxTile *, tile)->allowCollisions != FlxObject_NONE)) {
			Rat_switch_dir((Rat *)self, NULL, any_obj(NULL));
		}
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Rat_update(Rat *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->lookahead)->x = (self->x + self->pp_off->x);
	AS3_NN(FlxSprite *, self->lookahead)->y = (self->y + self->pp_off->y);
	if (self->state == self->s_normal) {
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			self->state = self->s_dying;
		}
	} else if (self->state == self->s_dying) {
		/* play("die"); */
		/* alpha -= 0.025; */
		FlxSprite_set_alpha((FlxSprite *)self, 0);
		if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
			self->state = self->s_dead;
			if (!any_eq(dyn_get_site(&_dx4, &Rat_class, self->parent, "state"), dyn_get_site(&_dx5, &Rat_class, self->parent, "S_TRANSITION"))) {
				Registry_GRID_ENEMIES_DEAD++;
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.5);
			}
		}
	}
	if (self->state == self->s_dead) {
		self->exists = false;
	}
	AS3_NN(FlxSprite *, self->hurt_box)->x = (self->x + 4);
	AS3_NN(FlxSprite *, self->hurt_box)->y = (self->y + 4);
	if ((!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->hurt_box, false, NULL)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Rat_inited;
void Rat_static_init(void)
{
	if (Rat_inited)
		return;
	Rat_inited = true;
	FlxSprite_static_init();
}
