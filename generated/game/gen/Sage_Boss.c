/* entity/enemy/etc/Sage_Boss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

const char Sage_Boss_embed_long_dust[] = "res/sprites/enemies/etc/sage_fight_long_dust.png";
const char Sage_Boss_embed_sage_attacks[] = "res/sprites/enemies/etc/sage_attacks.png";
const char Sage_Boss_embed_sage_long_attacks[] = "res/sprites/enemies/etc/sage_fight_long_dust.png";
const char Sage_Boss_embed_sage_boss[] = "res/sprites/enemies/etc/sage_boss.png";
static const GameVT Sage_Boss_gvt = {
	.FlxBasic_destroy = (void *)Sage_Boss_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Sage_Boss_update,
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
static const As3GcRef Sage_Boss_gcRefs[] = {
	{(uint16_t)offsetof(Sage_Boss, cameras), 0},
	{(uint16_t)offsetof(Sage_Boss, velocity), 0},
	{(uint16_t)offsetof(Sage_Boss, acceleration), 0},
	{(uint16_t)offsetof(Sage_Boss, drag), 0},
	{(uint16_t)offsetof(Sage_Boss, maxVelocity), 0},
	{(uint16_t)offsetof(Sage_Boss, scrollFactor), 0},
	{(uint16_t)offsetof(Sage_Boss, _point), 0},
	{(uint16_t)offsetof(Sage_Boss, _rect), 0},
	{(uint16_t)offsetof(Sage_Boss, last), 0},
	{(uint16_t)offsetof(Sage_Boss, path), 0},
	{(uint16_t)offsetof(Sage_Boss, origin), 0},
	{(uint16_t)offsetof(Sage_Boss, offset), 0},
	{(uint16_t)offsetof(Sage_Boss, scale), 0},
	{(uint16_t)offsetof(Sage_Boss, blend), 0},
	{(uint16_t)offsetof(Sage_Boss, framePixels), 0},
	{(uint16_t)offsetof(Sage_Boss, _animations), 0},
	{(uint16_t)offsetof(Sage_Boss, _curAnim), 0},
	{(uint16_t)offsetof(Sage_Boss, _callback), 1},
	{(uint16_t)offsetof(Sage_Boss, _pixels), 0},
	{(uint16_t)offsetof(Sage_Boss, _flashPoint), 0},
	{(uint16_t)offsetof(Sage_Boss, _flashRect), 0},
	{(uint16_t)offsetof(Sage_Boss, _flashRect2), 0},
	{(uint16_t)offsetof(Sage_Boss, _flashPointZero), 0},
	{(uint16_t)offsetof(Sage_Boss, _colorTransform), 0},
	{(uint16_t)offsetof(Sage_Boss, _matrix), 0},
	{(uint16_t)offsetof(Sage_Boss, parabola_thing), 0},
	{(uint16_t)offsetof(Sage_Boss, my_shadow), 0},
	{(uint16_t)offsetof(Sage_Boss, sfx), 1},
	{(uint16_t)offsetof(Sage_Boss, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Sage_Boss, xml), 0},
	{(uint16_t)offsetof(Sage_Boss, player), 0},
	{(uint16_t)offsetof(Sage_Boss, parent), 1},
	{(uint16_t)offsetof(Sage_Boss, tl), 0},
	{(uint16_t)offsetof(Sage_Boss, s_bullets), 0},
	{(uint16_t)offsetof(Sage_Boss, l_bullets), 0},
	{(uint16_t)offsetof(Sage_Boss, dusts), 0},
	{(uint16_t)offsetof(Sage_Boss, tm_s1), 0},
	{(uint16_t)offsetof(Sage_Boss, s2_dash_vel), 0},
	{(uint16_t)offsetof(Sage_Boss, s2_d1), 0},
	{(uint16_t)offsetof(Sage_Boss, s2_d2), 0},
	{(uint16_t)offsetof(Sage_Boss, s3_d1), 0},
	{(uint16_t)offsetof(Sage_Boss, s3_d2), 0},
	{(uint16_t)offsetof(Sage_Boss, s3_d3), 0},
	{(uint16_t)offsetof(Sage_Boss, s3_d4), 0},
	{(uint16_t)offsetof(Sage_Boss, s3_dash_vel), 0},
	{(uint16_t)offsetof(Sage_Boss, s4_vel), 0},
};
const As3Class Sage_Boss_class = {
	"Sage_Boss", &AnoSprite_class, NULL,
	.gvt = &Sage_Boss_gvt,
	.gcRefs = Sage_Boss_gcRefs,
	.gcRefCount = 46,
};

Sage_Boss *Sage_Boss_new(As3List *args)
{
	if (!Sage_Boss_inited)
		Sage_Boss_static_init();
	Sage_Boss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sage_Boss_class;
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
	self->S_RESET = (-1);
	self->S_WAITING = 0;
	self->S_ACTIVE = 1;
	self->S_DYING = 2;
	self->S_DEAD = 3;
	self->active_substate = 0;
	self->substate_ctr = 0;
	self->gt = 0;
	self->do_s1_debug = false;
	self->do_s2_debug = false;
	self->do_s3_debug = false;
	self->do_s4_debug = false;
	self->s1_vel = 50;
	self->t_s1 = 0;
	self->s1_max_health = 3;
	self->s1_health = 3;
	self->s2_max_health = 3;
	self->s2_health = 3;
	self->s2_set_vel = false;
	self->s3_t = 0;
	self->s3_dust_osc_t = 0;
	self->s3_nr_dusts_made = 0;
	self->s3_health = 4;
	self->s3_set_vel = false;
	self->s3_max_health = 4;
	self->s4_t = 0;
	self->s4_tm = 0.55;
	self->s4_health = 3;
	self->s4_health_max = 3;
	self->t_dust = 0;
	Sage_Boss_ctor(self, args);
	return self;
}

void Sage_Boss_ctor(Sage_Boss *self, As3List *args)
{
	int32_t i = 0;
	FlxSprite *b = NULL;
	Dust *d = NULL;
	FlxPoint *_t1;
	FlxSprite *_t2;
	FlxPoint *_t3;
	AS3_STORE_FIELD(FlxGroup *, self, self->s_bullets, FlxGroup_new(6));
	AS3_STORE_FIELD(FlxGroup *, self, self->l_bullets, FlxGroup_new(6));
	AS3_STORE_FIELD(FlxGroup *, self, self->dusts, FlxGroup_new(2));
	AS3_STORE_FIELD(As3List *, self, self->tm_s1, LIST(any_num(1.6), any_num(1.4), any_num(1.2)));
	AS3_STORE_FIELD(As3List *, self, self->s2_dash_vel, LIST(any_num(50), any_num(70), any_num(90)));
	AS3_STORE_FIELD(As3List *, self, self->s3_dash_vel, LIST(any_num(80), any_num(90), any_num(100), any_num(115)));
	AS3_STORE_FIELD(As3List *, self, self->s4_vel, LIST(any_num(50), any_num(60), any_num(70)));
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	/* MARINA_ANIMS */
	FlxSprite_loadGraphic((FlxSprite *)self, Sage_Boss_embed_sage_boss, true, false, 16, 24, false);
	V_FlxSprite_addAnimation(self, "a", LIST(any_num(0), any_num(4)), 10, true);
	V_FlxSprite_addAnimation(self, "idle", LIST(any_num(4)), 0, true);
	V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
	V_FlxSprite_addAnimation(self, "dash_d", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
	V_FlxSprite_addAnimation(self, "dash_u", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->width = (self->height = 10);
	_t1 = self->offset, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->offset)->y = 3);
	AS3_NN(FlxPoint *, self->offset)->y = 8;
	self->x = (self->tl->x + 72);
	self->x += 3;
	self->y += 3;
	/* 16x16 dust-razors */
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->s_bullets)); i++) {
		b = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)b, Sage_Boss_embed_sage_attacks, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(b, "spin", LIST(any_num(0), any_num(1)), 24, true);
		V_FlxSprite_addAnimation(b, "poof", LIST(any_num(0), any_num(1), any_num(2)), 12, false);
		V_FlxSprite_addAnimation(b, "shoot", LIST(any_num(4), any_num(5)), 12, true);
		FlxSprite_play((FlxSprite *)b, "spin", false);
		_t2 = b, AS3_NN(FlxSprite *, _t2)->width = (AS3_NN(FlxSprite *, b)->height = 8);
		_t3 = AS3_NN(FlxSprite *, b)->offset, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 4);
		V_FlxGroup_add(self->s_bullets, (FlxBasic *)b);
	}
	FlxGroup_setAll((FlxGroup *)self->s_bullets, "exists", any_bool(false), true);
	dyn_callv_site(&_dx2, &Sage_Boss_class, dyn_get_site(&_dx1, &Sage_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->s_bullets)});
	/* 64x16 dust razors */
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->l_bullets)); i++) {
		b = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)b, Sage_Boss_embed_sage_long_attacks, true, false, 64, 16, false);
		V_FlxSprite_addAnimation(b, "spin", LIST(any_num(0), any_num(1)), 24, true);
		V_FlxSprite_addAnimation(b, "poof", LIST(any_num(0), any_num(1), any_num(2)), 12, false);
		FlxSprite_play((FlxSprite *)b, "spin", false);
		AS3_NN(FlxSprite *, b)->width = 56;
		AS3_NN(FlxSprite *, b)->height = 10;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 4;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 3;
		V_FlxGroup_add(self->l_bullets, (FlxBasic *)b);
	}
	FlxGroup_setAll((FlxGroup *)self->l_bullets, "exists", any_bool(false), true);
	dyn_callv_site(&_dx4, &Sage_Boss_class, dyn_get_site(&_dx3, &Sage_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->l_bullets)});
	/* Dusts */
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->dusts)); i++) {
		d = Dust_new(0, 0, NULL, self->parent);
		V_FlxGroup_add(self->dusts, (FlxBasic *)d);
		AS3_NN(Dust *, d)->y = (self->tl->y + ((Number)8 * 16));
		if (i == 0) {
			AS3_NN(Dust *, d)->x = (self->tl->x + 48);
		} else {
			AS3_NN(Dust *, d)->x = ((self->tl->x + 48) + 48);
		}
	}
	/* parent.bg_sprites.add(dusts); */
	/* sfx */
	FlxSprite_add_sfx((FlxSprite *)self, "warp_out", any_obj(AS3_NN(SoundData *, Registry_sound_data)->teleguy_up));
	FlxSprite_add_sfx((FlxSprite *)self, "warp_in", any_obj(AS3_NN(SoundData *, Registry_sound_data)->teleguy_down));
	FlxSprite_add_sfx((FlxSprite *)self, "hurt", any_obj(AS3_NN(SoundData *, Registry_sound_data)->broom_hit));
	Xml_setAttr(self->xml, "p", "2");
	/* If we don't have all cards or are already dead don't show up. */
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->exists = false;
	} else {
		self->state = self->S_WAITING;
	}
	if (Registry_FUCK_IT_MODE_ON) {
		self->exists = true;
	}
	/* Debug flags, for skipping to certain stages of the fight */
	/* do_s2_debug = true; */
	/* do_s1_debug = true; */
	/* do_s3_debug = true; */
	/* do_s4_debug = true; */
	if (self->do_s1_debug) {
		self->state = self->S_ACTIVE;
		self->substate_ctr = 0;
		self->active_substate = 1;
	} else if (self->do_s2_debug) {
		self->state = self->S_RESET;
		self->active_substate = 1;
		self->substate_ctr = 0;
	} else if (self->do_s3_debug) {
		self->state = self->S_RESET;
		self->active_substate = 2;
		self->substate_ctr = 0;
	} else if (self->do_s4_debug) {
		self->state = self->S_RESET;
		self->active_substate = 3;
		self->substate_ctr = 0;
	}
}

void Sage_Boss_destroy(Sage_Boss *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx6, &Sage_Boss_class, dyn_get_site(&_dx5, &Sage_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->s_bullets), any_bool(true)});
	if (self->s_bullets != NULL) {
		V_FlxBasic_destroy(self->s_bullets);
	}
	AS3_STORE_FIELD(FlxGroup *, self, self->s_bullets, NULL);
	dyn_callv_site(&_dx8, &Sage_Boss_class, dyn_get_site(&_dx7, &Sage_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->l_bullets), any_bool(true)});
	if (self->l_bullets != NULL) {
		V_FlxBasic_destroy(self->l_bullets);
	}
	AS3_STORE_FIELD(FlxGroup *, self, self->l_bullets, NULL);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

void Sage_Boss_update(Sage_Boss *self)
{
	AS3_SELF(self);
	if (self->state == self->S_WAITING) {
		/* Idle around */
		Sage_Boss_wait_state((Sage_Boss *)self);
	} else if (self->state == self->S_ACTIVE) {
		Sage_Boss_active_state((Sage_Boss *)self);
	} else if (self->state == self->S_DYING) {
		Sage_Boss_dying_state((Sage_Boss *)self);
		/* Exit speech, etc */
	} else if (self->state == self->S_DEAD) {
		/* Cleanup and modify global state. */
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Sage_Dead_Idx, any_bool(true));
		Xml_setAttr(self->xml, "alive", "false");
		self->exists = false;
		SoundData_start_song_from_title((SoundData *)Registry_sound_data, "TERMINAL");
		Registry_GRID_ENEMIES_DEAD++;
	} else if (self->state == self->S_RESET) {
		Sage_Boss_reset_state((Sage_Boss *)self);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/* Logic for fight */
void Sage_Boss_active_state(Sage_Boss *self)
{
	AS3_SELF(self);
	switch (self->active_substate) {
	case 1:
		Sage_Boss_stage_1((Sage_Boss *)self);
		break;
	case 2:
		Sage_Boss_stage_2((Sage_Boss *)self);
		break;
	case 3:
		Sage_Boss_stage_3((Sage_Boss *)self);
		break;
	case 4:
		Sage_Boss_stage_4((Sage_Boss *)self);
		break;
		;
	}
	Sage_Boss_dust_routine((Sage_Boss *)self, 1);
}

/* Intro stuff. */
void Sage_Boss_wait_state(Sage_Boss *self)
{
	const void *_t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	if (self->substate_ctr == 0) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		FlxSprite_play((FlxSprite *)self, "idle", false);
		self->substate_ctr++;
	} else if (self->substate_ctr == 1) {
		_t1 = &Registry_class, Registry_volume_scale = (((Registry_volume_scale > 0)) ? (Registry_volume_scale -= 0.01) : 0);
		if (Registry_volume_scale != 0) {
			return;
		}
		if ((((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self), any_obj(self->player))) < 32) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
			Player_be_idle((Player *)self->player);
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_terminal_before_fight, Registry_CURRENT_MAP_NAME, (-1), false);
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			self->substate_ctr++;
		}
	} else if (self->substate_ctr == 2) {
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			self->substate_ctr++;
			FlxSprite_play((FlxSprite *)self, "idle_d", false);
			FlxSprite_play_sfx((FlxSprite *)self, "warp_out", false);
			FlxSprite_set_alpha((FlxSprite *)self, 0);
			self->visible = false;
			self->x = ((self->tl->x + 80) - ((Number)self->width / 2));
			self->y = (self->tl->y + 24);
		}
	} else if (self->substate_ctr == 3) {
		/* relaly bad timing hacks */
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.008));
		if (FlxSprite_get_alpha((FlxSprite *)self) >= 0.4) {
			self->visible = true;
			if (FlxSprite_get_alpha((FlxSprite *)self) <= 0.43) {
				FlxSprite_play_sfx((FlxSprite *)self, "warp_in", false);
			}
			if (FlxSprite_get_alpha((FlxSprite *)self) == 1) {
				self->substate_ctr++;
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "SAGEFIGHT");
				Registry_volume_scale = 1;
				FlxG_flash(0xff000000u, 2.18, any_obj(NULL), false);
				FlxG_shake(0.02, 1.5, any_obj(NULL), true, 0);
			}
		}
	} else if (self->substate_ctr == 4) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.07));
		if (FlxSprite_get_alpha((FlxSprite *)self) >= 1) {
			self->substate_ctr++;
		}
	} else if (self->substate_ctr == 5) {
		self->gt += FlxG_elapsed;
		if (self->gt > 2.18) {
			self->gt = 0;
			FlxG_flash(0xff000000u, 2.15, any_obj(NULL), false);
			FlxG_shake(0.025, 1.5, any_obj(NULL), true, 0);
			self->substate_ctr++;
		}
	} else if (self->substate_ctr == 6) {
		self->gt += FlxG_elapsed;
		self->x = (_t2 = (self->tl->x + 40), (_t2 + (60 * Math_random())));
		self->y = (_t3 = (self->tl->y + 70), (_t3 - (40 * Math_random())));
		if (self->gt > 2.16) {
			self->gt = 0;
			FlxG_flash(0xff000000u, 2.15, any_obj(NULL), false);
			FlxG_shake(0.03, 1.5, any_obj(NULL), true, 0);
			self->x = (AS3_NN(Player *, self->player)->x - 2);
			self->y = (AS3_NN(Player *, self->player)->y - 16);
			self->substate_ctr++;
		}
	} else if (self->substate_ctr == 7) {
		self->gt += FlxG_elapsed;
		if (self->gt > 2.15) {
			self->gt = 0;
			self->x = ((self->tl->x + 80) - ((Number)self->width / 2));
			self->y = (self->tl->y + 25);
			FlxG_flash(0xff000000u, 6, any_obj(NULL), false);
			FlxG_shake(0.035, 1.7, any_obj(NULL), true, 0);
			self->substate_ctr++;
			FlxSprite_set_alpha((FlxSprite *)self, 0);
		}
	} else if (self->substate_ctr == 8) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.005));
		if (FlxSprite_get_alpha((FlxSprite *)self) == 1) {
			self->substate_ctr++;
		}
	} else {
		self->state = self->S_ACTIVE;
		self->substate_ctr = 0;
		self->active_substate = 1;
	}
}

/**
 * Stage 1: Razors become large razors, sweep vertically, must jump forward to reach and hit sage
 */
void Sage_Boss_stage_1(Sage_Boss *self)
{
	FlxSprite *b = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	/* Periodically shoot */
	self->t_s1 += FlxG_elapsed;
	if (self->t_s1 > any_to_num(List_get(self->tm_s1, (int32_t)(uint32_t)(((int64_t)self->s1_max_health - self->s1_health))))) {
		b = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->l_bullets, NULL), FlxSprite);
		if (b != NULL) {
			FlxSprite_play((FlxSprite *)b, "spin", false);
			AS3_NN(FlxSprite *, b)->exists = true;
			AS3_NN(FlxSprite *, b)->x = ((self->tl->x + 48) + ((Number)((64 - AS3_NN(FlxSprite *, b)->width)) / 2));
			AS3_NN(FlxSprite *, b)->y = (self->tl->y + 20);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = self->s1_vel;
		}
		self->t_s1 = 0;
	}
	/* Check to destroy some bullets */
	/* Dust or wall */
	for (_l1 = AS3_NN(FlxGroup *, self->l_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		b = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if ((b != NULL) && AS3_NN(FlxSprite *, b)->exists) {
			if (AS3_NN(FlxSprite *, b)->y > (self->tl->y + ((Number)16 * 9))) {
				if (!as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, b)->_curAnim)->name, "poof")) {
					FlxSprite_play((FlxSprite *)b, "poof", false);
				} else {
					if (AS3_NN(FlxSprite *, b)->finished) {
						AS3_NN(FlxSprite *, b)->exists = false;
						AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = 0;
					}
				}
			}
		}
	}
	/* Check to hurt player */
	for (_l2 = AS3_NN(FlxGroup *, self->l_bullets)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		b = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		if ((b != NULL) && AS3_NN(FlxSprite *, b)->exists) {
			if (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND) {
				if (V_FlxObject_overlaps(b, (FlxBasic *)self->player, false, NULL) && !as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, b)->_curAnim)->name, "poof")) {
					Player_touchDamage((Player *)self->player, 1, " ");
				}
			}
			/*if (b.overlaps(dusts.members[0]) || b.overlaps(dusts.members[1])) {
			 b.play("poof");
			 b.exists = false;
			 b.velocity.y = 0;
			 }*/
		}
	}
	/* Check if boss hurt */
	if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		FlxObject_flicker((FlxObject *)self, 1);
		FlxSprite_play_sfx((FlxSprite *)self, "hurt", false);
		self->s1_health--;
	}
	if (self->s1_health <= 0) {
		FlxGroup_setAll((FlxGroup *)self->l_bullets, "x", any_num((-1000)), true);
		self->state = self->S_RESET;
	}
}

void Sage_Boss_stage_2(Sage_Boss *self)
{
	int32_t i = 0;
	FlxSprite *ld = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	/* Wait for sage to stop flickering */
	if (self->substate_ctr == 0) {
		if (!(FlxObject_get_flickering((FlxObject *)self))) {
			self->substate_ctr++;
		}
		return;
		/* Make long dusts appear flicker for a bit */
	} else if (self->substate_ctr == 1) {
		for (i = 0; i < 2; i++) {
			ld = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->l_bullets, NULL), FlxSprite);
			_t1 = AS3_NN(FlxSprite *, ld)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, ld)->velocity)->y = 0);
			AS3_NN(FlxSprite *, ld)->exists = true;
			FlxSprite_play((FlxSprite *)ld, "spin", false);
			AS3_NN(FlxSprite *, ld)->x = ((self->tl->x + 48) + ((Number)((64 - AS3_NN(FlxSprite *, ld)->width)) / 2));
			if (i == 0) {
				AS3_NN(FlxSprite *, ld)->y = ((self->tl->y + 16) + ((Number)((16 - AS3_NN(FlxSprite *, ld)->height)) / 2));
			} else {
				AS3_NN(FlxSprite *, ld)->y = ((self->tl->y + ((Number)8 * 16)) + ((Number)((16 - AS3_NN(FlxSprite *, ld)->height)) / 2));
			}
			FlxObject_flicker((FlxObject *)ld, 1);
		}
		self->substate_ctr++;
		return;
		/* Start fight when lds stop flickering */
	} else if (self->substate_ctr == 2) {
		ld = AS3_AS((void *)FlxGroup_getFirstExtant((FlxGroup *)self->l_bullets), FlxSprite);
		if (!(FlxObject_get_flickering((FlxObject *)ld))) {
			self->substate_ctr++;
			AS3_STORE_FIELD(FlxSprite *, self, self->s2_d1, AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->s_bullets, NULL), FlxSprite));
			AS3_NN(FlxSprite *, self->s2_d1)->exists = true;
			AS3_STORE_FIELD(FlxSprite *, self, self->s2_d2, AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->s_bullets, NULL), FlxSprite));
			AS3_NN(FlxSprite *, self->s2_d2)->exists = true;
		}
		AS3_NN(FlxPoint *, self->velocity)->x = 40;
		return;
	}
	/* Snap dusts to sage */
	AS3_NN(FlxSprite *, self->s2_d1)->x = (self->x + ((Number)((self->width - AS3_NN(FlxSprite *, self->s2_d1)->width)) / 2));
	AS3_NN(FlxSprite *, self->s2_d2)->x = (self->x + ((Number)((self->width - AS3_NN(FlxSprite *, self->s2_d2)->width)) / 2));
	AS3_NN(FlxSprite *, self->s2_d1)->y = (self->y - 10);
	AS3_NN(FlxSprite *, self->s2_d2)->y = (self->y + 12);
	/* Dash up and down */
	if (self->substate_ctr == 3) {
		/* Down */
		if (!self->s2_set_vel) {
			AS3_NN(FlxPoint *, self->velocity)->y = any_to_num(List_get(self->s2_dash_vel, (int32_t)(uint32_t)(((int64_t)self->s2_max_health - self->s2_health))));
			self->s2_set_vel = true;
			FlxSprite_play((FlxSprite *)self, "dash_d", false);
		}
		if (self->y > (self->tl->y + ((Number)16 * 8))) {
			self->substate_ctr = 4;
			self->s2_set_vel = false;
		}
	} else if (self->substate_ctr == 4) {
		if (!self->s2_set_vel) {
			FlxSprite_play((FlxSprite *)self, "dash_u", false);
			AS3_NN(FlxPoint *, self->velocity)->y = (-(any_to_num(List_get(self->s2_dash_vel, (int32_t)(uint32_t)(((int64_t)self->s2_max_health - self->s2_health))))));
			self->s2_set_vel = true;
		}
		if (self->y < (self->tl->y + 16)) {
			self->substate_ctr = 3;
			self->s2_set_vel = false;
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		if (self->x > ((self->tl->x + ((Number)16 * 7)) - 4)) {
			AS3_NN(FlxPoint *, self->velocity)->x = (-40);
		}
	} else {
		if (self->x < (self->tl->x + 48)) {
			AS3_NN(FlxPoint *, self->velocity)->x = 40;
		}
	}
	Sage_Boss_hit_hurt_logic((Sage_Boss *)self);
	/* Check for phase change */
	if (self->s2_health <= 0) {
		self->state = self->S_RESET;
		self->substate_ctr = 0;
		AS3_STORE_FIELD(FlxSprite *, self, self->s2_d1, NULL);
		AS3_STORE_FIELD(FlxSprite *, self, self->s2_d2, NULL);
	}
}

void Sage_Boss_stage_3(Sage_Boss *self)
{
	FlxSprite *d = NULL;
	Number r = NAN;
	int32_t off = 0;
	AS3_SELF(self);
	/* Move to top */
	/* Poof the 4 dusts in order */
	/* Start movin' */
	switch (self->substate_ctr) {
	case 0:
		self->x = ((self->tl->x + 80) - ((Number)self->width / 2));
		self->y = (self->tl->y + 25);
		self->substate_ctr++;
		return;
	case 1:
		self->s3_t += FlxG_elapsed;
		if (self->s3_t > 1) {
			self->s3_t = 0;
			self->substate_ctr++;
			FlxGroup_setAll((FlxGroup *)self->s_bullets, "exists", any_bool(false), true);
		}
		return;
	case 2:
		/* Make the small bullets appear around sage slowly */
		self->s3_t += FlxG_elapsed;
		if (self->s3_t > 0.8) {
			self->s3_t = 0;
			d = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->s_bullets, NULL), FlxSprite);
			AS3_NN(FlxSprite *, d)->exists = true;
			FlxSprite_play((FlxSprite *)d, "spin", false);
			FlxSound_play((FlxSound *)(*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound)));
			switch (self->s3_nr_dusts_made) {
			case 0:
				AS3_STORE_FIELD(FlxSprite *, self, self->s3_d1, d);
				AS3_NN(FlxSprite *, self->s3_d1)->y = ((self->y - 10) - off);
				AS3_NN(FlxSprite *, self->s3_d1)->x = (self->x + ((Number)((self->width - AS3_NN(FlxSprite *, self->s3_d1)->width)) / 2));
				break;
			case 1:
				AS3_STORE_FIELD(FlxSprite *, self, self->s3_d2, d);
				AS3_NN(FlxSprite *, self->s3_d2)->y = ((self->y + 12) + off);
				AS3_NN(FlxSprite *, self->s3_d2)->x = (self->x + ((Number)((self->width - AS3_NN(FlxSprite *, self->s3_d2)->width)) / 2));
				break;
			case 2:
				AS3_STORE_FIELD(FlxSprite *, self, self->s3_d3, d);
				AS3_NN(FlxSprite *, self->s3_d3)->x = (self->x - 12);
				AS3_NN(FlxSprite *, self->s3_d3)->y = self->y;
				break;
			case 3:
				AS3_STORE_FIELD(FlxSprite *, self, self->s3_d4, d);
				AS3_NN(FlxSprite *, self->s3_d4)->x = (self->x + 14);
				AS3_NN(FlxSprite *, self->s3_d4)->y = self->y;
				break;
				;
			}
			self->s3_nr_dusts_made++;
			if (self->s3_nr_dusts_made == 4) {
				self->substate_ctr++;
				AS3_NN(FlxPoint *, self->velocity)->x = 20;
			}
		}
		return;
		;
	}
	if (self->substate_ctr == 3) {
		/* Down */
		if (!self->s3_set_vel) {
			AS3_NN(FlxPoint *, self->velocity)->y = any_to_num(List_get(self->s3_dash_vel, (int32_t)(uint32_t)(((int64_t)self->s3_max_health - self->s3_health))));
			self->s3_set_vel = true;
			FlxSprite_play((FlxSprite *)self, "dash_d", false);
		}
		if (self->y > (self->tl->y + ((Number)16 * 8))) {
			self->substate_ctr = 4;
			self->s3_set_vel = false;
		}
	} else if (self->substate_ctr == 4) {
		if (!self->s3_set_vel) {
			FlxSprite_play((FlxSprite *)self, "dash_u", false);
			AS3_NN(FlxPoint *, self->velocity)->y = (-(any_to_num(List_get(self->s3_dash_vel, (int32_t)(uint32_t)(((int64_t)self->s3_max_health - self->s3_health))))));
			self->s3_set_vel = true;
		}
		if (self->y < (self->tl->y + 16)) {
			self->substate_ctr = 3;
			self->s3_set_vel = false;
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		if (self->x > ((self->tl->x + ((Number)16 * 7)) - 4)) {
			AS3_NN(FlxPoint *, self->velocity)->x = (-20);
		}
	} else {
		if (self->x < (self->tl->x + 48)) {
			AS3_NN(FlxPoint *, self->velocity)->x = 20;
		}
	}
	/* Snap dusts to sage, but vary their distance with time */
	self->s3_dust_osc_t += FlxG_elapsed;
	if (self->s3_dust_osc_t > 2) {
		self->s3_dust_osc_t = 0;
	}
	if (self->s3_dust_osc_t < 1) {
		r = self->s3_dust_osc_t;
	} else {
		r = (2 - self->s3_dust_osc_t);
	}
	off = AS3_INT((r * 34));
	AS3_NN(FlxSprite *, self->s3_d1)->x = (self->x + ((Number)((self->width - AS3_NN(FlxSprite *, self->s3_d1)->width)) / 2));
	AS3_NN(FlxSprite *, self->s3_d2)->x = (self->x + ((Number)((self->width - AS3_NN(FlxSprite *, self->s3_d2)->width)) / 2));
	AS3_NN(FlxSprite *, self->s3_d3)->x = ((self->x - 12) - off);
	AS3_NN(FlxSprite *, self->s3_d4)->x = ((self->x + 14) + off);
	AS3_NN(FlxSprite *, self->s3_d1)->y = ((self->y - 10) - off);
	AS3_NN(FlxSprite *, self->s3_d2)->y = ((self->y + 12) + off);
	AS3_NN(FlxSprite *, self->s3_d3)->y = self->y;
	AS3_NN(FlxSprite *, self->s3_d4)->y = self->y;
	Sage_Boss_hit_hurt_logic((Sage_Boss *)self);
	if (self->s3_health <= 0) {
		self->state = self->S_RESET;
		self->substate_ctr = 0;
	}
}

void Sage_Boss_stage_4(Sage_Boss *self)
{
	FlxSprite *d = NULL;
	bool undo = false;
	FlxPoint *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	Number _t4;
	uint32_t _i5;
	As3List *_l5;
	FlxPoint *_t6;
	AS3_SELF(self);
	if (self->substate_ctr == 0) {
		FlxSprite_play_sfx((FlxSprite *)self, "warp_out", false);
		self->x = ((self->tl->x + 80) - ((Number)self->width / 2));
		self->y = (self->tl->y + 38);
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		self->substate_ctr++;
		return;
	}
	self->s4_t += FlxG_elapsed;
	if (self->s4_t > self->s4_tm) {
		self->s4_t = 0;
		d = AS3_AS((void *)FlxGroup_getFirstDead((FlxGroup *)self->s_bullets), FlxSprite);
		if (d != NULL) {
			_t2 = d, AS3_NN(FlxSprite *, _t2)->exists = (AS3_NN(FlxSprite *, d)->alive = true);
			_t3 = d, AS3_NN(FlxSprite *, _t3)->x = (_t4 = ((self->tl->x + 4) + 48), (_t4 + ((Number)16 * (AS3_INT((4 * Math_random()))))));
			AS3_NN(FlxSprite *, d)->y = (self->tl->y + 16);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, d)->velocity)->y = any_to_num(List_get(self->s4_vel, (int32_t)(uint32_t)(((int64_t)self->s4_health_max - self->s4_health))));
			FlxSprite_play((FlxSprite *)d, "shoot", false);
		}
	}
	for (_l5 = AS3_NN(FlxGroup *, self->s_bullets)->members, _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
		if (!list_has_item(_l5, _i5))
			continue;
		d = AS3_ITEM_TO(FlxSprite *, List_get(_l5, _i5), List_getObj(_l5, _i5), &FlxSprite_class);
		undo = false;
		if ((d != NULL) && AS3_NN(FlxSprite *, d)->alive) {
			if (V_FlxObject_overlaps(d, (FlxBasic *)self->player, false, NULL) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
				undo = true;
				Player_touchDamage((Player *)self->player, 1, " ");
			}
			/* if (d.overlaps(dusts)) { */
			/* undo = true; */
			/* } */
			if (AS3_NN(FlxSprite *, d)->y > (self->tl->y + ((Number)16 * 9))) {
				undo = true;
			}
			if (undo) {
				FlxSprite_play((FlxSprite *)d, "poof", false);
				AS3_NN(FlxSprite *, d)->alive = false;
				_t6 = AS3_NN(FlxSprite *, d)->velocity, AS3_NN(FlxPoint *, _t6)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, d)->velocity)->y = 0);
				undo = false;
			}
		}
	}
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		FlxObject_flicker((FlxObject *)self, 2.5);
		FlxSprite_play_sfx((FlxSprite *)self, "hurt", false);
		self->s4_health--;
		/*dusts.members[0].x = tl.x + 48;
		 dusts.members[1].x = tl.x + 48;
		 dusts.members[0].y = tl.y + 16 * 7;
		 dusts.members[1].y = tl.y + 16 * 7;
		 */
	}
	if (self->s4_health <= 0) {
		self->state = self->S_RESET;
		self->substate_ctr = 0;
	}
}

void Sage_Boss_dying_state(Sage_Boss *self)
{
	AS3_SELF(self);
	switch (self->substate_ctr) {
	case 0:
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
		FlxSprite_play((FlxSprite *)self, "idle_d", false);
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_terminal_after_fight, "", (-1), false);
		self->substate_ctr++;
		break;
	case 1:
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
			self->substate_ctr = 2;
		}
		break;
	case 2:
		FlxSprite_play((FlxSprite *)self, "walk_u", false);
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		AS3_NN(FlxPoint *, self->velocity)->y = (-20);
		self->substate_ctr = 3;
		break;
	case 3:
		if ((self->y + 16) < self->tl->y) {
			self->visible = false;
			self->substate_ctr = 4;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		}
		break;
	case 4:
		self->state = self->S_DEAD;
		break;
		;
	}
}

void Sage_Boss_reset_state(Sage_Boss *self)
{
	FlxSprite *d = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	switch (self->active_substate) {
	case 1:
		FlxG_flash(0xff000000u, 1.0, any_obj(NULL), false);
		FlxSprite_play_sfx((FlxSprite *)self, "warp_out", false);
		FlxObject_flicker((FlxObject *)self, 1.5);
		Sage_Boss_poof_big((Sage_Boss *)self);
		self->state = self->S_ACTIVE;
		self->active_substate++;
		break;
	case 2:
		FlxSprite_play_sfx((FlxSprite *)self, "warp_out", false);
		FlxObject_flicker((FlxObject *)self, 1.5);
		self->state = self->S_ACTIVE;
		self->active_substate++;
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		Sage_Boss_poof_small((Sage_Boss *)self);
		break;
	case 3:
		FlxObject_flicker((FlxObject *)self, 1.5);
		self->state = self->S_ACTIVE;
		self->active_substate++;
		AS3_NN(FlxPoint *, self->velocity)->x = AS3_NN(FlxPoint *, self->velocity)->y;
		Sage_Boss_poof_big((Sage_Boss *)self);
		Sage_Boss_poof_small((Sage_Boss *)self);
		break;
	case 4:
		Sage_Boss_poof_big((Sage_Boss *)self);
		Sage_Boss_poof_small((Sage_Boss *)self);
		self->state = self->S_DYING;
		break;
		;
	}
}

/**
 * Revives the dust every LATENCY seconds
 * @param	latency 	When the dusts should revive when poofed.
 */
void Sage_Boss_dust_routine(Sage_Boss *self, Number latency)
{
	AS3_SELF(self);
	/*	t_dust += FlxG.elapsed;
	 if (t_dust > latency) {
	 t_dust = 0;
	 var d:Dust;
	 for each (d in dusts.members) {
	 if (d.fell_in_hole) {
	 d.exists = true;
	 d.fell_in_hole = false;
	 d.play("unpoof");
	 d.flicker(0.5);
	 var idx:int = dusts.members.indexOf(d);
	 d.y = tl.y + 8 * 16;
	 if (idx == 0) {
	 d.x = tl.x + 48;
	 } else {
	 d.x = tl.x + 48 + 48;
	 }
	 }
	 }
	 }*/
}

void Sage_Boss_hit_hurt_logic(Sage_Boss *self)
{
	FlxSprite *s = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	/* Check for player hitting sage */
	if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		FlxObject_flicker((FlxObject *)self, 1);
		FlxSprite_play_sfx((FlxSprite *)self, "hurt", false);
		FlxG_flash(0xff000000u, 0.4, any_obj(NULL), false);
		if (self->active_substate == 2) {
			self->s2_health--;
		} else if (self->active_substate == 3) {
			self->s3_health--;
		}
	}
	/* check for player getting hurt (Sage, sage dusts, long dusts) */
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	if (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_AIR) {
		return;
	}
	for (_l1 = AS3_NN(FlxGroup *, self->s_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		s = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if (((s != NULL) && AS3_NN(FlxSprite *, s)->exists) && AS3_NN(FlxSprite *, s)->visible) {
			if (V_FlxObject_overlaps(s, (FlxBasic *)self->player, false, NULL)) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
		}
	}
	for (_l2 = AS3_NN(FlxGroup *, self->l_bullets)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		s = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		if ((s != NULL) && AS3_NN(FlxSprite *, s)->exists) {
			if (V_FlxObject_overlaps(s, (FlxBasic *)self->player, false, NULL) && AS3_NN(FlxSprite *, s)->visible) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
		}
	}
}

void Sage_Boss_poof_small(Sage_Boss *self)
{
	FlxSprite *d = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = AS3_NN(FlxGroup *, self->s_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		d = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if (d != NULL) {
			FlxSprite_play((FlxSprite *)d, "poof", false);
			AS3_NN(FlxSprite *, d)->alive = false;
		}
	}
}

void Sage_Boss_poof_big(Sage_Boss *self)
{
	FlxSprite *d = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = AS3_NN(FlxGroup *, self->l_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		d = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if (d != NULL) {
			FlxSprite_play((FlxSprite *)d, "poof", false);
			AS3_NN(FlxSprite *, d)->alive = false;
		}
	}
}

bool Sage_Boss_inited;
void Sage_Boss_static_init(void)
{
	if (Sage_Boss_inited)
		return;
	Sage_Boss_inited = true;
	AnoSprite_static_init();
}
