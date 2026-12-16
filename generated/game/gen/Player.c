/* entity/player/Player.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */
static As3DynSite _dx59; /* a dynamic access's site */
static As3DynSite _dx60; /* a dynamic access's site */
static As3DynSite _dx61; /* a dynamic access's site */
static As3DynSite _dx62; /* a dynamic access's site */
static As3DynSite _dx63; /* a dynamic access's site */
static As3DynSite _dx64; /* a dynamic access's site */

const char Player_Player_Sprite[] = "res/sprites/young_player.png";
const char Player_Cell_Player_Sprite[] = "res/sprites/young_player_cell.png";
const char Player_Player_Mobile_Indicator_Sprite[] = "res/sprites/player_mobile_indicator.png";
const char Player_Player_reflection_Sprite[] = "res/sprites/young_player_reflection.png";
const char Player_broom_reflection_sprite[] = "res/sprites/broom_reflection.png";
Number Player_ATK_DELAY = 0.2;
Number Player_WATK_DELAY = 0.35;
Number Player_LATK_DELAY = 0.4;
Number Player_Player_mobile_timer = 0;
Number Player_Player_mobile_angle = 0;

static const GameVT Player_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Player_update,
	.FlxBasic_postUpdate = (void *)Player_postUpdate,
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
static const As3GcRef Player_gcRefs[] = {
	{(uint16_t)offsetof(Player, cameras), 0},
	{(uint16_t)offsetof(Player, velocity), 0},
	{(uint16_t)offsetof(Player, acceleration), 0},
	{(uint16_t)offsetof(Player, drag), 0},
	{(uint16_t)offsetof(Player, maxVelocity), 0},
	{(uint16_t)offsetof(Player, scrollFactor), 0},
	{(uint16_t)offsetof(Player, _point), 0},
	{(uint16_t)offsetof(Player, _rect), 0},
	{(uint16_t)offsetof(Player, last), 0},
	{(uint16_t)offsetof(Player, path), 0},
	{(uint16_t)offsetof(Player, origin), 0},
	{(uint16_t)offsetof(Player, offset), 0},
	{(uint16_t)offsetof(Player, scale), 0},
	{(uint16_t)offsetof(Player, blend), 0},
	{(uint16_t)offsetof(Player, framePixels), 0},
	{(uint16_t)offsetof(Player, _animations), 0},
	{(uint16_t)offsetof(Player, _curAnim), 0},
	{(uint16_t)offsetof(Player, _callback), 1},
	{(uint16_t)offsetof(Player, _pixels), 0},
	{(uint16_t)offsetof(Player, _flashPoint), 0},
	{(uint16_t)offsetof(Player, _flashRect), 0},
	{(uint16_t)offsetof(Player, _flashRect2), 0},
	{(uint16_t)offsetof(Player, _flashPointZero), 0},
	{(uint16_t)offsetof(Player, _colorTransform), 0},
	{(uint16_t)offsetof(Player, _matrix), 0},
	{(uint16_t)offsetof(Player, parabola_thing), 0},
	{(uint16_t)offsetof(Player, my_shadow), 0},
	{(uint16_t)offsetof(Player, sfx), 1},
	{(uint16_t)offsetof(Player, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Player, keyWatch), 0},
	{(uint16_t)offsetof(Player, parent), 1},
	{(uint16_t)offsetof(Player, TRANSITION_IDLE), 0},
	{(uint16_t)offsetof(Player, UL_Sentinel), 0},
	{(uint16_t)offsetof(Player, LR_Sentinel), 0},
	{(uint16_t)offsetof(Player, midpoint), 0},
	{(uint16_t)offsetof(Player, raft), 0},
	{(uint16_t)offsetof(Player, lastGoodPt), 0},
	{(uint16_t)offsetof(Player, fall_pt), 0},
	{(uint16_t)offsetof(Player, broom), 0},
	{(uint16_t)offsetof(Player, health_bar), 0},
	{(uint16_t)offsetof(Player, transformer), 0},
	{(uint16_t)offsetof(Player, light), 0},
	{(uint16_t)offsetof(Player, foot_overlay), 0},
	{(uint16_t)offsetof(Player, foot_overlay_bg_bg2), 0},
	{(uint16_t)offsetof(Player, reflection), 0},
	{(uint16_t)offsetof(Player, reflection_broom), 0},
	{(uint16_t)offsetof(Player, mobile_current), 0},
	{(uint16_t)offsetof(Player, last_frame), 1},
};
const As3Class Player_class = {
	"Player", &FlxSprite_class, NULL,
	.gvt = &Player_gvt,
	.gcRefs = Player_gcRefs,
	.gcRefCount = 48,
};

Player *Player_new(int32_t _x, int32_t _y, Keys *_keyWatch, FlxSprite *darkness, Any _parent)
{
	if (!Player_inited)
		Player_static_init();
	Player *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_class;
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
	self->ORIGINAL_WIDTH = 16;
	self->ORIGINAL_HEIGHT = 16;
	self->DEFAULT_Y_OFFSET = 4;
	self->HITBOX_HEIGHT = 12;
	self->HITBOX_WIDTH = 10;
	AS3_STORE_FIELD(const char *, self, self->TRANSITION_IDLE, "idle_u");
	self->gridX = 0;
	self->gridY = 0;
	self->hasnt_stepped_off_the_door_yet = true;
	self->walkSpeed = 70;
	self->c_vel = 1.0;
	self->slow_mul = 1.0;
	self->slow_ticks = 0;
	self->additional_x_vel = 0;
	self->additional_y_vel = 0;
	self->sig_reverse = false;
	self->reversed = false;
	self->t_reverse = 0;
	self->tm_reverse = 0.9;
	self->dontMove = false;
	self->state = 0;
	self->S_GROUND = 0;
	self->S_AIR = 1;
	self->S_RAFT = 2;
	self->S_AUTO_JUMP = 3;
	self->S_INTERACT = 4;
	self->S_ENTER_FALL = 5;
	self->S_LADDER = 6;
	self->CONVEYER_VEL = 35;
	self->IS_SINKING = false;
	self->ON_RAFT = false;
	self->conveyer_fudge_factor = 0;
	self->jump_timer = 0;
	self->JUMP_SHADOW_X_OFF = 0;
	self->JUMP_SHADOW_Y_OFF = 8;
	self->just_landed = false;
	self->just_landed_timer = 0;
	self->prevent_jump_repeat = false;
	self->anim_air_did_up = false;
	self->anim_air_did_down = false;
	self->no_jump_ticks = 0;
	self->s_interact_shadow_visibility_override = false;
	self->auto_jump_period = 0;
	self->auto_jump_distance = 0;
	self->auto_jump_base_y = 0;
	self->AUTO_JUMP_HEIGHT = 22;
	self->is_spring_jump = false;
	self->SMALL_BUMP_VEL = 50;
	self->do_bump = false;
	self->BUMP_TIMER_MAX = 0.2;
	self->bump_timer = 0.2;
	self->zap_timer = 0.1;
	self->ZAP_TIMER_MAX = 0.05;
	self->isFalling = false;
	self->hasFallen = false;
	self->just_fell = false;
	self->falling_disabled = false;
	self->dashing = false;
	self->SIG_DASH = false;
	self->SIG_DASH_TYPE = AS3_UINT(0x0);
	self->dash_flags = AS3_UINT(0x0);
	self->dash_h_state = 0;
	self->dash_v_state = 0;
	self->opening_treasure = false;
	self->invincible_timer = 0;
	self->invincible = false;
	self->INVINCIBLE_TIME = 0.8;
	self->ANIM_STATE = 0;
	self->ANIM_DEFAULT = 0;
	self->ANIM_ATK_R = 1;
	self->ANIM_ATK_L = 2;
	self->ANIM_ATK_U = 3;
	self->ANIM_ATK_D = 4;
	self->ANIM_FALL = 5;
	self->ANIM_DEAD = 6;
	self->as_idle = 7;
	self->idle_ticks = 0;
	self->as_walk = 8;
	self->as_slumped = 9;
	self->action_latency_max = 0.24;
	self->action_latency = 0.24;
	self->actions_disabled = false;
	self->step_noise_timer_max = 0.5;
	self->start_in_slump = false;
	self->t_just_left_water = 0;
	self->tm_just_left_water = 0.04;
	self->turn_in_place_ticks = 0;
	Player_ctor(self, _x, _y, _keyWatch, darkness, _parent);
	return self;
}

void Player_reset_anodyne(Player *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	self->hasnt_stepped_off_the_door_yet = true;
	AS3_NN(FlxSprite *, self->reflection)->exists = false;
	AS3_NN(FlxSprite *, self->reflection_broom)->exists = false;
	if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL") || as3_streq(Registry_CURRENT_MAP_NAME, "DEBUG")) {
		AS3_NN(FlxSprite *, self->reflection)->exists = true;
		AS3_NN(FlxSprite *, self->reflection_broom)->exists = true;
	}
	if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		FlxSprite_loadGraphic((FlxSprite *)self, Player_Cell_Player_Sprite, true, false, 16, 16, false);
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self, Player_Player_Sprite, true, false, 16, 16, false);
	}
	self->height = self->HITBOX_HEIGHT;
	self->width = self->HITBOX_WIDTH;
	self->sig_reverse = false;
	if (self->reversed) {
		Player_reverse_controls((Player *)self);
	}
	self->reversed = false;
	self->t_reverse = 0;
	self->alive = true;
	self->state = self->S_GROUND;
	AS3_NN(FlxPoint *, self->offset)->y = self->DEFAULT_Y_OFFSET;
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 1);
	self->ANIM_STATE = self->as_idle;
	FlxSprite_play((FlxSprite *)self, self->TRANSITION_IDLE, false);
	if (self->start_in_slump == true) {
		self->start_in_slump = false;
		self->ANIM_STATE = self->as_slumped;
		FlxSprite_play((FlxSprite *)self, "slumped", false);
	}
	if ((as3_streq(Registry_CURRENT_MAP_NAME, "DRAWER") || (Registry_E_NEXT_MAP_TURN_ON_LIGHT == true)) || as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		AS3_NN(Light *, self->light)->exists = true;
		AS3_NN(Light *, self->light)->visible = true;
		Registry_E_NEXT_MAP_TURN_ON_LIGHT = false;
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
			Light_setlighttype((Light *)self->light, Light_T_BEDROOM_BOUNCE);
			AS3_STORE_WB(FlxSprite *, AS3_NN(Light *, self->light)->followee, (FlxSprite *)self);
		} else {
			AS3_STORE_WB(FlxSprite *, AS3_NN(Light *, self->light)->followee, (FlxSprite *)self);
			_t2 = AS3_NN(Light *, self->light)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(Light *, self->light)->scrollFactor)->y = 1);
			AS3_NN(Light *, self->light)->special_type = Light_L_PLAYER;
			Light_setlighttype((Light *)self->light, Light_T_GLOW_LIGHT);
		}
	} else {
		AS3_NN(Light *, self->light)->visible = false;
		AS3_NN(Light *, self->light)->exists = false;
	}
	if (Registry_E_Enter_Fall_Down) {
		Registry_E_Enter_Fall_Down = false;
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->fall1));
		self->state = self->S_ENTER_FALL;
		AS3_NN(FlxPoint *, self->offset)->y = 150;
		self->dontMove = true;
	}
}

void Player_ctor(Player *self, int32_t _x, int32_t _y, Keys *_keyWatch, FlxSprite *darkness, Any _parent)
{
	FlxSprite *_t1;
	self->cid = CLASS_ID_PLAYER;
	AS3_STORE_FIELD(FlxSprite *, self, self->UL_Sentinel, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->LR_Sentinel, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(Point *, self, self->midpoint, Point_alloc(0, 0));
	self->ON_CONVEYER = FlxObject_NONE;
	self->sink_timer_max = ((Number)3 / 16);
	self->sink_timer = self->sink_timer_max;
	self->jump_period = (0.4 * 1.15);
	self->auto_jump_timer = self->auto_jump_period;
	self->FALL_TIMER_DEFAULT = ((0.016 * 8) + 0.001);
	self->fallTimer = self->FALL_TIMER_DEFAULT;
	AS3_STORE_FIELD(Point *, self, self->lastGoodPt, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->fall_pt, Point_alloc(0, 0));
	AS3_STORE_WB_ANY(self->last_frame, any_obj(Dict_of(4, "walk_l", any_num(0), "walk_r", any_num(0), "walk_u", any_num(0), "walk_d", any_num(0))));
	self->step_noise_timer = self->step_noise_timer_max;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, (Number)(((int64_t)_y + self->DEFAULT_Y_OFFSET)), NULL));
	AS3_STORE_WB_ANY(self->parent, _parent);
	/* Init reflection thiniges */
	AS3_STORE_FIELD(FlxSprite *, self, self->reflection, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->reflection, Player_Player_reflection_Sprite, true, false, 16, 16, false);
	AS3_NN(FlxSprite *, self->reflection)->exists = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->reflection_broom, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->reflection_broom, Player_broom_reflection_sprite, true, false, 16, 16, false);
	AS3_NN(FlxSprite *, self->reflection_broom)->exists = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->mobile_current, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->mobile_current, Player_Player_Mobile_Indicator_Sprite, true, false, 5, 5, false);
	FlxSprite_set_alpha(self->mobile_current, 0.8);
	if (Intra_is_mobile == false) {
		AS3_NN(FlxSprite *, self->mobile_current)->exists = false;
	}
	AS3_STORE_FIELD(Dust *, self, self->raft, Dust_new(0, 0, NULL, self->parent));
	AS3_NN(Dust *, self->raft)->exists = false;
	AS3_STORE_FIELD(Keys *, self, self->keyWatch, _keyWatch);
	FlxSprite_loadGraphic((FlxSprite *)self, Player_Player_Sprite, true, false, 16, 16, false);
	/* add anims */
	V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(1), any_num(0)), 6, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 6, true);
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(6), any_num(7)), 8, true);
	V_FlxSprite_addAnimation(self, "attack_down", LIST(any_num(8), any_num(9)), 10, false);
	V_FlxSprite_addAnimation(self, "attack_right", LIST(any_num(10), any_num(11)), 10, false);
	V_FlxSprite_addAnimation(self, "attack_up", LIST(any_num(12), any_num(13)), 10, false);
	V_FlxSprite_addAnimation(self, "attack_left", LIST(any_num(14), any_num(15)), 10, false);
	V_FlxSprite_addAnimation(self, "fall", LIST(any_num(28), any_num(29), any_num(30), any_num(31)), 5, false);
	V_FlxSprite_addAnimation(self, "die", LIST(any_num(25), any_num(26), any_num(27), any_num(24), any_num(25), any_num(26), any_num(27), any_num(24), any_num(25), any_num(26), any_num(27), any_num(32)), 6, false);
	V_FlxSprite_addAnimation(self, "slumped", LIST(any_num(32)), 0, true);
	self->DEATH_FRAME = 32;
	V_FlxSprite_addAnimation(self, "whirl", LIST(any_num(25), any_num(26), any_num(27), any_num(24)), 12, true);
	V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(24)), 4, true);
	V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(25)), 4, true);
	V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(26)), 4, true);
	V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(27)), 4, true);
	V_FlxSprite_addAnimation(self, "jump_d", LIST(any_num(16), any_num(17)), 4, true);
	V_FlxSprite_addAnimation(self, "jump_r", LIST(any_num(18), any_num(19)), 4, true);
	V_FlxSprite_addAnimation(self, "jump_u", LIST(any_num(20), any_num(21)), 4, true);
	V_FlxSprite_addAnimation(self, "jump_l", LIST(any_num(22), any_num(23)), 4, true);
	V_FlxSprite_addAnimation(self, "idle_climb", LIST(any_num(33)), 0, true);
	V_FlxSprite_addAnimation(self, "climb", LIST(any_num(34), any_num(35)), 8, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Player_on_anim_change));
	self->height = self->HITBOX_HEIGHT;
	AS3_NN(FlxPoint *, self->offset)->y = self->DEFAULT_Y_OFFSET;
	self->width = self->HITBOX_WIDTH;
	FlxSprite_play((FlxSprite *)self, "idle_u", false);
	self->ANIM_STATE = self->as_idle;
	/* add sfx */
	FlxSprite_add_sfx((FlxSprite *)self, "jump_down", any_obj(AS3_NN(SoundData *, Registry_sound_data)->player_jump_down));
	FlxSprite_add_sfx((FlxSprite *)self, "jump_up", any_obj(AS3_NN(SoundData *, Registry_sound_data)->player_jump_up));
	FlxSprite_add_sfx((FlxSprite *)self, "dash_1", any_obj(AS3_NN(SoundData *, Registry_sound_data)->dash_pad_1));
	FlxSprite_add_sfx((FlxSprite *)self, "dash_2", any_obj(AS3_NN(SoundData *, Registry_sound_data)->dash_pad_2));
	Player_update_sentinels((Player *)self);
	FlxSprite_makeGraphic((FlxSprite *)self->UL_Sentinel, 1, 1, 0xffffffffu, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->LR_Sentinel, 1, 1, 0xffffffffu, false, NULL);
	_t1 = self->UL_Sentinel, AS3_NN(FlxSprite *, _t1)->visible = (AS3_NN(FlxSprite *, self->LR_Sentinel)->visible = false);
	self->lastGoodPt->x = self->x;
	self->lastGoodPt->y = self->y;
	/* Init items */
	AS3_STORE_FIELD(Broom *, self, self->broom, Broom_new(self, AS3_INT(self->x), AS3_INT(self->y)));
	AS3_NN(Broom *, self->broom)->visible = false;
	AS3_STORE_FIELD(Transformer *, self, self->transformer, Transformer_new(self, self->parent));
	AS3_STORE_FIELD(HealthBar *, self, self->health_bar, HealthBar_new(155, 2, Registry_MAX_HEALTH));
	HealthBar_modify_health((HealthBar *)self->health_bar, AS3_INT(((Number)(-1) * (((int64_t)Registry_MAX_HEALTH - Registry_CUR_HEALTH)))));
	/* Add light */
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		AS3_STORE_FIELD(Light *, self, self->light, Light_new(0, 0, darkness, Light_T_BEDROOM_BOUNCE, false, (FlxSprite *)self, 0, Light_L_BEDROOM_BOUNCE));
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx))) {
			AS3_NN(Light *, self->light)->visible = false;
		}
	} else {
		AS3_STORE_FIELD(Light *, self, self->light, Light_new(0, 0, darkness, Light_T_GLOW_LIGHT, true, (FlxSprite *)self, 6, Light_L_PLAYER));
		AS3_NN(Light *, self->light)->exists = false;
		if (as3_streq(Registry_CURRENT_MAP_NAME, "STREET")) {
			AS3_NN(Light *, self->light)->exists = true;
		}
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", false, 20)));
	AS3_STORE_FIELD(Foot_Overlay *, self, self->foot_overlay, Foot_Overlay_new(self));
	AS3_STORE_FIELD(Foot_Overlay *, self, self->foot_overlay_bg_bg2, Foot_Overlay_new(self));
}

void Player_postUpdate(Player *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_postUpdate((FlxSprite *)self));
	Registry_PLAYER_X = AS3_INT(((self->x - ((Number)160 * Registry_CURRENT_GRID_X)) + 3));
	Registry_PLAYER_Y = AS3_INT((((self->y - 20) - ((Number)160 * Registry_CURRENT_GRID_Y)) + 4));
}

void Player_update(Player *self)
{
	int32_t tile_type = 0;
	Any t = ANY_UNDEF;
	FlxSprite *_t1;
	Number _t2;
	FlxSprite *_t3;
	Number _t4;
	int _s5;
	const char *_t6;
	int _s7;
	int32_t _t8;
	uint32_t _i9;
	As3List *_l9;
	FlxPoint *_t10;
	FlxPoint *_t11;
	FlxPoint *_t12;
	AS3_SELF(self);
	if (Intra_is_mobile) {
		if (Player_Player_mobile_timer > 0) {
			FlxSprite_set_alpha(self->mobile_current, 0.9);
			Player_Player_mobile_timer -= FlxG_elapsed;
			_t1 = self->mobile_current, AS3_NN(FlxSprite *, _t1)->x = (_t2 = ((((self->x + 8) - 2)) - AS3_NN(FlxPoint *, self->offset)->x), (_t2 + ((12 * cos(Player_Player_mobile_angle)))));
			_t3 = self->mobile_current, AS3_NN(FlxSprite *, _t3)->y = (_t4 = ((((self->y + 8) - 2)) - AS3_NN(FlxPoint *, self->offset)->y), (_t4 - ((12 * sin(Player_Player_mobile_angle)))));
		} else {
			FlxSprite_set_alpha(self->mobile_current, 0);
		}
	}
	if (Registry_FUCK_IT_MODE_ON) {
		FlxObject_set_solid((FlxObject *)self, false);
		self->walkSpeed = 200;
		/* walkSpeed = 60; */
		if (Input_justPressed((Input *)FlxG_keys, "V")) {
			self->visible = !self->visible;
		}
	} else {
		self->walkSpeed = 70;
		FlxObject_set_solid((FlxObject *)self, true);
	}
	if (self->sig_reverse) {
		self->sig_reverse = false;
		if (!self->reversed) {
			Registry_GFX_WAVE_EFFECT_ON = true;
			Player_reverse_controls((Player *)self);
		}
		self->reversed = true;
	} else if (self->reversed) {
		self->t_reverse += FlxG_elapsed;
		if (self->t_reverse > self->tm_reverse) {
			self->t_reverse = 0;
			self->reversed = false;
			Registry_GFX_WAVE_EFFECT_ON = false;
			Player_reverse_controls((Player *)self);
		}
	}
	self->midpoint->x = ((self->x + ((Number)self->width / 2)));
	self->midpoint->y = ((self->y + ((Number)self->height / 2)));
	/* Reflection logic. */
	/* In a map with reflections, if the ***BG*** layer */
	/* has a certain tile type, then the reflection (drawn between BG and BG2) */
	/* should appear and mirror the player's animations */
	if (AS3_NN(FlxSprite *, self->reflection)->exists) {
		tile_type = AS3_INT(any_to_num(dyn_callv_site(&_dx2, &Player_class, dyn_get_site(&_dx1, &Player_class, self->parent, "map"), "getTile", 2, (Any[]){any_num(((Number)self->midpoint->x / 16)), any_num(((Number)((self->midpoint->y - Registry_HEADER_HEIGHT)) / 16))})));
		AS3_NN(FlxSprite *, self->reflection)->visible = false;
		AS3_NN(FlxSprite *, self->reflection_broom)->visible = false;
		_t6 = Registry_CURRENT_MAP_NAME;
		_s5 = as3_streq(_t6, "DEBUG") ? 0 : as3_streq(_t6, "WINDMILL") ? 1 : -1;
		switch (_s5) {
		case 0:
			if (tile_type == 47) {
				AS3_NN(FlxSprite *, self->reflection)->visible = true;
				AS3_NN(FlxSprite *, self->reflection_broom)->visible = AS3_NN(Broom *, self->broom)->visible;
				AS3_NN(FlxSprite *, self->reflection_broom)->angle = AS3_NN(Broom *, self->broom)->angle;
			}
			break;
		case 1:
			if (tile_type == 130) {
				AS3_NN(FlxSprite *, self->reflection)->visible = true;
				AS3_NN(FlxSprite *, self->reflection_broom)->visible = AS3_NN(Broom *, self->broom)->visible;
				AS3_NN(FlxSprite *, self->reflection_broom)->angle = AS3_NN(Broom *, self->broom)->angle;
			}
			break;
			;
		}
		FlxSprite_set_frame(self->reflection_broom, FlxSprite_get_frame((FlxSprite *)self->broom));
		AS3_NN(FlxSprite *, self->reflection_broom)->x = AS3_NN(Broom *, self->broom)->x;
		AS3_NN(FlxSprite *, self->reflection_broom)->y = (AS3_NN(Broom *, self->broom)->y + 10);
		if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
			AS3_NN(FlxSprite *, self->reflection)->x = (self->x - 4);
		} else {
			AS3_NN(FlxSprite *, self->reflection)->x = (self->x - 3);
		}
		AS3_NN(FlxSprite *, self->reflection)->y = (self->y + 10);
		FlxSprite_set_frame(self->reflection, FlxSprite_get_frame((FlxSprite *)self));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->reflection)->offset)->y = (-((AS3_NN(FlxPoint *, self->offset)->y - self->DEFAULT_Y_OFFSET)));
	}
	if (!(Player_common_conditions((Player *)self) != 0)) {
		return;
	}
	_t8 = self->state;
	_s7 = (_t8 == self->S_GROUND) ? 0 : (_t8 == self->S_AIR) ? 1 : (_t8 == self->S_AUTO_JUMP) ? 2 : (_t8 == self->S_INTERACT) ? 3 : (_t8 == self->S_ENTER_FALL) ? 4 : (_t8 == self->S_LADDER) ? 5 : -1;
	switch (_s7) {
	case 0:
		AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
		if (self->dontMove) {
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
		} else {
			Player_ground_movement((Player *)self);
			/* modify player vels */
		}
		Player_falling_logic((Player *)self);
		Player_update_sentinels((Player *)self);
		for (_l9 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives)), _i9 = 0; _l9 != NULL && _i9 < _l9->length; _i9++) {
			if (!list_has_item(_l9, _i9))
				continue;
			t = List_get(_l9, _i9);
			if (!any_is_null(t)) {
				if (!any_is_null(dyn_get_site(&_dx3, &Player_class, t, "active_region")) && any_to_bool(dyn_callv_site(&_dx5, &Player_class, dyn_get_site(&_dx4, &Player_class, t, "active_region"), "overlaps", 1, (Any[]){any_obj(self)}))) {
					self->actions_disabled = true;
					break;
					/* As soon as this is true we can stop checking */
				}
			}
		}
		if (!self->hasFallen && !self->actions_disabled) {
			if (self->action_latency > 0) {
				self->action_latency -= FlxG_elapsed;
			}
			Player_update_actions((Player *)self, AS3_NN(Keys *, Registry_keywatch)->ACTION_1, AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1, Registry_bound_item_1);
			Player_update_actions((Player *)self, AS3_NN(Keys *, Registry_keywatch)->ACTION_2, AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2, Registry_bound_item_2);
		}
		Player_ground_animation((Player *)self);
		if (self->just_landed) {
			self->just_landed = false;
		}
		Player_dash_logic((Player *)self);
		break;
	case 1:
		if (self->dontMove) {
			_t10 = self->velocity, AS3_NN(FlxPoint *, _t10)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		} else {
			Player_air_movement((Player *)self);
			Player_air_animation((Player *)self);
		}
		Player_dash_logic((Player *)self);
		break;
	case 2:
		FlxObject_set_solid((FlxObject *)self, false);
		AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
		Player_auto_jump_animation((Player *)self);
		break;
	case 3:
		_t11 = self->velocity, AS3_NN(FlxPoint *, _t11)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		if (self->s_interact_shadow_visibility_override) {
			AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
		} else {
			AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
		}
		/* Don't do anything until whatever put you in
		 * this state takes you out. */
		break;
	case 4:
		_t12 = self->velocity, AS3_NN(FlxPoint *, _t12)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		self->angularVelocity = 400;
		FlxSprite_set_frame((FlxSprite *)self, 2);
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->offset), "y", 0, 1.7)) {
			self->dontMove = false;
			if (!(((as3_streq(Registry_CURRENT_MAP_NAME, "CROWD") && (Registry_CURRENT_GRID_X == 3)) && (Registry_CURRENT_GRID_Y == 4)))) {
				/* wHAT YOU GONNA DO PUNK */
				self->angle = 0;
				FlxSprite_play((FlxSprite *)self, "slumped", false);
				self->ANIM_STATE = self->as_slumped;
				FlxG_shake(0.05, 0.4, any_obj(NULL), true, 0);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
				self->angularVelocity = 0;
			}
			self->state = self->S_GROUND;
		}
		break;
	case 5:
		Player_ladder_logic((Player *)self);
		break;
		;
	}
	/* Reset callback settings */
	self->ON_CONVEYER = FlxObject_NONE;
	if (self->slow_ticks > 0) {
		self->slow_ticks--;
	} else {
		self->slow_mul = 1;
	}
	self->IS_SINKING = false;
	self->falling_disabled = false;
	self->actions_disabled = false;
	self->additional_x_vel = 0;
	self->additional_y_vel = 0;
	if (self->no_jump_ticks > 0) {
		self->no_jump_ticks--;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/* Falling logic */
void Player_falling_logic(Player *self)
{
	AS3_SELF(self);
	/* If you fall reset position to last known safe position */
	if (self->hasFallen) {
		self->fallTimer -= FlxG_elapsed;
		self->dontMove = true;
		self->x = (self->fall_pt->x - 5);
		self->y = (self->fall_pt->y + 2);
		if ((self->fallTimer < (-1.0)) || ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)31)) {
			self->c_vel = 1.0;
			self->fallTimer = self->FALL_TIMER_DEFAULT;
			self->hasFallen = false;
			self->x = self->grid_entrance_x;
			self->y = self->grid_entrance_y;
			FlxObject_flicker((FlxObject *)self, 1);
			FlxSprite_play((FlxSprite *)self, "idle_d", false);
			FlxObject_set_solid((FlxObject *)self, false);
			self->just_fell = true;
			self->dontMove = false;
			self->ANIM_STATE = self->as_idle;
			/* health_bar.modify_health( -1); */
		}
		return;
	}
	if (self->falling_disabled) {
		self->isFalling = false;
	}
	if (!self->isFalling) {
		/* If not falling update last known safe position */
		self->c_vel = 1.0;
		self->lastGoodPt->x = self->x;
		self->lastGoodPt->y = self->y;
		self->fallTimer = self->FALL_TIMER_DEFAULT;
	} else {
		/* Player movement should change here */
		/* some other sort of gradual falling?? */
		/* c_vel = 0.5; */
		self->fallTimer -= FlxG_elapsed;
		if (self->just_landed) {
			self->fallTimer = (-1);
			self->just_landed = false;
		}
		/* Fall after a time out, or instantly if dashing */
		if ((self->fallTimer < 0) || ((self->dashing && (self->fallTimer < ((Number)self->FALL_TIMER_DEFAULT / 2))))) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->fall_in_hole));
			self->ANIM_STATE = self->ANIM_FALL;
			self->fallTimer = self->FALL_TIMER_DEFAULT;
			self->hasFallen = true;
		}
		self->isFalling = false;
	}
}

/* Update the sentinels used for map movement. */
void Player_update_sentinels(Player *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->UL_Sentinel)->x = self->x;
	AS3_NN(FlxSprite *, self->UL_Sentinel)->y = self->y;
	AS3_NN(FlxSprite *, self->LR_Sentinel)->x = ((self->x + self->ORIGINAL_WIDTH) - 1);
	AS3_NN(FlxSprite *, self->LR_Sentinel)->y = ((self->y + self->ORIGINAL_HEIGHT) - 1);
}

void Player_ground_movement(Player *self)
{
	FlxGroup *g = NULL;
	Dust *_raft = NULL;
	int32_t tidx = 0;
	FlxTile *tile = NULL;
	FlxPoint *_t1;
	FlxPoint *_t2;
	Number _t3;
	int _s4;
	uint32_t _t5;
	AS3_SELF(self);
	Player_set_init_vel((Player *)self, 1);
	if ((AS3_NN(FlxPoint *, self->velocity)->x != 0) && (AS3_NN(FlxPoint *, self->velocity)->y != 0)) {
		AS3_NN(FlxPoint *, self->velocity)->x *= .7;
		AS3_NN(FlxPoint *, self->velocity)->y *= .7;
	}
	if ((self->ANIM_STATE != self->as_idle) && (self->ANIM_STATE != self->as_walk)) {
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	}
	if (self->do_bump) {
		AS3_NN(FlxPoint *, self->velocity)->x = self->bump_vel_x;
		AS3_NN(FlxPoint *, self->velocity)->y = self->bump_vel_y;
		self->bump_timer -= FlxG_elapsed;
		if (self->bump_timer < 0) {
			self->do_bump = false;
			self->bump_timer = self->BUMP_TIMER_MAX;
			_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		}
	} else if (self->zap_timer < self->ZAP_TIMER_MAX) {
		self->slow_mul = 0.5;
		self->zap_timer += FlxG_elapsed;
	}
	/* This is pretty nasty. If we transition, and we were on a raft, then
	 * this variable is set to 7, so that we stay on the raft because of
	 * some small instance where we don't collide with the tilemap.
	 * This creates a new "raft" for the player as well. */
	if (self->conveyer_fudge_factor > 0) {
		self->conveyer_fudge_factor--;
		if ((self->conveyer_fudge_factor == 1) && (self->raft == NULL)) {
			_raft = Dust_new(AS3_INT(self->x), AS3_INT(self->y), NULL, self->parent);
			AS3_NN(Dust *, _raft)->ON_CONVEYER = true;
			dyn_callv_site(&_dx7, &Player_class, dyn_get_site(&_dx6, &Player_class, self->parent, "player_group"), "remove", 2, (Any[]){any_obj(self->raft), any_bool(true)});
			AS3_STORE_FIELD(Dust *, self, self->raft, _raft);
			dyn_callv_site(&_dx10, &Player_class, dyn_get_site(&_dx9, &Player_class, dyn_get_site(&_dx8, &Player_class, self->parent, "player_group"), "members"), "splice", 3, (Any[]){any_num(0), any_num(0), any_obj(self->raft)});
			_t3 = any_to_num(dyn_get_site(&_dx12, &Player_class, dyn_get_site(&_dx11, &Player_class, self->parent, "player_group"), "length")), dyn_set_site(&_dx12, &Player_class, dyn_get_site(&_dx11, &Player_class, self->parent, "player_group"), "length", any_num(((+(any_to_num(dyn_get_site(&_dx12, &Player_class, dyn_get_site(&_dx11, &Player_class, self->parent, "player_group"), "length")))) + 1))), _t3;
		} else if (self->conveyer_fudge_factor == 1) {
		}
		self->ON_RAFT = true;
		self->ON_CONVEYER = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY));
	}
	/* Pin the raft to the player, and also increase
	 * the player's velocity accordingly. */
	if (self->ON_CONVEYER != 0) {
		/* set by the callback or the line above */
		if (self->ON_RAFT) {
			/* set raft to be under player. set in Dust collision */
			AS3_NN(Dust *, self->raft)->x = (self->x - 2);
			AS3_NN(Dust *, self->raft)->y = (self->y - 2);
		}
		_t5 = self->ON_CONVEYER;
		_s4 = (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
		switch (_s4) {
		case 0:
			AS3_NN(FlxPoint *, self->velocity)->y -= self->CONVEYER_VEL;
			break;
		case 1:
			AS3_NN(FlxPoint *, self->velocity)->y += self->CONVEYER_VEL;
			break;
		case 2:
			AS3_NN(FlxPoint *, self->velocity)->x -= self->CONVEYER_VEL;
			break;
		case 3:
			AS3_NN(FlxPoint *, self->velocity)->x += self->CONVEYER_VEL;
			break;
			;
		}
		if (self->framePixels_y_push > 0) {
			tidx = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_nr(AS3_INT((self->midpoint->x + 2)), AS3_INT(self->midpoint->y), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx13, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			tile = AS3_ANY_TO(FlxTile *, dyn_index_in(&Player_class, dyn_get_site(&_dx15, &Player_class, dyn_get_site(&_dx14, &Player_class, self->parent, "curMapBuf"), "_tileObjects"), any_num(tidx)), &FlxTile_class);
			if ((AS3_NN(FlxTile *, tile)->allowCollisions == FlxObject_NONE) && any_is_null(AS3_NN(FlxTile *, tile)->callback)) {
				self->framePixels_y_push = 0;
				self->ON_CONVEYER = FlxObject_NONE;
			}
			tidx = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_nr(AS3_INT((self->midpoint->x - 2)), AS3_INT(self->midpoint->y), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx16, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			tile = AS3_ANY_TO(FlxTile *, dyn_index_in(&Player_class, dyn_get_site(&_dx18, &Player_class, dyn_get_site(&_dx17, &Player_class, self->parent, "curMapBuf"), "_tileObjects"), any_num(tidx)), &FlxTile_class);
			if ((AS3_NN(FlxTile *, tile)->allowCollisions == FlxObject_NONE) && any_is_null(AS3_NN(FlxTile *, tile)->callback)) {
				self->framePixels_y_push = 0;
				self->ON_CONVEYER = FlxObject_NONE;
			}
			tidx = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_nr(AS3_INT(self->midpoint->x), AS3_INT((self->midpoint->y + 5)), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx19, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			tile = AS3_ANY_TO(FlxTile *, dyn_index_in(&Player_class, dyn_get_site(&_dx21, &Player_class, dyn_get_site(&_dx20, &Player_class, self->parent, "curMapBuf"), "_tileObjects"), any_num(tidx)), &FlxTile_class);
			if ((AS3_NN(FlxTile *, tile)->allowCollisions == FlxObject_NONE) && any_is_null(AS3_NN(FlxTile *, tile)->callback)) {
				self->framePixels_y_push = 0;
				self->ON_CONVEYER = FlxObject_NONE;
			}
		}
	} else if (!any_eq(dyn_get_site(&_dx22, &Player_class, self->parent, "state"), dyn_get_site(&_dx23, &Player_class, self->parent, "S_TRANSITION"))) {
		/* only reset the raft if we didn't fall off while on it */
		if ((((((AS3_NN(FlxPoint *, self->velocity)->x != 0) || (AS3_NN(FlxPoint *, self->velocity)->y != 0))) && (self->raft != NULL)) && !self->isFalling) && !self->hasFallen) {
			tidx = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_nr(AS3_INT(self->midpoint->x), AS3_INT(self->midpoint->y), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx24, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			if (tidx > any_to_num(dyn_get_site(&_dx27, &Player_class, dyn_get_site(&_dx26, &Player_class, dyn_get_site(&_dx25, &Player_class, self->parent, "curMapBuf"), "_tileObjects"), "length"))) {
				tidx = 3;
			}
			if (any_eq(dyn_get_site(&_dx30, &Player_class, dyn_index_in(&Player_class, dyn_get_site(&_dx29, &Player_class, dyn_get_site(&_dx28, &Player_class, self->parent, "curMapBuf"), "_tileObjects"), any_num(tidx)), "callback"), any_fn(NULL, (void *)TileData_conveyer))) {
			} else {
				self->ON_RAFT = false;
				if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
					AS3_NN(Dust *, self->raft)->x -= 3;
				}
				if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
					AS3_NN(Dust *, self->raft)->x += 3;
				}
				if (AS3_NN(FlxPoint *, self->velocity)->y > 0) {
					AS3_NN(Dust *, self->raft)->y -= 3;
				}
				if (AS3_NN(FlxPoint *, self->velocity)->y < 0) {
					AS3_NN(Dust *, self->raft)->y += 3;
				}
				/* Move the raft to the playstate's ownership */
				dyn_callv_site(&_dx32, &Player_class, dyn_get_site(&_dx31, &Player_class, self->parent, "player_group"), "remove", 2, (Any[]){any_obj(self->raft), any_bool(true)});
				List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust))), any_obj(self->raft));
				dyn_callv_site(&_dx34, &Player_class, dyn_get_site(&_dx33, &Player_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->raft)});
				AS3_STORE_FIELD(Dust *, self, self->raft, NULL);
			}
		}
	}
	self->step_noise_timer -= FlxG_elapsed;
	if ((self->step_noise_timer < 0) && (((AS3_NN(FlxPoint *, self->velocity)->x != 0) || (AS3_NN(FlxPoint *, self->velocity)->y != 0)))) {
		if (self->IS_SINKING && (self->step_noise_timer < 0)) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->water_step_group, 1);
			self->step_noise_timer = self->step_noise_timer_max;
		} else if (!self->IS_SINKING && (((int32_t)(self->ON_CONVEYER) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)))) != 0)) {
			/* sound for walking in puddle */
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->puddle_step, 1);
			self->step_noise_timer = 0.25;
		} else if (AS3_NN(Foot_Overlay *, self->foot_overlay)->visible && as3_streq(Registry_CURRENT_MAP_NAME, "REDSEA")) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->puddle_step, 0.5);
			self->step_noise_timer = 0.25;
		}
	}
	AS3_NN(FlxPoint *, self->velocity)->x += self->additional_x_vel;
	AS3_NN(FlxPoint *, self->velocity)->y += self->additional_y_vel;
	AS3_NN(FlxPoint *, self->velocity)->x *= self->slow_mul;
	AS3_NN(FlxPoint *, self->velocity)->y *= self->slow_mul;
}

/* For wheny ou die whilst on a raft, to prevent a "destroy"d raft */
/* from being added to the game and blowing shit up */
void Player_unraftify_safely(Player *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx36, &Player_class, dyn_get_site(&_dx35, &Player_class, self->parent, "player_group"), "remove", 2, (Any[]){any_obj(self->raft), any_bool(true)});
	AS3_STORE_FIELD(Dust *, self, self->raft, NULL);
}

/* visual fx with jumping (shadow, offset interpolation) */
void Player_air_animation(Player *self)
{
	int _s1;
	uint32_t _t2;
	FlxPoint *_t3;
	int32_t _t4;
	AS3_SELF(self);
	/* Play sfx, set the animation, set the shadow, hide the broom. */
	if (!self->anim_air_did_up) {
		AS3_NN(Broom *, self->broom)->visible = false;
		self->anim_air_did_up = true;
		if (self->ON_CONVEYER != 0) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->puddle_up));
		} else {
			FlxSprite_play_sfx((FlxSprite *)self, "jump_up", false);
		}
		FlxSprite_play((FlxSprite *)self->my_shadow, "get_small", false);
		self->ANIM_STATE = self->as_idle;
		/* Always land in idle state. */
		_t2 = FlxSprite_get_facing((FlxSprite *)self);
		_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
		switch (_s1) {
		case 0:
			/* Play the jump animation */
			FlxSprite_play((FlxSprite *)self, "jump_u", false);
			break;
		case 1:
			FlxSprite_play((FlxSprite *)self, "jump_d", false);
			break;
		case 2:
			FlxSprite_play((FlxSprite *)self, "jump_l", false);
			break;
		case 3:
			FlxSprite_play((FlxSprite *)self, "jump_r", false);
			break;
			;
		}
	}
	/* Move the shadow iwth the player. */
	AS3_NN(FlxSprite *, self->my_shadow)->x = ((self->x + self->JUMP_SHADOW_X_OFF) + 1);
	AS3_NN(FlxSprite *, self->my_shadow)->y = ((self->y + self->JUMP_SHADOW_Y_OFF) - 3);
	_t3 = self->offset, AS3_NN(FlxPoint *, _t3)->y = (Number)((_t4 = self->DEFAULT_Y_OFFSET, ((int64_t)_t4 + (AS3_INT(((((((Number)(((Number)(-4) * 24)) / ((self->jump_period * self->jump_period)))) * self->jump_timer) * ((self->jump_timer - self->jump_period)))))))));
	self->jump_timer += FlxG_elapsed;
	/* On the way down, change the shadow animation */
	if (!self->anim_air_did_down && (self->jump_timer > ((Number)self->jump_period / 2))) {
		FlxSprite_play((FlxSprite *)self->my_shadow, "get_big", false);
		self->anim_air_did_down = true;
	}
	/* sfx for landing, change state, set some state flags, fix the offset */
	if (self->jump_timer > self->jump_period) {
		self->jump_timer = 0;
		if (self->ON_CONVEYER != 0) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->puddle_down));
		} else {
			FlxSprite_play_sfx((FlxSprite *)self, "jump_down", false);
		}
		self->state = self->S_GROUND;
		AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
		AS3_NN(FlxPoint *, self->offset)->y = self->DEFAULT_Y_OFFSET;
		self->just_landed = true;
		self->anim_air_did_down = (self->anim_air_did_up = false);
	}
}

void Player_air_movement(Player *self)
{
	AS3_SELF(self);
	Player_set_init_vel((Player *)self, 0.83);
	if ((AS3_NN(FlxPoint *, self->velocity)->x != 0) && (AS3_NN(FlxPoint *, self->velocity)->y != 0)) {
		AS3_NN(FlxPoint *, self->velocity)->x *= .7;
		AS3_NN(FlxPoint *, self->velocity)->y *= .7;
	}
	if (self->ON_RAFT) {
		if (self->ON_CONVEYER != FlxObject_NONE) {
			AS3_NN(Dust *, self->raft)->x = (self->x - 2);
			AS3_NN(Dust *, self->raft)->y = (self->y - 2);
		}
	}
	AS3_NN(FlxPoint *, self->velocity)->x += self->additional_x_vel;
	AS3_NN(FlxPoint *, self->velocity)->y += self->additional_y_vel;
}

void Player_dash_logic(Player *self)
{
	int32_t VEL_DASH_1 = 0;
	int32_t VEL_DASH_2 = 0;
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	VEL_DASH_1 = AS3_INT((self->walkSpeed * 1.3));
	VEL_DASH_2 = AS3_INT((self->walkSpeed * 1.77));
	if (self->SIG_DASH) {
		self->SIG_DASH = false;
		self->dashing = true;
		_t2 = self->SIG_DASH_TYPE;
		_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 3 : -1;
		switch (_s1) {
		case 0:
			if (((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))));
				self->dash_v_state = 0;
			} else {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))));
				if (self->dash_v_state < 2) {
					self->dash_v_state++;
					((self->dash_v_state == 2)) ? FlxSprite_play_sfx((FlxSprite *)self, "dash_2", false) : FlxSprite_play_sfx((FlxSprite *)self, "dash_1", false);
				}
			}
			break;
		case 1:
			if (((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))))));
				self->dash_v_state = 0;
			} else {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))));
				if (self->dash_v_state < 2) {
					self->dash_v_state++;
					((self->dash_v_state == 2)) ? FlxSprite_play_sfx((FlxSprite *)self, "dash_2", false) : FlxSprite_play_sfx((FlxSprite *)self, "dash_1", false);
				}
			}
			break;
		case 2:
			if (((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))))));
				self->dash_h_state = 0;
			} else {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))));
				if (self->dash_h_state < 2) {
					self->dash_h_state++;
					((self->dash_h_state == 2)) ? FlxSprite_play_sfx((FlxSprite *)self, "dash_2", false) : FlxSprite_play_sfx((FlxSprite *)self, "dash_1", false);
				}
			}
			break;
		case 3:
			if (((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))));
				self->dash_h_state = 0;
			} else {
				self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))));
				if (self->dash_h_state < 2) {
					self->dash_h_state++;
					((self->dash_h_state == 2)) ? FlxSprite_play_sfx((FlxSprite *)self, "dash_2", false) : FlxSprite_play_sfx((FlxSprite *)self, "dash_1", false);
				}
			}
			break;
			;
		}
	}
	if (!self->dashing) {
		return;
	}
	/* Stop dashing if not pressing the respective move key */
	if (((((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))))) != 0) && !(AS3_NN(Keys *, self->keyWatch)->UP)) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))))));
		self->dash_v_state = 0;
	} else if (((((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))) != 0) && !(AS3_NN(Keys *, self->keyWatch)->DOWN)) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))));
		self->dash_v_state = 0;
	} else if (((((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))) != 0) && !(AS3_NN(Keys *, self->keyWatch)->RIGHT)) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))));
		self->dash_h_state = 0;
	} else if (((((int32_t)(self->dash_flags) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))))) != 0) && !(AS3_NN(Keys *, self->keyWatch)->LEFT)) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))))));
		self->dash_h_state = 0;
	}
	/* Stop dashing if touching wall */
	if (((((int32_t)(self->dash_flags) & (int32_t)(self->touching))) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))))));
		self->dash_v_state = 0;
	} else if (((((int32_t)(self->dash_flags) & (int32_t)(self->touching))) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))));
		self->dash_v_state = 0;
	} else if (((((int32_t)(self->dash_flags) & (int32_t)(self->touching))) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))))));
		self->dash_h_state = 0;
	} else if (((((int32_t)(self->dash_flags) & (int32_t)(self->touching))) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
		self->dash_flags = AS3_UINT(((int32_t)(self->dash_flags) & (~(int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))));
		self->dash_h_state = 0;
	}
	if (self->dash_v_state == 1) {
		AS3_NN(FlxPoint *, self->velocity)->y = ((AS3_NN(FlxPoint *, self->velocity)->y > 0) ? VEL_DASH_1 : (-(Number)VEL_DASH_1));
	} else if (self->dash_v_state == 2) {
		AS3_NN(FlxPoint *, self->velocity)->y = ((AS3_NN(FlxPoint *, self->velocity)->y > 0) ? VEL_DASH_2 : (-(Number)VEL_DASH_2));
	} else {
		/* Decelerate the player, or stop them... */
	}
	if (self->dash_h_state == 1) {
		AS3_NN(FlxPoint *, self->velocity)->x = ((AS3_NN(FlxPoint *, self->velocity)->x > 0) ? VEL_DASH_1 : (-(Number)VEL_DASH_1));
	} else if (self->dash_h_state == 2) {
		AS3_NN(FlxPoint *, self->velocity)->x = ((AS3_NN(FlxPoint *, self->velocity)->x > 0) ? VEL_DASH_2 : (-(Number)VEL_DASH_2));
	} else {
	}
	if (((int64_t)self->dash_flags == (int64_t)0) || AS3_NN(Broom *, self->broom)->visible) {
		self->dashing = false;
	}
}

/* largely similar to air anim but we want a different timer
 * based on the Jump_Trigger that caused the auto_jump */
void Player_auto_jump_animation(Player *self)
{
	Number a = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	int32_t _t3;
	int32_t _t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	if (!self->anim_air_did_down) {
		FlxSprite_play((FlxSprite *)self, "jump_d", false);
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_jump_up));
		FlxSprite_set_frame(self->my_shadow, 0);
		self->auto_jump_timer = 0;
		self->anim_air_did_down = true;
	}
	if ((self->auto_jump_timer > ((Number)self->auto_jump_period / 2)) && !self->anim_air_did_up) {
		self->anim_air_did_up = true;
		FlxSprite_play((FlxSprite *)self->my_shadow, "get_big", false);
	}
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	AS3_NN(FlxSprite *, self->my_shadow)->x = ((self->x + self->JUMP_SHADOW_X_OFF) + 3);
	if (self->is_spring_jump) {
		AS3_NN(FlxSprite *, self->my_shadow)->y = (self->y + 3);
	} else {
		AS3_NN(FlxSprite *, self->my_shadow)->y = (Number)(((int64_t)self->auto_jump_base_y + self->auto_jump_distance));
	}
	/* parabola between two pts */
	/* x(x - t), where f(t/2) = h. - h = 16, solve for a */
	a = ((-1) * (((Number)(((Number)4 * self->AUTO_JUMP_HEIGHT)) / ((self->auto_jump_period * self->auto_jump_period)))));
	_t2 = self->offset, AS3_NN(FlxPoint *, _t2)->y = (Number)((_t3 = self->DEFAULT_Y_OFFSET, ((int64_t)_t3 + (AS3_INT((((a * self->auto_jump_timer) * ((self->auto_jump_timer - self->auto_jump_period)))))))));
	/* also lerp the distance */
	self->y = (Number)((_t4 = self->auto_jump_base_y, ((int64_t)_t4 + (AS3_INT((self->auto_jump_distance * (((Number)self->auto_jump_timer / self->auto_jump_period))))))));
	self->auto_jump_timer += FlxG_elapsed;
	if (self->auto_jump_timer > self->auto_jump_period) {
		FlxObject_set_solid((FlxObject *)self, true);
		self->is_spring_jump = false;
		_t5 = self->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		self->auto_jump_timer = 0;
		self->state = self->S_GROUND;
		AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
		AS3_NN(FlxPoint *, self->offset)->y = self->DEFAULT_Y_OFFSET;
		self->just_landed = true;
		self->anim_air_did_down = false;
		self->anim_air_did_up = false;
		FlxSprite_play((FlxSprite *)self, "idle_d", false);
		self->ANIM_STATE = self->as_idle;
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_jump_down));
	}
}

/* update ground anim - modifies offset.x */
void Player_ground_animation(Player *self)
{
	int _s1;
	int32_t _t2;
	int _s3;
	const char *_t4;
	int _s5;
	uint32_t _t6;
	int _s7;
	uint32_t _t8;
	AS3_SELF(self);
	if ((self->ON_CONVEYER != 0) && self->IS_SINKING) {
		/* If on a conveyer and sinking, make me sink. */
		self->t_just_left_water = 0;
		self->sink_timer -= FlxG_elapsed;
		if (self->sink_timer < 0) {
			self->sink_timer = self->sink_timer_max;
			if (self->framePixels_y_push < 16) {
				self->framePixels_y_push += 1;
			} else {
				self->x = self->grid_entrance_x;
				self->y = self->grid_entrance_y;
				self->framePixels_y_push = 0;
				Player_touchDamage((Player *)self, 1, " ");
			}
		}
	} else {
		self->t_just_left_water += FlxG_elapsed;
		if (self->t_just_left_water > self->tm_just_left_water) {
			self->t_just_left_water = 0;
			self->framePixels_y_push = 0;
		}
	}
	/* We don't want the bump velocity to change the direction we face. */
	if (self->do_bump) {
		return;
	}
	_t2 = self->ANIM_STATE;
	_s1 = (_t2 == self->ANIM_ATK_R) ? 0 : (_t2 == self->ANIM_ATK_L) ? 1 : (_t2 == self->ANIM_ATK_D) ? 2 : (_t2 == self->ANIM_ATK_U) ? 3 : (_t2 == self->ANIM_FALL) ? 4 : (_t2 == self->ANIM_DEAD) ? 5 : (_t2 == self->as_idle) ? 6 : (_t2 == self->as_walk) ? 7 : (_t2 == self->as_slumped) ? 8 : -1;
	switch (_s1) {
	case 0:
	case 1:
	case 2:
	case 3:
		if (AS3_NN(Broom *, self->broom)->finished) {
			self->ANIM_STATE = self->as_idle;
			_t4 = AS3_NN(FlxAnim *, self->_curAnim)->name;
			_s3 = as3_streq(_t4, "attack_right") ? 0 : as3_streq(_t4, "attack_up") ? 1 : as3_streq(_t4, "attack_left") ? 2 : as3_streq(_t4, "attack_down") ? 3 : -1;
			switch (_s3) {
			case 0:
				FlxSprite_play((FlxSprite *)self, "idle_r", false);
				break;
			case 1:
				FlxSprite_play((FlxSprite *)self, "idle_u", false);
				break;
			case 2:
				FlxSprite_play((FlxSprite *)self, "idle_l", false);
				break;
			case 3:
				FlxSprite_play((FlxSprite *)self, "idle_d", false);
				break;
				;
			}
			break;
		}
		if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)8) && (self->ANIM_STATE == self->ANIM_ATK_R)) {
			FlxSprite_play((FlxSprite *)self, "attack_right", false);
		}
		if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)16) && (self->ANIM_STATE == self->ANIM_ATK_L)) {
			FlxSprite_play((FlxSprite *)self, "attack_left", false);
		}
		if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)12) && (self->ANIM_STATE == self->ANIM_ATK_U)) {
			FlxSprite_play((FlxSprite *)self, "attack_up", false);
		}
		if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)22) && (self->ANIM_STATE == self->ANIM_ATK_D)) {
			FlxSprite_play((FlxSprite *)self, "attack_down", false);
		}
		return;
	case 4:
		FlxSprite_play((FlxSprite *)self, "fall", false);
		return;
	case 5:
		return;
	case 6:
		if (self->idle_ticks > 0) {
			self->idle_ticks -= 1;
			return;
		}
		if (AS3_NN(FlxPoint *, self->velocity)->y < 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
			FlxSprite_play((FlxSprite *)self, "walk_u", false);
		} else if (AS3_NN(FlxPoint *, self->velocity)->y > 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
		} else if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
		} else if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
		} else {
			_t6 = FlxSprite_get_facing((FlxSprite *)self);
			_s5 = (_t6 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t6 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 1 : (_t6 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 2 : (_t6 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
			switch (_s5) {
			case 0:
				FlxSprite_play((FlxSprite *)self, "idle_u", false);
				break;
			case 1:
				FlxSprite_play((FlxSprite *)self, "idle_l", false);
				break;
			case 2:
				FlxSprite_play((FlxSprite *)self, "idle_d", false);
				break;
			case 3:
				FlxSprite_play((FlxSprite *)self, "idle_r", false);
				break;
				;
			}
			break;
		}
		self->ANIM_STATE = self->as_walk;
		self->_curFrame = AS3_UINT(any_to_num(dyn_index_in(&Player_class, self->last_frame, any_str(AS3_NN(FlxAnim *, self->_curAnim)->name))));
		self->_curIndex = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
		break;
	case 7:
		if (self->idle_ticks > 0) {
			self->idle_ticks--;
		}
		if ((AS3_NN(FlxPoint *, self->velocity)->x == 0) && (AS3_NN(FlxPoint *, self->velocity)->y == 0)) {
			self->ANIM_STATE = self->as_idle;
			_t8 = FlxSprite_get_facing((FlxSprite *)self);
			_s7 = (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
			switch (_s7) {
			case 0:
				dyn_index_set_in(&Player_class, self->last_frame, any_str("walk_u"), any_num(self->_curFrame));
				FlxSprite_play((FlxSprite *)self, "idle_u", false);
				break;
			case 1:
				dyn_index_set_in(&Player_class, self->last_frame, any_str("walk_d"), any_num(self->_curFrame));
				FlxSprite_play((FlxSprite *)self, "idle_d", false);
				break;
			case 2:
				dyn_index_set_in(&Player_class, self->last_frame, any_str("walk_l"), any_num(self->_curFrame));
				FlxSprite_play((FlxSprite *)self, "idle_l", false);
				break;
			case 3:
				dyn_index_set_in(&Player_class, self->last_frame, any_str("walK_r"), any_num(self->_curFrame));
				FlxSprite_play((FlxSprite *)self, "idle_r", false);
				break;
				;
			}
		} else {
			if (AS3_NN(FlxPoint *, self->velocity)->y < 0) {
				if ((FlxSprite_get_facing((FlxSprite *)self) != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) || (((self->_curAnim != NULL) && !as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "walk_u")))) {
					FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
					FlxSprite_play((FlxSprite *)self, "walk_u", false);
				}
			} else if (AS3_NN(FlxPoint *, self->velocity)->y > 0) {
				if (FlxSprite_get_facing((FlxSprite *)self) != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
					FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
					FlxSprite_play((FlxSprite *)self, "walk_d", false);
				}
			} else if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
				if (FlxSprite_get_facing((FlxSprite *)self) != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
					FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
					FlxSprite_play((FlxSprite *)self, "walk_l", false);
				}
			} else {
				if (FlxSprite_get_facing((FlxSprite *)self) != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
					FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
					FlxSprite_play((FlxSprite *)self, "walk_r", false);
				}
			}
		}
		break;
	case 8:
		if (((((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) || AS3_NN(Keys *, Registry_keywatch)->UP) || AS3_NN(Keys *, Registry_keywatch)->DOWN) || AS3_NN(Keys *, Registry_keywatch)->LEFT) || AS3_NN(Keys *, Registry_keywatch)->RIGHT) {
			self->ANIM_STATE = self->as_idle;
		}
		break;
		;
	}
}

void Player_update_actions(Player *self, bool action_is_down, bool just_pressed_action, const char *bound_item)
{
	int32_t dust_x = 0;
	int32_t dust_y = 0;
	int32_t tile_type = 0;
	bool skip_if_dust_overlaps = false;
	Dust *d = NULL;
	uint32_t _i1;
	As3List *_l1;
	int _s2;
	uint32_t _t3;
	AS3_SELF(self);
	if (action_is_down) {
		if (as3_streq(bound_item, "BROOM")) {
			if ((just_pressed_action && !(AS3_NN(Broom *, self->broom)->visible)) && (self->framePixels_y_push < 8)) {
				if (self->action_latency >= 0) {
					return;
				}
				/* DELAY FOR ATTACK */
				AS3_NN(Broom *, self->broom)->visible_timer = 0;
				/* Reset this so we do not get the edge case where the broom goes invisible mid-swing from */
				/* perfectly timing two attacks */
				self->action_latency = self->action_latency_max;
				SoundData_play_sound_group_randomly((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->swing_broom_group);
				if (AS3_NN(Broom *, self->broom)->has_dust) {
					self->y = AS3_INT(self->y);
					self->x = AS3_INT(self->x);
					if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x = self->x;
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y = (self->y - 16);
					} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x = (self->x - 16);
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y = self->y;
					} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x = (self->x + 16);
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y = self->y;
					} else {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x = self->x;
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y = (self->y + 16);
					}
					dust_x = AS3_INT(AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x);
					dust_y = AS3_INT((AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y - 20));
					/* Snap dust to nearest tile */
					if (as3_mod(AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x, 16) <= 9) {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x -= as3_mod(AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x, 16);
					} else {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x += ((16 - as3_mod(AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x, 16)));
					}
					if (as3_mod(dust_y, 16) <= 7) {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y -= (as3_mod(dust_y, 16));
					} else {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y += ((16 - as3_mod(dust_y, 16)));
					}
					/* Look into the (unmodified) tilemap to get the tile's number this dust is being dropped on */
					tile_type = AS3_INT(any_to_num(dyn_callv_site(&_dx38, &Player_class, dyn_get_site(&_dx37, &Player_class, self->parent, "map"), "getTile", 2, (Any[]){any_num(((Number)(AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->x) / 16)), any_num(((Number)((AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->y - 20)) / 16))})));
					/* And then actually look up that tile's properties in the current map buffer to figure out
					 * whether we can drop the dust. This is stupid but it works so who cares */
					skip_if_dust_overlaps = false;
					for (_l1 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
						if (!list_has_item(_l1, _i1))
							continue;
						d = AS3_ITEM_TO(Dust *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Dust_class);
						if (d != NULL) {
							if (V_FlxObject_overlaps(AS3_NN(Broom *, self->broom)->dust, (FlxBasic *)d, false, NULL) && (d != AS3_NN(Broom *, self->broom)->dust)) {
								skip_if_dust_overlaps = true;
							}
						}
					}
					if (!skip_if_dust_overlaps && !any_eq(dyn_get_site(&_dx41, &Player_class, dyn_index_in(&Player_class, dyn_get_site(&_dx40, &Player_class, dyn_get_site(&_dx39, &Player_class, self->parent, "curMapBuf"), "_tileObjects"), any_num(tile_type)), "allowCollisions"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) {
						AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->visible = true;
						AS3_NN(Broom *, self->broom)->has_dust = false;
						if (AS3_NN(Dust *, AS3_NN(Broom *, self->broom)->dust)->_animations != NULL) {
							FlxSprite_play((FlxSprite *)(AS3_NN(Broom *, self->broom)->dust), "unpoof", false);
						}
						FlxSound_play((FlxSound *)(*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound)));
						AS3_NN(Broom *, self->broom)->just_released_dust = true;
					}
				}
				AS3_NN(Broom *, self->broom)->visible = true;
				if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
					AS3_NN(Broom *, self->broom)->angle = 180;
					FlxSprite_play((FlxSprite *)self->broom, "stab", true);
				} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
					AS3_NN(Broom *, self->broom)->angle = 270;
					FlxSprite_play((FlxSprite *)self->broom, "stab", true);
				} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
					AS3_NN(Broom *, self->broom)->angle = 0;
					FlxSprite_play((FlxSprite *)self->broom, "stab", true);
				} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
					AS3_NN(Broom *, self->broom)->angle = 90;
					FlxSprite_play((FlxSprite *)self->broom, "stab", true);
				}
				V_FlxBasic_update(self->broom);
				_t3 = FlxSprite_get_facing((FlxSprite *)self);
				_s2 = (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 0 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 1 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 2 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
				switch (_s2) {
				case 0:
					self->ANIM_STATE = self->ANIM_ATK_L;
					break;
				case 1:
					self->ANIM_STATE = self->ANIM_ATK_U;
					break;
				case 2:
					self->ANIM_STATE = self->ANIM_ATK_D;
					break;
				case 3:
					self->ANIM_STATE = self->ANIM_ATK_R;
					break;
					;
				}
			}
		}
		if (((((as3_streq(bound_item, "JUMP") && ((self->ON_RAFT || (((self->ON_CONVEYER == FlxObject_NONE) || (self->ON_CONVEYER == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)))))))) && !self->IS_SINKING) && !self->prevent_jump_repeat) && (self->no_jump_ticks <= 0)) && (self->framePixels_y_push == 0)) {
			if (self->state != self->S_AIR) {
				self->state = self->S_AIR;
				AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
				AS3_NN(FlxSprite *, self->my_shadow)->x = self->x;
				AS3_NN(FlxSprite *, self->my_shadow)->y = self->y;
				self->prevent_jump_repeat = true;
			}
		}
		if (just_pressed_action && as3_streq(bound_item, "TRANSFORMER")) {
			Transformer_use_item((Transformer *)self->transformer);
		}
	}
	if ((!(AS3_NN(Broom *, self->broom)->visible) && !action_is_down) && as3_streq(bound_item, "BROOM")) {
		AS3_NN(Broom *, self->broom)->just_released_dust = false;
	} else if (!action_is_down && as3_streq(bound_item, "JUMP")) {
		self->prevent_jump_repeat = false;
	}
}

void Player_touchDamage(Player *self, int32_t damage, const char *type)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx42, &Player_class, self->parent, "state"), dyn_get_site(&_dx43, &Player_class, self->parent, "S_DIALOGUE"))) {
		/* aint no damge in dialogue */
		return;
	}
	if (((self->invincible == false) && !self->isFalling) && !(FlxObject_get_flickering((FlxObject *)self))) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
		FlxObject_flicker((FlxObject *)self, self->INVINCIBLE_TIME);
		self->invincible_timer = self->INVINCIBLE_TIME;
		self->invincible = true;
		HealthBar_modify_health((HealthBar *)self->health_bar, AS3_INT((-(Number)damage)));
		if (AS3_NN(HealthBar *, self->health_bar)->cur_health != 0) {
			self->do_bump = true;
		}
		self->bump_vel_x = (self->bump_vel_y = 0);
		if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
			self->bump_vel_y = self->SMALL_BUMP_VEL;
		} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
			self->bump_vel_x = self->SMALL_BUMP_VEL;
		} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
			self->bump_vel_y = AS3_INT((-(Number)self->SMALL_BUMP_VEL));
		} else {
			self->bump_vel_x = AS3_INT((-(Number)self->SMALL_BUMP_VEL));
		}
	}
	if (as3_streq(type, "zap")) {
		self->zap_timer = 0;
	}
	/* bump in direction opposite of facing */
}

bool Player_touches(Player *self, FlxSprite *o)
{
	Door *d = NULL;
	AS3_SELF(self);
	if (as3_is((void *)o, &Door_class)) {
		d = AS3_AS((void *)o, Door);
		if (self->dontMove && (AS3_NN(Door *, d)->type == Door_FALL_DOOR)) {
			return false;
		}
	}
	if (V_FlxObject_overlaps(o, (FlxBasic *)self, false, NULL)) {
		return true;
	}
	return false;
	return false;
}

/* Update the inventory blah blah */
void Player_update_player_inventory(Player *self, Treasure *treasure)
{
	const char *_t1;
	int _s2;
	Number _t3;
	AS3_SELF(self);
	_t1 = as3_num_str(parseInt(Xml_attr(AS3_NN(Treasure *, treasure)->xml, "frame"))), (As3_traceOn ? as3_trace(AS3_CAT("Get treasure number ", " ", _t1)) : (void)0);
	_t3 = parseInt(Xml_attr(AS3_NN(Treasure *, treasure)->xml, "frame"));
	_s2 = (_t3 == Treasure_IDX_BROOM) ? 0 : (_t3 == Treasure_IDX_KEY) ? 1 : (_t3 == Treasure_IDX_GROWTH) ? 2 : (_t3 == Treasure_IDX_JUMP) ? 3 : (_t3 == Treasure_IDX_WIDE) ? 4 : (_t3 == Treasure_IDX_LONG) ? 5 : (_t3 == Treasure_IDX_SWAP) ? 6 : -1;
	switch (_s2) {
	case 0:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BROOM, any_bool(true));
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_BROOM);
		break;
	case 1:
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_change_nr_keys(1);
		dyn_callv_site(&_dx45, &Player_class, dyn_get_site(&_dx44, &Player_class, self->parent, "number_of_keys_text"), "setText", 6, (Any[]){any_str(AS3_CAT("x", as3_num_toString(((Registry_inited ? (void)0 : Registry_static_init()), Registry_get_nr_keys()), 10))), any_bool(true), any_num(0), any_num(0), any_str("left"), any_bool(true)});
		break;
	case 2:
		As3_traceOn ? as3_trace(AS3_CAT("Growths", " ", as3_num_str(Registry_nr_growths))) : (void)0;
		Registry_nr_growths++;
		Player_check_for_card_achvs((Player *)self);
		break;
	case 3:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(true));
		break;
	case 4:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WIDEN, any_bool(true));
		break;
	case 5:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_LENGTHEN, any_bool(true));
		break;
	case 6:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER, any_bool(true));
		break;
		;
	}
}

void Player_check_for_card_achvs(Player *self)
{
	AS3_SELF(self);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_WINDMILL_CARD);
	}
	if (Registry_nr_growths == 1) {
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_Card_1);
	}
	if (Registry_nr_growths == 7) {
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_Card_7);
	}
	if (Registry_nr_growths >= 48) {
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_48_CARDS);
	}
}

/* reset things that need to be reset */
void Player_cleanup_on_grid_transition(Player *self)
{
	AS3_SELF(self);
	AS3_NN(Broom *, self->broom)->has_dust = false;
	self->t_reverse = 0;
	if (self->reversed) {
		Registry_GFX_WAVE_EFFECT_ON = false;
		self->reversed = false;
		Player_reverse_controls((Player *)self);
	}
}

void Player_init_player_group(Player *self, FlxGroup *player_group, Player *player, FlxTilemap *map)
{
	PlayState *p = NULL;
	AS3_SELF(self);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->raft);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->my_shadow);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Transformer *, AS3_NN(Player *, player)->transformer)->selector);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Transformer *, AS3_NN(Player *, player)->transformer)->selected);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->transformer);
	V_FlxGroup_add(player_group, (FlxBasic *)player);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->foot_overlay);
	p = AS3_ANY_TO(PlayState *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), &PlayState_class);
	V_FlxGroup_add(AS3_NN(PlayState *, p)->intra_bg_bg2_sprites, (FlxBasic *)AS3_NN(Player *, player)->foot_overlay_bg_bg2);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->light);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Broom *, AS3_NN(Player *, player)->broom)->wide_attack_h);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Broom *, AS3_NN(Player *, player)->broom)->wide_attack_v);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Broom *, AS3_NN(Player *, player)->broom)->long_attack_h);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Broom *, AS3_NN(Player *, player)->broom)->long_attack_v);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->broom);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->LR_Sentinel);
	V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->UL_Sentinel);
	if (Intra_is_mobile) {
		V_FlxGroup_add(player_group, (FlxBasic *)AS3_NN(Player *, player)->mobile_current);
	}
	FlxGroup_set_draw_ref((FlxGroup *)player_group, (FlxSprite *)player);
}

/**
 * Checks for conditions that stop the player from updating, or update
 * various state (temporary invincibility, health...)
 * @return 0 if player actions should be terminated here. 1 otherise
 */
int32_t Player_common_conditions(Player *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	Registry_CUR_HEALTH = AS3_NN(HealthBar *, self->health_bar)->cur_health;
	if (any_eq(dyn_get_site(&_dx46, &Player_class, self->parent, "state"), dyn_get_site(&_dx47, &Player_class, self->parent, "S_TRANSITION"))) {
		self->dontMove = true;
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		if (self->ON_RAFT) {
			AS3_NN(Dust *, self->raft)->x = (self->x - 2);
			AS3_NN(Dust *, self->raft)->y = (self->y - 3);
			self->conveyer_fudge_factor = 5;
			/* <_< */
		}
		if (self->state == self->S_AIR) {
			AS3_NN(FlxSprite *, self->my_shadow)->x = ((self->x + self->JUMP_SHADOW_X_OFF) + 1);
			AS3_NN(FlxSprite *, self->my_shadow)->y = ((self->y + self->JUMP_SHADOW_Y_OFF) - 3);
		}
		return 0;
	}
	if (dyn_bool_site(&_dx48, &Player_class, self->parent, "SWITCH_MAPS")) {
		SUPER(FlxBasic_update((FlxBasic *)self));
		return 0;
	}
	if (!(FlxObject_get_solid((FlxObject *)self)) && self->just_fell) {
		FlxObject_set_solid((FlxObject *)self, true);
		self->just_fell = false;
	}
	if (!self->alive) {
		SUPER(FlxBasic_update((FlxBasic *)self));
		return 0;
	}
	if (self->invincible_timer > 0) {
		self->invincible_timer -= FlxG_elapsed;
	} else {
		self->invincible = false;
		if (!Registry_FUCK_IT_MODE_ON) {
			self->visible = true;
		}
	}
	return 1;
	return 0;
}

void Player_reverse_controls(Player *self)
{
	const char *down_key = NULL;
	const char *up_key = NULL;
	const char *left_key = NULL;
	const char *right_key = NULL;
	AS3_SELF(self);
	down_key = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN));
	up_key = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN, any_str(up_key));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP, any_str(down_key));
	left_key = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT));
	right_key = any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT, any_str(left_key));
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT, any_str(right_key));
}

void Player_set_init_vel(Player *self, Number mul)
{
	uint32_t col_tl = 0;
	uint32_t col_tr = 0;
	uint32_t col_bl = 0;
	uint32_t col_br = 0;
	uint32_t col_tl2 = 0;
	uint32_t col_bl2 = 0;
	uint32_t col_tr2 = 0;
	uint32_t col_br2 = 0;
	FlxPoint *_t1;
	AS3_SELF(self);
	/* If actions are disabled (overlapping an NPC or something), then */
	/* don't do the slidy-push thing */
	if (self->actions_disabled) {
		self->touching = FlxObject_NONE;
	}
	if (AS3_NN(Keys *, self->keyWatch)->UP && !(AS3_NN(Keys *, self->keyWatch)->DOWN)) {
		AS3_NN(FlxPoint *, self->velocity)->y = (((-mul) * self->walkSpeed) * self->c_vel);
		/* Check if we need to push the player to get around corner snags. */
		/* Looks up tile collision flags and uses those, as well as the */
		/* hitbox's corner points to determine whether pushing is needed. */
		if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
			col_tl = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT(self->x), AS3_INT((self->y - 1)), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx49, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx50, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			col_tr = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT((self->x + self->width)), AS3_INT((self->y - 1)), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx51, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx52, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			if (((as3_mod(((self->x + self->width)), 16) < 6) && ((col_tl != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_tl != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))) {
				self->additional_x_vel = (-30);
			} else if ((((as3_mod(self->x, 16)) > 9) && ((col_tr != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_tr != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))) {
				self->additional_x_vel = 30;
			}
		}
	} else if (AS3_NN(Keys *, self->keyWatch)->DOWN && !(AS3_NN(Keys *, self->keyWatch)->UP)) {
		AS3_NN(FlxPoint *, self->velocity)->y = ((mul * self->walkSpeed) * self->c_vel);
		if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
			col_bl = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT(self->x), AS3_INT(((self->y + self->height) + 1)), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx53, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx54, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			col_br = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT((self->x + self->width)), AS3_INT(((self->y + self->height) + 1)), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx55, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx56, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			if (((as3_mod(((self->x + self->width)), 16) < 6) && ((col_bl != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_bl != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))))) {
				self->additional_x_vel = (-30);
			} else if (((as3_mod(self->x, 16) > 9) && ((col_br != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_br != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))))) {
				self->additional_x_vel = 30;
			}
		}
	} else {
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
	}
	if (AS3_NN(Keys *, self->keyWatch)->LEFT && !(AS3_NN(Keys *, self->keyWatch)->RIGHT)) {
		AS3_NN(FlxPoint *, self->velocity)->x = (((-mul) * self->walkSpeed) * self->c_vel);
		if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
			col_tl2 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT((self->x - 1)), AS3_INT(self->y), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx57, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx58, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			col_bl2 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT((self->x - 1)), AS3_INT((self->y + self->height)), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx59, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx60, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			if (((as3_mod((((self->y - Registry_HEADER_HEIGHT) + self->height)), 16) < 6) && ((col_tl2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_tl2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))) {
				self->additional_y_vel = (-30);
			} else if (((as3_mod(((self->y - Registry_HEADER_HEIGHT)), 16) > 9) && ((col_bl2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_bl2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))) {
				self->additional_y_vel = 30;
			}
		}
	} else if (AS3_NN(Keys *, self->keyWatch)->RIGHT && !(AS3_NN(Keys *, self->keyWatch)->LEFT)) {
		AS3_NN(FlxPoint *, self->velocity)->x = ((mul * self->walkSpeed) * self->c_vel);
		if (self->touching == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
			col_tr2 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT(((self->x + self->width) + 1)), AS3_INT(self->y), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx61, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx62, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			col_br2 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_collision_flags(AS3_INT(((self->x + self->width) + 1)), AS3_INT((self->y + self->height)), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx63, &Player_class, self->parent, "map"), &FlxTilemap_class), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx64, &Player_class, self->parent, "curMapBuf"), &FlxTilemap_class)));
			if (((as3_mod((((self->y - Registry_HEADER_HEIGHT) + self->height)), 16) < 6) && ((col_tr2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_tr2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))))) {
				self->additional_y_vel = (-30);
			} else if (((as3_mod(((self->y - Registry_HEADER_HEIGHT)), 16) > 9) && ((col_br2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) && ((col_br2 != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))))) {
				self->additional_y_vel = 30;
			}
		}
	} else {
		AS3_NN(FlxPoint *, self->velocity)->x = 0;
	}
	if (AS3_NN(Keys *, self->keyWatch)->ACTION_1) {
		self->turn_in_place_ticks += 1;
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		if (self->turn_in_place_ticks > 23) {
			self->ANIM_STATE = self->as_idle;
			if (AS3_NN(Keys *, self->keyWatch)->RIGHT) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
			} else if (AS3_NN(Keys *, self->keyWatch)->LEFT) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
			} else if (AS3_NN(Keys *, self->keyWatch)->UP) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
			} else if (AS3_NN(Keys *, self->keyWatch)->DOWN) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
			}
		}
	} else {
		self->turn_in_place_ticks = 0;
	}
}

void Player_ladder_logic(Player *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	if (AS3_NN(Keys *, self->keyWatch)->UP) {
		AS3_NN(FlxPoint *, self->velocity)->y = ((-(Number)self->walkSpeed) * 0.7);
		FlxSprite_play((FlxSprite *)self, "climb", false);
	} else if (AS3_NN(Keys *, self->keyWatch)->DOWN) {
		AS3_NN(FlxPoint *, self->velocity)->y = (self->walkSpeed * 0.7);
		FlxSprite_play((FlxSprite *)self, "climb", false);
	} else {
		FlxSprite_play((FlxSprite *)self, "idle_climb", false);
	}
	if (AS3_NN(Keys *, self->keyWatch)->LEFT) {
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->walkSpeed);
	} else if (AS3_NN(Keys *, self->keyWatch)->RIGHT) {
		AS3_NN(FlxPoint *, self->velocity)->x = self->walkSpeed;
	}
	self->step_noise_timer -= FlxG_elapsed;
	if ((self->step_noise_timer < 0) && ((AS3_NN(FlxPoint *, self->velocity)->y != 0))) {
		self->step_noise_timer = 0.2;
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->ladder_step, 1);
	}
	/* Make sure the ladder anim doesn't keep playing when leaving ladder state */
	self->state = self->S_GROUND;
	self->ANIM_STATE = self->as_idle;
}

void Player_on_anim_change(Player *self, const char *name, int32_t _frame, int32_t _index)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_t2 = name;
	_s1 = as3_streq(_t2, "walk_l") ? 0 : as3_streq(_t2, "attack_left") ? 1 : as3_streq(_t2, "walk_r") ? 2 : as3_streq(_t2, "attack_right") ? 3 : as3_streq(_t2, "walk_d") ? 4 : as3_streq(_t2, "attack_down") ? 5 : as3_streq(_t2, "walk_u") ? 6 : as3_streq(_t2, "attack_up") ? 7 : -1;
	switch (_s1) {
	case 0:
	case 1:
		AS3_NN(FlxPoint *, self->offset)->x = 4;
		break;
	case 2:
	case 3:
		AS3_NN(FlxPoint *, self->offset)->x = 3;
		break;
	case 4:
	case 5:
		AS3_NN(FlxPoint *, self->offset)->x = 3;
		break;
	case 6:
	case 7:
		AS3_NN(FlxPoint *, self->offset)->x = 3;
		break;
		;
	}
}

void Player_be_idle(Player *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	self->ANIM_STATE = self->as_idle;
	self->idle_ticks = 5;
	_t2 = FlxSprite_get_facing((FlxSprite *)self);
	_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_play((FlxSprite *)self, "idle_u", false);
		break;
	case 1:
		FlxSprite_play((FlxSprite *)self, "idle_l", false);
		break;
	case 2:
		FlxSprite_play((FlxSprite *)self, "idle_r", false);
		break;
	case 3:
		FlxSprite_play((FlxSprite *)self, "idle_d", false);
		break;
		;
	}
}

bool Player_inited;
void Player_static_init(void)
{
	if (Player_inited)
		return;
	Player_inited = true;
	FlxSprite_static_init();
}
