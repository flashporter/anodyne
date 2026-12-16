/* entity/enemy/etc/Briar_Boss.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx65; /* a dynamic access's site */
static As3DynSite _dx66; /* a dynamic access's site */
static As3DynSite _dx67; /* a dynamic access's site */
static As3DynSite _dx68; /* a dynamic access's site */

static const Number _table16[100] = {
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171, 172, 172, 173, 0,
	0, 0, 0, 171, 172, 181, 170, 170, 180, 172, 173, 0, 0, 177, 170, 170,
	170, 170, 170, 170, 178, 0, 0, 177, 170, 170, 170, 170, 170, 170, 178, 0,
	0, 174, 175, 175, 183, 182, 175, 175, 176, 0, 0, 184, 185, 185, 177, 178,
	185, 185, 186, 0,
};

const char Briar_Boss_embed_blue_thorn[] = "res/sprites/enemies/etc/briar_arm_right.png";
const char Briar_Boss_embed_body_thorn[] = "res/sprites/enemies/etc/briar_body.png";
const char Briar_Boss_embed_happy_thorn[] = "res/sprites/enemies/etc/briar_arm_left.png";
const char Briar_Boss_embed_ground_thorn[] = "res/sprites/enemies/etc/briar_ground_thorn.png";
const char Briar_Boss_embed_ice_crystal[] = "res/sprites/enemies/etc/briar_ice_crystal.png";
const char Briar_Boss_embed_fire_eye[] = "res/sprites/enemies/etc/briar_fire_eye.png";
const char Briar_Boss_embed_dust_explosion[] = "res/sprites/enemies/etc/briar_dust_explosion.png";
const char Briar_Boss_embed_thorn_bullet[] = "res/sprites/enemies/etc/briar_thorn_bullet.png";
const char Briar_Boss_embed_mist[] = "res/sprites/enemies/etc/briar_mist.png";
const char Briar_Boss_embed_ice_explosion[] = "res/sprites/enemies/etc/briar_ice_explosion.png";
const char Briar_Boss_embed_overhang[] = "res/sprites/enemies/etc/briar_overhang.png";
const char Briar_Boss_embed_briar_core[] = "res/sprites/enemies/etc/briar_core.png";
static const GameVT Briar_Boss_gvt = {
	.FlxBasic_destroy = (void *)Briar_Boss_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Briar_Boss_update,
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
static const As3GcRef Briar_Boss_gcRefs[] = {
	{(uint16_t)offsetof(Briar_Boss, cameras), 0},
	{(uint16_t)offsetof(Briar_Boss, velocity), 0},
	{(uint16_t)offsetof(Briar_Boss, acceleration), 0},
	{(uint16_t)offsetof(Briar_Boss, drag), 0},
	{(uint16_t)offsetof(Briar_Boss, maxVelocity), 0},
	{(uint16_t)offsetof(Briar_Boss, scrollFactor), 0},
	{(uint16_t)offsetof(Briar_Boss, _point), 0},
	{(uint16_t)offsetof(Briar_Boss, _rect), 0},
	{(uint16_t)offsetof(Briar_Boss, last), 0},
	{(uint16_t)offsetof(Briar_Boss, path), 0},
	{(uint16_t)offsetof(Briar_Boss, origin), 0},
	{(uint16_t)offsetof(Briar_Boss, offset), 0},
	{(uint16_t)offsetof(Briar_Boss, scale), 0},
	{(uint16_t)offsetof(Briar_Boss, blend), 0},
	{(uint16_t)offsetof(Briar_Boss, framePixels), 0},
	{(uint16_t)offsetof(Briar_Boss, _animations), 0},
	{(uint16_t)offsetof(Briar_Boss, _curAnim), 0},
	{(uint16_t)offsetof(Briar_Boss, _callback), 1},
	{(uint16_t)offsetof(Briar_Boss, _pixels), 0},
	{(uint16_t)offsetof(Briar_Boss, _flashPoint), 0},
	{(uint16_t)offsetof(Briar_Boss, _flashRect), 0},
	{(uint16_t)offsetof(Briar_Boss, _flashRect2), 0},
	{(uint16_t)offsetof(Briar_Boss, _flashPointZero), 0},
	{(uint16_t)offsetof(Briar_Boss, _colorTransform), 0},
	{(uint16_t)offsetof(Briar_Boss, _matrix), 0},
	{(uint16_t)offsetof(Briar_Boss, parabola_thing), 0},
	{(uint16_t)offsetof(Briar_Boss, my_shadow), 0},
	{(uint16_t)offsetof(Briar_Boss, sfx), 1},
	{(uint16_t)offsetof(Briar_Boss, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Briar_Boss, xml), 0},
	{(uint16_t)offsetof(Briar_Boss, player), 0},
	{(uint16_t)offsetof(Briar_Boss, parent), 1},
	{(uint16_t)offsetof(Briar_Boss, tl), 0},
	{(uint16_t)offsetof(Briar_Boss, briar), 0},
	{(uint16_t)offsetof(Briar_Boss, happy_thorn), 0},
	{(uint16_t)offsetof(Briar_Boss, blue_thorn), 0},
	{(uint16_t)offsetof(Briar_Boss, ice_crystal), 0},
	{(uint16_t)offsetof(Briar_Boss, ice_exs), 0},
	{(uint16_t)offsetof(Briar_Boss, body), 0},
	{(uint16_t)offsetof(Briar_Boss, thorns), 0},
	{(uint16_t)offsetof(Briar_Boss, bullet_thorns), 0},
	{(uint16_t)offsetof(Briar_Boss, overhang), 0},
	{(uint16_t)offsetof(Briar_Boss, core), 0},
	{(uint16_t)offsetof(Briar_Boss, pre_thorn), 0},
	{(uint16_t)offsetof(Briar_Boss, old), 0},
	{(uint16_t)offsetof(Briar_Boss, thorn_ref), 0},
	{(uint16_t)offsetof(Briar_Boss, atk_big_max_atks), 0},
	{(uint16_t)offsetof(Briar_Boss, tm_atk_big), 0},
	{(uint16_t)offsetof(Briar_Boss, atk_big_fps), 0},
	{(uint16_t)offsetof(Briar_Boss, tm_shoot_bullets), 0},
	{(uint16_t)offsetof(Briar_Boss, atk_blue_vels), 0},
	{(uint16_t)offsetof(Briar_Boss, atk_blue_pt), 0},
	{(uint16_t)offsetof(Briar_Boss, atk_blue_init_pt), 0},
	{(uint16_t)offsetof(Briar_Boss, fire_eye), 0},
	{(uint16_t)offsetof(Briar_Boss, fireballs), 0},
	{(uint16_t)offsetof(Briar_Boss, dusts), 0},
	{(uint16_t)offsetof(Briar_Boss, dust_explosions), 0},
	{(uint16_t)offsetof(Briar_Boss, mists), 0},
};
const As3Class Briar_Boss_class = {
	"Briar_Boss", &AnoSprite_class, NULL,
	.gvt = &Briar_Boss_gvt,
	.gcRefs = Briar_Boss_gcRefs,
	.gcRefCount = 58,
};

Briar_Boss *Briar_Boss_new(As3List *args)
{
	if (!Briar_Boss_inited)
		Briar_Boss_static_init();
	Briar_Boss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Briar_Boss_class;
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
	self->happy_health = 3;
	self->blue_health = 3;
	self->thorn_harmful_idx = 10;
	self->thorn_harmless_idx = 19;
	self->is_staggered = false;
	self->S_ATK_BLUE = 3;
	self->S_ATK_HAPPY = 2;
	self->S_ATK_BIG = 1;
	self->S_INTRO = 0;
	self->S_DYING = (-1);
	self->S_DEAD = (-2);
	self->S_PRE = (-3);
	self->pre_ctr = 0;
	self->saved_old = false;
	self->intro_ctr = 0;
	self->intro_add_lock = true;
	self->ctr_atk_big = 0;
	self->ctr_atk_big_atks = 0;
	self->t_atk_big = 0;
	self->iter_atk_big = 0;
	self->t_shoot_bullets = 0;
	self->atk_blue_ctr = 0;
	self->t_atk_blue = 0;
	self->atk_blue_init = false;
	self->atk_blue_vel_mul = 1;
	self->atk_happy_ctr = 0;
	self->did_atk_happy_init = false;
	self->t_atk_happy = 0;
	self->dying_ctr = 0;
	self->explode_ctr = 0;
	Briar_Boss_ctor(self, args);
	return self;
}

void Briar_Boss_ctor(Briar_Boss *self, As3List *args)
{
	int32_t iter = 0;
	FlxSprite *thorn = NULL;
	FlxSprite *bthorn = NULL;
	FlxSprite *ice_ex = NULL;
	FlxSprite *_t1;
	AS3_STORE_FIELD(FlxGroup *, self, self->ice_exs, FlxGroup_new(5));
	AS3_STORE_FIELD(FlxGroup *, self, self->thorns, FlxGroup_new(10));
	AS3_STORE_FIELD(FlxGroup *, self, self->bullet_thorns, FlxGroup_new(16));
	AS3_STORE_FIELD(As3List *, self, self->old, List_newLength(100));
	AS3_STORE_FIELD(As3List *, self, self->atk_big_max_atks, LIST(any_num(1), any_num(1), any_num(1), any_num(2), any_num(2), any_num(3), any_num(3)));
	AS3_STORE_FIELD(As3List *, self, self->tm_atk_big, LIST(any_num(0.18), any_num(0.16), any_num(0.14), any_num(0.13), any_num(0.11), any_num(0.09), any_num(0.06)));
	AS3_STORE_FIELD(As3List *, self, self->atk_big_fps, LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17), any_num(17)));
	AS3_STORE_FIELD(As3List *, self, self->tm_shoot_bullets, LIST(any_num(1.4), any_num(1.4), any_num(1.2), any_num(1.2), any_num(1), any_num(1), any_num(1)));
	AS3_STORE_FIELD(As3List *, self, self->atk_blue_vels, LIST(any_num(50), any_num(70), any_num(90)));
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	AS3_STORE_FIELD(FlxSprite *, self, self->overhang, FlxSprite_new(self->tl->x, self->tl->y, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->overhang, Briar_Boss_embed_overhang, true, false, 160, 48, false);
	/* This is the "complete" (in flesh) briar */
	AS3_STORE_FIELD(FlxSprite *, self, self->briar, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->briar, Shadow_Briar_embed_briar, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self->briar, "idle_d", LIST(any_num(0)), 0, true);
	V_FlxSprite_addAnimation(self->briar, "oh_no", LIST(any_num(10)), 2, true);
	V_FlxSprite_addAnimation(self->briar, "walk_u", LIST(any_num(4), any_num(5)), 4, true);
	FlxSprite_play((FlxSprite *)self->briar, "idle_d", false);
	AS3_NN(FlxSprite *, self->briar)->x = ((self->tl->x + 80) - ((Number)(AS3_NN(FlxSprite *, self->briar)->width) / 2));
	AS3_NN(FlxSprite *, self->briar)->y = (self->tl->y + 32);
	/* Left thorn, "Happy" */
	AS3_STORE_FIELD(FlxSprite *, self, self->happy_thorn, FlxSprite_new((self->tl->x + 16), (self->tl->y + 16), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->happy_thorn, Briar_Boss_embed_happy_thorn, true, false, 64, 80, false);
	AS3_NN(FlxSprite *, self->happy_thorn)->immovable = true;
	V_FlxSprite_addAnimation(self->happy_thorn, "hit", LIST(any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6)), 15, true);
	V_FlxSprite_addAnimation(self->happy_thorn, "hurt", LIST(any_num(7), any_num(8)), 4, true);
	/* When it's been it and is vulnerable */
	V_FlxSprite_addAnimation(self->happy_thorn, "active", LIST(any_num(4), any_num(5)), 5, true);
	/* When it is attacking. */
	V_FlxSprite_addAnimation(self->happy_thorn, "off", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 4, true);
	/* When it's not doing anything. */
	FlxSprite_play((FlxSprite *)self->happy_thorn, "off", false);
	AS3_NN(FlxSprite *, self->happy_thorn)->height = 63;
	AS3_NN(FlxSprite *, self->happy_thorn)->width = 24;
	/* right thorn, "Blue: */
	AS3_STORE_FIELD(FlxSprite *, self, self->blue_thorn, FlxSprite_new((self->tl->x + ((Number)5 * 16)), (self->tl->y + 16), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->blue_thorn, Briar_Boss_embed_blue_thorn, true, false, 64, 80, false);
	AS3_NN(FlxSprite *, self->blue_thorn)->immovable = true;
	V_FlxSprite_addAnimation(self->blue_thorn, "hit", LIST(any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6), any_num(4), any_num(6)), 15, true);
	V_FlxSprite_addAnimation(self->blue_thorn, "hurt", LIST(any_num(7), any_num(8)), 4, true);
	/* When it's been it and is vulnerable */
	V_FlxSprite_addAnimation(self->blue_thorn, "active", LIST(any_num(4), any_num(5)), 5, true);
	/* When it is attacking. */
	V_FlxSprite_addAnimation(self->blue_thorn, "off", LIST(any_num(1), any_num(2), any_num(3), any_num(0)), 4, true);
	/* When it's not doing anything. */
	FlxSprite_play((FlxSprite *)self->blue_thorn, "off", false);
	AS3_NN(FlxSprite *, self->blue_thorn)->height = 63;
	AS3_NN(FlxSprite *, self->blue_thorn)->width = 24;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->blue_thorn)->offset)->x = 40;
	AS3_NN(FlxSprite *, self->blue_thorn)->x += 40;
	/* The main body of the boss. */
	AS3_STORE_FIELD(FlxSprite *, self, self->body, FlxSprite_new((self->tl->x + 16), self->tl->y, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->body, Briar_Boss_embed_body_thorn, true, false, 128, 80, false);
	V_FlxSprite_addAnimation(self->body, "active", LIST(any_num(0)), 10, false);
	V_FlxSprite_addAnimation(self->body, "idle", LIST(any_num(0)), 10, true);
	FlxSprite_play((FlxSprite *)self->body, "active", false);
	AS3_NN(FlxSprite *, self->body)->height = 60;
	AS3_STORE_FIELD(FlxSprite *, self, self->core, FlxSprite_new((self->tl->x + 64), (self->tl->y + 32), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->core, Briar_Boss_embed_briar_core, true, false, 32, 18, false);
	V_FlxSprite_addAnimation(self->core, "glow", LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 4, true);
	V_FlxSprite_addAnimation(self->core, "flash", LIST(any_num(3), any_num(4)), 12, true);
	FlxSprite_play((FlxSprite *)self->core, "glow", false);
	/* The Ice crystal the blue thorn shoots. */
	/* MARINA_ANIMS_ICE_CRYSTAL */
	AS3_STORE_FIELD(FlxSprite *, self, self->ice_crystal, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->ice_crystal, Briar_Boss_embed_ice_crystal, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self->ice_crystal, "move", LIST(any_num(0), any_num(1)), 6, true);
	FlxSprite_play((FlxSprite *)self->ice_crystal, "move", false);
	/* Initialize the little thorn barrier that is either */
	/* on the top or bottom of the screen */
	Briar_Boss_init_pre_thorn((Briar_Boss *)self, 64, 0);
	/* The logical "sprite" doesn't actually have a sprite. */
	self->visible = false;
	iter = 0;
	/* Create the thorns that rise from the ground. */
	/* MARINA_ANIMS_GROUND_THORN */
	for (iter = 0; (int64_t)iter < (int64_t)(FlxGroup_get_maxSize(self->thorns)); iter++) {
		thorn = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)thorn, Briar_Boss_embed_ground_thorn, true, false, 16, 16, false);
		AS3_NN(FlxSprite *, thorn)->width = 6;
		AS3_NN(FlxSprite *, thorn)->height = 6;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, thorn)->offset)->x = 5;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, thorn)->offset)->y = 4;
		/* Thorn anim, sparkle, rise from the ground. */
		V_FlxSprite_addAnimation(thorn, "attack", LIST(any_num(0), any_num(1), any_num(2), any_num(0), any_num(3), any_num(3), any_num(3), any_num(8), any_num(9), any_num(10), any_num(11), any_num(7), any_num(11), any_num(7), any_num(11), any_num(7), any_num(10), any_num(9), any_num(8), any_num(5)), 8, false);
		V_FlxGroup_add(self->thorns, (FlxBasic *)thorn);
		AS3_NN(FlxSprite *, thorn)->exists = false;
	}
	/* Create te thorn bullets that are fired in the main */
	/* body phase halfway through the fight AND BEYONODNDOD */
	/* MARINA_ANIMS_BULLET_THORN */
	for (iter = 0; (int64_t)iter < (int64_t)(FlxGroup_get_maxSize(self->bullet_thorns)); iter++) {
		bthorn = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)bthorn, Briar_Boss_embed_thorn_bullet, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(bthorn, "move", LIST(any_num(0), any_num(1)), 10, true);
		_t1 = bthorn, AS3_NN(FlxSprite *, _t1)->width = (AS3_NN(FlxSprite *, bthorn)->height = 6);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bthorn)->offset)->y = 5;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bthorn)->offset)->x = 5;
		FlxSprite_play((FlxSprite *)bthorn, "move", false);
		V_FlxGroup_add(self->bullet_thorns, (FlxBasic *)bthorn);
		AS3_NN(FlxSprite *, bthorn)->exists = false;
	}
	/* MARINA_ANIMS_ICE_EXPLOSIONS */
	for (iter = 0; (int64_t)iter < (int64_t)(FlxGroup_get_maxSize(self->ice_exs)); iter++) {
		ice_ex = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)ice_ex, Briar_Boss_embed_ice_explosion, true, false, 24, 24, false);
		V_FlxSprite_addAnimation(ice_ex, "move", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 15, false);
		AS3_NN(FlxSprite *, ice_ex)->exists = false;
		V_FlxGroup_add(self->ice_exs, (FlxBasic *)ice_ex);
	}
	dyn_callv_site(&_dx2, &Briar_Boss_class, dyn_get_site(&_dx1, &Briar_Boss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->ice_exs)});
	/* Check game states - if we haven't finishe */
	/* happy and blue, then don't start hte fight. DUH */
	/* Registry.GE_States[Registry.GE_Briar_Blue_Done] = true; */
	/* Registry.GE_States[Registry.GE_Briar_Happy_Done]  = true; */
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Blue_Done)) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Happy_Done))) {
		self->state = self->S_INTRO;
		dyn_callv_site(&_dx4, &Briar_Boss_class, dyn_get_site(&_dx3, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->briar)});
	} else {
		self->state = self->S_PRE;
	}
	/* if (xml.@alive == "false") { */
	/* state = S_DEAD; */
	/* exists = false; */
	/* update_parent_map(true); */
	/* briar.exists = false; */
	/* pre_thorn.exists = false; */
	/* } */
}

void Briar_Boss_destroy(Briar_Boss *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx6, &Briar_Boss_class, dyn_get_site(&_dx5, &Briar_Boss_class, self->parent, "map_bg_2"), "visible", any_bool(true));
	dyn_callv_site(&_dx8, &Briar_Boss_class, dyn_get_site(&_dx7, &Briar_Boss_class, self->parent, "anim_tiles_group"), "setAll", 2, (Any[]){any_str("visible"), any_bool(true)});
	dyn_callv_site(&_dx10, &Briar_Boss_class, dyn_get_site(&_dx9, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->happy_thorn), any_bool(true)});
	dyn_callv_site(&_dx12, &Briar_Boss_class, dyn_get_site(&_dx11, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->blue_thorn), any_bool(true)});
	dyn_callv_site(&_dx14, &Briar_Boss_class, dyn_get_site(&_dx13, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->body), any_bool(true)});
	dyn_callv_site(&_dx16, &Briar_Boss_class, dyn_get_site(&_dx15, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->thorns), any_bool(true)});
	dyn_callv_site(&_dx18, &Briar_Boss_class, dyn_get_site(&_dx17, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->ice_crystal), any_bool(true)});
	dyn_callv_site(&_dx20, &Briar_Boss_class, dyn_get_site(&_dx19, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->fireballs), any_bool(true)});
	dyn_callv_site(&_dx22, &Briar_Boss_class, dyn_get_site(&_dx21, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->dust_explosions), any_bool(true)});
	dyn_callv_site(&_dx24, &Briar_Boss_class, dyn_get_site(&_dx23, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->pre_thorn), any_bool(true)});
	dyn_callv_site(&_dx26, &Briar_Boss_class, dyn_get_site(&_dx25, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->bullet_thorns), any_bool(true)});
	dyn_callv_site(&_dx28, &Briar_Boss_class, dyn_get_site(&_dx27, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->briar), any_bool(true)});
	dyn_callv_site(&_dx30, &Briar_Boss_class, dyn_get_site(&_dx29, &Briar_Boss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->overhang), any_bool(true)});
	SUPER(AnoSprite_destroy((AnoSprite *)self));
	/* Need to be null-chcked since not allocate din the constructor */
	if (self->dust_explosions != NULL) {
		V_FlxBasic_destroy(self->dust_explosions);
		AS3_STORE_FIELD(FlxGroup *, self, self->dust_explosions, NULL);
	}
	if (self->dusts != NULL) {
		/* bg */
		V_FlxBasic_destroy(self->dusts);
		AS3_STORE_FIELD(FlxGroup *, self, self->dusts, NULL);
	}
	if (self->fireballs != NULL) {
		V_FlxBasic_destroy(self->fireballs);
		AS3_STORE_FIELD(FlxGroup *, self, self->fireballs, NULL);
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->fire_eye, NULL);
	if (self->pre_thorn != NULL) {
		V_FlxBasic_destroy(self->pre_thorn);
		AS3_STORE_FIELD(FlxSprite *, self, self->pre_thorn, NULL);
	}
	AS3_STORE_FIELD(FlxGroup *, self, self->ice_exs, NULL);
	V_FlxBasic_destroy(self->briar);
	AS3_STORE_FIELD(FlxSprite *, self, self->briar, NULL);
	V_FlxBasic_destroy(self->overhang);
	AS3_STORE_FIELD(FlxSprite *, self, self->overhang, NULL);
	V_FlxBasic_destroy(self->bullet_thorns);
	AS3_STORE_FIELD(FlxGroup *, self, self->bullet_thorns, NULL);
	V_FlxBasic_destroy(self->happy_thorn);
	V_FlxBasic_destroy(self->blue_thorn);
	V_FlxBasic_destroy(self->body);
	V_FlxBasic_destroy(self->thorns);
	V_FlxBasic_destroy(self->ice_crystal);
	AS3_STORE_FIELD(FlxSprite *, self, self->ice_crystal, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->happy_thorn, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->blue_thorn, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->body, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->mists, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->thorns, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->core, NULL);
}

void Briar_Boss_update(Briar_Boss *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	if (AS3_NN(Keyboard *, FlxG_keys)->FOUR && Intra_is_test) {
		self->state = self->S_DYING;
	}
	if (!self->did_init) {
		if ((self->state != self->S_PRE) && (false == self->intro_add_lock)) {
			self->did_init = true;
			dyn_callv_site(&_dx32, &Briar_Boss_class, dyn_get_site(&_dx31, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->happy_thorn)});
			dyn_callv_site(&_dx34, &Briar_Boss_class, dyn_get_site(&_dx33, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->blue_thorn)});
			dyn_callv_site(&_dx36, &Briar_Boss_class, dyn_get_site(&_dx35, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->body)});
			dyn_callv_site(&_dx38, &Briar_Boss_class, dyn_get_site(&_dx37, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->thorns)});
			dyn_callv_site(&_dx40, &Briar_Boss_class, dyn_get_site(&_dx39, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->ice_crystal)});
			dyn_callv_site(&_dx42, &Briar_Boss_class, dyn_get_site(&_dx41, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->bullet_thorns)});
			dyn_callv_site(&_dx44, &Briar_Boss_class, dyn_get_site(&_dx43, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->overhang)});
			dyn_callv_site(&_dx46, &Briar_Boss_class, dyn_get_site(&_dx45, &Briar_Boss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->core)});
			/* ??? */
			AS3_NN(FlxSprite *, self->pre_thorn)->y = (self->tl->y + ((Number)16 * 9));
		}
	}
	_t2 = self->state;
	_s1 = (_t2 == self->S_PRE) ? 0 : (_t2 == self->S_INTRO) ? 1 : (_t2 == self->S_ATK_BIG) ? 2 : (_t2 == self->S_ATK_BLUE) ? 3 : (_t2 == self->S_ATK_HAPPY) ? 4 : (_t2 == self->S_DYING) ? 5 : (_t2 == self->S_DEAD) ? 6 : -1;
	switch (_s1) {
	case 0:
		Briar_Boss_state_pre((Briar_Boss *)self);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	case 1:
		Briar_Boss_state_intro((Briar_Boss *)self);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	case 2:
		Briar_Boss_state_atk_big((Briar_Boss *)self);
		break;
	case 3:
		Briar_Boss_state_atk_blue((Briar_Boss *)self);
		break;
	case 4:
		Briar_Boss_state_atk_happy((Briar_Boss *)self);
		break;
	case 5:
		Briar_Boss_state_dying((Briar_Boss *)self);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	case 6:
		Briar_Boss_state_dead((Briar_Boss *)self);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
		;
	}
	/* collision checks against the body and large thorns */
	if (AS3_NN(Player *, self->player)->y < (AS3_NN(FlxSprite *, self->body)->y + AS3_NN(FlxSprite *, self->body)->height)) {
		AS3_NN(Player *, self->player)->y = (AS3_NN(FlxSprite *, self->body)->y + AS3_NN(FlxSprite *, self->body)->height);
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->happy_thorn, false, NULL)) {
		FlxG_collide((FlxBasic *)self->happy_thorn, (FlxBasic *)self->player, any_obj(NULL));
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->blue_thorn, false, NULL)) {
		FlxG_collide((FlxBasic *)self->blue_thorn, (FlxBasic *)self->player, any_obj(NULL));
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	if ((AS3_NN(Player *, self->player)->y + AS3_NN(Player *, self->player)->height) > (AS3_NN(FlxSprite *, self->pre_thorn)->y + 2)) {
		AS3_NN(Player *, self->player)->y = (AS3_NN(FlxSprite *, self->pre_thorn)->y - AS3_NN(Player *, self->player)->height);
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Briar_Boss_state_pre(Briar_Boss *self)
{
	AS3_SELF(self);
	switch (self->pre_ctr) {
	case 0:
		self->pre_ctr = 1;
		break;
	case 1:
		if ((AS3_NN(Player *, self->player)->y < (AS3_NN(FlxSprite *, self->pre_thorn)->y + 14)) && (AS3_NN(Player *, self->player)->x < (AS3_NN(FlxSprite *, self->pre_thorn)->x + 40))) {
			AS3_NN(Player *, self->player)->y = (AS3_NN(FlxSprite *, self->pre_thorn)->y + 16);
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		break;
		;
	}
}

void Briar_Boss_update_parent_map(Briar_Boss *self, bool done)
{
	As3List *during = NULL;
	FlxTilemap *t = NULL;
	int32_t j = 0;
	PlayState *p = NULL;
	int32_t i = 0;
	As3List *_t1;
	int32_t _t2;
	uint32_t _t3;
	AS3_SELF(self);
	during = List_ofNums(_table16, 100);
	t = AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx47, &Briar_Boss_class, self->parent, "curMapBuf"), &FlxTilemap_class);
	if (self->saved_old == false) {
		self->saved_old = true;
		for (j = 0; j < 100; j++) {
			_t1 = self->old, _t2 = j, _t3 = FlxTilemap_getTileByIndex((FlxTilemap *)t, AS3_UINT(j)), List_set(_t1, _t2, any_num(_t3));
		}
	}
	p = AS3_ANY_TO(PlayState *, self->parent, &PlayState_class);
	if (done == false) {
		dyn_set_site(&_dx49, &Briar_Boss_class, dyn_get_site(&_dx48, &Briar_Boss_class, self->parent, "map_bg_2"), "visible", any_bool(false));
		FlxGroup_setAll((FlxGroup *)(AS3_NN(PlayState *, p)->anim_tiles_group), "visible", any_bool(false), true);
		for (i = 0; i < 100; i++) {
			FlxTilemap_setTileByIndex((FlxTilemap *)t, AS3_UINT(i), AS3_UINT(any_to_num(List_get(during, i))), true);
		}
	} else {
		FlxGroup_setAll((FlxGroup *)(AS3_NN(PlayState *, p)->anim_tiles_group), "visible", any_bool(true), true);
		for (i = 0; i < 100; i++) {
			FlxTilemap_setTileByIndex((FlxTilemap *)t, AS3_UINT(i), AS3_UINT(any_to_num(List_get(self->old, i))), true);
		}
	}
}

void Briar_Boss_state_intro(Briar_Boss *self)
{
	AS3_SELF(self);
	switch (self->intro_ctr) {
	case 0:
		((Registry_volume_scale > 0)) ? (Registry_volume_scale -= 0.01) : 1;
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)16 * 6))) {
			Player_be_idle((Player *)self->player);
			dyn_set_site(&_dx50, &Briar_Boss_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, DH_scene_briar_go_before_fight, "", (-1), false);
			/* Hi! */
			self->intro_ctr += 1;
		}
		break;
	case 1:
		((Registry_volume_scale > 0)) ? (Registry_volume_scale -= 0.01) : 1;
		if (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
			(Water_Anim_inited ? (void)0 : Water_Anim_static_init()), Water_Anim_START_WATER_ANIMF();
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->stream_sound));
			self->intro_ctr += 1;
			FlxG_shake(0.01, 100, any_obj(NULL), true, 0);
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
		}
		break;
	case 2:
		/* The water anim freezes the player till it's done. */
		if (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_INTERACT) {
			FlxG_shake(0, 0, any_obj(NULL), true, 0);
			self->intro_ctr += 1;
		}
		break;
	case 3:
		Player_be_idle((Player *)self->player);
		self->intro_ctr += 1;
		FlxSprite_play((FlxSprite *)self->briar, "oh_no", false);
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, DH_scene_briar_go_before_fight, "", (-1), false);
		/* !!! */
		break;
	case 4:
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			self->intro_add_lock = false;
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BRIARFIGHT");
			Registry_volume_scale = 1;
			FlxG_flash(0xffffffffu, 1, any_obj(NULL), false);
			Briar_Boss_update_parent_map((Briar_Boss *)self, false);
			dyn_callv_site(&_dx52, &Briar_Boss_class, dyn_get_site(&_dx51, &Briar_Boss_class, self->parent, "anim_tiles_group"), "setAll", 2, (Any[]){any_str("visible"), any_bool(false)});
			AS3_NN(FlxSprite *, self->briar)->visible = false;
			self->intro_ctr += 1;
			dyn_set_site(&_dx53, &Briar_Boss_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
		}
		break;
	case 5:
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, DH_scene_briar_go_before_fight, "", (-1), false);
		/* Oh no */
		Player_be_idle((Player *)self->player);
		self->intro_ctr += 1;
		break;
	case 6:
		if (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
			self->state = self->S_ATK_BIG;
			Water_Anim_UNALIVE = true;
		}
		break;
		;
	}
}

void Briar_Boss_new_bul(Briar_Boss *self, FlxGroup *group, Point *ref, int32_t x, int32_t y, int32_t vx, int32_t vy, int32_t ax, int32_t ay, const char *anim)
{
	FlxSprite *b = NULL;
	AS3_SELF(self);
	b = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)group, NULL), FlxSprite);
	if (b != NULL) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = vx;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = vy;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->acceleration)->x = ax;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->acceleration)->y = ay;
		if (ref == NULL) {
			AS3_NN(FlxSprite *, b)->x = x;
			AS3_NN(FlxSprite *, b)->y = y;
		} else {
			AS3_NN(FlxSprite *, b)->x = (ref->x + x);
			AS3_NN(FlxSprite *, b)->y = (ref->y + y);
		}
		if (!as3_streq(anim, "")) {
			FlxSprite_play((FlxSprite *)b, anim, false);
		}
		AS3_NN(FlxSprite *, b)->exists = true;
	}
}

void Briar_Boss_atk_big_shoot_bullets(Briar_Boss *self, int32_t type)
{
	FlxSprite *b = NULL;
	AS3_SELF(self);
	if (type > 4) {
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)36 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)52 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)69 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)84 + 16)), 60, 0, 40, 0, 25, "");
	} else if (type > 2) {
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)16 + 20)), 44, (-10), 45, 5, 20, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)16 + 101)), 44, 10, 45, (-5), 20, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)36 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)52 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)69 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)84 + 16)), 60, 0, 40, 0, 25, "");
	} else {
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)16 + 4)), 44, (-10), 45, 5, 20, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)16 + 116)), 44, 10, 45, (-5), 20, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)16 + 20)), 44, (-10), 45, 5, 20, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)16 + 101)), 44, 10, 45, (-5), 20, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)36 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)52 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)69 + 16)), 60, 0, 40, 0, 25, "");
		Briar_Boss_new_bul((Briar_Boss *)self, self->bullet_thorns, self->tl, (int32_t)(uint32_t)(((int64_t)84 + 16)), 60, 0, 40, 0, 25, "");
	}
}

void Briar_Boss_state_atk_big(Briar_Boss *self)
{
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	AS3_SELF(self);
	/* Ground thorn attack - gives a warning then they sort of */
	/* poke out from the ground. */
	for (_l1 = AS3_NN(FlxGroup *, self->thorns)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		AS3_STORE_FIELD(FlxSprite *, self, self->thorn_ref, AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class));
		if ((self->thorn_ref != NULL) && (AS3_NN(FlxSprite *, self->thorn_ref)->_animations != NULL)) {
			if (((int64_t)(AS3_NN(FlxSprite *, self->thorn_ref)->_curFrame) >= (int64_t)self->thorn_harmful_idx) && ((int64_t)(AS3_NN(FlxSprite *, self->thorn_ref)->_curFrame) < (int64_t)self->thorn_harmless_idx)) {
				if (V_FlxObject_overlaps(self->thorn_ref, (FlxBasic *)self->player, false, NULL) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
					Player_touchDamage((Player *)self->player, 1, " ");
				}
			}
		}
	}
	self->t_shoot_bullets += FlxG_elapsed;
	if (self->t_shoot_bullets > any_to_num(List_get(self->tm_shoot_bullets, (int32_t)(uint32_t)(((int64_t)6 - (((int64_t)self->blue_health + self->happy_health))))))) {
		self->t_shoot_bullets = 0;
		Briar_Boss_atk_big_shoot_bullets((Briar_Boss *)self, (int32_t)(uint32_t)(((int64_t)self->blue_health + self->happy_health)));
	}
	for (_l2 = AS3_NN(FlxGroup *, self->bullet_thorns)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		AS3_STORE_FIELD(FlxSprite *, self, self->thorn_ref, AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class));
		if ((self->thorn_ref != NULL) && (true == AS3_NN(FlxSprite *, self->thorn_ref)->exists)) {
			if ((AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND) && V_FlxObject_overlaps(self->thorn_ref, (FlxBasic *)self->player, false, NULL)) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
			if ((AS3_NN(FlxSprite *, self->thorn_ref)->y + 6) > (self->tl->y + 160)) {
				AS3_NN(FlxSprite *, self->thorn_ref)->exists = false;
			}
		}
	}
	if (((AS3_NN(FlxSprite *, self->body)->_curAnim != NULL) && as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->body)->_curAnim)->name, "active")) && ((int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->body)->_curAnim)->frames)->length) - 1) == (int64_t)(AS3_NN(FlxSprite *, self->body)->_curFrame))) {
		FlxSprite_play((FlxSprite *)self->body, "idle", false);
	}
	/* Also do an attack when less than 3 health. */
	switch (self->ctr_atk_big) {
	case 0:
		/* Make thorns follow the player across the screen and begin to pop up. */
		self->t_atk_big += FlxG_elapsed;
		/* Speed of the attack increases */
		if (self->t_atk_big > any_to_num(List_get(self->tm_atk_big, (int32_t)(uint32_t)(((int64_t)6 - (((int64_t)self->blue_health + self->happy_health))))))) {
			self->t_atk_big = 0;
			FlxSprite_play((FlxSprite *)self->body, "active", false);
			if (self->iter_atk_big == 0) {
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->briar_shine_group, 1);
			}
			AS3_STORE_FIELD(FlxSprite *, self, self->thorn_ref, AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->thorns, NULL), FlxSprite));
			if (self->thorn_ref != NULL) {
				AS3_NN(FlxSprite *, self->thorn_ref)->exists = true;
				AS3_NN(FlxSprite *, self->thorn_ref)->x = ((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thorn_ref)->offset)->x + self->tl->x) + ((Number)16 * (((int64_t)1 + self->iter_atk_big))));
				if (AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)6 * 16))) {
					if (((self->iter_atk_big > 1) && (self->iter_atk_big < 6)) && ((AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)5 * 16))))) {
						AS3_NN(FlxSprite *, self->thorn_ref)->y = (self->tl->y + ((Number)4 * 16));
					} else {
						AS3_NN(FlxSprite *, self->thorn_ref)->y = (self->tl->y + ((Number)5 * 16));
					}
				} else if (AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)7 * 16))) {
					AS3_NN(FlxSprite *, self->thorn_ref)->y = (self->tl->y + ((Number)6 * 16));
				} else if (AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)8 * 16))) {
					AS3_NN(FlxSprite *, self->thorn_ref)->y = (self->tl->y + ((Number)7 * 16));
				} else {
					AS3_NN(FlxSprite *, self->thorn_ref)->y = (self->tl->y + ((Number)8 * 16));
				}
				/* SFX */
				FlxSprite_play((FlxSprite *)self->thorn_ref, "attack", false);
				AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->thorn_ref)->_curAnim)->delay = ((Number)1 / (any_to_num(List_get(self->atk_big_fps, (int32_t)(uint32_t)(((int64_t)6 - (((int64_t)self->blue_health + self->happy_health))))))));
				self->iter_atk_big += 1;
			}
		}
		if (self->iter_atk_big == 8) {
			self->iter_atk_big = 0;
			self->ctr_atk_big += 1;
		}
		break;
	case 1:
		/* when all thorns are done, either do it again or transition */
		for (_l3 = AS3_NN(FlxGroup *, self->thorns)->members, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (!list_has_item(_l3, _i3))
				continue;
			AS3_STORE_FIELD(FlxSprite *, self, self->thorn_ref, AS3_ITEM_TO(FlxSprite *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FlxSprite_class));
			if (((self->thorn_ref != NULL) && AS3_NN(FlxSprite *, self->thorn_ref)->exists) && AS3_NN(FlxSprite *, self->thorn_ref)->finished) {
				AS3_NN(FlxSprite *, self->thorn_ref)->exists = false;
				self->iter_atk_big += 1;
			}
		}
		/* State change - either reset or go to blue or happy attack */
		if (self->iter_atk_big == 8) {
			self->iter_atk_big = 0;
			self->ctr_atk_big = 0;
			self->ctr_atk_big_atks += 1;
			if (self->ctr_atk_big_atks > any_to_num(List_get(self->atk_big_max_atks, (int32_t)(uint32_t)(((int64_t)6 - (((int64_t)self->blue_health + self->happy_health))))))) {
				self->ctr_atk_big_atks = 0;
				if (self->happy_health == 0) {
					self->state = self->S_ATK_HAPPY;
				} else if (self->blue_health == 0) {
					self->state = self->S_ATK_BLUE;
				} else {
					FlxSprite_play((FlxSprite *)self->body, "idle", false);
					if (Math_random() > 0.5) {
						self->state = self->S_ATK_HAPPY;
					} else {
						self->state = self->S_ATK_BLUE;
					}
				}
			}
		}
		break;
		;
	}
}

void Briar_Boss_state_atk_blue(Briar_Boss *self)
{
	FlxSprite *ex_ref = NULL;
	uint32_t _i1;
	As3List *_l1;
	FlxPoint *_t2;
	AS3_SELF(self);
	if (!self->atk_blue_init) {
		self->atk_blue_init = true;
		AS3_STORE_FIELD(Point *, self, self->atk_blue_pt, Point_alloc((AS3_NN(FlxSprite *, self->happy_thorn)->x + 6), (AS3_NN(FlxSprite *, self->happy_thorn)->y + 52)));
		AS3_STORE_FIELD(Point *, self, self->atk_blue_init_pt, Point_alloc(AS3_NN(FlxSprite *, self->blue_thorn)->x, (AS3_NN(FlxSprite *, self->blue_thorn)->y + 52)));
	}
	for (_l1 = AS3_NN(FlxGroup *, self->ice_exs)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		ex_ref = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if ((ex_ref != NULL) && (AS3_NN(FlxSprite *, ex_ref)->exists == true)) {
			if (AS3_NN(FlxSprite *, ex_ref)->finished) {
				AS3_NN(FlxSprite *, ex_ref)->exists = false;
			}
		}
	}
	switch (self->atk_blue_ctr) {
	case 0:
		FlxSprite_play((FlxSprite *)self->blue_thorn, "active", false);
		self->t_atk_blue += FlxG_elapsed;
		AS3_NN(FlxSprite *, self->ice_crystal)->x = AS3_NN(FlxSprite *, self->blue_thorn)->x;
		AS3_NN(FlxSprite *, self->ice_crystal)->y = (AS3_NN(FlxSprite *, self->blue_thorn)->y + 52);
		AS3_NN(FlxSprite *, self->ice_crystal)->visible = true;
		FlxObject_flicker((FlxObject *)self->ice_crystal, 0.2);
		if (self->t_atk_blue < 1.5) {
			break;
		}
		Briar_Boss_new_bul((Briar_Boss *)self, self->ice_exs, NULL, AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->x - 4)), AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->y - 4)), 0, 0, 0, 0, "move");
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->teleguy_down));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_point(self->atk_blue_init_pt), any_obj(self->player), any_obj(AS3_NN(FlxSprite *, self->ice_crystal)->velocity), any_to_num(List_get(self->atk_blue_vels, (int32_t)(uint32_t)(((int64_t)3 - self->happy_health)))));
		self->atk_blue_ctr = 1;
		self->t_atk_blue = 0;
		break;
	case 1:
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->ice_crystal, false, NULL)) {
			FlxG_shake(0.01, 0.2, any_obj(NULL), true, 0);
			Briar_Boss_new_bul((Briar_Boss *)self, self->ice_exs, NULL, AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->x - 4)), AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->y - 4)), 0, 0, 0, 0, "move");
			Player_touchDamage((Player *)self->player, 1, " ");
			self->atk_blue_ctr = 3;
		}
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->ice_crystal, false, NULL)) {
			FlxG_shake(0.01, 0.2, any_obj(NULL), true, 0);
			Briar_Boss_new_bul((Briar_Boss *)self, self->ice_exs, NULL, AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->x - 4)), AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->y - 4)), 0, 0, 0, 0, "move");
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->broom_hit));
			self->atk_blue_vel_mul += 0.15;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(self->ice_crystal), any_point(self->atk_blue_pt), any_obj(AS3_NN(FlxSprite *, self->ice_crystal)->velocity), any_to_num(List_get(self->atk_blue_vels, (int32_t)(uint32_t)(((int64_t)3 - self->happy_health)))));
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->ice_crystal)->velocity)->x *= self->atk_blue_vel_mul;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->ice_crystal)->velocity)->y *= self->atk_blue_vel_mul;
			self->atk_blue_ctr = 2;
		}
		if ((((AS3_NN(FlxSprite *, self->ice_crystal)->x > (self->tl->x + 160)) || (AS3_NN(FlxSprite *, self->ice_crystal)->x < (self->tl->x - 16))) || (AS3_NN(FlxSprite *, self->ice_crystal)->y < (self->tl->y - 16))) || (AS3_NN(FlxSprite *, self->ice_crystal)->y > (self->tl->y + 160))) {
			self->atk_blue_ctr = 3;
		}
		break;
	case 2:
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->ice_crystal), any_point(self->atk_blue_pt))) < 5) {
			FlxG_shake(0.01, 0.2, any_obj(NULL), true, 0);
			Briar_Boss_new_bul((Briar_Boss *)self, self->ice_exs, NULL, AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->x - 4)), AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->y - 4)), 0, 0, 0, 0, "move");
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->sb_ball_appear, 1);
			self->atk_blue_vel_mul += 0.15;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(self->ice_crystal), any_obj(self->player), any_obj(AS3_NN(FlxSprite *, self->ice_crystal)->velocity), any_to_num(List_get(self->atk_blue_vels, (int32_t)(uint32_t)(((int64_t)3 - self->happy_health)))));
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->ice_crystal)->velocity)->x *= self->atk_blue_vel_mul;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->ice_crystal)->velocity)->y *= self->atk_blue_vel_mul;
			if ((self->happy_health == 3) && (self->atk_blue_vel_mul >= 1.6)) {
				self->atk_blue_ctr = 4;
			} else if ((self->happy_health == 2) && (self->atk_blue_vel_mul >= 1.9)) {
				self->atk_blue_ctr = 4;
			} else if ((self->happy_health == 1) && (self->atk_blue_vel_mul > 2.05)) {
				self->atk_blue_ctr = 4;
			} else {
				self->atk_blue_ctr = 1;
			}
		}
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->ice_crystal), any_point(self->atk_blue_pt))) > 200) {
			self->atk_blue_ctr = 3;
		}
		break;
	case 3:
		/* transition back to atk_big state, do some cleanup */
		if (FlxGroup_countExisting((FlxGroup *)self->ice_exs) == 0) {
			AS3_NN(FlxSprite *, self->ice_crystal)->visible = false;
			FlxSprite_play((FlxSprite *)self->blue_thorn, "off", false);
			if ((self->happy_health == 0) && (self->blue_health == 0)) {
				self->state = self->S_DYING;
			} else {
				self->state = self->S_ATK_BIG;
			}
			self->atk_blue_vel_mul = 1;
			_t2 = AS3_NN(FlxSprite *, self->ice_crystal)->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->ice_crystal)->velocity)->y = 0);
			self->atk_blue_ctr = 0;
		}
		break;
	case 4:
		/* Staggered. */
		AS3_NN(FlxSprite *, self->ice_crystal)->visible = false;
		FlxSprite_play((FlxSprite *)self->happy_thorn, "hurt", false);
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
		FlxG_flash(0xffff1111u, 0.4, any_obj(NULL), false);
		FlxG_shake(0.01, 0.2, any_obj(NULL), true, 0);
		Briar_Boss_new_bul((Briar_Boss *)self, self->ice_exs, NULL, AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->x - 4)), AS3_INT((AS3_NN(FlxSprite *, self->ice_crystal)->y - 4)), 0, 0, 0, 0, "move");
		self->atk_blue_ctr = 5;
		break;
	case 5:
		/* Logic for hitting the thorn */
		if (V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->happy_thorn, false, NULL) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
			self->happy_health -= 1;
			FlxSprite_play((FlxSprite *)self->core, "flash", false);
			FlxG_flash(0xffff0000u, 0.8, any_obj(NULL), false);
			FlxSprite_play((FlxSprite *)self->happy_thorn, "hit", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
			self->atk_blue_ctr = 6;
			FlxG_shake(0.03, 0.4, any_obj(NULL), true, 0);
		}
		break;
	case 6:
		if (AS3_NN(FlxSprite *, self->happy_thorn)->finished) {
			FlxSprite_play((FlxSprite *)self->core, "glow", false);
			FlxSprite_play((FlxSprite *)self->happy_thorn, "off", false);
			self->atk_blue_ctr = 3;
		}
		break;
		;
	}
	/*
	 * Right side (Blue)
	 *
	 * shoots out ice lazer thing, need to hit it back and forth with the red eye to hurt and open it
	 * Or a sharp one that explodes
	 * */
}

void Briar_Boss_state_atk_happy(Briar_Boss *self)
{
	int32_t i = 0;
	FlxSprite *fireball = NULL;
	Dust *dust = NULL;
	FlxSprite *dust_explos = NULL;
	FlxSprite *mist = NULL;
	FlxSprite *fire_ref = NULL;
	FlxSprite *mist_ref = NULL;
	Dust *dust_ref = NULL;
	FlxSprite *_t1;
	FlxPoint *_t2;
	uint32_t _i3;
	As3List *_l3;
	uint32_t _i4;
	As3List *_l4;
	uint32_t _i5;
	As3List *_l5;
	int _s6;
	int32_t _t7;
	uint32_t _i8;
	As3List *_l8;
	uint32_t _i9;
	As3List *_l9;
	uint32_t _i10;
	As3List *_l10;
	uint32_t _i11;
	As3List *_l11;
	AS3_SELF(self);
	if (!self->did_atk_happy_init) {
		self->did_atk_happy_init = true;
		/* Fire-eye init MARINA_ANIMS_FIRE_EYE */
		AS3_STORE_FIELD(FlxSprite *, self, self->fire_eye, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->fire_eye, Briar_Boss_embed_fire_eye, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self->fire_eye, "shoot", LIST(any_num(6), any_num(7), any_num(8), any_num(9)), 10, true);
		V_FlxSprite_addAnimation(self->fire_eye, "grow", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 10, false);
		V_FlxSprite_addAnimation(self->fire_eye, "ungrow", LIST(any_num(5), any_num(4), any_num(3), any_num(2), any_num(1), any_num(0)), 10, false);
		FlxSprite_play((FlxSprite *)self->fire_eye, "shoot", false);
		dyn_callv_site(&_dx55, &Briar_Boss_class, dyn_get_site(&_dx54, &Briar_Boss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->fire_eye)});
		/* Fireballs init MARINA_ANIMS_FIREBALLS */
		AS3_STORE_FIELD(FlxGroup *, self, self->fireballs, FlxGroup_new(12));
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->fireballs)); i++) {
			fireball = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)fireball, Briar_Boss_embed_fire_eye, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(fireball, "move", LIST(any_num(12), any_num(13)), 12, true);
			FlxSprite_play((FlxSprite *)fireball, "move", false);
			AS3_NN(FlxSprite *, fireball)->exists = false;
			_t1 = fireball, AS3_NN(FlxSprite *, _t1)->width = (AS3_NN(FlxSprite *, fireball)->height = 6);
			_t2 = AS3_NN(FlxSprite *, fireball)->offset, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fireball)->offset)->y = 5);
			V_FlxGroup_add(self->fireballs, (FlxBasic *)fireball);
		}
		dyn_callv_site(&_dx57, &Briar_Boss_class, dyn_get_site(&_dx56, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->fireballs)});
		/* Dusts init */
		AS3_STORE_FIELD(FlxGroup *, self, self->dusts, FlxGroup_new(4));
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->dusts)); i++) {
			dust = Dust_new(0, 0, NULL, self->parent);
			AS3_NN(Dust *, dust)->exists = false;
			V_FlxGroup_add(self->dusts, (FlxBasic *)dust);
		}
		dyn_callv_site(&_dx59, &Briar_Boss_class, dyn_get_site(&_dx58, &Briar_Boss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->dusts)});
		/* Explosions init MARINA_ANIMS_DUST_EXPLOSIONS */
		AS3_STORE_FIELD(FlxGroup *, self, self->dust_explosions, FlxGroup_new(4));
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->dust_explosions)); i++) {
			dust_explos = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)dust_explos, Briar_Boss_embed_dust_explosion, true, false, 48, 48, false);
			V_FlxSprite_addAnimation(dust_explos, "explode", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
			V_FlxGroup_add(self->dust_explosions, (FlxBasic *)dust_explos);
			AS3_NN(FlxSprite *, dust_explos)->exists = false;
		}
		dyn_callv_site(&_dx61, &Briar_Boss_class, dyn_get_site(&_dx60, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->dust_explosions)});
		/* Mists init MARINA_ANIMS_MIST */
		AS3_STORE_FIELD(FlxGroup *, self, self->mists, FlxGroup_new(3));
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->mists)); i++) {
			mist = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)mist, Briar_Boss_embed_mist, true, false, 24, 24, false);
			V_FlxSprite_addAnimation(mist, "a", LIST(any_num(0), any_num(1)), 5, true);
			FlxSprite_play((FlxSprite *)mist, "a", false);
			AS3_NN(FlxSprite *, mist)->exists = false;
			V_FlxGroup_add(self->mists, (FlxBasic *)mist);
		}
		dyn_callv_site(&_dx63, &Briar_Boss_class, dyn_get_site(&_dx62, &Briar_Boss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->mists)});
	}
	for (_l3 = AS3_NN(FlxGroup *, self->fireballs)->members, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		fireball = AS3_ITEM_TO(FlxSprite *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FlxSprite_class);
		if ((fireball != NULL) && AS3_NN(FlxSprite *, fireball)->exists) {
			if ((((AS3_NN(FlxSprite *, fireball)->x < self->tl->x) || (AS3_NN(FlxSprite *, fireball)->x > (self->tl->x + 160))) || (AS3_NN(FlxSprite *, fireball)->y < self->tl->y)) || (AS3_NN(FlxSprite *, fireball)->y > (self->tl->y + 160))) {
				AS3_NN(FlxSprite *, fireball)->exists = false;
			}
			for (_l4 = AS3_NN(FlxGroup *, self->mists)->members, _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
				if (!list_has_item(_l4, _i4))
					continue;
				mist = AS3_ITEM_TO(FlxSprite *, List_get(_l4, _i4), List_getObj(_l4, _i4), &FlxSprite_class);
				if ((AS3_NN(FlxSprite *, mist)->exists == true) && V_FlxObject_overlaps(fireball, (FlxBasic *)mist, false, NULL)) {
					AS3_NN(FlxSprite *, fireball)->exists = false;
				}
			}
			/* Check for dust overlap, cause an explosion */
			for (_l5 = AS3_NN(FlxGroup *, self->dusts)->members, _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
				if (!list_has_item(_l5, _i5))
					continue;
				dust = AS3_ITEM_TO(Dust *, List_get(_l5, _i5), List_getObj(_l5, _i5), &Dust_class);
				if (((dust != NULL) && AS3_NN(Dust *, dust)->exists) && ((int64_t)(FlxSprite_get_frame((FlxSprite *)dust)) == (int64_t)0)) {
					if (V_FlxObject_overlaps(dust, (FlxBasic *)fireball, false, NULL)) {
						SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->dust_explode_group, 1);
						AS3_NN(FlxSprite *, fireball)->exists = false;
						AS3_NN(Dust *, dust)->exists = false;
						dust_explos = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->dust_explosions, NULL), FlxSprite);
						if (dust_explos != NULL) {
							AS3_NN(FlxSprite *, dust_explos)->x = (AS3_NN(Dust *, dust)->x - 16);
							AS3_NN(FlxSprite *, dust_explos)->y = (AS3_NN(Dust *, dust)->y - 16);
							AS3_NN(FlxSprite *, dust_explos)->exists = true;
							FlxSprite_play((FlxSprite *)dust_explos, "explode", false);
							/* Make fireballs appear */
							fire_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->fireballs, NULL), FlxSprite);
							if (fire_ref != NULL) {
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->y = 0;
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->x = (-70);
								AS3_NN(FlxSprite *, fire_ref)->exists = true;
								AS3_NN(FlxSprite *, fire_ref)->x = (AS3_NN(FlxSprite *, dust_explos)->x + 16);
								AS3_NN(FlxSprite *, fire_ref)->y = (AS3_NN(FlxSprite *, dust_explos)->y + 16);
							}
							fire_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->fireballs, NULL), FlxSprite);
							if (fire_ref != NULL) {
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->y = 0;
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->x = 70;
								AS3_NN(FlxSprite *, fire_ref)->exists = true;
								AS3_NN(FlxSprite *, fire_ref)->x = (AS3_NN(FlxSprite *, dust_explos)->x + 16);
								AS3_NN(FlxSprite *, fire_ref)->y = (AS3_NN(FlxSprite *, dust_explos)->y + 16);
							}
							fire_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->fireballs, NULL), FlxSprite);
							if (fire_ref != NULL) {
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->x = 0;
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->y = 70;
								AS3_NN(FlxSprite *, fire_ref)->exists = true;
								AS3_NN(FlxSprite *, fire_ref)->x = (AS3_NN(FlxSprite *, dust_explos)->x + 16);
								AS3_NN(FlxSprite *, fire_ref)->y = (AS3_NN(FlxSprite *, dust_explos)->y + 16);
							}
							fire_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->fireballs, NULL), FlxSprite);
							if (fire_ref != NULL) {
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->x = 0;
								AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fire_ref)->velocity)->y = (-70);
								AS3_NN(FlxSprite *, fire_ref)->exists = true;
								AS3_NN(FlxSprite *, fire_ref)->x = (AS3_NN(FlxSprite *, dust_explos)->x + 16);
								AS3_NN(FlxSprite *, fire_ref)->y = (AS3_NN(FlxSprite *, dust_explos)->y + 16);
							}
							if (V_FlxObject_overlaps(dust_explos, (FlxBasic *)self->blue_thorn, false, NULL)) {
								self->atk_happy_ctr = 4;
								FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
								FlxG_flash(0xffff1111u, 0.4, any_obj(NULL), false);
								FlxG_shake(0.01, 0.2, any_obj(NULL), true, 0);
							}
						}
					}
				}
			}
			if ((!(AS3_NN(Player *, self->player)->invincible) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) && V_FlxObject_overlaps(self->player, (FlxBasic *)fireball, false, NULL)) {
				AS3_NN(FlxSprite *, fireball)->exists = false;
				Player_touchDamage((Player *)self->player, 1, " ");
			}
		}
	}
	_t7 = self->atk_happy_ctr;
	_s6 = (_t7 == (-1)) ? 0 : (_t7 == 0) ? 1 : (_t7 == 1) ? 2 : (_t7 == 3) ? 3 : (_t7 == 4) ? 4 : (_t7 == 5) ? 5 : (_t7 == 6) ? 6 : (_t7 == 7) ? 7 : (_t7 == 8) ? 8 : -1;
	switch (_s6) {
	case 0:
		if (AS3_NN(FlxSprite *, self->fire_eye)->finished) {
			FlxSprite_play((FlxSprite *)self->fire_eye, "shoot", false);
			self->atk_happy_ctr = 1;
		}
		break;
	case 1:
		FlxSprite_play((FlxSprite *)self->happy_thorn, "active", false);
		self->t_atk_happy += FlxG_elapsed;
		if (self->t_atk_happy < 1.5) {
			break;
		}
		/* Position of fire eye and dusts should vary by health */
		AS3_NN(FlxSprite *, self->fire_eye)->exists = true;
		FlxSprite_set_frame(self->fire_eye, 6);
		FlxSprite_play((FlxSprite *)self->fire_eye, "grow", false);
		if (self->blue_health == 3) {
			AS3_NN(FlxSprite *, self->fire_eye)->x = (self->tl->x + 70);
			AS3_NN(FlxSprite *, self->fire_eye)->y = (self->tl->y + 80);
		} else if (self->blue_health == 2) {
			AS3_NN(FlxSprite *, self->fire_eye)->x = (self->tl->x + 50);
			AS3_NN(FlxSprite *, self->fire_eye)->y = (self->tl->y + 100);
		} else {
			AS3_NN(FlxSprite *, self->fire_eye)->x = (self->tl->x + 50);
			AS3_NN(FlxSprite *, self->fire_eye)->y = (self->tl->y + 100);
		}
		if (self->blue_health == 3) {
			/* No mists. */
		} else if (self->blue_health == 2) {
			mist_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->mists, NULL), FlxSprite);
			AS3_NN(FlxSprite *, mist_ref)->exists = true;
			FlxObject_flicker((FlxObject *)mist_ref, 1);
			FlxSprite_set_alpha(mist_ref, 0.7);
			AS3_NN(FlxSprite *, mist_ref)->x = ((self->tl->x + ((Number)6 * 16)) - 7);
			AS3_NN(FlxSprite *, mist_ref)->y = ((self->tl->y + ((Number)5 * 16)) - 12);
			AS3_NN(FlxSprite *, mist_ref)->exists = true;
			FlxObject_flicker((FlxObject *)mist_ref, 1);
			FlxSprite_set_alpha(mist_ref, 0.7);
			AS3_NN(FlxSprite *, mist_ref)->x = ((self->tl->x + ((Number)6 * 16)) - 7);
			AS3_NN(FlxSprite *, mist_ref)->y = ((self->tl->y + ((Number)7 * 16)) - 12);
		} else {
			mist_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->mists, NULL), FlxSprite);
			AS3_NN(FlxSprite *, mist_ref)->exists = true;
			FlxObject_flicker((FlxObject *)mist_ref, 1);
			FlxSprite_set_alpha(mist_ref, 0.7);
			AS3_NN(FlxSprite *, mist_ref)->x = ((self->tl->x + ((Number)5 * 16)) + 8);
			AS3_NN(FlxSprite *, mist_ref)->y = ((self->tl->y + ((Number)4 * 16)) + 5);
			mist_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->mists, NULL), FlxSprite);
			AS3_NN(FlxSprite *, mist_ref)->exists = true;
			FlxObject_flicker((FlxObject *)mist_ref, 1);
			FlxSprite_set_alpha(mist_ref, 0.7);
			AS3_NN(FlxSprite *, mist_ref)->x = (self->tl->x + ((Number)6 * 16));
			AS3_NN(FlxSprite *, mist_ref)->y = ((self->tl->y + ((Number)6 * 16)) + 3);
		}
		dust_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->dusts, NULL), Dust);
		AS3_NN(Dust *, dust_ref)->x = (self->tl->x + 16);
		AS3_NN(Dust *, dust_ref)->exists = true;
		AS3_NN(Dust *, dust_ref)->y = (self->tl->y + ((Number)16 * 7));
		dust_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->dusts, NULL), Dust);
		AS3_NN(Dust *, dust_ref)->x = (self->tl->x + ((Number)8 * 16));
		AS3_NN(Dust *, dust_ref)->exists = true;
		AS3_NN(Dust *, dust_ref)->y = (self->tl->y + ((Number)16 * 7));
		dust_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->dusts, NULL), Dust);
		AS3_NN(Dust *, dust_ref)->x = (self->tl->x + ((Number)3 * 16));
		AS3_NN(Dust *, dust_ref)->exists = true;
		AS3_NN(Dust *, dust_ref)->y = (self->tl->y + ((Number)16 * 5));
		dust_ref = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->dusts, NULL), Dust);
		AS3_NN(Dust *, dust_ref)->x = (self->tl->x + 16);
		AS3_NN(Dust *, dust_ref)->exists = true;
		AS3_NN(Dust *, dust_ref)->y = (self->tl->y + ((Number)16 * 5));
		FlxGroup_setAll((FlxGroup *)self->dusts, "frame", any_num(Dust_EMPTY_FRAME), true);
		FlxGroup_setAll((FlxGroup *)self->dusts, "exists", any_bool(true), true);
		for (_l8 = AS3_NN(FlxGroup *, self->dusts)->members, _i8 = 0; _l8 != NULL && _i8 < _l8->length; _i8++) {
			if (!list_has_item(_l8, _i8))
				continue;
			dust = AS3_ITEM_TO(Dust *, List_get(_l8, _i8), List_getObj(_l8, _i8), &Dust_class);
			FlxSprite_play((FlxSprite *)dust, "unpoof", false);
		}
		self->t_atk_happy = 0;
		self->atk_happy_ctr = (-1);
		break;
	case 2:
		/* Shoot fireballs */
		self->t_atk_happy += FlxG_elapsed;
		if (self->t_atk_happy > 0.4) {
			self->t_atk_happy = 0;
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->fireball_group, 1);
			fireball = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->fireballs, NULL), FlxSprite);
			if (fireball != NULL) {
				AS3_NN(FlxSprite *, fireball)->x = (AS3_NN(FlxSprite *, self->fire_eye)->x + 4);
				AS3_NN(FlxSprite *, fireball)->y = (AS3_NN(FlxSprite *, self->fire_eye)->y + 4);
				AS3_NN(FlxSprite *, fireball)->exists = true;
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(fireball), any_obj(self->player), any_obj(AS3_NN(FlxSprite *, fireball)->velocity), 45);
			}
		}
		for (_l9 = AS3_NN(FlxGroup *, self->dust_explosions)->members, _i9 = 0; _l9 != NULL && _i9 < _l9->length; _i9++) {
			if (!list_has_item(_l9, _i9))
				continue;
			dust_explos = AS3_ITEM_TO(FlxSprite *, List_get(_l9, _i9), List_getObj(_l9, _i9), &FlxSprite_class);
			if (AS3_NN(FlxSprite *, dust_explos)->finished) {
				AS3_NN(FlxSprite *, dust_explos)->exists = false;
			}
		}
		/* If all dusts gone then exit this state */
		if ((FlxGroup_countExisting((FlxGroup *)self->dusts) == 0) && (FlxGroup_countExisting((FlxGroup *)self->dust_explosions) == 0)) {
			self->atk_happy_ctr = 7;
		}
		break;
	case 3:
		/* Transitioning back to big atk state */
		AS3_NN(FlxSprite *, self->fire_eye)->exists = false;
		FlxGroup_setAll((FlxGroup *)self->dust_explosions, "exists", any_bool(false), true);
		FlxGroup_setAll((FlxGroup *)self->dusts, "exists", any_bool(false), true);
		FlxGroup_setAll((FlxGroup *)self->fireballs, "exists", any_bool(false), true);
		FlxGroup_setAll((FlxGroup *)self->mists, "exists", any_bool(false), true);
		FlxSprite_play((FlxSprite *)self->happy_thorn, "off", false);
		FlxSprite_play((FlxSprite *)self->blue_thorn, "off", false);
		self->atk_happy_ctr = 0;
		if ((self->happy_health == 0) && (self->blue_health == 0)) {
			self->state = self->S_DYING;
		} else {
			self->state = self->S_ATK_BIG;
		}
		break;
	case 4:
		/* Just got hit */
		FlxSprite_play((FlxSprite *)self->blue_thorn, "hurt", false);
		self->atk_happy_ctr = 5;
		break;
	case 5:
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->blue_thorn, false, NULL)) {
			self->blue_health -= 1;
			FlxG_flash(0xffff1111u, 0.6, any_obj(NULL), false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
			FlxG_shake(0.03, 0.4, any_obj(NULL), true, 0);
			FlxSprite_play((FlxSprite *)self->blue_thorn, "hit", false);
			FlxSprite_play((FlxSprite *)self->core, "flash", false);
			self->atk_happy_ctr = 6;
		}
		break;
	case 6:
		/* wait for hurt anim to finish, if we add a new one */
		if (AS3_NN(FlxSprite *, self->blue_thorn)->finished) {
			FlxSprite_play((FlxSprite *)self->core, "glow", false);
			FlxSprite_play((FlxSprite *)self->blue_thorn, "off", false);
			self->atk_happy_ctr = 7;
		}
		break;
	case 7:
		for (_l10 = AS3_NN(FlxGroup *, self->dusts)->members, _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
			if (!list_has_item(_l10, _i10))
				continue;
			dust = AS3_ITEM_TO(Dust *, List_get(_l10, _i10), List_getObj(_l10, _i10), &Dust_class);
			if (AS3_NN(Dust *, dust)->exists) {
				FlxSprite_play((FlxSprite *)dust, "poof", false);
			}
		}
		FlxSprite_play((FlxSprite *)self->fire_eye, "ungrow", false);
		for (_l11 = AS3_NN(FlxGroup *, self->mists)->members, _i11 = 0; _l11 != NULL && _i11 < _l11->length; _i11++) {
			if (!list_has_item(_l11, _i11))
				continue;
			mist = AS3_ITEM_TO(FlxSprite *, List_get(_l11, _i11), List_getObj(_l11, _i11), &FlxSprite_class);
			FlxObject_flicker((FlxObject *)mist, 1);
		}
		self->atk_happy_ctr = 8;
		break;
	case 8:
		self->t_atk_happy += FlxG_elapsed;
		if (self->t_atk_happy > 1.3) {
			self->t_atk_happy = 0;
			self->atk_happy_ctr = 3;
		}
		break;
		;
	}
}

void Briar_Boss_state_dying(Briar_Boss *self)
{
	int _s1;
	int32_t _t2;
	FlxSprite *_t3;
	FlxGroup *_t4;
	FlxSprite *_t5;
	FlxGroup *_t6;
	FlxGroup *_t7;
	FlxSprite *_t8;
	FlxSprite *_t9;
	FlxSprite *_t10;
	FlxSprite *_t11;
	AS3_SELF(self);
	_t2 = self->dying_ctr;
	_s1 = (_t2 == 0) ? 0 : (_t2 == (-1)) ? 1 : (_t2 == (-2)) ? 2 : (_t2 == (-30)) ? 3 : (_t2 == (-3)) ? 4 : (_t2 == (-40)) ? 5 : (_t2 == 1) ? 6 : (_t2 == 2) ? 7 : (_t2 == 3) ? 8 : (_t2 == 4) ? 9 : -1;
	switch (_s1) {
	case 0:
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
		Player_be_idle((Player *)self->player);
		self->dying_ctr = (-1);
		self->t_atk_blue = 0;
		break;
	case 1:
		self->t_atk_blue += FlxG_elapsed;
		Player_be_idle((Player *)self->player);
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		FlxSprite_play((FlxSprite *)self->happy_thorn, "hit", false);
		if (self->t_atk_blue > 0.2) {
			self->t_atk_blue = 0;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound(self->happy_thorn, 1, 0);
			self->explode_ctr++;
			if (self->explode_ctr > 10) {
				FlxG_flash(0xffff1111u, 1.5, any_obj(NULL), false);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
				self->dying_ctr = (-2);
				AS3_NN(FlxSprite *, self->happy_thorn)->visible = false;
				self->explode_ctr = 0;
			}
		}
		break;
	case 2:
		self->t_atk_blue += FlxG_elapsed;
		if (self->t_atk_blue > 0.2) {
			self->t_atk_blue = 0;
			FlxSprite_play((FlxSprite *)self->blue_thorn, "hit", false);
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound(self->blue_thorn, 2, 0);
			self->explode_ctr++;
			if (self->explode_ctr > 10) {
				self->dying_ctr = (-30);
				AS3_NN(FlxSprite *, self->blue_thorn)->visible = false;
				self->explode_ctr = 0;
				FlxG_flash(0xff1111ffu, 1.5, any_obj(NULL), false);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
			}
		}
		break;
	case 3:
		self->t_atk_blue += FlxG_elapsed;
		if (self->t_atk_blue > 1.5) {
			self->dying_ctr = (-3);
		}
		break;
	case 4:
		self->t_atk_blue += FlxG_elapsed;
		if (self->t_atk_blue > 0.15) {
			self->t_atk_blue = 0;
			FlxSprite_play((FlxSprite *)self->core, "flash", false);
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound(self->body, 3, 0);
			self->explode_ctr++;
			if (self->explode_ctr > 15) {
				FlxG_flash(0xffffffffu, 5, any_obj(NULL), false);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_l));
				self->dying_ctr = (-40);
				AS3_NN(FlxSprite *, self->body)->visible = false;
				AS3_NN(FlxSprite *, self->core)->visible = false;
				Briar_Boss_update_parent_map((Briar_Boss *)self, true);
				AS3_NN(FlxSprite *, self->overhang)->visible = false;
				dyn_set_site(&_dx65, &Briar_Boss_class, dyn_get_site(&_dx64, &Briar_Boss_class, self->parent, "map_bg_2"), "visible", any_bool(true));
				AS3_NN(FlxSprite *, self->briar)->exists = true;
				AS3_NN(FlxSprite *, self->briar)->visible = true;
			}
		}
		break;
	case 5:
		self->t_atk_blue += FlxG_elapsed;
		if (self->t_atk_blue > 1.5) {
			self->dying_ctr = 1;
		}
		break;
	case 6:
		self->dying_ctr = 2;
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		if ((self->ice_crystal != NULL) && (self->ice_exs != NULL)) {
			_t3 = self->ice_crystal, AS3_NN(FlxSprite *, _t3)->exists = (AS3_NN(FlxGroup *, self->ice_exs)->exists = false);
		}
		if ((((self->dusts != NULL) && (self->fire_eye != NULL)) && (self->fireballs != NULL)) && (self->dust_explosions != NULL)) {
			_t4 = self->dusts, AS3_NN(FlxGroup *, _t4)->exists = ((_t5 = self->fire_eye, AS3_NN(FlxSprite *, _t5)->exists = ((_t6 = self->fireballs, AS3_NN(FlxGroup *, _t6)->exists = (AS3_NN(FlxGroup *, self->dust_explosions)->exists = false)))));
		}
		_t7 = self->bullet_thorns, AS3_NN(FlxGroup *, _t7)->exists = (AS3_NN(FlxGroup *, self->thorns)->exists = false);
		_t8 = self->body, AS3_NN(FlxSprite *, _t8)->exists = ((_t9 = self->blue_thorn, AS3_NN(FlxSprite *, _t9)->exists = ((_t10 = self->happy_thorn, AS3_NN(FlxSprite *, _t10)->exists = ((_t11 = self->pre_thorn, AS3_NN(FlxSprite *, _t11)->exists = (AS3_NN(FlxSprite *, self->core)->exists = false)))))));
		self->t_atk_big = 0;
		dyn_set_site(&_dx66, &Briar_Boss_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, DH_scene_briar_go_after_fight, "", (-1), false);
		break;
	case 7:
		if (AS3_NN(Player *, self->player)->y > (self->tl->y + 120)) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + 120);
		}
		if (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
			self->t_atk_big += FlxG_elapsed;
			if (self->t_atk_big > 1.0) {
				self->dying_ctr = 3;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->briar)->velocity)->y = (-20);
				(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_DEFEAT_BRIAR);
				(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_is_100_percent();
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "GO");
				FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, 1);
				FlxSprite_play((FlxSprite *)self->briar, "walk_u", false);
			}
		}
		break;
	case 8:
		if (AS3_NN(Player *, self->player)->y > (self->tl->y + 120)) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + 120);
		}
		if (AS3_NN(FlxSprite *, self->briar)->y < (self->tl->y - 16)) {
			AS3_NN(FlxSprite *, self->briar)->exists = false;
			self->dying_ctr = 4;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		}
		break;
	case 9:
		if (AS3_NN(Player *, self->player)->y > (self->tl->y + 120)) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + 120);
		}
		Xml_setAttr(self->xml, "alive", "false");
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_BRIAR_BOSS_DEAD, any_bool(true));
		self->state = self->S_DEAD;
		break;
		;
	}
}

void Briar_Boss_state_dead(Briar_Boss *self)
{
	AS3_SELF(self);
	/* Ain't no thang. */
	if (AS3_NN(Player *, self->player)->y > (self->tl->y + 120)) {
		AS3_NN(Player *, self->player)->y = (self->tl->y + 120);
	}
}

void Briar_Boss_init_pre_thorn(Briar_Boss *self, int32_t x, int32_t y)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->pre_thorn, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->pre_thorn, Briar_Boss_embed_ground_thorn, false, false, 32, 16, false);
	V_FlxSprite_addAnimation(self->pre_thorn, "move", LIST(any_num(6), any_num(7), any_num(8)), 6, true);
	FlxSprite_play((FlxSprite *)self->pre_thorn, "move", false);
	AS3_NN(FlxSprite *, self->pre_thorn)->x = (self->tl->x + x);
	AS3_NN(FlxSprite *, self->pre_thorn)->y = (self->tl->y + y);
	dyn_callv_site(&_dx68, &Briar_Boss_class, dyn_get_site(&_dx67, &Briar_Boss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->pre_thorn)});
	AS3_NN(FlxSprite *, self->pre_thorn)->immovable = true;
}

bool Briar_Boss_inited;
void Briar_Boss_static_init(void)
{
	if (Briar_Boss_inited)
		return;
	Briar_Boss_inited = true;
	AnoSprite_static_init();
}

