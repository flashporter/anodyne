/* entity/enemy/bedroom/Sun_Guy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */

const char Sun_Guy_C_SUN_GUY[] = "res/sprites/enemies/sun_guy.png";
const char Sun_Guy_C_LIGHT_ORB[] = "res/sprites/enemies/light_orb.png";
const char Sun_Guy_C_SUN_GUY_WAVE[] = "res/sprites/enemies/sun_guy_wave.png";
static const GameVT Sun_Guy_gvt = {
	.FlxBasic_destroy = (void *)Sun_Guy_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Sun_Guy_update,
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
static const As3GcRef Sun_Guy_gcRefs[] = {
	{(uint16_t)offsetof(Sun_Guy, cameras), 0},
	{(uint16_t)offsetof(Sun_Guy, velocity), 0},
	{(uint16_t)offsetof(Sun_Guy, acceleration), 0},
	{(uint16_t)offsetof(Sun_Guy, drag), 0},
	{(uint16_t)offsetof(Sun_Guy, maxVelocity), 0},
	{(uint16_t)offsetof(Sun_Guy, scrollFactor), 0},
	{(uint16_t)offsetof(Sun_Guy, _point), 0},
	{(uint16_t)offsetof(Sun_Guy, _rect), 0},
	{(uint16_t)offsetof(Sun_Guy, last), 0},
	{(uint16_t)offsetof(Sun_Guy, path), 0},
	{(uint16_t)offsetof(Sun_Guy, origin), 0},
	{(uint16_t)offsetof(Sun_Guy, offset), 0},
	{(uint16_t)offsetof(Sun_Guy, scale), 0},
	{(uint16_t)offsetof(Sun_Guy, blend), 0},
	{(uint16_t)offsetof(Sun_Guy, framePixels), 0},
	{(uint16_t)offsetof(Sun_Guy, _animations), 0},
	{(uint16_t)offsetof(Sun_Guy, _curAnim), 0},
	{(uint16_t)offsetof(Sun_Guy, _callback), 1},
	{(uint16_t)offsetof(Sun_Guy, _pixels), 0},
	{(uint16_t)offsetof(Sun_Guy, _flashPoint), 0},
	{(uint16_t)offsetof(Sun_Guy, _flashRect), 0},
	{(uint16_t)offsetof(Sun_Guy, _flashRect2), 0},
	{(uint16_t)offsetof(Sun_Guy, _flashPointZero), 0},
	{(uint16_t)offsetof(Sun_Guy, _colorTransform), 0},
	{(uint16_t)offsetof(Sun_Guy, _matrix), 0},
	{(uint16_t)offsetof(Sun_Guy, parabola_thing), 0},
	{(uint16_t)offsetof(Sun_Guy, my_shadow), 0},
	{(uint16_t)offsetof(Sun_Guy, sfx), 1},
	{(uint16_t)offsetof(Sun_Guy, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Sun_Guy, xml), 0},
	{(uint16_t)offsetof(Sun_Guy, dusts), 0},
	{(uint16_t)offsetof(Sun_Guy, light_cone_1), 0},
	{(uint16_t)offsetof(Sun_Guy, light_cone_2), 0},
	{(uint16_t)offsetof(Sun_Guy, white_overlay), 0},
	{(uint16_t)offsetof(Sun_Guy, light_orb_1), 0},
	{(uint16_t)offsetof(Sun_Guy, light_orb_2), 0},
	{(uint16_t)offsetof(Sun_Guy, orb_illum_1), 0},
	{(uint16_t)offsetof(Sun_Guy, orb_illum_2), 0},
	{(uint16_t)offsetof(Sun_Guy, sun_guy_wave), 0},
	{(uint16_t)offsetof(Sun_Guy, center_pt), 0},
	{(uint16_t)offsetof(Sun_Guy, player), 0},
	{(uint16_t)offsetof(Sun_Guy, darkness), 0},
	{(uint16_t)offsetof(Sun_Guy, parent), 0},
	{(uint16_t)offsetof(Sun_Guy, base_pt), 0},
};
const As3Class Sun_Guy_class = {
	"Sun_Guy", &FlxSprite_class, NULL,
	.gvt = &Sun_Guy_gvt,
	.gcRefs = Sun_Guy_gcRefs,
	.gcRefCount = 44,
};

Sun_Guy *Sun_Guy_new(int32_t _x, int32_t _y, FlxSprite *_darkness, PlayState *_parent, As3Xml *_xml, Player *_player)
{
	if (!Sun_Guy_inited)
		Sun_Guy_static_init();
	Sun_Guy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sun_Guy_class;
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
	self->times_hurt_player = 0;
	self->S_INTRO_1 = 0;
	self->S_INTRO_2 = 6;
	self->S_INTRO_0 = 7;
	self->S_HORIZONTAL_FLOAT = 1;
	self->HF_1 = false;
	self->VF_1 = false;
	self->S_CHARGE = 2;
	self->S_CHARGE_CTR = 0;
	self->S_FIRE_LASER = 3;
	self->S_DYING = 4;
	self->S_DYING_CTR = 0;
	self->S_DEAD = 5;
	self->S_VERTIFLOAT = 8;
	self->S_VERTIFLOAT_CTR = 0;
	self->INCREMENTED_REGISTRY = false;
	self->just_got_hurt = false;
	self->hit_timer = 1;
	self->HIT_TIMER_MAX = 1.5;
	self->dusts_poofed = false;
	self->sun_wave_evaporating = false;
	self->lr_1 = 16;
	self->lr_2 = 32;
	self->rv_1 = 0.05;
	self->rv_2 = 0.04;
	self->a_1 = 0;
	self->a_2 = 0;
	self->MAX_HEALTH = 7;
	self->y_timer = 0;
	self->stopped_song = false;
	self->started_song = false;
	self->DEAD_FRAME = 4;
	Sun_Guy_ctor(self, _x, _y, _darkness, _parent, _xml, _player);
	return self;
}

void Sun_Guy_ctor(Sun_Guy *self, int32_t _x, int32_t _y, FlxSprite *_darkness, PlayState *_parent, As3Xml *_xml, Player *_player)
{
	int32_t i = 0;
	Dust *dust = NULL;
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxPoint *_t4;
	FlxPoint *_t5;
	Light *_t6;
	Light *_t7;
	Light *_t8;
	FlxSprite *_t9;
	Light *_t10;
	Light *_t11;
	int32_t _t12;
	FlxSprite *_t13;
	AS3_STORE_FIELD(FlxGroup *, self, self->dusts, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxSprite *, self, self->white_overlay, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxPoint *, self, self->center_pt, FlxPoint_new(0, 0));
	self->cid = CLASS_ID_SUN_GUY;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_FIELD(Point *, self, self->base_pt, Point_alloc(_x, _y));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->health = self->MAX_HEALTH;
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, _darkness);
	self->immovable = true;
	AS3_STORE_FIELD(PlayState *, self, self->parent, _parent);
	if (Registry_FUCK_IT_MODE_ON) {
		self->MAX_HEALTH = 1;
		Xml_setAttr(self->xml, "alive", "false");
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->STATE = self->S_DEAD;
	} else {
		self->STATE = self->S_INTRO_0;
	}
	/* Animations for boss */
	FlxSprite_loadGraphic((FlxSprite *)self, Sun_Guy_C_SUN_GUY, true, false, 16, 24, false);
	V_FlxSprite_addAnimation(self, "foo", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 3, true);
	V_FlxSprite_addAnimation(self, "death_fade", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17), any_num(18), any_num(19)), 6, false);
	FlxSprite_play((FlxSprite *)self, "foo", false);
	if (self->STATE == self->S_DEAD) {
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->DEAD_FRAME));
	}
	AS3_STORE_FIELD(Light *, self, self->light_cone_1, Light_new(AS3_INT((self->x - 12)), AS3_INT((self->y - 32)), self->darkness, Light_T_CONE_LIGHT, false, NULL, 0, 0));
	AS3_STORE_FIELD(Light *, self, self->light_cone_2, Light_new(AS3_INT((self->x - 6)), AS3_INT((self->y - 32)), self->darkness, Light_T_CONE_LIGHT, false, NULL, 0, 0));
	/* ANIMS FOR ORBS */
	AS3_STORE_FIELD(FlxSprite *, self, self->light_orb_1, FlxSprite_new((self->x - 16), self->y, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->light_orb_2, FlxSprite_new((self->x + 32), self->y, NULL));
	V_FlxSprite_addAnimation(self->light_orb_1, "glow", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 10, true);
	/*, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12*/
	V_FlxSprite_addAnimation(self->light_orb_2, "glow", LIST(any_num(2), any_num(3), any_num(4), any_num(0), any_num(1)), 10, true);
	/*6, 7, 8, 9, 10, 11, 12, 0, 1, 2, 3, 4, 5*/
	FlxSprite_play((FlxSprite *)self->light_orb_1, "glow", false);
	FlxSprite_play((FlxSprite *)self->light_orb_2, "glow", false);
	FlxSprite_loadGraphic((FlxSprite *)self->light_orb_1, Sun_Guy_C_LIGHT_ORB, true, false, 16, 16, false);
	FlxSprite_loadGraphic((FlxSprite *)self->light_orb_2, Sun_Guy_C_LIGHT_ORB, true, false, 16, 16, false);
	_t1 = self->light_orb_1, AS3_NN(FlxSprite *, _t1)->width = ((_t2 = self->light_orb_1, AS3_NN(FlxSprite *, _t2)->height = ((_t3 = self->light_orb_2, AS3_NN(FlxSprite *, _t3)->height = (AS3_NN(FlxSprite *, self->light_orb_2)->width = 12)))));
	_t4 = AS3_NN(FlxSprite *, self->light_orb_1)->offset, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->light_orb_1)->offset)->y = 2);
	_t5 = AS3_NN(FlxSprite *, self->light_orb_2)->offset, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->light_orb_2)->offset)->y = 2);
	AS3_STORE_FIELD(Light *, self, self->orb_illum_1, Light_new(AS3_INT(self->x), AS3_INT(self->y), self->darkness, Light_T_FIVE_FRAME_GLOW, true, self->light_orb_1, 5, Light_L_SUN_GUY_ORBS));
	AS3_STORE_FIELD(Light *, self, self->orb_illum_2, Light_new(AS3_INT(self->x), AS3_INT(self->y), self->darkness, Light_T_FIVE_FRAME_GLOW, true, self->light_orb_2, 5, Light_L_SUN_GUY_ORBS));
	_t6 = self->orb_illum_1, AS3_NN(Light *, _t6)->base_x_scale = ((_t7 = self->orb_illum_1, AS3_NN(Light *, _t7)->base_y_scale = ((_t8 = self->orb_illum_2, AS3_NN(Light *, _t8)->base_y_scale = (AS3_NN(Light *, self->orb_illum_2)->base_x_scale = 0.8)))));
	V_FlxSprite_addAnimation(self->orb_illum_1, "flicker", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(3), any_num(2), any_num(1)), 6, true);
	V_FlxSprite_addAnimation(self->orb_illum_2, "flicker", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(3), any_num(2), any_num(1)), 6, true);
	FlxSprite_play((FlxSprite *)self->orb_illum_1, "flicker", false);
	FlxSprite_play((FlxSprite *)self->orb_illum_2, "flicker", false);
	/* BIG WAVE ANIMS */
	AS3_STORE_FIELD(FlxSprite *, self, self->sun_guy_wave, FlxSprite_new((self->base_pt->x - 50), (self->base_pt->y + 8), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->sun_guy_wave, Sun_Guy_C_SUN_GUY_WAVE, true, false, 128, 8, false);
	V_FlxSprite_addAnimation(self->sun_guy_wave, "play", LIST(any_num(3), any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(self->sun_guy_wave, "evaporate", LIST(any_num(2), any_num(1), any_num(0)), 8, false);
	FlxSprite_play((FlxSprite *)self->sun_guy_wave, "play", false);
	V_FlxGroup_add(self->parent, (FlxBasic *)self->sun_guy_wave);
	AS3_NN(FlxSprite *, self->sun_guy_wave)->visible = false;
	for (i = 0; i < 3; i++) {
		dust = Dust_new(0, 0, NULL, any_obj(self->parent));
		AS3_NN(Dust *, dust)->exists = false;
		V_FlxGroup_add(self->dusts, (FlxBasic *)dust);
		V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->bg_sprites, (FlxBasic *)self->dusts);
	}
	_t9 = self->light_orb_1, AS3_NN(FlxSprite *, _t9)->visible = (AS3_NN(FlxSprite *, self->light_orb_2)->visible = false);
	_t10 = self->orb_illum_1, AS3_NN(Light *, _t10)->visible = (AS3_NN(Light *, self->orb_illum_2)->visible = false);
	V_FlxGroup_add(self->parent, (FlxBasic *)self->light_cone_1);
	V_FlxGroup_add(self->parent, (FlxBasic *)self->light_cone_2);
	V_FlxGroup_add(self->parent, (FlxBasic *)self->light_orb_1);
	V_FlxGroup_add(self->parent, (FlxBasic *)self->light_orb_2);
	V_FlxGroup_add(self->parent, (FlxBasic *)self->orb_illum_1);
	V_FlxGroup_add(self->parent, (FlxBasic *)self->orb_illum_2);
	FlxSprite_set_alpha((FlxSprite *)self, ((_t11 = self->light_cone_1, FlxSprite_set_alpha((FlxSprite *)_t11, (_t12 = (FlxSprite_set_alpha((FlxSprite *)self->light_cone_2, 0), 0)))), _t12));
	/* White overlay */
	FlxSprite_makeGraphic((FlxSprite *)self->white_overlay, 160, 180, 0xffffffffu, false, NULL);
	_t13 = self->white_overlay, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t13), AS3_NN(FlxSprite *, _t13)->scrollFactor, FlxPoint_new(0, 0));
	V_FlxGroup_add(self->parent, (FlxBasic *)self->white_overlay);
	AS3_NN(FlxSprite *, self->white_overlay)->visible = false;
	Registry_EVENT_CHANGE_DARKNESS_ALPHA = false;
}

void Sun_Guy_update(Sun_Guy *self)
{
	FlxSprite *_t1;
	Number _t2;
	Number _t3;
	Light *_t4;
	int _s5;
	int32_t _t6;
	AS3_SELF(self);
	if (AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->cur_health <= 0) {
		FlxSprite_set_alpha(self->light_orb_1, (FlxSprite_get_alpha(self->light_orb_1) - 0.05));
		_t1 = self->light_orb_2, FlxSprite_set_alpha(_t1, (_t3 = (FlxSprite_set_alpha(self->sun_guy_wave, (_t2 = FlxSprite_get_alpha(self->light_orb_1))), _t2)));
		FlxGroup_setAll((FlxGroup *)self->dusts, "visible", any_bool(false), true);
	}
	if (V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
			Sun_Guy_hit((Sun_Guy *)self, "broom", (int32_t)(FlxSprite_get_facing((FlxSprite *)AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->root)));
		}
	}
	if (self->just_got_hurt) {
		self->hit_timer -= FlxG_elapsed;
		if (self->hit_timer < 0) {
			self->hit_timer = self->HIT_TIMER_MAX;
			self->just_got_hurt = false;
		}
		if (self->health == 0) {
			self->STATE = self->S_DYING;
			_t4 = self->light_cone_2, AS3_NN(Light *, _t4)->base_x_scale = (AS3_NN(Light *, self->light_cone_2)->base_y_scale = 1);
			AS3_NN(Light *, self->light_cone_2)->x = (self->x - 8);
			AS3_NN(Light *, self->light_cone_2)->y = (self->y - 24);
			FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->white_overlay, true);
			V_FlxGroup_add(self->parent, (FlxBasic *)self->white_overlay);
			FlxSprite_play((FlxSprite *)self, "death_fade", false);
			self->health = (-1);
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
			FlxG_shake(0.01, 1, any_obj(NULL), true, 0);
		}
	}
	_t6 = self->STATE;
	_s5 = (_t6 == self->S_INTRO_0) ? 0 : (_t6 == self->S_INTRO_1) ? 1 : (_t6 == self->S_INTRO_2) ? 2 : (_t6 == self->S_HORIZONTAL_FLOAT) ? 3 : (_t6 == self->S_VERTIFLOAT) ? 4 : (_t6 == self->S_DYING) ? 5 : (_t6 == self->S_DEAD) ? 6 : (_t6 == self->S_CHARGE) ? 7 : -1;
	switch (_s5) {
	case 0:
		Sun_Guy_intro_state_0((Sun_Guy *)self);
		break;
	case 1:
		Sun_Guy_intro_state_1((Sun_Guy *)self);
		break;
	case 2:
		Sun_Guy_intro_state_2((Sun_Guy *)self);
		break;
	case 3:
		Sun_Guy_horizontal_float_state((Sun_Guy *)self);
		break;
	case 4:
		Sun_Guy_vertifloat_state((Sun_Guy *)self);
		break;
	case 5:
		Sun_Guy_dying_state((Sun_Guy *)self);
		break;
	case 6:
		Sun_Guy_dead_state((Sun_Guy *)self);
		break;
	case 7:
		Sun_Guy_charge_state((Sun_Guy *)self);
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Sun_Guy_intro_state_0(Sun_Guy *self)
{
	SoundData *_t1;
	AS3_SELF(self);
	if (AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->sun_guy_scream)->playing) {
		_t1 = Registry_sound_data, AS3_STORE_FIELD(FlxSound *, AS3_NN(SoundData *, _t1), AS3_NN(SoundData *, _t1)->sun_guy_scream, FlxSound_new());
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_scream), SoundData_S_SUN_GUY_SCREAM, false, 0, 0);
	}
	if (!self->stopped_song) {
		self->stopped_song = true;
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
	}
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, 0.9, 0.006);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(AS3_NN(Player *, self->player)->light), "base_x_scale", 1.7, (-0.02));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(AS3_NN(Player *, self->player)->light), "base_y_scale", 1.7, (-0.02));
	if (((AS3_NN(Player *, self->player)->y - self->y)) < 48) {
		if (!self->started_song) {
			self->started_song = true;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sun_guy, DH_scene_sun_guy_before_fight, "", (-1), false);
		}
		AS3_NN(Player *, self->player)->dontMove = true;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to((FlxSprite *)self->light_cone_1, 1.0, 0.01);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to((FlxSprite *)self->light_cone_2, 1.0, 0.01);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to((FlxSprite *)self, 1.0, 0.007);
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BOSS");
			self->STATE = self->S_INTRO_1;
			AS3_NN(Player *, self->player)->dontMove = false;
		}
	}
}

void Sun_Guy_intro_state_1(Sun_Guy *self)
{
	AS3_SELF(self);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, 0.1, (-0.02));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_cone_1), "base_x_scale", 3, 0.01);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_cone_2), "base_x_scale", 3, 0.01);
	if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_cone_1), "base_y_scale", 3, 0.02)) || ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_cone_2), "base_y_scale", 3, 0.02))) {
		self->STATE = self->S_INTRO_2;
	}
	FlxG_shake(0.01, 1, any_obj(NULL), true, 0);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(AS3_NN(Player *, self->player)->light), "base_x_scale", 1.0, (-0.02));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(AS3_NN(Player *, self->player)->light), "base_y_scale", 1.0, (-0.02));
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
}

void Sun_Guy_intro_state_2(Sun_Guy *self)
{
	FlxSprite *_t1;
	Light *_t2;
	AS3_SELF(self);
	if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_cone_1), "angle", 180, 5)) {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_cone_1), "base_x_scale", 5, 0.3)) {
			self->STATE = self->S_HORIZONTAL_FLOAT;
			_t1 = self->light_orb_1, AS3_NN(FlxSprite *, _t1)->visible = (AS3_NN(FlxSprite *, self->light_orb_2)->visible = true);
			_t2 = self->orb_illum_1, AS3_NN(Light *, _t2)->visible = (AS3_NN(Light *, self->orb_illum_2)->visible = true);
		}
	}
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
}

void Sun_Guy_horizontal_float_state(Sun_Guy *self)
{
	Number _t1;
	AS3_SELF(self);
	/* Oscillate boss */
	self->y_timer += FlxG_elapsed;
	self->y = (_t1 = self->base_pt->y, (_t1 + (10 * sin(self->y_timer))));
	/* Move left and right */
	Sun_Guy_move_horizontally((Sun_Guy *)self);
	/* Rotate orbs around boss */
	Sun_Guy_rotate_orbs_about_sun_guy((Sun_Guy *)self);
	/* Touch damage with player */
	if ((FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL)) || FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self->light_orb_1, any_obj(NULL), any_obj(NULL))) || FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self->light_orb_2, any_obj(NULL), any_obj(NULL))) {
		Player_touchDamage((Player *)self->player, 1, " ");
		self->times_hurt_player++;
	}
	if (self->health <= 6) {
		self->STATE = self->S_VERTIFLOAT;
	}
}

void Sun_Guy_dying_state(Sun_Guy *self)
{
	FlxPoint *_t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	AS3_SELF(self);
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.05));
	switch (self->S_DYING_CTR) {
	case 0:
		/* Get dark, then show dialogue */
		if (self->times_hurt_player == 0) {
			self->times_hurt_player = 1;
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_No_damage_sunguy);
		}
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, 1, 0.01)) {
			if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_sun_guy, DH_scene_sun_guy_after_fight, ""))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sun_guy, DH_scene_sun_guy_after_fight, "", (-1), false);
			}
		}
		/* Fade out other objects */
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to((FlxSprite *)self->orb_illum_1, 0, (-0.01));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to((FlxSprite *)self->orb_illum_2, 0, (-0.01));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->light_orb_1, 0, (-0.01));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->light_orb_2, 0, (-0.01));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to((FlxSprite *)self->light_cone_1, 0, (-0.02));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->sun_guy_wave, 0, (-0.03));
		/* When dialogue's finihsed, do the flashes etc. */
		if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_sun_guy, DH_scene_sun_guy_after_fight, "")) {
			if (!(AS3_NN(FlxSprite *, self->white_overlay)->visible)) {
				FlxG_shake(0.01, 1, any_obj(NULL), true, 0);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
				AS3_NN(FlxSprite *, self->white_overlay)->visible = true;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->white_overlay, 0, (-0.007))) {
				FlxG_shake(0.01, 1, any_obj(NULL), true, 0);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
				FlxSprite_set_alpha(self->white_overlay, 1);
				_t2 = (Number)(FlxSprite_get_frame((FlxSprite *)self)), FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(+(FlxSprite_get_frame((FlxSprite *)self))) + 1))), _t2;
				self->S_DYING_CTR++;
			}
		}
		break;
	case 1:
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->white_overlay, 0, (-0.007))) {
			self->S_DYING_CTR++;
			_t3 = (Number)(FlxSprite_get_frame((FlxSprite *)self)), FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(+(FlxSprite_get_frame((FlxSprite *)self))) + 1))), _t3;
			FlxG_shake(0.01, 1, any_obj(NULL), true, 0);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
			FlxSprite_set_alpha(self->white_overlay, 1);
		}
		break;
	case 2:
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->white_overlay, 0, (-0.007))) {
			self->S_DYING_CTR++;
			_t4 = (Number)(FlxSprite_get_frame((FlxSprite *)self)), FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(+(FlxSprite_get_frame((FlxSprite *)self))) + 1))), _t4;
			FlxG_shake(0.02, 2, any_obj(NULL), true, 0);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_l));
			FlxSprite_set_alpha(self->white_overlay, 1);
		}
		break;
	case 3:
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->white_overlay, 0, (-0.005))) {
			_t5 = (Number)(FlxSprite_get_frame((FlxSprite *)self)), FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(+(FlxSprite_get_frame((FlxSprite *)self))) + 1))), _t5;
			self->S_DYING_CTR++;
		}
		break;
	case 4:
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->darkness, 0.75, (-0.005));
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(AS3_NN(Player *, self->player)->light), "base_x_scale", 4, 0.06)) {
			self->S_DYING_CTR++;
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(AS3_NN(Player *, self->player)->light), "base_y_scale", 4, 0.06);
		break;
	default:
		self->STATE = self->S_DEAD;
		break;
		;
	}
}

/* Change the XML, global state, so forth...cleanup etc */
void Sun_Guy_dead_state(Sun_Guy *self)
{
	int32_t i = 0;
	AS3_SELF(self);
	/* One-off */
	if (!self->INCREMENTED_REGISTRY) {
		/*	if (!Registry.CUTSCENES_PLAYED[Cutscene.Terminal_Gate_Bedroom]) {
		 Registry.E_Load_Cutscene = true;
		 Registry.CURRENT_CUTSCENE = Cutscene.Terminal_Gate_Bedroom;
		 }*/
		FlxSprite_set_alpha(self->darkness, 0.5);
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx, any_bool(true));
		for (i = 0; i < 3; i++) {
			dyn_set_site(&_dx1, &Sun_Guy_class, List_get(AS3_NN(FlxGroup *, self->dusts)->members, i), "x", any_num((-5000)));
			/* HEHHEH */
		}
		Xml_setAttr(self->xml, "alive", "false");
		As3_traceOn ? as3_trace("boss dead") : (void)0;
		Registry_GRID_ENEMIES_DEAD++;
		As3_traceOn ? as3_trace(AS3_CAT("grid enemies dead", " ", as3_num_str(Registry_GRID_ENEMIES_DEAD))) : (void)0;
		self->INCREMENTED_REGISTRY = true;
		/* EventScripts.boss_drop_health_up(x, y); */
		SoundData_start_song_from_title((SoundData *)Registry_sound_data, Registry_CURRENT_MAP_NAME);
		self->exists = false;
	}
}

void Sun_Guy_vertifloat_state(Sun_Guy *self)
{
	bool res = false;
	AS3_SELF(self);
	switch (self->S_VERTIFLOAT_CTR) {
	case 0:
		if (self->x > self->base_pt->x) {
			res = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", self->base_pt->x, (-3)));
		} else {
			res = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", self->base_pt->x, 3));
		}
		if (res && ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->base_pt->y - 30), (-0.2)))) {
			self->S_VERTIFLOAT_CTR++;
		}
		break;
	case 1:
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "lr_1", 8, (-0.5));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "lr_2", 8, (-0.5));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "rv_1", 0.4, 0.001);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "rv_2", 0.4, 0.001);
		Sun_Guy_move_horizontally((Sun_Guy *)self);
		Sun_Guy_move_vertically((Sun_Guy *)self);
		if ((FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL), any_obj(NULL)) || FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self->light_orb_1, any_obj(NULL), any_obj(NULL))) || FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self->light_orb_2, any_obj(NULL), any_obj(NULL))) {
			Player_touchDamage((Player *)self->player, 1, " ");
			self->times_hurt_player++;
		}
		break;
		;
	}
	Sun_Guy_rotate_orbs_about_sun_guy((Sun_Guy *)self);
}

void Sun_Guy_charge_state(Sun_Guy *self)
{
	bool res = false;
	int32_t i = 0;
	FlxPoint *_t1;
	AS3_SELF(self);
	/* move orbs to guy */
	if ((FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL), any_obj(NULL)) || FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self->light_orb_1, any_obj(NULL), any_obj(NULL))) || FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self->light_orb_2, any_obj(NULL), any_obj(NULL))) {
		Player_touchDamage((Player *)self->player, 1, " ");
		self->times_hurt_player++;
	}
	switch (self->S_CHARGE_CTR) {
	case 0:
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_orb_1), "x", (self->x + 4), 2);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_orb_1), "y", (self->y + 10), 2);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", (self->base_pt->x + 30), 1);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_orb_2), "x", (self->x - 4), 2);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_orb_2), "y", (self->y + 10), 2);
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->base_pt->y - 20), 1)) {
			self->S_CHARGE_CTR++;
			FlxSprite_play((FlxSprite *)self->sun_guy_wave, "play", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_charge));
		}
		break;
	case 1:
		AS3_NN(FlxSprite *, self->sun_guy_wave)->visible = true;
		FlxObject_flicker((FlxObject *)self->sun_guy_wave, 3);
		FlxG_shake(0.02, 0.1, any_obj(NULL), true, 0);
		AS3_NN(FlxSprite *, self->sun_guy_wave)->x = (self->base_pt->x - 50);
		AS3_NN(FlxSprite *, self->sun_guy_wave)->y = (self->base_pt->y - 10);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sun_guy_wave)->velocity)->y = 0;
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		if (FlxG_overlap((FlxBasic *)self->sun_guy_wave, (FlxBasic *)self->player, any_obj(NULL), any_obj(NULL))) {
			AS3_NN(FlxSprite *, self->sun_guy_wave)->visible = false;
			Player_touchDamage((Player *)self->player, 1, " ");
			self->S_CHARGE_CTR = 3;
			self->times_hurt_player++;
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_orb_1), "x", (self->base_pt->x - 50), 0.3);
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->light_orb_2), "x", (self->base_pt->x + 75), 0.3)) {
			self->S_CHARGE_CTR++;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
		}
		break;
	case 2:
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sun_guy_wave)->velocity)->y = 30;
		if (!self->sun_wave_evaporating) {
			for (i = 0; i < AS3_NN(FlxGroup *, self->dusts)->length; i++) {
				if (V_FlxObject_overlaps(self->sun_guy_wave, AS3_ITEM_TO(FlxBasic *, List_get(AS3_NN(FlxGroup *, self->dusts)->members, i), List_getObj(AS3_NN(FlxGroup *, self->dusts)->members, i), &FlxBasic_class), false, NULL) && dyn_bool_site(&_dx2, &Sun_Guy_class, List_get(AS3_NN(FlxGroup *, self->dusts)->members, i), "exists")) {
					FlxSprite_play((FlxSprite *)self->sun_guy_wave, "evaporate", false);
					self->sun_wave_evaporating = true;
					/* sun_guy_wave.visible = false; */
				}
			}
			Sun_Guy_move_horizontally((Sun_Guy *)self);
			if (AS3_NN(FlxSprite *, self->sun_guy_wave)->visible && FlxG_overlap((FlxBasic *)self->sun_guy_wave, (FlxBasic *)self->player, any_obj(NULL), any_obj(NULL))) {
				FlxSprite_play((FlxSprite *)self->sun_guy_wave, "evaporate", false);
				self->sun_wave_evaporating = true;
				Player_touchDamage((Player *)self->player, 1, " ");
				self->times_hurt_player++;
			}
		} else {
			if ((int64_t)(AS3_NN(FlxSprite *, self->sun_guy_wave)->_curFrame) == (int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->sun_guy_wave)->_curAnim)->frames))) - 1)) {
				AS3_NN(FlxSprite *, self->sun_guy_wave)->visible = false;
				self->sun_wave_evaporating = false;
				self->S_CHARGE_CTR = 3;
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
			}
		}
		if (AS3_NN(FlxSprite *, self->sun_guy_wave)->y > 180) {
			self->S_CHARGE_CTR = 3;
			self->sun_wave_evaporating = false;
			FlxSprite_play((FlxSprite *)self->sun_guy_wave, "evaporate", false);
		}
		break;
	case 3:
		if (!self->dusts_poofed) {
			for (i = 0; i < AS3_NN(FlxGroup *, self->dusts)->length; i++) {
				dyn_callv_site(&_dx3, &Sun_Guy_class, List_get(AS3_NN(FlxGroup *, self->dusts)->members, i), "play", 1, (Any[]){any_str("poof")});
			}
			self->dusts_poofed = true;
		} else {
			if (any_eq(dyn_get_site(&_dx4, &Sun_Guy_class, List_get(AS3_NN(FlxGroup *, self->dusts)->members, 0), "_curFrame"), any_num((any_to_num(dyn_get_site(&_dx7, &Sun_Guy_class, dyn_get_site(&_dx6, &Sun_Guy_class, dyn_get_site(&_dx5, &Sun_Guy_class, List_get(AS3_NN(FlxGroup *, self->dusts)->members, 0), "_curAnim"), "frames"), "length")) - 1)))) {
				self->STATE = self->S_VERTIFLOAT;
				self->S_CHARGE_CTR = 0;
				self->dusts_poofed = false;
				FlxGroup_setAll((FlxGroup *)self->dusts, "exists", any_bool(false), true);
			}
		}
		break;
		;
	}
	return;
}

void Sun_Guy_rotate_orbs_about_sun_guy(Sun_Guy *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->center_pt)->x = (self->x + 8);
	AS3_NN(FlxPoint *, self->center_pt)->y = (self->y + 13);
	_t1 = self->light_orb_1, AS3_NN(FlxSprite *, _t1)->x = (((cos(self->a_1) * (self->lr_1)) + AS3_NN(FlxPoint *, self->center_pt)->x) - 8);
	_t2 = self->light_orb_1, AS3_NN(FlxSprite *, _t2)->y = ((sin(self->a_1) * (self->lr_1)) + AS3_NN(FlxPoint *, self->center_pt)->y);
	self->a_1 = as3_mod(((self->a_1 + self->rv_1)), 6.28);
	_t3 = self->light_orb_2, AS3_NN(FlxSprite *, _t3)->x = (((cos(self->a_2) * (self->lr_2)) + AS3_NN(FlxPoint *, self->center_pt)->x) - 8);
	_t4 = self->light_orb_2, AS3_NN(FlxSprite *, _t4)->y = ((sin(self->a_2) * (self->lr_2)) + AS3_NN(FlxPoint *, self->center_pt)->y);
	self->a_2 = as3_mod(((self->a_2 + self->rv_2)), 6.28);
}

void Sun_Guy_move_horizontally(Sun_Guy *self)
{
	AS3_SELF(self);
	if (self->HF_1) {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_move_to_x((FlxSprite *)self, 50, (self->base_pt->x + 60))) {
			self->HF_1 = false;
		}
	} else {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_move_to_x((FlxSprite *)self, (-50), (self->base_pt->x - 50))) {
			self->HF_1 = true;
		}
	}
}

void Sun_Guy_move_vertically(Sun_Guy *self)
{
	Dust *dust = NULL;
	AS3_SELF(self);
	if (self->VF_1) {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->base_pt->y + 80), 1.5)) {
			self->VF_1 = false;
			FlxG_shake(0.05, 0.3, any_obj(NULL), true, 0);
			dust = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->dusts, NULL), Dust);
			if (dust == NULL) {
				self->STATE = self->S_CHARGE;
				self->S_VERTIFLOAT_CTR = 0;
				return;
			}
			AS3_NN(Dust *, dust)->exists = true;
			AS3_NN(Dust *, dust)->x = self->x;
			AS3_NN(Dust *, dust)->y = self->y;
			FlxSound_play((FlxSound *)(*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound)));
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->enemy_explode_1_group, 1);
			FlxSprite_play((FlxSprite *)dust, "unpoof", false);
			V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->bg_sprites, (FlxBasic *)dust);
		}
	} else {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->base_pt->y - 32), (-2))) {
			self->VF_1 = true;
		}
	}
	return;
}

int32_t Sun_Guy_hit(Sun_Guy *self, const char *type, int32_t dir)
{
	AS3_SELF(self);
	if (self->just_got_hurt) {
		return (-1);
	}
	if (self->health <= 0) {
		return (-1);
	}
	/* if (STATE == S_VERTIFLOAT) return -1; */
	if (FlxObject_get_flickering((FlxObject *)self)) {
		return (-1);
	}
	self->just_got_hurt = true;
	FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_scream));
	FlxObject_flicker((FlxObject *)self, 1);
	self->health--;
	return (-1);
	return 0;
}

void Sun_Guy_destroy(Sun_Guy *self)
{
	AS3_SELF(self);
	(DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished();
	FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->light_cone_1, true);
	FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->light_cone_2, true);
	FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->light_orb_1, true);
	FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->light_orb_2, true);
	FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->orb_illum_1, true);
	FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->sun_guy_wave, true);
	FlxGroup_remove((FlxGroup *)self->parent, (FlxBasic *)self->orb_illum_2, true);
	AS3_STORE_FIELD(Light *, self, self->light_cone_1, (AS3_STORE_FIELD(Light *, self, self->light_cone_2, (AS3_STORE_FIELD(Light *, self, self->orb_illum_1, (AS3_STORE_FIELD(Light *, self, self->orb_illum_2, NULL)))))));
	AS3_STORE_FIELD(FlxSprite *, self, self->light_orb_1, (AS3_STORE_FIELD(FlxSprite *, self, self->light_orb_2, (AS3_STORE_FIELD(FlxSprite *, self, self->sun_guy_wave, NULL)))));
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Sun_Guy_inited;
void Sun_Guy_static_init(void)
{
	if (Sun_Guy_inited)
		return;
	Sun_Guy_inited = true;
	FlxSprite_static_init();
}
