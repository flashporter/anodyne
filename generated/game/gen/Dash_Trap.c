/* entity/enemy/apartment/Dash_Trap.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx11; /* a dynamic access's site */

const char Dash_Trap_dash_trap_sprite[] = "res/sprites/enemies/apartment/dash_trap.png";
static const GameVT Dash_Trap_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Dash_Trap_preUpdate,
	.FlxBasic_update = (void *)Dash_Trap_update,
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
static const As3GcRef Dash_Trap_gcRefs[] = {
	{(uint16_t)offsetof(Dash_Trap, cameras), 0},
	{(uint16_t)offsetof(Dash_Trap, velocity), 0},
	{(uint16_t)offsetof(Dash_Trap, acceleration), 0},
	{(uint16_t)offsetof(Dash_Trap, drag), 0},
	{(uint16_t)offsetof(Dash_Trap, maxVelocity), 0},
	{(uint16_t)offsetof(Dash_Trap, scrollFactor), 0},
	{(uint16_t)offsetof(Dash_Trap, _point), 0},
	{(uint16_t)offsetof(Dash_Trap, _rect), 0},
	{(uint16_t)offsetof(Dash_Trap, last), 0},
	{(uint16_t)offsetof(Dash_Trap, path), 0},
	{(uint16_t)offsetof(Dash_Trap, origin), 0},
	{(uint16_t)offsetof(Dash_Trap, offset), 0},
	{(uint16_t)offsetof(Dash_Trap, scale), 0},
	{(uint16_t)offsetof(Dash_Trap, blend), 0},
	{(uint16_t)offsetof(Dash_Trap, framePixels), 0},
	{(uint16_t)offsetof(Dash_Trap, _animations), 0},
	{(uint16_t)offsetof(Dash_Trap, _curAnim), 0},
	{(uint16_t)offsetof(Dash_Trap, _callback), 1},
	{(uint16_t)offsetof(Dash_Trap, _pixels), 0},
	{(uint16_t)offsetof(Dash_Trap, _flashPoint), 0},
	{(uint16_t)offsetof(Dash_Trap, _flashRect), 0},
	{(uint16_t)offsetof(Dash_Trap, _flashRect2), 0},
	{(uint16_t)offsetof(Dash_Trap, _flashPointZero), 0},
	{(uint16_t)offsetof(Dash_Trap, _colorTransform), 0},
	{(uint16_t)offsetof(Dash_Trap, _matrix), 0},
	{(uint16_t)offsetof(Dash_Trap, parabola_thing), 0},
	{(uint16_t)offsetof(Dash_Trap, my_shadow), 0},
	{(uint16_t)offsetof(Dash_Trap, sfx), 1},
	{(uint16_t)offsetof(Dash_Trap, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Dash_Trap, xml), 0},
	{(uint16_t)offsetof(Dash_Trap, player), 0},
	{(uint16_t)offsetof(Dash_Trap, parent), 1},
	{(uint16_t)offsetof(Dash_Trap, idle_pt), 0},
	{(uint16_t)offsetof(Dash_Trap, h_sight), 0},
	{(uint16_t)offsetof(Dash_Trap, v_sight), 0},
	{(uint16_t)offsetof(Dash_Trap, retract_vel), 0},
};
const As3Class Dash_Trap_class = {
	"Dash_Trap", &FlxSprite_class, NULL,
	.gvt = &Dash_Trap_gvt,
	.gcRefs = Dash_Trap_gcRefs,
	.gcRefCount = 36,
	.qualified = "entity.enemy.apartment::Dash_Trap",
};

Dash_Trap *Dash_Trap_new(As3Xml *_x, Player *_p, Any _pa)
{
	if (!Dash_Trap_inited)
		Dash_Trap_static_init();
	Dash_Trap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dash_Trap_class;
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
	self->state = 0;
	self->s_idle = 0;
	self->s_moving = 1;
	self->s_retracting = 2;
	self->dash_vel = 80;
	self->frame_type = 0;
	self->t_normal = 0;
	self->t_bounce_v = 2;
	self->t_bounce_h = 1;
	self->ctr = 0;
	self->did_init = false;
	self->ticker = 0;
	Dash_Trap_ctor(self, _x, _p, _pa);
	return self;
}

void Dash_Trap_ctor(Dash_Trap *self, As3Xml *_x, Player *_p, Any _pa)
{
	Number _t1;
	FlxSprite *_t2;
	AS3_STORE_FIELD(Point *, self, self->idle_pt, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxSprite *, self, self->h_sight, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->v_sight, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(Point *, self, self->retract_vel, Point_alloc(0, 0));
	self->cid = CLASS_ID_DASHTRAP;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _x);
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	AS3_STORE_WB_ANY(self->parent, _pa);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* Dash Trap anims */
	FlxSprite_makeGraphic((FlxSprite *)self, 16, 16, 0xff594312u, false, NULL);
	if (Registry_BOI && as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
		V_FlxSprite_addAnimation(self, "idle", LIST_NUMS(6), 12, true);
		/* when still */
		V_FlxSprite_addAnimation(self, "dash", LIST_NUMS(6), 12, false);
		/* when beginning to move */
		V_FlxSprite_addAnimation(self, "bounce", LIST_NUMS(6), 12, false);
		/* when hitting anything */
	} else {
		V_FlxSprite_addAnimation(self, "idle", LIST_NUMS(4), 12, true);
		/* when still */
		V_FlxSprite_addAnimation(self, "dash", LIST_NUMS(5), 12, false);
		/* when beginning to move */
		V_FlxSprite_addAnimation(self, "bounce", LIST_NUMS(4, 5), 12, false);
		/* when hitting anything */
	}
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_loadGraphic((FlxSprite *)self, Dash_Trap_dash_trap_sprite, true, false, 16, 16, false);
	FlxSprite_makeGraphic((FlxSprite *)self->h_sight, 320, 10, 0xff114411u, false, NULL);
	AS3_NN(FlxSprite *, self->h_sight)->x = (self->x - 160);
	AS3_NN(FlxSprite *, self->h_sight)->y = ((self->y + 3) + Registry_HEADER_HEIGHT);
	FlxSprite_makeGraphic((FlxSprite *)self->v_sight, 14, 320, 0xff441144u, false, NULL);
	AS3_NN(FlxSprite *, self->v_sight)->x = (self->x + 1);
	AS3_NN(FlxSprite *, self->v_sight)->y = ((self->y - 160) + Registry_HEADER_HEIGHT);
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dash_traps))), any_obj(self));
	self->width = (self->height = 14);
	FlxSprite_centerOffsets((FlxSprite *)self, true);
	self->idle_pt->x = self->x;
	self->idle_pt->y = (self->y + Registry_HEADER_HEIGHT);
	dyn_callv_site(&_dx2, &Dash_Trap_class, dyn_get_site(&_dx1, &Dash_Trap_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->h_sight)});
	dyn_callv_site(&_dx4, &Dash_Trap_class, dyn_get_site(&_dx3, &Dash_Trap_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->v_sight)});
	_t2 = self->h_sight, AS3_NN(FlxSprite *, _t2)->visible = (AS3_NN(FlxSprite *, self->v_sight)->visible = false);
	FlxSprite_add_sfx((FlxSprite *)self, "dash", any_obj(AS3_NN(SoundData *, Registry_sound_data)->slasher_atk));
	FlxSprite_add_sfx((FlxSprite *)self, "hit", any_obj(AS3_NN(SoundData *, Registry_sound_data)->shieldy_ineffective));
}

void Dash_Trap_preUpdate(Dash_Trap *self)
{
	AS3_SELF(self);
	self->ticker += 1;
	if (self->ticker == 3) {
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx5, &Dash_Trap_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
		self->ticker = 0;
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Dash_Trap_update(Dash_Trap *self)
{
	Dash_Trap *dashtrap = NULL;
	Dust *dust = NULL;
	Switch_Pillar *sp = NULL;
	int _s1;
	int32_t _t2;
	FlxPoint *_t3;
	uint32_t _i4;
	As3List *_l4;
	uint32_t _i5;
	As3List *_l5;
	uint32_t _i6;
	As3List *_l6;
	Point *_t7;
	Point *_t8;
	FlxPoint *_t9;
	AS3_SELF(self);
	if (Registry_is_playstate) {
		if (!any_eq(dyn_get_site(&_dx6, &Dash_Trap_class, self->parent, "state"), dyn_get_site(&_dx7, &Dash_Trap_class, self->parent, "S_TRANSITION"))) {
			if (!self->did_init) {
				self->did_init = true;
				if (parseInt(Xml_attr(self->xml, "frame")) > 0) {
					FlxSprite_play((FlxSprite *)self, "dash", false);
					self->frame_type = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
					_t2 = self->frame_type;
					_s1 = (_t2 == self->t_bounce_h) ? 0 : (_t2 == self->t_bounce_v) ? 1 : (_t2 == 6) ? 2 : -1;
					switch (_s1) {
					case 0:
						self->state = self->s_moving;
						AS3_NN(FlxPoint *, self->velocity)->x = self->dash_vel;
						break;
					case 1:
						self->state = self->s_moving;
						AS3_NN(FlxPoint *, self->velocity)->y = self->dash_vel;
						break;
					case 2:
						self->frame_type = 0;
						break;
						;
					}
				}
			}
			/* EventScripts.prevent_leaving_map(parent, this); */
		} else {
			_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			return;
		}
	}
	if (Dash_Trap_maybe_bounce((Dash_Trap *)self)) {
		return;
	}
	if (self->state == self->s_idle) {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->h_sight, false, NULL)) {
			if (AS3_NN(Player *, self->player)->x >= self->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = self->dash_vel;
				self->retract_vel->x = ((Number)(-(Number)self->dash_vel) / 2);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->dash_vel);
				self->retract_vel->x = ((Number)self->dash_vel / 2);
			}
			FlxSprite_play_sfx((FlxSprite *)self, "dash", false);
			self->state = self->s_moving;
			FlxSprite_play((FlxSprite *)self, "dash", false);
		} else if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->v_sight, false, NULL)) {
			if (AS3_NN(Player *, self->player)->y <= self->y) {
				AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->dash_vel);
				self->retract_vel->y = ((Number)self->dash_vel / 2);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->y = self->dash_vel;
				self->retract_vel->y = ((Number)(-(Number)self->dash_vel) / 2);
			}
			self->state = self->s_moving;
			FlxSprite_play_sfx((FlxSprite *)self, "dash", false);
			FlxSprite_play((FlxSprite *)self, "dash", false);
		}
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
	} else if (self->state == self->s_moving) {
		if (self->touching != FlxObject_NONE) {
			FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
			self->state = self->s_retracting;
		}
		if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
			self->state = self->s_retracting;
			FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
		}
		for (_l4 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dash_traps))), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
			if (!list_has_item(_l4, _i4))
				continue;
			dashtrap = AS3_ITEM_TO(Dash_Trap *, List_get(_l4, _i4), List_getObj(_l4, _i4), &Dash_Trap_class);
			if (dashtrap == NULL) {
				continue;
			}
			if ((dashtrap != self) && V_FlxObject_overlaps(dashtrap, (FlxBasic *)self, false, NULL)) {
				self->state = self->s_retracting;
				FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
			}
		}
		for (_l5 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust))), _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
			if (!list_has_item(_l5, _i5))
				continue;
			dust = AS3_ITEM_TO(Dust *, List_get(_l5, _i5), List_getObj(_l5, _i5), &Dust_class);
			if (dust == NULL) {
				continue;
			}
			if (V_FlxObject_overlaps(dust, (FlxBasic *)self, false, NULL)) {
				FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
				self->state = self->s_retracting;
			}
		}
		for (_l6 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_switch_pillars))), _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
			if (!list_has_item(_l6, _i6))
				continue;
			sp = AS3_ITEM_TO(Switch_Pillar *, List_get(_l6, _i6), List_getObj(_l6, _i6), &Switch_Pillar_class);
			if (sp == NULL) {
				continue;
			}
			if (V_FlxObject_overlaps(sp, (FlxBasic *)self, false, NULL) && ((int64_t)(AS3_NN(Switch_Pillar *, sp)->up_frame) == (int64_t)(FlxSprite_get_frame((FlxSprite *)sp)))) {
				FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
				self->state = self->s_retracting;
			}
		}
		if (self->y > ((((Number)Registry_CURRENT_GRID_Y * 160) + ((Number)16 * 9)) + 20)) {
			FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
			self->state = self->s_retracting;
		}
		if (self->state == self->s_retracting) {
			FlxSprite_play((FlxSprite *)self, "bounce", true);
			AS3_NN(FlxPoint *, self->velocity)->x = self->retract_vel->x;
			AS3_NN(FlxPoint *, self->velocity)->y = self->retract_vel->y;
		}
	} else if (self->state == self->s_retracting) {
		if ((Math_abs((self->x - self->idle_pt->x)) < 2) && (Math_abs((self->y - self->idle_pt->y)) < 2)) {
			self->state = self->s_idle;
			FlxSprite_play((FlxSprite *)self, "idle", false);
			self->x = self->idle_pt->x;
			self->y = self->idle_pt->y;
			_t7 = self->retract_vel, _t7->x = ((_t8 = self->retract_vel, _t8->y = ((_t9 = self->velocity, AS3_NN(FlxPoint *, _t9)->y = (AS3_NN(FlxPoint *, self->velocity)->x = 0)))));
		}
		if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/**
 * Logic for dash traps that bounce back and forth
 * */
bool Dash_Trap_maybe_bounce(Dash_Trap *self)
{
	AS3_SELF(self);
	if (self->frame_type > 0) {
		if ((!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		if (Registry_is_playstate) {
			if ((self->x + self->width) > any_to_num(dyn_get_site(&_dx8, &Dash_Trap_class, self->parent, "rightBorder"))) {
				self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT));
			} else if (self->x < any_to_num(dyn_get_site(&_dx9, &Dash_Trap_class, self->parent, "leftBorder"))) {
				self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT));
			} else if (self->y < any_to_num(dyn_get_site(&_dx10, &Dash_Trap_class, self->parent, "upperBorder"))) {
				self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP));
			} else if ((self->y + self->height) > any_to_num(dyn_get_site(&_dx11, &Dash_Trap_class, self->parent, "lowerBorder"))) {
				self->touching = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN));
			}
		}
		if (self->frame_type == self->t_bounce_h) {
			if (self->ctr == 0) {
				if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
					AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->dash_vel);
					self->ctr = 1;
					FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
					FlxSprite_play((FlxSprite *)self, "bounce", true);
				}
			} else {
				if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
					AS3_NN(FlxPoint *, self->velocity)->x = self->dash_vel;
					self->ctr = 0;
					FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
					FlxSprite_play((FlxSprite *)self, "bounce", true);
				}
			}
		} else if (self->frame_type == self->t_bounce_v) {
			if (self->ctr == 0) {
				if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
					AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->dash_vel);
					self->ctr = 1;
					FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
					FlxSprite_play((FlxSprite *)self, "bounce", true);
				}
			} else {
				if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
					AS3_NN(FlxPoint *, self->velocity)->y = self->dash_vel;
					self->ctr = 0;
					FlxSprite_play_sfx((FlxSprite *)self, "hit", false);
					FlxSprite_play((FlxSprite *)self, "bounce", true);
				}
			}
		}
		return true;
	}
	return false;
	return false;
}

bool Dash_Trap_inited;
void Dash_Trap_static_init(void)
{
	if (Dash_Trap_inited)
		return;
	Dash_Trap_inited = true;
	FlxSprite_static_init();
}
