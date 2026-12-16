/* entity/enemy/hotel/Eye_Boss.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx12; /* a dynamic access's site */

const char Eye_Boss_eye_boss_water_sprite[] = "res/sprites/enemies/hotel/eye_boss_water.png";
const char Eye_Boss_eye_boss_bullet_sprite[] = "res/sprites/enemies/hotel/eye_boss_bullet.png";
const char Eye_Boss_eye_boss_splash_sprite[] = "res/sprites/enemies/hotel/eye_boss_splash.png";
int32_t Eye_Boss_global_state = 0;
int32_t Eye_Boss_gs_new = 0;
int32_t Eye_Boss_cur_health;

static const GameVT Eye_Boss_gvt = {
	.FlxBasic_destroy = (void *)Eye_Boss_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Eye_Boss_update,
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
static const As3GcRef Eye_Boss_gcRefs[] = {
	{(uint16_t)offsetof(Eye_Boss, cameras), 0},
	{(uint16_t)offsetof(Eye_Boss, velocity), 0},
	{(uint16_t)offsetof(Eye_Boss, acceleration), 0},
	{(uint16_t)offsetof(Eye_Boss, drag), 0},
	{(uint16_t)offsetof(Eye_Boss, maxVelocity), 0},
	{(uint16_t)offsetof(Eye_Boss, scrollFactor), 0},
	{(uint16_t)offsetof(Eye_Boss, _point), 0},
	{(uint16_t)offsetof(Eye_Boss, _rect), 0},
	{(uint16_t)offsetof(Eye_Boss, last), 0},
	{(uint16_t)offsetof(Eye_Boss, path), 0},
	{(uint16_t)offsetof(Eye_Boss, origin), 0},
	{(uint16_t)offsetof(Eye_Boss, offset), 0},
	{(uint16_t)offsetof(Eye_Boss, scale), 0},
	{(uint16_t)offsetof(Eye_Boss, blend), 0},
	{(uint16_t)offsetof(Eye_Boss, framePixels), 0},
	{(uint16_t)offsetof(Eye_Boss, _animations), 0},
	{(uint16_t)offsetof(Eye_Boss, _curAnim), 0},
	{(uint16_t)offsetof(Eye_Boss, _callback), 1},
	{(uint16_t)offsetof(Eye_Boss, _pixels), 0},
	{(uint16_t)offsetof(Eye_Boss, _flashPoint), 0},
	{(uint16_t)offsetof(Eye_Boss, _flashRect), 0},
	{(uint16_t)offsetof(Eye_Boss, _flashRect2), 0},
	{(uint16_t)offsetof(Eye_Boss, _flashPointZero), 0},
	{(uint16_t)offsetof(Eye_Boss, _colorTransform), 0},
	{(uint16_t)offsetof(Eye_Boss, _matrix), 0},
	{(uint16_t)offsetof(Eye_Boss, parabola_thing), 0},
	{(uint16_t)offsetof(Eye_Boss, my_shadow), 0},
	{(uint16_t)offsetof(Eye_Boss, sfx), 1},
	{(uint16_t)offsetof(Eye_Boss, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Eye_Boss, xml), 0},
	{(uint16_t)offsetof(Eye_Boss, parent), 1},
	{(uint16_t)offsetof(Eye_Boss, player), 0},
	{(uint16_t)offsetof(Eye_Boss, tl), 0},
	{(uint16_t)offsetof(Eye_Boss, hitbox), 0},
	{(uint16_t)offsetof(Eye_Boss, tm_shoot), 0},
	{(uint16_t)offsetof(Eye_Boss, grp_land_splashes), 0},
	{(uint16_t)offsetof(Eye_Boss, base_pt), 0},
	{(uint16_t)offsetof(Eye_Boss, rel_coords), 0},
	{(uint16_t)offsetof(Eye_Boss, land_hitbox), 0},
	{(uint16_t)offsetof(Eye_Boss, grp_water_bullets), 0},
	{(uint16_t)offsetof(Eye_Boss, tm_blink), 0},
};
const As3Class Eye_Boss_class = {
	"Eye_Boss", &FlxSprite_class, NULL,
	.gvt = &Eye_Boss_gvt,
	.gcRefs = Eye_Boss_gcRefs,
	.gcRefCount = 41,
};

Eye_Boss *Eye_Boss_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Eye_Boss_inited)
		Eye_Boss_static_init();
	Eye_Boss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Eye_Boss_class;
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
	self->gs_land = 1;
	self->gs_water = 2;
	self->gs_dead = 3;
	self->gs_transition_to_land = 4;
	self->max_health = 12;
	self->phase_2_health = 6;
	self->ctr = 0;
	self->state = 0;
	self->s_land_pace = 0;
	self->s_land_shoot = 1;
	self->s_land_charge = 2;
	self->s_land_dying = 3;
	self->s_land_dead = 4;
	self->t_pace = 0;
	self->tm_pace = 1;
	self->t_shoot = 0;
	self->intro_ctr = 0;
	self->s_water_intro = (-1);
	self->s_water_waiting = 0;
	self->s_water_moving = 3;
	self->s_water_dying = 1;
	self->s_water_dead = 2;
	self->s_water_blinded = 4;
	self->s_water_leaving = 5;
	self->vel_water_bullet = 70;
	self->t_blink = 0;
	self->move_vel = 100;
	self->t_move = 0;
	self->tm_move = 0.8;
	self->land_ctr = 0;
	Eye_Boss_ctor(self, _xml, _player, _parent);
	return self;
}

void Eye_Boss_ctor(Eye_Boss *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *b = NULL;
	FlxSprite *splash = NULL;
	bool TEST_LAND = false;
	Number _t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxSprite *_t7;
	Number _t8;
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	AS3_STORE_FIELD(As3List *, self, self->tm_shoot, LIST(any_num(1), any_num(1), any_num(0.9), any_num(0.8), any_num(0.7), any_num(0.65)));
	AS3_STORE_FIELD(FlxGroup *, self, self->grp_land_splashes, FlxGroup_new(18));
	AS3_STORE_FIELD(Point *, self, self->base_pt, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->rel_coords, Point_alloc(1, 1));
	AS3_STORE_FIELD(FlxSprite *, self, self->land_hitbox, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxGroup *, self, self->grp_water_bullets, FlxGroup_new(8));
	AS3_STORE_FIELD(As3List *, self, self->tm_blink, LIST(any_num(1.1), any_num(0.95), any_num(0.9), any_num(0.8), any_num(0.7), any_num(0.65)));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	self->tl->x = (((Number)Registry_CURRENT_GRID_X * 160) + 16);
	self->tl->y = ((((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT) + 16);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* Set hitboxes/sprites */
	if ((Eye_Boss_global_state == self->gs_water) || (Eye_Boss_global_state == Eye_Boss_gs_new)) {
		AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, (FlxSprite *)self);
	} else {
		FlxSprite_makeGraphic((FlxSprite *)self->land_hitbox, 24, 11, 0xff123123u, false, NULL);
		AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, self->land_hitbox);
	}
	FlxSprite_loadGraphic((FlxSprite *)self, Eye_Boss_eye_boss_water_sprite, true, false, 24, 24, false);
	AS3_STORE_FIELD(Parabola_Thing *, self, self->parabola_thing, Parabola_Thing_new((FlxSprite *)self, 16, 0.6, "offset", "y"));
	AS3_STORE_FIELD(FlxSprite *, self, self->my_shadow, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->my_shadow, Common_Sprites_shadow_sprite_28_10, true, false, 28, 10, false);
	/* Water anims for Eye */
	V_FlxSprite_addAnimation(self, "blink", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(1), any_num(0)), 10, false);
	V_FlxSprite_addAnimation(self, "blink_fast", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(1)), 20, true);
	V_FlxSprite_addAnimation(self, "idle", LIST(any_num(0)), 0, true);
	V_FlxSprite_addAnimation(self, "closed", LIST(any_num(3)), 0, true);
	V_FlxSprite_addAnimation(self, "open", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 5, true);
	/* Land anims for Eye (same spritesheet a water anims ) */
	V_FlxSprite_addAnimation(self, "walk", LIST(any_num(4), any_num(5)), 6, true);
	V_FlxSprite_addAnimation(self, "blink_land", LIST(any_num(5), any_num(6), any_num(7), any_num(6), any_num(5), any_num(5)), 6, false);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->grp_water_bullets)); i++) {
		b = FlxSprite_new(0, 0, NULL);
		/* Bullet and bullet shadow anims */
		FlxSprite_loadGraphic((FlxSprite *)b, Eye_Boss_eye_boss_bullet_sprite, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(b, "move", LIST(any_num(0), any_num(1)), 12, true);
		V_FlxSprite_addAnimation(b, "pop", LIST(any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		V_FlxSprite_addAnimation(b, "move_land", LIST(any_num(6), any_num(7)), 12, true);
		V_FlxSprite_addAnimation(b, "pop_land", LIST(any_num(2), any_num(3), any_num(4), any_num(5)), 24, false);
		FlxSprite_play((FlxSprite *)b, "move", false);
		_t2 = b, AS3_NN(FlxSprite *, _t2)->width = (AS3_NN(FlxSprite *, b)->height = 8);
		FlxSprite_centerOffsets((FlxSprite *)b, true);
		_t3 = b, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", true, 8)));
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = false;
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->visible = true;
		FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, b)->my_shadow), "get_big", false);
		_t4 = b, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->parabola_thing, Parabola_Thing_new(b, 45, 1.5, "offset", "y"));
		Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing), "get_big");
		V_FlxGroup_add(self->grp_water_bullets, (FlxBasic *)b);
	}
	FlxGroup_setAll((FlxGroup *)self->grp_water_bullets, "exists", any_bool(false), true);
	FlxGroup_setAll((FlxGroup *)self->grp_water_bullets, "alive", any_bool(false), true);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->grp_land_splashes)); i++) {
		/* Small splash and small splash shadow ANIMS */
		splash = FlxSprite_new(0, 0, NULL);
		FlxSprite_makeGraphic((FlxSprite *)splash, 8, 8, 0xff123412u, false, NULL);
		FlxSprite_loadGraphic((FlxSprite *)splash, Eye_Boss_eye_boss_splash_sprite, true, false, 8, 8, false);
		V_FlxSprite_addAnimation(splash, "move", LIST(any_num(0), any_num(1)), 10, true);
		V_FlxSprite_addAnimation(splash, "explode", LIST(any_num(2), any_num(3), any_num(3)), 12, false);
		FlxSprite_play((FlxSprite *)splash, "move", false);
		_t5 = splash, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", true, 8)));
		FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, splash)->my_shadow), "get_big", false);
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, splash)->my_shadow)->exists = false;
		_t6 = splash, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t6), AS3_NN(FlxSprite *, _t6)->parabola_thing, (_t7 = splash, _t8 = (1 + (0.4 * Math_random())), Parabola_Thing_new(_t7, 36, _t8, "offset", "y")));
		Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, splash)->parabola_thing), "get_big");
		V_FlxGroup_add(self->grp_land_splashes, (FlxBasic *)splash);
	}
	FlxGroup_setAll((FlxGroup *)self->grp_land_splashes, "exists", any_bool(false), true);
	FlxGroup_setAll((FlxGroup *)self->grp_land_splashes, "alive", any_bool(false), true);
	/* if land room */
	/* NOTE TO MARINA: flip TEST_LAND to get straight to hte land phase for testing its anims */
	TEST_LAND = false;
	if (TEST_LAND) {
		Eye_Boss_global_state = self->gs_transition_to_land;
		Eye_Boss_cur_health = self->phase_2_health;
	}
	if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Hotel_Boss_Dead_Idx), any_bool(true))) {
		self->exists = false;
		Registry_GRID_PUZZLES_DONE++;
		Registry_GRID_ENEMIES_DEAD++;
	}
	if ((Registry_CURRENT_GRID_X == 8) && (Registry_CURRENT_GRID_Y == 10)) {
		/* If land room */
		if (Eye_Boss_global_state == self->gs_dead) {
			self->exists = false;
			Registry_GRID_ENEMIES_DEAD++;
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Hotel_Boss_Dead_Idx, any_bool(true));
		} else if (Eye_Boss_global_state == self->gs_water) {
			self->exists = false;
			/*health = cur_health = 6;
			 global_state = gs_transition_to_land;
			 Registry.GRID_PUZZLES_DONE++;*/
		} else {
			self->state = self->s_land_pace;
			Registry_GRID_PUZZLES_DONE++;
			/* open the door for land fight */
			self->y = (self->tl->y + 75);
			self->x = (self->tl->x + 16);
			self->base_pt->x = (self->x - 16);
			self->base_pt->y = (self->y - 16);
			FlxSprite_play((FlxSprite *)self, "walk", false);
		}
	} else {
		/* if water room */
		FlxSprite_play((FlxSprite *)self, "closed", false);
		if (as3_streq(Xml_attr(self->xml, "alive"), "false") || (Eye_Boss_global_state == self->gs_dead)) {
			/* Already killed: open north and south door */
			self->exists = false;
			Registry_GRID_PUZZLES_DONE++;
			Registry_GRID_ENEMIES_DEAD++;
			Eye_Boss_global_state = self->gs_dead;
		} else if (Eye_Boss_global_state == self->gs_land) {
			/* In land state: open the door */
			Registry_GRID_PUZZLES_DONE++;
			self->exists = false;
		} else if (Eye_Boss_global_state == self->gs_transition_to_land) {
			Registry_GRID_PUZZLES_DONE++;
			self->exists = false;
		} else {
			self->state = self->s_water_intro;
			Eye_Boss_global_state = Eye_Boss_gs_new;
		}
	}
	/* Set health */
	if (Eye_Boss_global_state == Eye_Boss_gs_new) {
		self->health = self->max_health;
	} else {
		self->health = Eye_Boss_cur_health;
	}
	FlxG_watch(any_obj(self), "health", "health");
	FlxG_watch(any_obj(self), "state", "state");
	/* Set position, maybe. */
	if (Eye_Boss_global_state == self->gs_transition_to_land) {
		self->x = (self->tl->x + 44);
		self->y = (self->tl->y - 32);
		FlxSprite_set_alpha((FlxSprite *)self, 0);
	}
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->gasguy_shoot));
	FlxSprite_add_sfx((FlxSprite *)self, "poof", any_obj((*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound))));
	FlxSprite_add_sfx((FlxSprite *)self, "bounce", any_obj(AS3_NN(SoundData *, Registry_sound_data)->wb_tap_ground));
	FlxSprite_add_sfx((FlxSprite *)self, "hit_ground", any_obj(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
	FlxSprite_add_sfx((FlxSprite *)self, "pop", any_obj(AS3_NN(SoundData *, Registry_sound_data)->four_shooter_pop_group));
	FlxSprite_add_sfx((FlxSprite *)self, "unpop", any_obj(AS3_NN(SoundData *, Registry_sound_data)->four_shooter_shoot_group));
	FlxSprite_add_sfx((FlxSprite *)self, "land_shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->slasher_atk));
}

void Eye_Boss_update(Eye_Boss *self)
{
	FlxSprite *b = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx1, &Eye_Boss_class, self->parent, "state"), dyn_get_site(&_dx2, &Eye_Boss_class, self->parent, "S_TRANSITION"))) {
		return;
	}
	if (Eye_Boss_global_state == self->gs_land) {
		Eye_Boss_do_land((Eye_Boss *)self);
	} else if (Eye_Boss_global_state == self->gs_water) {
		Eye_Boss_do_water((Eye_Boss *)self);
	} else if (Eye_Boss_global_state == Eye_Boss_gs_new) {
		Eye_Boss_do_new((Eye_Boss *)self);
	} else if (Eye_Boss_global_state == self->gs_transition_to_land) {
		Eye_Boss_do_transition_to_land((Eye_Boss *)self);
	}
	if (!self->did_init) {
		if (Eye_Boss_global_state == self->gs_water) {
			AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT((self->tl->x + 80));
			AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT((self->tl->y + 20));
		} else {
			AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT((self->tl->x + 70));
			AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT((self->tl->y + 50));
		}
		self->did_init = true;
		dyn_callv_site(&_dx4, &Eye_Boss_class, dyn_get_site(&_dx3, &Eye_Boss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->grp_water_bullets)});
		for (_l1 = AS3_NN(FlxGroup *, self->grp_water_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			b = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			dyn_callv_site(&_dx6, &Eye_Boss_class, dyn_get_site(&_dx5, &Eye_Boss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, b)->my_shadow)});
		}
		dyn_callv_site(&_dx8, &Eye_Boss_class, dyn_get_site(&_dx7, &Eye_Boss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->grp_land_splashes)});
		for (_l2 = AS3_NN(FlxGroup *, self->grp_land_splashes)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			b = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
			dyn_callv_site(&_dx10, &Eye_Boss_class, dyn_get_site(&_dx9, &Eye_Boss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, b)->my_shadow)});
		}
		dyn_callv_site(&_dx12, &Eye_Boss_class, dyn_get_site(&_dx11, &Eye_Boss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->my_shadow)});
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Eye_Boss_do_transition_to_land(Eye_Boss *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->my_shadow)->x = self->x;
	AS3_NN(FlxSprite *, self->my_shadow)->y = (self->y + 21);
	if (AS3_NN(FlxPoint *, self->offset)->y <= 20) {
		FlxSprite_set_frame(self->my_shadow, 4);
	} else if (AS3_NN(FlxPoint *, self->offset)->y <= 40) {
		FlxSprite_set_frame(self->my_shadow, 3);
	} else {
		FlxSprite_set_frame(self->my_shadow, 2);
	}
	if (self->ctr == 0) {
		AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
		FlxSprite_play((FlxSprite *)self, "closed", false);
		if (self->framePixels_y_push < 22) {
			self->framePixels_y_push++;
		}
		AS3_NN(FlxPoint *, self->velocity)->y = 6;
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.03));
		if (((self->y > self->tl->y) && (FlxSprite_get_alpha((FlxSprite *)self) == 1)) && (self->framePixels_y_push == 22)) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			FlxSprite_play((FlxSprite *)self, "walk", false);
			self->framePixels_y_push = 0;
			AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->bubble_triple_group, 1);
			self->ctr++;
		}
	} else if (self->ctr == 1) {
		AS3_NN(FlxPoint *, self->offset)->y += 1.5;
		if (AS3_NN(FlxPoint *, self->offset)->y > 90) {
			self->ctr++;
			self->y = (self->tl->y + 75);
			self->x = (self->tl->x + 16);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->fall1));
		}
	} else if (self->ctr == 2) {
		AS3_NN(FlxPoint *, self->offset)->y -= 3;
		if (AS3_NN(FlxPoint *, self->offset)->y <= 0) {
			AS3_NN(FlxPoint *, self->offset)->y = 0;
			FlxG_shake(0.03, 0.5, any_obj(NULL), true, 0);
			Eye_Boss_global_state = self->gs_land;
			self->state = self->s_land_pace;
			AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
			self->base_pt->x = (self->x - 16);
			self->base_pt->y = (self->y - 16);
		}
	}
}

void Eye_Boss_do_land(Eye_Boss *self)
{
	FlxSprite *b = NULL;
	Number r = NAN;
	int32_t sub_ctr = 0;
	int32_t j = 0;
	int32_t i = 0;
	FlxSprite *splash = NULL;
	Point *_t1;
	Point *_t2;
	int32_t _t3;
	int32_t _t4;
	FlxPoint *_t5;
	uint32_t _i6;
	As3List *_l6;
	FlxSprite *_t7;
	FlxSprite *_t8;
	FlxPoint *_t9;
	FlxSprite *_t10;
	FlxSprite *_t11;
	FlxPoint *_t12;
	int32_t _t13;
	FlxPoint *_t14;
	Number _t15;
	uint32_t _i16;
	As3List *_l16;
	FlxSprite *_t17;
	FlxSprite *_t18;
	FlxPoint *_t19;
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->hitbox)->x = self->x;
	AS3_NN(FlxSprite *, self->hitbox)->y = (self->y + ((self->height - AS3_NN(FlxSprite *, self->hitbox)->height)));
	if (self->state == self->s_land_pace) {
		/* Occasionally shoot a big bullet. */
		self->t_shoot += FlxG_elapsed;
		if (self->t_shoot > any_to_num(List_get(self->tm_shoot, AS3_INT((self->phase_2_health - self->health))))) {
			self->t_shoot = 0;
			FlxSprite_play((FlxSprite *)self, "blink_land", false);
			FlxSprite_play_sfx((FlxSprite *)self, "land_shoot", false);
			Eye_Boss_shoot_big_bullet((Eye_Boss *)self);
		}
		if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "blink_land") && ((int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames)->length) - 1) == (int64_t)self->_curFrame)) {
			FlxSprite_play((FlxSprite *)self, "walk", false);
		}
		/* Pace about a small 3x3 grid of points */
		self->t_pace += FlxG_elapsed;
		if (self->t_pace > self->tm_pace) {
			self->t_pace = 0;
			r = Math_random();
			if (r < 0.7) {
				_t1 = self->rel_coords, _t1->x = AS3_INT((3 * Math_random()));
				_t2 = self->rel_coords, _t2->y = AS3_INT((3 * Math_random()));
			} else {
			}
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", (self->base_pt->x + (self->rel_coords->x * 16)), 1);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->base_pt->y + (self->rel_coords->y * 16)), 1);
		/* Get hurt by the player maybe */
		if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->hitbox, false, NULL)) {
			self->ctr = 0;
			Eye_Boss_get_hurt((Eye_Boss *)self);
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			if (AS3_NN(Player *, self->player)->x > self->x) {
				self->ctr = 1;
				AS3_NN(FlxPoint *, self->velocity)->x = (-20);
				AS3_NN(FlxSprite *, self->my_shadow)->exists = true;
				AS3_NN(FlxSprite *, self->my_shadow)->x = self->x;
				AS3_NN(FlxSprite *, self->my_shadow)->y = (self->y + ((self->height - AS3_NN(FlxSprite *, self->my_shadow)->height)));
			}
			self->state = self->s_land_charge;
		}
	} else if (self->state == self->s_land_charge) {
		if (self->ctr == 0) {
			/* Charge to the right side */
			sub_ctr = 0;
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", ((self->tl->x + ((Number)16 * 8)) - self->width), 1.7)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->tl->y + 57), 1)) {
				sub_ctr++;
			}
			if (sub_ctr == 2) {
				/* Shoot some bullets when hitting the wall */
				FlxG_shake(0.05, 0.3, any_obj(NULL), true, 0);
				FlxSprite_play_sfx((FlxSprite *)self, "hit_ground", false);
				for (j = 0; j < 3; j++) {
					Eye_Boss_shoot_big_bullet((Eye_Boss *)self);
				}
				self->state = self->s_land_pace;
			}
		} else if (self->ctr == 1) {
			/* If hit from the front hop back a bit */
			AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
			AS3_NN(FlxSprite *, self->my_shadow)->x = self->x;
			AS3_NN(FlxSprite *, self->my_shadow)->y = (self->y + ((self->height - AS3_NN(FlxSprite *, self->my_shadow)->height)));
			if (AS3_NN(FlxPoint *, self->offset)->y >= 10) {
				FlxSprite_set_frame(self->my_shadow, 2);
			} else if (AS3_NN(FlxPoint *, self->offset)->y >= 6) {
				FlxSprite_set_frame(self->my_shadow, 3);
			} else {
				FlxSprite_set_frame(self->my_shadow, 4);
			}
			if (Parabola_Thing_tick((Parabola_Thing *)self->parabola_thing) != 0) {
				AS3_NN(FlxPoint *, self->offset)->y = 0;
				self->ctr = 0;
				FlxSprite_play_sfx((FlxSprite *)self, "bounce", false);
				Parabola_Thing_reset_time((Parabola_Thing *)self->parabola_thing);
				AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
			}
		}
	} else if (self->state == self->s_land_dying) {
		AS3_NN(Player *, self->player)->invincible_timer = 0.3;
		if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_eyeboss, DH_scene_eyeboss_after_fight, "")) {
			if (self->land_ctr == 0) {
				self->ctr = 0;
				self->land_ctr = 1;
				AS3_NN(FlxPoint *, self->offset)->x = 5;
				AS3_NN(FlxPoint *, self->offset)->y = 5;
			} else if (self->land_ctr == 1) {
				self->t_blink += FlxG_elapsed;
				if (self->t_blink > 0.3) {
					self->x += ((_t3 = (-4), (_t3 + (8 * Math_random()))));
					self->y += ((_t4 = (-4), (_t4 + (8 * Math_random()))));
					(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
					self->t_blink = 0;
					self->ctr += 1;
					if (self->ctr >= 10) {
						self->land_ctr = 2;
						FlxG_flash(0xffffffffu, 2, any_obj(NULL), false);
						FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_l));
						self->visible = false;
					}
				}
			} else {
				AS3_NN(FlxSprite *, self->my_shadow)->exists = false;
				if (FlxGroup_countLiving((FlxGroup *)self->grp_land_splashes) == 0) {
					if (FlxGroup_countLiving((FlxGroup *)self->grp_water_bullets) == 0) {
						self->state = self->s_land_dead;
						self->exists = false;
						Registry_GRID_ENEMIES_DEAD++;
						List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Hotel_Boss_Dead_Idx, any_bool(true));
						SoundData_start_song_from_title((SoundData *)Registry_sound_data, "HOTEL");
						Eye_Boss_global_state = self->gs_dead;
						Xml_setAttr(self->xml, "alive", "false");
					}
				}
			}
		} else {
			if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_eyeboss, DH_scene_eyeboss_after_fight, ""))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_eyeboss, DH_scene_eyeboss_after_fight, "", (-1), false);
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				FlxG_flash(0xffffffffu, 1, any_obj(NULL), false);
				_t5 = self->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_l));
			}
		}
	}
	/* Update "bombs" */
	for (_l6 = AS3_NN(FlxGroup *, self->grp_water_bullets)->members, _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
		if (!list_has_item(_l6, _i6))
			continue;
		b = AS3_ITEM_TO(FlxSprite *, List_get(_l6, _i6), List_getObj(_l6, _i6), &FlxSprite_class);
		if (AS3_NN(FlxSprite *, b)->exists) {
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->x = AS3_NN(FlxSprite *, b)->x;
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->y = AS3_NN(FlxSprite *, b)->y;
			if (((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y < 7) && !(AS3_NN(Player *, self->player)->invincible)) && V_FlxObject_overlaps(self->player, (FlxBasic *)b, false, NULL)) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
			if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing)) != 0) {
				FlxSprite_play((FlxSprite *)b, "pop_land", false);
				if ((int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, b)->_curAnim)->frames)->length) - 1) == (int64_t)(AS3_NN(FlxSprite *, b)->_curFrame)) {
					Parabola_Thing_reset_time((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing));
					Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing), "get_big");
					_t7 = b, AS3_NN(FlxSprite *, _t7)->exists = ((_t8 = b, AS3_NN(FlxSprite *, _t8)->alive = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = false)));
					_t9 = AS3_NN(FlxSprite *, b)->velocity, AS3_NN(FlxPoint *, _t9)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = 0);
					FlxSprite_play_sfx((FlxSprite *)self, "unpop", false);
					/* Make little splash sprites and move them sort of randomly */
					for (i = 0; i < 4; i++) {
						splash = AS3_AS((void *)FlxGroup_getFirstDead((FlxGroup *)self->grp_land_splashes), FlxSprite);
						if (splash == NULL) {
							break;
						}
						FlxSprite_play((FlxSprite *)splash, "move", false);
						FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, splash)->my_shadow), "get_small", false);
						AS3_NN(FlxSprite *, splash)->x = AS3_NN(FlxSprite *, b)->x;
						AS3_NN(FlxSprite *, splash)->y = AS3_NN(FlxSprite *, b)->y;
						_t10 = splash, AS3_NN(FlxSprite *, _t10)->alive = ((_t11 = splash, AS3_NN(FlxSprite *, _t11)->exists = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, splash)->my_shadow)->exists = true)));
						_t12 = AS3_NN(FlxSprite *, splash)->velocity, AS3_NN(FlxPoint *, _t12)->x = (_t13 = (-20), (_t13 + (40 * Math_random())));
						_t14 = AS3_NN(FlxSprite *, splash)->velocity, AS3_NN(FlxPoint *, _t14)->y = Math_sqrt((_t15 = ((Number)20 * 20), (_t15 - Math_pow(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, splash)->velocity)->x, 2))));
						(Math_random() > 0.5) ? (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, splash)->velocity)->y *= (-1)) : 1;
					}
				}
			}
		}
	}
	/* Update slow-you-down-splashes - mostly boilerplate */
	for (_l16 = AS3_NN(FlxGroup *, self->grp_land_splashes)->members, _i16 = 0; _l16 != NULL && _i16 < _l16->length; _i16++) {
		if (!list_has_item(_l16, _i16))
			continue;
		b = AS3_ITEM_TO(FlxSprite *, List_get(_l16, _i16), List_getObj(_l16, _i16), &FlxSprite_class);
		if (AS3_NN(FlxSprite *, b)->exists) {
			if (((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y < 9) && !(AS3_NN(Player *, self->player)->invincible)) && V_FlxObject_overlaps(self->player, (FlxBasic *)b, false, NULL)) {
				/* player.touchDamage(1); */
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->bubble_group, 1);
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = false;
				AS3_NN(Player *, self->player)->slow_mul = 0.3;
				AS3_NN(Player *, self->player)->slow_ticks = 100;
			}
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->x = AS3_NN(FlxSprite *, b)->x;
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->y = AS3_NN(FlxSprite *, b)->y;
			if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing)) != 0) {
				FlxSprite_play((FlxSprite *)b, "explode", false);
				if ((int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, b)->_curAnim)->frames)->length) - 1) == (int64_t)(AS3_NN(FlxSprite *, b)->_curFrame)) {
					Parabola_Thing_reset_time((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing));
					Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing), "get_big");
					_t17 = b, AS3_NN(FlxSprite *, _t17)->alive = ((_t18 = b, AS3_NN(FlxSprite *, _t18)->exists = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = false)));
					_t19 = AS3_NN(FlxSprite *, b)->velocity, AS3_NN(FlxPoint *, _t19)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = 0);
					FlxSprite_play_sfx((FlxSprite *)self, "pop", false);
				}
			}
		}
	}
	/* Hit the player */
	if ((((self->state != self->s_land_dying) && !(AS3_NN(Player *, self->player)->invincible)) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->hitbox, false, NULL)) && (self->state != self->s_land_dead)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	if (self->health <= 0) {
		self->state = self->s_land_dying;
	}
	/* Occasionally charge */
}

void Eye_Boss_do_water(Eye_Boss *self)
{
	FlxSprite *bullet = NULL;
	int _s1;
	int32_t _t2;
	FlxPoint *_t3;
	FlxPoint *_t4;
	Number _t5;
	FlxPoint *_t6;
	FlxPoint *_t7;
	uint32_t _i8;
	As3List *_l8;
	FlxPoint *_t9;
	FlxPoint *_t10;
	AS3_SELF(self);
	_t2 = self->state;
	_s1 = (_t2 == self->s_water_intro) ? 0 : (_t2 == self->s_water_waiting) ? 1 : (_t2 == self->s_water_moving) ? 2 : (_t2 == self->s_water_leaving) ? 3 : -1;
	switch (_s1) {
	case 0:
		if (self->intro_ctr == 0) {
			Registry_volume_scale -= 0.007;
			if ((AS3_NN(Player *, self->player)->y > (self->tl->y + 24)) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
				if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_eyeboss, DH_scene_eyeboss_before_fight, ""))) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_eyeboss, DH_scene_eyeboss_before_fight, "", (-1), false);
					Player_be_idle((Player *)self->player);
				}
				if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_eyeboss, DH_scene_eyeboss_before_fight, ""))) {
					SUPER(FlxBasic_update((FlxBasic *)self));
					return;
				}
				FlxSprite_play((FlxSprite *)self, "open", false);
				Registry_volume_scale = 1;
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BOSS");
				self->state = self->s_water_moving;
			}
		}
		break;
	case 1:
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_bounce_in_box(self->hitbox, AS3_INT(((self->tl->x + ((Number)16 * 7)) + 4)), AS3_INT((self->tl->x + 12)), AS3_INT((self->tl->y + ((Number)16 * 8))), AS3_INT((self->tl->y + 16)))) != 0) {
			FlxSprite_play_sfx((FlxSprite *)self, "bounce", false);
		}
		/* Timeout for launching a bullet */
		self->t_blink += FlxG_elapsed;
		if (self->t_blink > any_to_num(List_get(self->tm_blink, AS3_INT((self->max_health - self->health))))) {
			self->t_blink = 0;
			bullet = AS3_AS((void *)FlxGroup_getFirstDead((FlxGroup *)self->grp_water_bullets), FlxSprite);
			if (bullet == NULL) {
				break;
			}
			AS3_NN(FlxSprite *, bullet)->exists = true;
			AS3_NN(FlxSprite *, bullet)->alive = true;
			FlxSprite_play((FlxSprite *)bullet, "move", false);
			FlxSprite_play((FlxSprite *)self, "blink", false);
			FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
			_t3 = AS3_NN(FlxSprite *, bullet)->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->y = 50);
			AS3_NN(FlxSprite *, bullet)->x = self->x;
			AS3_NN(FlxSprite *, bullet)->y = self->y;
		}
		/* If harmed, bounce about the room, initially away from player */
		/* Or if at low enough health, move to land */
		if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->hitbox, false, NULL)) {
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			Eye_Boss_get_hurt((Eye_Boss *)self);
			if (self->health <= self->phase_2_health) {
				Eye_Boss_water_death_logic((Eye_Boss *)self);
			} else {
				self->state = self->s_water_moving;
			}
			FlxSprite_play((FlxSprite *)self, "closed", true);
			_t4 = self->velocity, AS3_NN(FlxPoint *, _t4)->x = Math_min(20, (_t5 = self->move_vel, (_t5 * Math_random())));
			_t6 = self->velocity, AS3_NN(FlxPoint *, _t6)->y = Math_sqrt(((self->move_vel * self->move_vel) - (AS3_NN(FlxPoint *, self->velocity)->x * AS3_NN(FlxPoint *, self->velocity)->x)));
			(FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? (AS3_NN(FlxPoint *, self->velocity)->y *= (-1)) : 1;
			(FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? (AS3_NN(FlxPoint *, self->velocity)->x *= (-1)) : 1;
		}
		break;
	case 2:
		/* Bounce in a box. */
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_bounce_in_box(self->hitbox, AS3_INT(((self->tl->x + ((Number)16 * 7)) + 4)), AS3_INT((self->tl->x + 12)), AS3_INT((self->tl->y + ((Number)16 * 8))), AS3_INT((self->tl->y + 16)))) != 0) {
			FlxSprite_play_sfx((FlxSprite *)self, "bounce", false);
		}
		if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->hitbox, (FlxBasic *)self->player, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		/* After a timeout, return back to drifting state, */
		/* speed based on current health */
		self->t_move += FlxG_elapsed;
		if (self->t_move > self->tm_move) {
			self->t_move = 0;
			_t7 = self->velocity, AS3_NN(FlxPoint *, _t7)->x = (AS3_NN(FlxPoint *, self->velocity)->y = (((self->max_health - self->health)) * 15));
			FlxSprite_play((FlxSprite *)self, "blink", false);
			self->state = self->s_water_waiting;
		}
		if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->hitbox, false, NULL)) {
			Eye_Boss_get_hurt((Eye_Boss *)self);
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			if (self->health <= self->phase_2_health) {
				Eye_Boss_water_death_logic((Eye_Boss *)self);
			} else {
				self->t_move = 0;
				AS3_NN(FlxPoint *, self->velocity)->x *= 1.5;
				AS3_NN(FlxPoint *, self->velocity)->y *= 1.5;
			}
		}
		/* If hit, reset the timeout and bounce even faster. */
		break;
	case 3:
		AS3_NN(FlxPoint *, self->velocity)->x = 0;
		/* play smoe harmed animation */
		AS3_NN(FlxPoint *, self->velocity)->y = 40;
		if (self->y > (self->tl->y + ((Number)16 * 6))) {
			self->framePixels_y_push++;
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.05));
			if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
				Registry_GRID_PUZZLES_DONE++;
				Eye_Boss_global_state = self->gs_transition_to_land;
				self->exists = false;
			}
		}
		break;
		;
	}
	for (_l8 = AS3_NN(FlxGroup *, self->grp_water_bullets)->members, _i8 = 0; _l8 != NULL && _i8 < _l8->length; _i8++) {
		if (!list_has_item(_l8, _i8))
			continue;
		bullet = AS3_ITEM_TO(FlxSprite *, List_get(_l8, _i8), List_getObj(_l8, _i8), &FlxSprite_class);
		if ((bullet == NULL) || !(AS3_NN(FlxSprite *, bullet)->alive)) {
			continue;
		}
		if ((!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(bullet, (FlxBasic *)self->player, false, NULL)) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
			Player_touchDamage((Player *)self->player, 1, " ");
			FlxSprite_play((FlxSprite *)bullet, "pop", false);
			AS3_NN(FlxSprite *, bullet)->alive = false;
			_t9 = AS3_NN(FlxSprite *, bullet)->velocity, AS3_NN(FlxPoint *, _t9)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->y = 0);
			FlxSprite_play_sfx((FlxSprite *)self, "poof", false);
		}
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)bullet, false, NULL)) {
			FlxSprite_play((FlxSprite *)bullet, "pop", false);
			AS3_NN(FlxSprite *, bullet)->alive = false;
			_t10 = AS3_NN(FlxSprite *, bullet)->velocity, AS3_NN(FlxPoint *, _t10)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->velocity)->y = 0);
			FlxSprite_play_sfx((FlxSprite *)self, "poof", false);
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_bounce_in_box(bullet, AS3_INT((self->tl->x + ((Number)16 * 8))), AS3_INT(self->tl->x), AS3_INT((self->tl->y + ((Number)16 * 9))), AS3_INT(self->tl->y));
	}
}

/* intro stuff, transitions to water */
void Eye_Boss_do_new(Eye_Boss *self)
{
	AS3_SELF(self);
	Eye_Boss_global_state = self->gs_water;
}

void Eye_Boss_water_death_logic(Eye_Boss *self)
{
	FlxSprite *bullet = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	self->state = self->s_water_leaving;
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_big_health(AS3_INT(self->x), AS3_INT(self->y), 1);
	Eye_Boss_cur_health = AS3_INT(self->health);
	for (_l1 = AS3_NN(FlxGroup *, self->grp_water_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		bullet = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		FlxSprite_play((FlxSprite *)bullet, "pop", false);
		AS3_NN(FlxSprite *, bullet)->alive = false;
	}
}

void Eye_Boss_get_hurt(Eye_Boss *self)
{
	AS3_SELF(self);
	self->health--;
	if (Eye_Boss_global_state == self->gs_land) {
		FlxObject_flicker((FlxObject *)self, 1.0);
	} else {
		FlxObject_flicker((FlxObject *)self, 2.3);
	}
}

void Eye_Boss_shoot_big_bullet(Eye_Boss *self)
{
	FlxSprite *b = NULL;
	FlxSprite *_t1;
	FlxSprite *_t2;
	Any _t3;
	Any _t4;
	Any _t5;
	AS3_SELF(self);
	b = AS3_AS((void *)FlxGroup_getFirstDead((FlxGroup *)self->grp_water_bullets), FlxSprite);
	if (b == NULL) {
		return;
	}
	FlxSprite_play((FlxSprite *)b, "move_land", false);
	FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, b)->my_shadow), "get_small", false);
	_t1 = b, AS3_NN(FlxSprite *, _t1)->alive = ((_t2 = b, AS3_NN(FlxSprite *, _t2)->exists = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = true)));
	AS3_NN(FlxSprite *, b)->x = (self->x + self->width);
	AS3_NN(FlxSprite *, b)->y = (self->y + 2);
	_t3 = any_point(Point_alloc((self->x + self->width), (self->y + 4))), _t4 = any_point(Point_alloc(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y)), _t5 = any_obj(AS3_NN(FlxSprite *, b)->velocity), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t3, _t4, _t5, ((Number)((((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) - self->width)) / (AS3_NN(Parabola_Thing *, AS3_NN(FlxSprite *, b)->parabola_thing)->period))));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y += (5 * Math_random());
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x += (5 * Math_random());
}

void Eye_Boss_destroy(Eye_Boss *self)
{
	AS3_SELF(self);
	Eye_Boss_cur_health = AS3_INT(self->health);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Eye_Boss_inited;
void Eye_Boss_static_init(void)
{
	if (Eye_Boss_inited)
		return;
	Eye_Boss_inited = true;
	FlxSprite_static_init();
}
