/* entity/enemy/redcave/Red_Boss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

const char Red_Boss_red_boss_sprite[] = "res/sprites/enemies/red_boss.png";
const char Red_Boss_red_boss_alternate_sprite[] = "res/sprites/redboss_alternate.png";
const char Red_Boss_big_wave_sprite[] = "res/sprites/enemies/redcave/red_boss_big_wave.png";
const char Red_Boss_small_wave_sprite[] = "res/sprites/enemies/redcave/red_boss_small_wave.png";
const char Red_Boss_tentacle_sprite[] = "res/sprites/enemies/redcave/red_boss_tentacle.png";
const char Red_Boss_warning_sprite[] = "res/sprites/enemies/redcave/red_boss_warning.png";
const char Red_Boss_bullet_sprite[] = "res/sprites/enemies/redcave/red_boss_bullet.png";
const char Red_Boss_ripple_sprite[] = "res/sprites/enemies/redcave/red_boss_ripple.png";
static const GameVT Red_Boss_gvt = {
	.FlxBasic_destroy = (void *)Red_Boss_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Red_Boss_update,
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
static const As3GcRef Red_Boss_gcRefs[] = {
	{(uint16_t)offsetof(Red_Boss, cameras), 0},
	{(uint16_t)offsetof(Red_Boss, velocity), 0},
	{(uint16_t)offsetof(Red_Boss, acceleration), 0},
	{(uint16_t)offsetof(Red_Boss, drag), 0},
	{(uint16_t)offsetof(Red_Boss, maxVelocity), 0},
	{(uint16_t)offsetof(Red_Boss, scrollFactor), 0},
	{(uint16_t)offsetof(Red_Boss, _point), 0},
	{(uint16_t)offsetof(Red_Boss, _rect), 0},
	{(uint16_t)offsetof(Red_Boss, last), 0},
	{(uint16_t)offsetof(Red_Boss, path), 0},
	{(uint16_t)offsetof(Red_Boss, origin), 0},
	{(uint16_t)offsetof(Red_Boss, offset), 0},
	{(uint16_t)offsetof(Red_Boss, scale), 0},
	{(uint16_t)offsetof(Red_Boss, blend), 0},
	{(uint16_t)offsetof(Red_Boss, framePixels), 0},
	{(uint16_t)offsetof(Red_Boss, _animations), 0},
	{(uint16_t)offsetof(Red_Boss, _curAnim), 0},
	{(uint16_t)offsetof(Red_Boss, _callback), 1},
	{(uint16_t)offsetof(Red_Boss, _pixels), 0},
	{(uint16_t)offsetof(Red_Boss, _flashPoint), 0},
	{(uint16_t)offsetof(Red_Boss, _flashRect), 0},
	{(uint16_t)offsetof(Red_Boss, _flashRect2), 0},
	{(uint16_t)offsetof(Red_Boss, _flashPointZero), 0},
	{(uint16_t)offsetof(Red_Boss, _colorTransform), 0},
	{(uint16_t)offsetof(Red_Boss, _matrix), 0},
	{(uint16_t)offsetof(Red_Boss, parabola_thing), 0},
	{(uint16_t)offsetof(Red_Boss, my_shadow), 0},
	{(uint16_t)offsetof(Red_Boss, sfx), 1},
	{(uint16_t)offsetof(Red_Boss, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Red_Boss, player), 0},
	{(uint16_t)offsetof(Red_Boss, parent), 0},
	{(uint16_t)offsetof(Red_Boss, xml), 0},
	{(uint16_t)offsetof(Red_Boss, ripple), 0},
	{(uint16_t)offsetof(Red_Boss, small_wave), 0},
	{(uint16_t)offsetof(Red_Boss, big_wave), 0},
	{(uint16_t)offsetof(Red_Boss, group_l_splash), 0},
	{(uint16_t)offsetof(Red_Boss, group_l_splash_shadows), 0},
	{(uint16_t)offsetof(Red_Boss, l_splash_start_tile_coords), 0},
	{(uint16_t)offsetof(Red_Boss, l_splash_coeffs), 0},
	{(uint16_t)offsetof(Red_Boss, l_splash_periods), 0},
	{(uint16_t)offsetof(Red_Boss, l_splash_timers), 0},
	{(uint16_t)offsetof(Red_Boss, tentacles), 0},
	{(uint16_t)offsetof(Red_Boss, tentacle_warnings), 0},
	{(uint16_t)offsetof(Red_Boss, tentacle_thrust_timers), 0},
	{(uint16_t)offsetof(Red_Boss, pt_rm_tl), 0},
	{(uint16_t)offsetof(Red_Boss, bullet_pool), 0},
	{(uint16_t)offsetof(Red_Boss, bullet_shadows), 0},
	{(uint16_t)offsetof(Red_Boss, tl), 0},
};
const As3Class Red_Boss_class = {
	"Red_Boss", &FlxSprite_class, NULL,
	.gvt = &Red_Boss_gvt,
	.gcRefs = Red_Boss_gcRefs,
	.gcRefCount = 48,
};

Red_Boss *Red_Boss_new(As3Xml *_xml, PlayState *_parent, Player *_player)
{
	if (!Red_Boss_inited)
		Red_Boss_static_init();
	Red_Boss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Red_Boss_class;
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
	self->timer = 0;
	self->added_to_parent = false;
	self->hit_timer_max = 1.3;
	self->pushdown_angle = 0;
	self->amp = 5;
	self->state = 0;
	self->s_intro = 0;
	self->intro_push_px = 32;
	self->boss_fight_started = false;
	self->s_dead = 6;
	self->s_dying = 5;
	self->played_death_anim = false;
	self->t_death_to_cutscene = 0;
	self->t_death_push_tick = 0;
	self->tm_death_to_cutscene = 2;
	self->tm_death_push_tick = 0.15;
	self->death_push_pixels = 0;
	self->final_alpha = 1;
	self->ctr = 0;
	self->s_stun_wave = 2;
	self->player_hit_big_wave = false;
	self->small_wave_risen = false;
	self->small_wave_fallen = false;
	self->big_wave_risen = false;
	self->big_wave_fallen = false;
	self->s_dash = 3;
	self->dash_timer = 0;
	self->dash_timer_max = 5.0;
	self->s_l_splash = 1;
	self->too_close_count = 0;
	self->timer_l_splash_max = 3.0;
	self->timer_l_splash = 0;
	self->sig_l_splash = false;
	self->on_l_splash = false;
	self->sig_tentacle_thrust = false;
	self->on_tentacle_thrust = false;
	self->timer_tentacle_thrust_max = 3.0;
	self->timer_tentacle_thrust = 3.0;
	Red_Boss_ctor(self, _xml, _parent, _player);
	return self;
}

void Red_Boss_ctor(Red_Boss *self, As3Xml *_xml, PlayState *_parent, Player *_player)
{
	bool stupid = false;
	int32_t i = 0;
	FlxSprite *b = NULL;
	int32_t j = 0;
	FlxSprite *tentacle = NULL;
	FlxSprite *tentacle_warning = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	Number _t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxSprite *_t7;
	Number _t8;
	FlxSprite *_t9;
	self->cid = CLASS_ID_RED_BOSS;
	AS3_STORE_FIELD(FlxSprite *, self, self->small_wave, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->big_wave, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxGroup *, self, self->group_l_splash, FlxGroup_new(8));
	AS3_STORE_FIELD(FlxGroup *, self, self->group_l_splash_shadows, FlxGroup_new(8));
	AS3_STORE_FIELD(As3List *, self, self->l_splash_start_tile_coords, (_t1 = any_point(Point_alloc(1, 2)), _t2 = any_point(Point_alloc(1, 3)), _t3 = any_point(Point_alloc(1, 4)), LIST(_t1, _t2, _t3, any_point(Point_alloc(1, 5)))));
	AS3_STORE_FIELD(As3List *, self, self->l_splash_coeffs, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)));
	AS3_STORE_FIELD(As3List *, self, self->l_splash_periods, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)));
	AS3_STORE_FIELD(As3List *, self, self->l_splash_timers, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)));
	AS3_STORE_FIELD(FlxGroup *, self, self->tentacles, FlxGroup_new(4));
	AS3_STORE_FIELD(FlxGroup *, self, self->tentacle_warnings, FlxGroup_new(4));
	AS3_STORE_FIELD(As3List *, self, self->tentacle_thrust_timers, LIST(any_num(0), any_num(0), any_num(0), any_num(0)));
	self->tt_type = (int32_t)(FlxObject_NONE);
	AS3_STORE_FIELD(Point *, self, self->pt_rm_tl, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxGroup *, self, self->bullet_pool, FlxGroup_new(10));
	AS3_STORE_FIELD(FlxGroup *, self, self->bullet_shadows, FlxGroup_new(10));
	_t4 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t4, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_FIELD(PlayState *, self, self->parent, _parent);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	if (Registry_FUCK_IT_MODE_ON) {
		self->state = self->s_dying;
		/* state = s_stun_wave; */
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
	AS3_STORE_FIELD(FlxPoint *, self, self->tl, FlxPoint_new(((Number)Registry_CURRENT_GRID_X * 160), (((Number)Registry_CURRENT_GRID_Y * 160) + 20)));
	AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT((AS3_NN(FlxPoint *, self->tl)->x + 23));
	AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT((AS3_NN(FlxPoint *, self->tl)->y + 40));
	self->immovable = true;
	/* HEAD SPRITES */
	stupid = false;
	if (stupid) {
		FlxSprite_loadGraphic((FlxSprite *)self, Red_Boss_red_boss_alternate_sprite, true, false, 32, 32, false);
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self, Red_Boss_red_boss_sprite, true, false, 32, 32, false);
	}
	V_FlxSprite_addAnimation(self, "bob", LIST(any_num(0)), 20, true);
	V_FlxSprite_addAnimation(self, "close_eyes", LIST(any_num(1)), 10, false);
	V_FlxSprite_addAnimation(self, "warn", LIST(any_num(2), any_num(2)), 24, true);
	V_FlxSprite_addAnimation(self, "die", LIST(any_num(0), any_num(1), any_num(2)), 3, false);
	V_FlxSprite_addAnimation(self, "last_death_frame", LIST(any_num(1)), 2, true);
	FlxSprite_play((FlxSprite *)self, "bob", false);
	self->height = 19;
	AS3_NN(FlxPoint *, self->offset)->y = 13;
	self->width = 26;
	AS3_NN(FlxPoint *, self->offset)->x = 3;
	self->framePixels_y_push = 32;
	AS3_STORE_FIELD(FlxSprite *, self, self->ripple, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->ripple, Red_Boss_ripple_sprite, true, false, 48, 8, false);
	V_FlxSprite_addAnimation(self->ripple, "move", LIST(any_num(0), any_num(1)), 12, true);
	FlxSprite_play((FlxSprite *)self->ripple, "move", false);
	self->pt_rm_tl->x = (((Number)Registry_CURRENT_GRID_X * Registry_SCREEN_WIDTH_IN_PIXELS) + Registry_TILE_WIDTH);
	self->pt_rm_tl->y = ((((Number)Registry_CURRENT_GRID_Y * Registry_SCREEN_HEIGHT_IN_PIXELS) + Registry_HEADER_HEIGHT) + Registry_TILE_WIDTH);
	/* BULLET + BULLET SHADOW SPRITES */
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->bullet_pool)); i++) {
		b = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)b, Red_Boss_bullet_sprite, true, false, 8, 8, false);
		V_FlxSprite_addAnimation(b, "move", LIST(any_num(0), any_num(1)), 12, true);
		V_FlxSprite_addAnimation(b, "explode", LIST(any_num(2), any_num(3), any_num(4), any_num(4)), 14, false);
		/* load bulet shadow gfx */
		_t5 = b, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", false, 8)));
		_t6 = b, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t6), AS3_NN(FlxSprite *, _t6)->parabola_thing, (_t7 = b, _t8 = (1.2 + Math_random()), Parabola_Thing_new(_t7, 48, _t8, "offset", "y")));
		Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing), "get_big");
		AS3_NN(FlxSprite *, b)->visible = true;
		FlxSprite_play((FlxSprite *)b, "move", false);
		FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, b)->my_shadow), "get_big", false);
		V_FlxGroup_add(self->bullet_pool, (FlxBasic *)b);
		V_FlxGroup_add(self->bullet_shadows, (FlxBasic *)AS3_NN(FlxSprite *, b)->my_shadow);
	}
	FlxGroup_setAll((FlxGroup *)self->bullet_pool, "exists", any_bool(false), true);
	FlxGroup_setAll((FlxGroup *)self->bullet_shadows, "exists", any_bool(false), true);
	/* TENTACLE + WARNING SPRITES */
	for (j = 0; (int64_t)j < (int64_t)(FlxGroup_get_maxSize(self->tentacles)); j++) {
		tentacle = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)tentacle, Red_Boss_tentacle_sprite, true, false, 10, 64, false);
		V_FlxSprite_addAnimation(tentacle, "move", LIST(any_num(0), any_num(1)), 8, true);
		FlxSprite_play((FlxSprite *)tentacle, "move", false);
		V_FlxGroup_add(self->tentacles, (FlxBasic *)tentacle);
		tentacle_warning = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)tentacle_warning, Red_Boss_warning_sprite, true, false, 10, 10, false);
		V_FlxSprite_addAnimation(tentacle_warning, "move", LIST(any_num(0), any_num(1)), 8, true);
		FlxSprite_play((FlxSprite *)tentacle_warning, "move", false);
		V_FlxGroup_add(self->tentacle_warnings, (FlxBasic *)tentacle_warning);
	}
	FlxGroup_setAll((FlxGroup *)self->tentacles, "exists", any_bool(false), true);
	FlxGroup_setAll((FlxGroup *)self->tentacle_warnings, "exists", any_bool(false), true);
	FlxGroup_setAll((FlxGroup *)self->tentacles, "immovable", any_bool(true), true);
	FlxGroup_setAll((FlxGroup *)self->tentacle_warnings, "immovable", any_bool(true), true);
	/* SMALL AND BIG WAVE SPRITES */
	AS3_STORE_FIELD(FlxSprite *, self, self->small_wave, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->small_wave, Red_Boss_small_wave_sprite, true, false, 16, 64, false);
	V_FlxSprite_addAnimation(self->small_wave, "move", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(self->small_wave, "rise", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(self->small_wave, "fall", LIST(any_num(1), any_num(2), any_num(3), any_num(4)), 8, false);
	FlxSprite_play((FlxSprite *)self->small_wave, "move", false);
	AS3_STORE_FIELD(FlxSprite *, self, self->big_wave, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->big_wave, Red_Boss_big_wave_sprite, true, false, 32, 80, false);
	V_FlxSprite_addAnimation(self->big_wave, "move", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(self->big_wave, "rise", LIST(any_num(2), any_num(1), any_num(0)), 8, false);
	V_FlxSprite_addAnimation(self->big_wave, "fall", LIST(any_num(1), any_num(2), any_num(3)), 8, false);
	FlxSprite_play((FlxSprite *)self->big_wave, "move", false);
	_t9 = self->big_wave, AS3_NN(FlxSprite *, _t9)->exists = (AS3_NN(FlxSprite *, self->small_wave)->exists = false);
	/* SFX* */
	FlxSprite_add_sfx((FlxSprite *)self, "rise_from_water", any_obj(AS3_NN(SoundData *, Registry_sound_data)->bubble_loop));
	FlxSprite_add_sfx((FlxSprite *)self, "bubble", any_obj(AS3_NN(SoundData *, Registry_sound_data)->bubble_group));
	FlxSprite_add_sfx((FlxSprite *)self, "bubble_triple", any_obj(AS3_NN(SoundData *, Registry_sound_data)->bubble_triple_group));
	FlxSprite_add_sfx((FlxSprite *)self, "moan", any_obj(AS3_NN(SoundData *, Registry_sound_data)->redboss_moan));
	FlxSprite_add_sfx((FlxSprite *)self, "small_wave", any_obj(AS3_NN(SoundData *, Registry_sound_data)->small_wave));
	FlxSprite_add_sfx((FlxSprite *)self, "big_wave", any_obj(AS3_NN(SoundData *, Registry_sound_data)->big_wave));
	FlxSprite_add_sfx((FlxSprite *)self, "death", any_obj(AS3_NN(SoundData *, Registry_sound_data)->redboss_death));
	self->health = 12;
}

void Red_Boss_destroy(Red_Boss *self)
{
	FlxSprite *t = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	AS3_NN(Player *, self->player)->AUTO_JUMP_HEIGHT = 22;
	FlxGroup_remove((FlxGroup *)(AS3_NN(PlayState *, self->parent)->bg_sprites), (FlxBasic *)self->bullet_shadows, true);
	FlxGroup_remove((FlxGroup *)(AS3_NN(PlayState *, self->parent)->fg_sprites), (FlxBasic *)self->bullet_pool, true);
	for (_l1 = AS3_NN(FlxGroup *, self->tentacles)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		t = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if (t != NULL) {
			FlxGroup_remove((FlxGroup *)(AS3_NN(PlayState *, self->parent)->sortables), (FlxBasic *)t, true);
		}
		V_FlxBasic_destroy(t);
		t = NULL;
	}
	for (_l2 = AS3_NN(FlxGroup *, self->tentacle_warnings)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		t = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		if (t != NULL) {
			FlxGroup_remove((FlxGroup *)(AS3_NN(PlayState *, self->parent)->sortables), (FlxBasic *)t, true);
		}
		V_FlxBasic_destroy(t);
		t = NULL;
	}
	AS3_STORE_FIELD(FlxGroup *, self, self->group_l_splash, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->group_l_splash_shadows, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->tentacles, NULL);
	FlxGroup_remove((FlxGroup *)(AS3_NN(PlayState *, self->parent)->bg_sprites), (FlxBasic *)self->small_wave, true);
	FlxGroup_remove((FlxGroup *)(AS3_NN(PlayState *, self->parent)->fg_sprites), (FlxBasic *)self->big_wave, true);
	AS3_STORE_FIELD(FlxSprite *, self, self->ripple, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->tentacle_warnings, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->bullet_pool, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->bullet_shadows, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Red_Boss_update(Red_Boss *self)
{
	FlxSprite *t = NULL;
	int32_t vel = 0;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	FlxPoint *_t3;
	FlxSprite *_t4;
	FlxPoint *_t5;
	FlxPoint *_t6;
	AS3_SELF(self);
	self->timer += FlxG_elapsed;
	AS3_NN(FlxSprite *, self->ripple)->x = (self->x - 11);
	AS3_NN(FlxSprite *, self->ripple)->y = (self->y + 17);
	/* Add children to parent draw group */
	if (!self->added_to_parent) {
		V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->bg_sprites, (FlxBasic *)self->bullet_shadows);
		V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->fg_sprites, (FlxBasic *)self->bullet_pool);
		for (_l1 = AS3_NN(FlxGroup *, self->tentacles)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			t = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			if (t != NULL) {
				V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->sortables, (FlxBasic *)t);
			}
		}
		for (_l2 = AS3_NN(FlxGroup *, self->tentacle_warnings)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			t = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
			if (t != NULL) {
				V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->sortables, (FlxBasic *)t);
			}
		}
		self->added_to_parent = true;
		V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->bg_sprites, (FlxBasic *)self->ripple);
		V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->bg_sprites, (FlxBasic *)self->small_wave);
		V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->bg_sprites, (FlxBasic *)self->big_wave);
	}
	/* Intro */
	if (self->state == self->s_intro) {
		FlxSprite_play((FlxSprite *)self, "close_eyes", false);
		if (!self->boss_fight_started) {
			FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) - 0.05));
			if (FlxSound_get_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song) == 0) {
				FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->current_song));
			}
			if (AS3_NN(Player *, self->player)->x >= (self->pt_rm_tl->x + 32)) {
				if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_redboss, DH_scene_redboss_before_fight, ""))) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_redboss, DH_scene_redboss_before_fight, "", (-1), false);
					FlxSprite_play_sfx((FlxSprite *)self, "rise_from_water", false);
					Player_be_idle((Player *)self->player);
				}
				if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_redboss, DH_scene_redboss_before_fight, "")) {
					self->boss_fight_started = true;
					self->state = self->s_l_splash;
					SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BOSS");
					FlxSprite_stop_sfx((FlxSprite *)self, "rise_from_water");
					FlxSprite_play((FlxSprite *)self, "bob", false);
				}
			} else {
				return;
			}
		}
		self->framePixels_y_push = self->intro_push_px;
		self->t_death_push_tick += FlxG_elapsed;
		if (self->t_death_push_tick > self->tm_death_push_tick) {
			self->t_death_push_tick = 0;
			if (self->intro_push_px > 0) {
				FlxG_shake(0.021, 0.1, any_obj(NULL), true, 0);
				self->intro_push_px--;
			}
		}
		return;
	}
	/* collisions for damage etc */
	if (V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
		if ((self->timer > self->hit_timer_max) && (self->health >= 0)) {
			self->timer = 0;
			self->health--;
			FlxSprite_play_sfx((FlxSprite *)self, "moan", false);
			FlxObject_flicker((FlxObject *)self, 0.5);
			if (self->health <= 0) {
				self->state = self->s_dying;
				FlxSprite_stop_sfx((FlxSprite *)self, "rise_from_water");
				_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
				AS3_NN(FlxGroup *, self->tentacles)->exists = false;
				AS3_NN(FlxGroup *, self->bullet_pool)->exists = false;
				AS3_NN(FlxGroup *, self->bullet_shadows)->exists = false;
				AS3_NN(FlxGroup *, self->tentacle_warnings)->exists = false;
				AS3_NN(FlxGroup *, self->tentacles)->exists = false;
				_t4 = self->big_wave, AS3_NN(FlxSprite *, _t4)->exists = (AS3_NN(FlxSprite *, self->small_wave)->exists = false);
				AS3_NN(Player *, self->player)->angle = 0;
				AS3_NN(Player *, self->player)->angularVelocity = 0;
			}
		}
	}
	if (self->state == self->s_dying) {
		/* die etc */
		if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_redboss, DH_scene_redboss_after_fight, ""))) {
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_redboss, DH_scene_redboss_after_fight, "", (-1), false);
			Player_be_idle((Player *)self->player);
			FlxG_shake(0.05, 0.1, any_obj(NULL), true, 0);
			FlxG_flash(0xffff0000u, 1, any_obj(NULL), false);
			SUPER(FlxBasic_update((FlxBasic *)self));
			return;
		}
		if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_redboss, DH_scene_redboss_after_fight, ""))) {
			SUPER(FlxBasic_update((FlxBasic *)self));
			return;
		}
		FlxGroup_setAll((FlxGroup *)self->tentacles, "alpha", any_num(self->final_alpha), true);
		FlxGroup_setAll((FlxGroup *)self->tentacle_warnings, "alpha", any_num(self->final_alpha), true);
		FlxGroup_setAll((FlxGroup *)self->bullet_shadows, "alpha", any_num(self->final_alpha), true);
		FlxGroup_setAll((FlxGroup *)self->bullet_pool, "alpha", any_num(self->final_alpha), true);
		FlxSprite_set_alpha(self->small_wave, self->final_alpha);
		FlxSprite_set_alpha(self->big_wave, self->final_alpha);
		FlxSprite_set_alpha(self->ripple, (FlxSprite_get_alpha(self->ripple) - 0.005));
		self->final_alpha -= 0.005;
		if (!self->played_death_anim) {
			Registry_GFX_WAVE_EFFECT_ON = true;
			self->played_death_anim = true;
			FlxSprite_play_sfx((FlxSprite *)self, "death", false);
			FlxSprite_play((FlxSprite *)self, "die", false);
		} else {
			if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "die") && ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame)) {
				FlxSprite_play((FlxSprite *)self, "last_death_frame", false);
			}
		}
		self->framePixels_y_push = self->death_push_pixels;
		if (self->framePixels_y_push >= 32) {
			self->framePixels_y_push = 32;
			if (self->t_death_to_cutscene < self->tm_death_to_cutscene) {
				self->t_death_to_cutscene += FlxG_elapsed;
			} else {
				self->state = self->s_dead;
				Registry_GRID_ENEMIES_DEAD++;
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "REDCAVE");
				/* if (!Registry.CUTSCENES_PLAYED[Cutscene.Terminal_Gate_Redcave]) { */
				/* Registry.E_Load_Cutscene = true; */
				/* Registry.CURRENT_CUTSCENE = Cutscene.Terminal_Gate_Redcave; */
				/* } */
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx, any_bool(true));
				Xml_setAttr(self->xml, "alive", "false");
			}
		}
		if (self->t_death_push_tick <= self->tm_death_push_tick) {
			self->t_death_push_tick += FlxG_elapsed;
			return;
		}
		self->t_death_push_tick = 0;
		self->death_push_pixels++;
		return;
	} else if (self->state == self->s_dead) {
		Registry_GFX_WAVE_EFFECT_ON = false;
		return;
	}
	if (FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL))) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	/* Check to send signals to attack patterns */
	if (self->state == self->s_l_splash) {
		self->pushdown_angle += 0.05;
		self->framePixels_y_push = AS3_INT((5 + (sin(as3_mod(self->pushdown_angle, 6.28)) * 5)));
		self->timer_l_splash -= FlxG_elapsed;
		if (self->timer_l_splash <= 0) {
			self->timer_l_splash = self->timer_l_splash_max;
			self->sig_l_splash = true;
		}
		self->timer_tentacle_thrust -= FlxG_elapsed;
		if (self->timer_tentacle_thrust <= 0) {
			self->timer_tentacle_thrust = self->timer_tentacle_thrust_max;
			self->sig_tentacle_thrust = true;
			self->tt_type = (int32_t)(Red_Boss_get_player_proximity_type((Red_Boss *)self));
			/* If player approaches too many times, then dive under */
			if ((int64_t)self->tt_type != (int64_t)FlxObject_NONE) {
				self->too_close_count++;
			}
		}
		if (self->too_close_count == 2) {
			self->too_close_count = 0;
			self->state = self->s_stun_wave;
		}
	} else if (self->state == self->s_stun_wave) {
		Red_Boss_do_stun_wave((Red_Boss *)self);
	} else if (self->state == self->s_dash) {
		self->dash_timer += FlxG_elapsed;
		if (self->dash_timer > self->dash_timer_max) {
			self->dash_timer = 0;
			self->state = self->s_stun_wave;
			_t5 = self->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			return;
		}
		self->timer_tentacle_thrust -= FlxG_elapsed;
		if (self->timer_tentacle_thrust <= 0) {
			self->timer_tentacle_thrust = ((Number)self->timer_tentacle_thrust_max / 2);
			self->sig_tentacle_thrust = true;
			self->tt_type = (int32_t)(Red_Boss_get_player_proximity_type((Red_Boss *)self));
			/* If player approaches too many times, then dive under */
			if ((int64_t)self->tt_type != (int64_t)FlxObject_NONE) {
				self->too_close_count++;
			}
		}
		if (self->too_close_count == 2) {
			self->too_close_count = 0;
			self->state = self->s_l_splash;
			_t6 = self->velocity, AS3_NN(FlxPoint *, _t6)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			return;
		}
		/* Set xvel */
		vel = 60;
		if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
			if ((self->x + self->width) > (self->pt_rm_tl->x + ((Number)7 * 16))) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)vel);
				FlxG_shake(0.05, 0.1, any_obj(NULL), true, FlxCamera_SHAKE_HORIZONTAL_ONLY);
			}
		} else {
			if (self->x < (self->pt_rm_tl->x + 16)) {
				FlxG_shake(0.05, 0.1, any_obj(NULL), true, FlxCamera_SHAKE_HORIZONTAL_ONLY);
				AS3_NN(FlxPoint *, self->velocity)->x = vel;
			}
		}
		if (AS3_NN(FlxPoint *, self->velocity)->y > 0) {
			if ((self->y + self->height) > (self->pt_rm_tl->y + ((Number)7 * 16))) {
				FlxG_shake(0.05, 0.1, any_obj(NULL), true, FlxCamera_SHAKE_VERTICAL_ONLY);
				AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)vel);
			}
		} else {
			if (self->y < (self->pt_rm_tl->y + 16)) {
				FlxG_shake(0.05, 0.1, any_obj(NULL), true, FlxCamera_SHAKE_VERTICAL_ONLY);
				AS3_NN(FlxPoint *, self->velocity)->y = vel;
			}
		}
	}
	/* Animation logic */
	Red_Boss_sub_l_splash((Red_Boss *)self);
	Red_Boss_sub_tentacle_thrust((Red_Boss *)self, self->tt_type);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

uint32_t Red_Boss_get_player_proximity_type(Red_Boss *self)
{
	FlxSprite *close_u = NULL;
	FlxSprite *close_l = NULL;
	FlxSprite *close_d = NULL;
	FlxSprite *close_r = NULL;
	AS3_SELF(self);
	close_u = FlxSprite_new(self->x, (self->y - 21), NULL);
	FlxSprite_makeGraphic((FlxSprite *)close_u, AS3_UINT(self->width), 8, 0xff000000u, false, NULL);
	close_l = FlxSprite_new((self->x - 18), (self->y - 10), NULL);
	FlxSprite_makeGraphic((FlxSprite *)close_l, 12, AS3_UINT((self->height + 20)), AS3_UINT(0xf000000), false, NULL);
	close_d = FlxSprite_new(self->x, ((self->y + self->height) + 8), NULL);
	FlxSprite_makeGraphic((FlxSprite *)close_d, AS3_UINT((self->width + 4)), 12, 0xff000000u, false, NULL);
	close_r = FlxSprite_new(((self->x + self->width) + 7), (self->y - 8), NULL);
	FlxSprite_makeGraphic((FlxSprite *)close_r, 8, AS3_UINT((self->height + 16)), 0xff000000u, false, NULL);
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)close_u, false, NULL)) {
		return (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP));
	} else if (V_FlxObject_overlaps(self->player, (FlxBasic *)close_l, false, NULL)) {
		return (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT));
	} else if (V_FlxObject_overlaps(self->player, (FlxBasic *)close_r, false, NULL)) {
		return (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT));
	} else if (V_FlxObject_overlaps(self->player, (FlxBasic *)close_d, false, NULL)) {
		return (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN));
	}
	V_FlxBasic_destroy(close_u);
	V_FlxBasic_destroy(close_l);
	V_FlxBasic_destroy(close_d);
	V_FlxBasic_destroy(close_r);
	return FlxObject_NONE;
	return 0;
}

/*
 * document...this isn't totally straightforward to re-read
 * */
void Red_Boss_sub_tentacle_thrust(Red_Boss *self, int32_t tt_type)
{
	FlxSprite *t = NULL;
	int32_t t_ct = 0;
	int32_t tw_ct = 0;
	FlxSprite *tw = NULL;
	int32_t idx = 0;
	uint32_t _i1;
	As3List *_l1;
	int _s2;
	int32_t _t3;
	FlxSprite *_t4;
	Number _t5;
	FlxSprite *_t6;
	Number _t7;
	Number _t8;
	As3List *_t9;
	int32_t _t10;
	Number _t11;
	uint32_t _i12;
	As3List *_l12;
	uint32_t _i13;
	As3List *_l13;
	FlxSprite *_t14;
	Number _t15;
	AS3_SELF(self);
	if (self->sig_tentacle_thrust && !self->on_tentacle_thrust) {
		self->sig_tentacle_thrust = false;
		self->on_tentacle_thrust = true;
		t_ct = 0;
		for (_l1 = AS3_NN(FlxGroup *, self->tentacles)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			t = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			if (t != NULL) {
				AS3_NN(FlxSprite *, t)->exists = true;
				AS3_NN(FlxSprite *, t)->visible = false;
				AS3_NN(FlxSprite *, t)->framePixels_y_push = AS3_INT(AS3_NN(FlxSprite *, t)->height);
				_t3 = tt_type;
				_s2 = ((int64_t)_t3 == (int64_t)FlxObject_NONE) ? 0 : ((int64_t)_t3 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 1 : ((int64_t)_t3 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : ((int64_t)_t3 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 3 : ((int64_t)_t3 == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 4 : -1;
				switch (_s2) {
				case 0:
					_t4 = t, AS3_NN(FlxSprite *, _t4)->x = (_t5 = ((self->pt_rm_tl->x + ((Number)12 * (((int64_t)1 + t_ct)))) - 5), (_t5 + AS3_INT((10 * Math_random()))));
					_t6 = t, AS3_NN(FlxSprite *, _t6)->y = (_t8 = ((_t7 = self->pt_rm_tl->y, (_t7 + ((Number)16 * (AS3_INT((Math_random() * 3)))))) - 5), (_t8 + AS3_INT((10 * Math_random()))));
					break;
				case 1:
					AS3_NN(FlxSprite *, t)->x = (self->x - 14);
					AS3_NN(FlxSprite *, t)->y = ((self->y - 16) + ((Number)t_ct * 16));
					break;
				case 2:
					AS3_NN(FlxSprite *, t)->x = ((self->x + self->width) + 2);
					AS3_NN(FlxSprite *, t)->y = ((self->y - 16) + ((Number)t_ct * 16));
					break;
				case 3:
					AS3_NN(FlxSprite *, t)->x = ((self->x - 14) + ((Number)16 * t_ct));
					AS3_NN(FlxSprite *, t)->y = (self->y - 13);
					break;
				case 4:
					AS3_NN(FlxSprite *, t)->x = ((self->x - 14) + ((Number)16 * t_ct));
					AS3_NN(FlxSprite *, t)->y = ((self->y + self->height) + 2);
					break;
					;
				}
				_t9 = self->tentacle_thrust_timers, _t10 = t_ct, _t11 = (2.0 + Math_random()), List_set(_t9, _t10, any_num(_t11));
				if ((int64_t)tt_type != (int64_t)FlxObject_NONE) {
					AS3_NN(FlxSprite *, t)->y -= ((AS3_NN(FlxSprite *, t)->height - 10));
				}
			}
			t_ct++;
		}
		tw_ct = 0;
		for (_l12 = AS3_NN(FlxGroup *, self->tentacle_warnings)->members, _i12 = 0; _l12 != NULL && _i12 < _l12->length; _i12++) {
			if (!list_has_item(_l12, _i12))
				continue;
			tw = AS3_ITEM_TO(FlxSprite *, List_get(_l12, _i12), List_getObj(_l12, _i12), &FlxSprite_class);
			if (tw != NULL) {
				AS3_NN(FlxSprite *, tw)->exists = true;
				AS3_NN(FlxSprite *, tw)->visible = true;
				AS3_NN(FlxSprite *, tw)->x = any_to_num(dyn_get_site(&_dx1, &Red_Boss_class, List_get(AS3_NN(FlxGroup *, self->tentacles)->members, tw_ct), "x"));
				AS3_NN(FlxSprite *, tw)->y = ((any_to_num(any_add(dyn_get_site(&_dx2, &Red_Boss_class, List_get(AS3_NN(FlxGroup *, self->tentacles)->members, tw_ct), "y"), dyn_get_site(&_dx3, &Red_Boss_class, List_get(AS3_NN(FlxGroup *, self->tentacles)->members, tw_ct), "height"))) - AS3_NN(FlxSprite *, tw)->height) + 3);
				FlxObject_flicker((FlxObject *)tw, 1);
			}
			tw_ct++;
		}
	}
	if (self->on_tentacle_thrust) {
		idx = 0;
		for (_l13 = AS3_NN(FlxGroup *, self->tentacles)->members, _i13 = 0; _l13 != NULL && _i13 < _l13->length; _i13++) {
			if (!list_has_item(_l13, _i13))
				continue;
			t = AS3_ITEM_TO(FlxSprite *, List_get(_l13, _i13), List_getObj(_l13, _i13), &FlxSprite_class);
			if ((t != NULL) && AS3_NN(FlxSprite *, t)->visible) {
				if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, AS3_ITEM_TO(FlxBasic *, List_get(AS3_NN(FlxGroup *, self->tentacle_warnings)->members, idx), List_getObj(AS3_NN(FlxGroup *, self->tentacle_warnings)->members, idx), &FlxBasic_class), false, NULL)) {
					Player_touchDamage((Player *)self->player, 1, " ");
				}
				if (((any_to_num(List_get(self->tentacle_thrust_timers, idx)) < 0) && (AS3_NN(FlxSprite *, t)->framePixels_y_push == AS3_NN(FlxSprite *, t)->height)) && !(AS3_NN(FlxSprite *, t)->alive)) {
					AS3_NN(FlxSprite *, t)->exists = false;
					AS3_NN(FlxSprite *, t)->alive = true;
					dyn_set_site(&_dx4, &Red_Boss_class, List_get(AS3_NN(FlxGroup *, self->tentacle_warnings)->members, idx), "visible", any_bool(false));
				}
			}
			List_set(self->tentacle_thrust_timers, idx, any_num((any_to_num(List_get(self->tentacle_thrust_timers, idx)) - FlxG_elapsed)));
			if (any_to_num(List_get(self->tentacle_thrust_timers, idx)) < 1.3) {
				if (AS3_NN(FlxSprite *, t)->alive && (AS3_NN(FlxSprite *, t)->framePixels_y_push > 0)) {
					AS3_NN(FlxSprite *, t)->framePixels_y_push -= 2;
					if (AS3_NN(FlxSprite *, t)->framePixels_y_push <= 0) {
						AS3_NN(FlxSprite *, t)->alive = false;
					}
				} else if (any_to_num(List_get(self->tentacle_thrust_timers, idx)) < 0.3) {
					if (AS3_NN(FlxSprite *, t)->framePixels_y_push < AS3_NN(FlxSprite *, t)->height) {
						_t14 = t, (_t15 = Math_min(AS3_NN(FlxSprite *, t)->height, (Number)(((int64_t)(AS3_NN(FlxSprite *, t)->framePixels_y_push) + 3))), AS3_NN(FlxSprite *, _t14)->framePixels_y_push = AS3_INT(_t15), _t15);
					}
				}
				if (!(AS3_NN(FlxSprite *, t)->visible)) {
					FlxSprite_play_sfx((FlxSprite *)self, "bubble_triple", false);
				}
				AS3_NN(FlxSprite *, t)->visible = true;
			}
			idx++;
		}
		if (FlxGroup_countExisting((FlxGroup *)self->tentacles) == 0) {
			self->on_tentacle_thrust = false;
		}
	}
	return;
}

void Red_Boss_sub_l_splash(Red_Boss *self)
{
	FlxSprite *b = NULL;
	FlxSprite *shadow = NULL;
	int32_t i = 0;
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	As3List *_t4;
	int32_t _t5;
	uint32_t _i6;
	As3List *_l6;
	As3List *_t7;
	int32_t _t8;
	As3List *_t9;
	int32_t _t10;
	FlxPoint *_t11;
	FlxSprite *_t12;
	AS3_SELF(self);
	/* Do initialization. A signal to do the left splash
	 * attack will generate four bullet thingies */
	if (self->sig_l_splash) {
		self->sig_l_splash = false;
		self->on_l_splash = true;
		for (i = 0; i < 4; i++) {
			b = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->bullet_pool, NULL), FlxSprite);
			if (b == NULL) {
				continue;
			}
			_t1 = b, AS3_NN(FlxSprite *, _t1)->exists = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = true);
			shadow = AS3_NN(FlxSprite *, b)->my_shadow;
			AS3_NN(FlxSprite *, shadow)->visible = true;
			AS3_NN(FlxSprite *, b)->visible = false;
			_t2 = shadow, AS3_NN(FlxSprite *, _t2)->x = (AS3_NN(FlxSprite *, b)->x = (((any_to_num(dyn_get_site(&_dx5, &Red_Boss_class, List_get(self->l_splash_start_tile_coords, i), "x")) * 16) + self->pt_rm_tl->x) + 3));
			_t3 = shadow, AS3_NN(FlxSprite *, _t3)->y = (AS3_NN(FlxSprite *, b)->y = (((any_to_num(dyn_get_site(&_dx6, &Red_Boss_class, List_get(self->l_splash_start_tile_coords, i), "y")) * 16) + self->pt_rm_tl->y) + 4));
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = 0;
			_t4 = self->l_splash_timers, _t5 = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->bullet_pool)->members), any_obj(b)), List_set(_t4, _t5, any_num(0));
		}
		return;
	}
	/* do something with "to be removed" so that removing is in sync */
	if (self->on_l_splash) {
		for (_l6 = AS3_NN(FlxGroup *, self->bullet_pool)->members, _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
			if (!list_has_item(_l6, _i6))
				continue;
			b = AS3_ITEM_TO(FlxSprite *, List_get(_l6, _i6), List_getObj(_l6, _i6), &FlxSprite_class);
			if ((b == NULL) || !(AS3_NN(FlxSprite *, b)->exists)) {
				continue;
			}
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->x = AS3_NN(FlxSprite *, b)->x;
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->y = AS3_NN(FlxSprite *, b)->y;
			_t7 = self->l_splash_timers, _t8 = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->bullet_pool)->members), any_obj(b)), List_set(_t7, _t8, any_add(List_get(_t7, _t8), any_num(FlxG_elapsed)));
			if (any_to_num((_t9 = self->l_splash_timers, _t10 = List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->bullet_pool)->members), any_obj(b)), List_get(_t9, _t10))) > 0.5) {
				if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x == 0) {
					AS3_NN(FlxSprite *, b)->visible = true;
					FlxSprite_play_sfx((FlxSprite *)self, "bubble", true);
					_t11 = AS3_NN(FlxSprite *, b)->velocity, AS3_NN(FlxPoint *, _t11)->x = AS3_INT((10 + (7 * Math_random())));
					FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, b)->my_shadow), "get_small", false);
				}
				if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y < 10) {
					if (V_FlxObject_overlaps(b, (FlxBasic *)self->player, false, NULL)) {
						Player_touchDamage((Player *)self->player, 1, " ");
					}
				}
				if ((Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing)) != 0) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y <= 4)) {
					FlxSprite_play((FlxSprite *)b, "explode", false);
					if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, b)->_curAnim)->frames))) - 1) == (int64_t)(AS3_NN(FlxSprite *, b)->_curFrame)) {
						_t12 = AS3_NN(FlxSprite *, b)->my_shadow, AS3_NN(FlxSprite *, _t12)->exists = (AS3_NN(FlxSprite *, b)->exists = false);
						Parabola_Thing_reset_time((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing));
						FlxSprite_play((FlxSprite *)b, "move", false);
						FlxSprite_play_sfx((FlxSprite *)self, "bubble", true);
						Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing), "get_big");
					}
				}
			} else {
				FlxObject_flicker((FlxObject *)(AS3_NN(FlxSprite *, b)->my_shadow), 0.05);
			}
		}
	}
}

void Red_Boss_do_stun_wave(Red_Boss *self)
{
	int32_t sub_ctr = 0;
	int32_t _t1;
	Player *_t2;
	FlxPoint *_t3;
	AS3_SELF(self);
	sub_ctr = 0;
	/* Oscillation incrments */
	self->pushdown_angle += 0.05;
	self->framePixels_y_push = AS3_INT((_t1 = self->amp, (_t1 + (sin(as3_mod(self->pushdown_angle, 6.28)) * self->amp))));
	/* big 'n' small wave logic. */
	if (AS3_NN(FlxSprite *, self->small_wave)->exists) {
		if (V_FlxObject_overlaps(self->small_wave, (FlxBasic *)self->player, false, NULL)) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "x", 0, (-0.5));
		}
		if (AS3_NN(FlxSprite *, self->small_wave)->x < (self->pt_rm_tl->x + 16)) {
			if (!self->small_wave_fallen && AS3_NN(FlxSprite *, self->small_wave)->exists) {
				self->small_wave_fallen = true;
				FlxSprite_play((FlxSprite *)self->small_wave, "fall", false);
			}
			if (as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->small_wave)->_curAnim)->name, "fall") && (((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->small_wave)->_curAnim)->frames))) - 1) == (int64_t)(AS3_NN(FlxSprite *, self->small_wave)->_curFrame)))) {
				AS3_NN(FlxSprite *, self->small_wave)->exists = false;
				self->small_wave_fallen = false;
			}
		}
	}
	if (self->player_hit_big_wave && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_AUTO_JUMP)) {
		AS3_NN(Player *, self->player)->framePixels_y_push = 0;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "x", self->pt_rm_tl->x, (-1.5));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "y", (self->pt_rm_tl->y + 60), (-1.5));
	} else {
		_t2 = self->player, AS3_NN(Player *, _t2)->angularVelocity = (AS3_NN(Player *, self->player)->angle = 0);
	}
	if (AS3_NN(FlxSprite *, self->big_wave)->exists) {
		if (V_FlxObject_overlaps(self->big_wave, (FlxBasic *)self->player, false, NULL) && (as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->big_wave)->_curAnim)->name, "move"))) {
			if (!self->player_hit_big_wave) {
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
				self->player_hit_big_wave = true;
				AS3_NN(Player *, self->player)->angularVelocity = (-500);
				AS3_NN(Player *, self->player)->framePixels_y_push = 0;
				AS3_NN(Player *, self->player)->auto_jump_base_y = AS3_INT(self->y);
				AS3_NN(Player *, self->player)->AUTO_JUMP_HEIGHT = 50;
				AS3_NN(Player *, self->player)->auto_jump_distance = 50;
				AS3_NN(Player *, self->player)->auto_jump_period = 1;
				AS3_NN(FlxSprite *, AS3_NN(Player *, self->player)->my_shadow)->visible = true;
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_AUTO_JUMP;
			}
		}
		if (AS3_NN(FlxSprite *, self->big_wave)->x < (self->pt_rm_tl->x + 16)) {
			FlxSprite_play((FlxSprite *)self->big_wave, "fall", false);
			if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->big_wave)->_curAnim)->frames))) - 1) == (int64_t)(AS3_NN(FlxSprite *, self->big_wave)->_curFrame)) {
				AS3_NN(FlxSprite *, self->big_wave)->exists = false;
				AS3_NN(Player *, self->player)->angularVelocity = 0;
				AS3_NN(Player *, self->player)->angle = 0;
			}
		}
	}
	if (self->ctr == 0) {
		/* move to the left. */
		FlxSprite_play((FlxSprite *)self, "warn", false);
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->pt_rm_tl->y + 48), 0.5)) {
			sub_ctr++;
		}
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", (self->pt_rm_tl->x + ((Number)16 * 5)), 0.5)) {
			sub_ctr++;
		}
		if (self->framePixels_y_push == 0) {
			sub_ctr++;
		}
		if (!self->small_wave_risen) {
			self->small_wave_risen = true;
			AS3_NN(FlxSprite *, self->small_wave)->exists = true;
			AS3_NN(FlxSprite *, self->small_wave)->x = (self->pt_rm_tl->x + 80);
			AS3_NN(FlxSprite *, self->small_wave)->y = (self->pt_rm_tl->y + 32);
			FlxSprite_play((FlxSprite *)self->small_wave, "rise", false);
		}
		if (sub_ctr == 3) {
			FlxSprite_play_sfx((FlxSprite *)self, "rise_from_water", false);
			self->small_wave_risen = false;
			self->ctr++;
			self->amp = 13;
		}
	} else if (self->ctr == 1) {
		/* generate small wave when down */
		if (self->framePixels_y_push > ((int64_t)self->amp - 1)) {
			FlxCamera_shake((FlxCamera *)FlxG_camera, 0.03, 1.0, any_obj(NULL), true, FlxCamera_SHAKE_BOTH_AXES);
			self->ctr++;
			FlxSprite_play_sfx((FlxSprite *)self, "small_wave", false);
			FlxSprite_play((FlxSprite *)self->small_wave, "move", false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->small_wave)->velocity)->x = (-20);
		}
	} else if (self->ctr == 2) {
		/* wait to be up to continue */
		if (self->framePixels_y_push == 0) {
			self->ctr++;
			self->amp = 20;
		}
	} else if (self->ctr == 3) {
		/* when down generate big wave */
		if (self->framePixels_y_push > 18) {
			if (!self->big_wave_risen) {
				AS3_NN(FlxSprite *, self->big_wave)->x = (self->pt_rm_tl->x + 64);
				AS3_NN(FlxSprite *, self->big_wave)->y = (self->pt_rm_tl->y + 32);
				AS3_NN(FlxSprite *, self->big_wave)->exists = true;
				self->big_wave_risen = true;
				FlxSprite_play((FlxSprite *)self->big_wave, "rise", false);
			}
		}
		if (as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->big_wave)->_curAnim)->name, "rise") && (((int64_t)(AS3_NN(FlxSprite *, self->big_wave)->_curFrame) == (int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->big_wave)->_curAnim)->frames))) - 1)))) {
			self->ctr++;
			self->big_wave_risen = false;
			FlxSprite_play((FlxSprite *)self->big_wave, "move", false);
			FlxCamera_shake((FlxCamera *)FlxG_camera, 0.05, 1.0, any_obj(NULL), true, FlxCamera_SHAKE_BOTH_AXES);
			FlxSprite_play_sfx((FlxSprite *)self, "big_wave", false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->big_wave)->velocity)->x = (-40);
		}
	} else if (self->ctr == 4) {
		/* wait to be up */
		FlxSprite_play((FlxSprite *)self, "close_eyes", false);
		if (self->framePixels_y_push < 2) {
			self->ctr++;
			self->amp = 5;
		}
	} else if (self->ctr == 5) {
		/* when waves gone, go back to dash satate */
		if (!(AS3_NN(FlxSprite *, self->small_wave)->exists) && !(AS3_NN(FlxSprite *, self->big_wave)->exists)) {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->pt_rm_tl->y + 48), 0.5)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", (self->pt_rm_tl->x + ((Number)16 * 4)), 0.5)) {
				sub_ctr++;
			}
			if (sub_ctr == 2) {
				_t3 = AS3_NN(FlxSprite *, self->small_wave)->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->big_wave)->velocity)->x = 0);
				self->player_hit_big_wave = false;
				self->state = self->s_dash;
				FlxSprite_play((FlxSprite *)self, "bob", false);
				FlxSprite_stop_sfx((FlxSprite *)self, "rise_from_water");
				AS3_NN(FlxPoint *, self->velocity)->x = 30;
				AS3_NN(FlxPoint *, self->velocity)->y = 20;
				self->ctr = 0;
			}
		}
	}
}

bool Red_Boss_inited;
void Red_Boss_static_init(void)
{
	if (Red_Boss_inited)
		return;
	Red_Boss_inited = true;
	FlxSprite_static_init();
}
