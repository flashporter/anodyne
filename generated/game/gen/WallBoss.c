/* entity/enemy/crowd/WallBoss.as (translated by as2c: do not edit, fix the tool) */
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

const char WallBoss_wall_sprite[] = "res/sprites/enemies/crowd/wallboss_wall.png";
const char WallBoss_laser_sprite[] = "res/sprites/enemies/crowd/wallboss_laser.png";
const char WallBoss_bullet_sprite[] = "res/sprites/enemies/crowd/wallboss_bullet.png";
const char WallBoss_face_sprite[] = "res/sprites/enemies/crowd/f_wallboss_face.png";
const char WallBoss_l_hand_sprite[] = "res/sprites/enemies/crowd/f_wallboss_l_hand.png";
const char WallBoss_r_hand_sprite[] = "res/sprites/enemies/crowd/f_wallboss_l_hand.png";
static const GameVT WallBoss_gvt = {
	.FlxBasic_destroy = (void *)WallBoss_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)WallBoss_update,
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
static const As3GcRef WallBoss_gcRefs[] = {
	{(uint16_t)offsetof(WallBoss, cameras), 0},
	{(uint16_t)offsetof(WallBoss, velocity), 0},
	{(uint16_t)offsetof(WallBoss, acceleration), 0},
	{(uint16_t)offsetof(WallBoss, drag), 0},
	{(uint16_t)offsetof(WallBoss, maxVelocity), 0},
	{(uint16_t)offsetof(WallBoss, scrollFactor), 0},
	{(uint16_t)offsetof(WallBoss, _point), 0},
	{(uint16_t)offsetof(WallBoss, _rect), 0},
	{(uint16_t)offsetof(WallBoss, last), 0},
	{(uint16_t)offsetof(WallBoss, path), 0},
	{(uint16_t)offsetof(WallBoss, origin), 0},
	{(uint16_t)offsetof(WallBoss, offset), 0},
	{(uint16_t)offsetof(WallBoss, scale), 0},
	{(uint16_t)offsetof(WallBoss, blend), 0},
	{(uint16_t)offsetof(WallBoss, framePixels), 0},
	{(uint16_t)offsetof(WallBoss, _animations), 0},
	{(uint16_t)offsetof(WallBoss, _curAnim), 0},
	{(uint16_t)offsetof(WallBoss, _callback), 1},
	{(uint16_t)offsetof(WallBoss, _pixels), 0},
	{(uint16_t)offsetof(WallBoss, _flashPoint), 0},
	{(uint16_t)offsetof(WallBoss, _flashRect), 0},
	{(uint16_t)offsetof(WallBoss, _flashRect2), 0},
	{(uint16_t)offsetof(WallBoss, _flashPointZero), 0},
	{(uint16_t)offsetof(WallBoss, _colorTransform), 0},
	{(uint16_t)offsetof(WallBoss, _matrix), 0},
	{(uint16_t)offsetof(WallBoss, parabola_thing), 0},
	{(uint16_t)offsetof(WallBoss, my_shadow), 0},
	{(uint16_t)offsetof(WallBoss, sfx), 1},
	{(uint16_t)offsetof(WallBoss, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(WallBoss, tl), 0},
	{(uint16_t)offsetof(WallBoss, xml), 0},
	{(uint16_t)offsetof(WallBoss, player), 0},
	{(uint16_t)offsetof(WallBoss, parent), 1},
	{(uint16_t)offsetof(WallBoss, wall), 0},
	{(uint16_t)offsetof(WallBoss, death_explosions), 0},
	{(uint16_t)offsetof(WallBoss, face), 0},
	{(uint16_t)offsetof(WallBoss, face_bullets), 0},
	{(uint16_t)offsetof(WallBoss, nr_bullets), 0},
	{(uint16_t)offsetof(WallBoss, lhand), 0},
	{(uint16_t)offsetof(WallBoss, rhand), 0},
	{(uint16_t)offsetof(WallBoss, lhand_init_pt), 0},
	{(uint16_t)offsetof(WallBoss, rhand_init_pt), 0},
	{(uint16_t)offsetof(WallBoss, lhand_poof), 0},
	{(uint16_t)offsetof(WallBoss, rhand_poof), 0},
	{(uint16_t)offsetof(WallBoss, max_nr_pushes), 0},
	{(uint16_t)offsetof(WallBoss, push_y_vel), 0},
	{(uint16_t)offsetof(WallBoss, p_double_push), 0},
	{(uint16_t)offsetof(WallBoss, max_nr_falls), 0},
	{(uint16_t)offsetof(WallBoss, h_laser), 0},
};
const As3Class WallBoss_class = {
	"WallBoss", &FlxSprite_class, NULL,
	.gvt = &WallBoss_gvt,
	.gcRefs = WallBoss_gcRefs,
	.gcRefCount = 49,
};

WallBoss *WallBoss_new(As3Xml *_x, Player *_p, Any _s)
{
	if (!WallBoss_inited)
		WallBoss_static_init();
	WallBoss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &WallBoss_class;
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
	self->max_health = 12;
	self->cur_phase = 0;
	self->phase_2_health = 10;
	self->phase_3_health = 5;
	self->fade_in_alpha_rate = 0.04;
	self->fade_out_alpha_rate = 0.003;
	self->broke_ground = false;
	self->talk_timer = 0;
	self->death_explosion_timer = 0.25;
	self->tm_de = 0.20;
	self->s_face = (-1);
	self->s_face_intro = (-1);
	self->s_face_normal = 0;
	self->s_face_charge = 1;
	self->s_face_hit = 2;
	self->s_face_dying = 3;
	self->s_face_dead = 4;
	self->s_face_shoot = 5;
	self->hurt_t = 0;
	self->hurt_tm = 1.0;
	self->charge_t = 0;
	self->charge_tm = 3.0;
	self->finish_charge_tm = 1.0;
	self->s_hand = 0;
	self->s_hand_intro = 0;
	self->s_hand_float = 1;
	self->t_float = 0;
	self->tm_float = 2.0;
	self->s_hand_push = 2;
	self->nr_pushes = 0;
	self->push_type = 0;
	self->ctr_hand_push = 0;
	self->s_hand_stomp = 3;
	self->nr_falls = 0;
	self->period_lhand_stomp = 2.0;
	self->ctr_hand_stomp = 0;
	self->rhand_stomp_vel = 30;
	self->t_lhand_stomp = 0;
	self->tm_lhand_stomp = 0.7;
	self->played_sound = false;
	self->s_hand_h_laser = 4;
	self->s_hand_h_laser_ctr = 0;
	self->s_hand_dying = 5;
	self->t_dying = 0;
	self->tm_dying = 3;
	self->s_hand_dead = 6;
	self->do_intro = true;
	self->intro_ctr = 0;
	WallBoss_ctor(self, _x, _p, _s);
	return self;
}

/* N.B. all interactive entities added and removed directly in this code */
void WallBoss_ctor(WallBoss *self, As3Xml *_x, Player *_p, Any _s)
{
	int32_t ctr = 0;
	FlxSprite *de = NULL;
	FlxSprite *b = NULL;
	Number _t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxSprite *_t7;
	FlxSprite *_t8;
	int32_t _t9;
	FlxSprite *_t10;
	FlxSprite *_t11;
	FlxSprite *_t12;
	int32_t _t13;
	int32_t _t14;
	int32_t _t15;
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	self->cid = CLASS_ID_WALLBOSS;
	AS3_STORE_FIELD(FlxGroup *, self, self->death_explosions, FlxGroup_new(4));
	AS3_STORE_FIELD(FlxGroup *, self, self->face_bullets, FlxGroup_new(8));
	AS3_STORE_FIELD(As3List *, self, self->nr_bullets, LIST(any_num(5), any_num(6), any_num(8)));
	AS3_STORE_FIELD(Point *, self, self->lhand_init_pt, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->rhand_init_pt, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxSprite *, self, self->lhand_poof, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->rhand_poof, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3List *, self, self->max_nr_pushes, LIST(any_num(2), any_num(3), any_num(3)));
	AS3_STORE_FIELD(As3List *, self, self->push_y_vel, LIST(any_num(60), any_num(90), any_num(120)));
	AS3_STORE_FIELD(As3List *, self, self->p_double_push, LIST(any_num(0.5), any_num(0.7), any_num(0.8)));
	self->s_hand_stomp_rhand = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
	AS3_STORE_FIELD(As3List *, self, self->max_nr_falls, LIST(any_num(2), any_num(3), any_num(4)));
	AS3_STORE_FIELD(FlxSprite *, self, self->h_laser, FlxSprite_new(0, 0, NULL));
	/* boilerplate */
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _x);
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	AS3_STORE_WB_ANY(self->parent, _s);
	_t1 = parseInt(Xml_attr(_x, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_x, "y")), NULL));
	self->tl->x = (((Number)Registry_CURRENT_GRID_X * 160) + 16);
	self->tl->y = ((((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT) + 16);
	self->health = self->max_health;
	self->visible = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->wall, FlxSprite_new((self->tl->x - 16), (self->tl->y - 16), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->face, FlxSprite_new((self->tl->x + ((Number)(((int64_t)128 - 64)) / 2)), (self->tl->y - 16), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->lhand, FlxSprite_new(self->tl->x, (self->tl->y + 16), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->rhand, FlxSprite_new((self->tl->x + ((Number)16 * 6)), (self->tl->y + 16), NULL));
	/* init wall entities */
	FlxSprite_loadGraphic((FlxSprite *)self->wall, WallBoss_wall_sprite, true, false, 160, 32, false);
	V_FlxSprite_addAnimation(self->wall, "move", LIST(any_num(0), any_num(1)), 4, true);
	FlxSprite_play((FlxSprite *)self->wall, "move", false);
	AS3_NN(FlxSprite *, self->wall)->immovable = true;
	/* Death explosions */
	for (ctr = 0; (int64_t)ctr < (int64_t)(FlxGroup_get_maxSize(self->death_explosions)); ctr++) {
		de = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)de, EventScripts_small_explosion_sprite, true, false, 24, 24, false);
		V_FlxSprite_addAnimation(de, "explode", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(4)), 14, false);
		AS3_NN(FlxSprite *, de)->visible = false;
		V_FlxGroup_add(self->death_explosions, (FlxBasic *)de);
	}
	AS3_NN(FlxGroup *, self->death_explosions)->exists = false;
	self->tm_de = 0.15;
	/* init face entities */
	FlxSprite_loadGraphic((FlxSprite *)self->face, WallBoss_face_sprite, true, false, 64, 32, false);
	AS3_NN(FlxSprite *, self->face)->immovable = true;
	V_FlxSprite_addAnimation(self->face, "normal", LIST(any_num(0), any_num(2)), 5, true);
	V_FlxSprite_addAnimation(self->face, "hurt", LIST(any_num(3), any_num(5)), 14, true);
	V_FlxSprite_addAnimation(self->face, "charge", LIST(any_num(1)), 5, true);
	V_FlxSprite_addAnimation(self->face, "shoot", LIST(any_num(4)), 10, true);
	FlxSprite_play((FlxSprite *)self->face, "normal", false);
	for (ctr = 0; (int64_t)ctr < (int64_t)(FlxGroup_get_maxSize(self->face_bullets)); ctr++) {
		b = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)b, WallBoss_bullet_sprite, true, false, 8, 8, false);
		V_FlxSprite_addAnimation(b, "move", LIST(any_num(0), any_num(1)), 12, true);
		V_FlxSprite_addAnimation(b, "explode", LIST(any_num(2), any_num(3), any_num(4)), 10, false);
		FlxSprite_play((FlxSprite *)b, "move", false);
		_t2 = b, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", false, 8)));
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->visible = true;
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = false;
		V_FlxSprite_addAnimation(b, "get_small", LIST(any_num(4), any_num(3), any_num(2), any_num(1), any_num(0)), 12, false);
		V_FlxSprite_addAnimation(b, "get_big", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 12, false);
		FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, b)->my_shadow), "get_small", false);
		dyn_callv_site(&_dx2, &WallBoss_class, dyn_get_site(&_dx1, &WallBoss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, b)->my_shadow)});
		V_FlxGroup_add(self->face_bullets, (FlxBasic *)b);
	}
	FlxGroup_setAll((FlxGroup *)self->face_bullets, "exists", any_bool(false), true);
	/* Init hand stuff */
	/* Hand ANIMS */
	FlxSprite_loadGraphic((FlxSprite *)self->lhand, WallBoss_l_hand_sprite, true, false, 32, 32, false);
	FlxSprite_loadGraphic((FlxSprite *)self->rhand, WallBoss_r_hand_sprite, true, false, 32, 32, false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->scale)->x = (-1);
	V_FlxSprite_addAnimation(self->lhand, "idle", LIST(any_num(0)), 0, true);
	V_FlxSprite_addAnimation(self->lhand, "stomp", LIST(any_num(1)), 0, true);
	V_FlxSprite_addAnimation(self->lhand, "push", LIST(any_num(3)), 0, true);
	V_FlxSprite_addAnimation(self->lhand, "shoot", LIST(any_num(2)), 0, true);
	FlxSprite_play((FlxSprite *)self->lhand, "idle", false);
	V_FlxSprite_addAnimation(self->rhand, "idle", LIST(any_num(0)), 0, true);
	V_FlxSprite_addAnimation(self->rhand, "stomp", LIST(any_num(1)), 0, true);
	V_FlxSprite_addAnimation(self->rhand, "push", LIST(any_num(3)), 0, true);
	V_FlxSprite_addAnimation(self->rhand, "shoot", LIST(any_num(2)), 0, true);
	FlxSprite_play((FlxSprite *)self->rhand, "idle", false);
	self->lhand_init_pt->y = AS3_NN(FlxSprite *, self->lhand)->y;
	self->lhand_init_pt->x = AS3_NN(FlxSprite *, self->lhand)->x;
	self->rhand_init_pt->y = AS3_NN(FlxSprite *, self->rhand)->y;
	self->rhand_init_pt->x = AS3_NN(FlxSprite *, self->rhand)->x;
	_t3 = self->rhand, AS3_NN(FlxSprite *, _t3)->immovable = (AS3_NN(FlxSprite *, self->lhand)->immovable = true);
	_t4 = self->lhand, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->parabola_thing, Parabola_Thing_new(self->lhand, 64, self->period_lhand_stomp, "offset", "y"));
	_t5 = self->rhand, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->parabola_thing, Parabola_Thing_new(self->rhand, 32, 1.0, "offset", "y"));
	_t6 = self->lhand, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t6), AS3_NN(FlxSprite *, _t6)->my_shadow, FlxSprite_new(0, 0, NULL));
	_t7 = self->rhand, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t7), AS3_NN(FlxSprite *, _t7)->my_shadow, FlxSprite_new(0, 0, NULL));
	/* Load shadow anims */
	/* This shadow has 5 frames, and its frame is determined by the fist's y-offset
	 * (or height) */
	FlxSprite_loadGraphic((FlxSprite *)(AS3_NN(FlxSprite *, self->lhand)->my_shadow), Common_Sprites_shadow_sprite_28_10, true, false, 28, 10, false);
	FlxSprite_loadGraphic((FlxSprite *)(AS3_NN(FlxSprite *, self->rhand)->my_shadow), Common_Sprites_shadow_sprite_28_10, true, false, 28, 10, false);
	/* Hand poofs */
	FlxSprite_loadGraphic((FlxSprite *)self->lhand_poof, EventScripts_small_explosion_sprite, true, false, 24, 24, false);
	FlxSprite_loadGraphic((FlxSprite *)self->rhand_poof, EventScripts_small_explosion_sprite, true, false, 24, 24, false);
	V_FlxSprite_addAnimation(self->lhand_poof, "poof", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(4)), 12, false);
	/* Last frame should be empty */
	V_FlxSprite_addAnimation(self->rhand_poof, "poof", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(4)), 12, false);
	AS3_NN(FlxSprite *, self->lhand_poof)->exists = false;
	AS3_NN(FlxSprite *, self->rhand_poof)->exists = false;
	/* Load laser anims */
	FlxSprite_loadGraphic((FlxSprite *)self->h_laser, WallBoss_laser_sprite, true, false, 64, 10, false);
	V_FlxSprite_addAnimation(self->h_laser, "charge", LIST(any_num(0)), 12, true);
	V_FlxSprite_addAnimation(self->h_laser, "move", LIST(any_num(1), any_num(2)), 12, true);
	FlxSprite_play((FlxSprite *)self->h_laser, "charge", false);
	AS3_NN(FlxSprite *, self->h_laser)->visible = false;
	/* Add to parent draw group */
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	} else {
		dyn_callv_site(&_dx4, &WallBoss_class, dyn_get_site(&_dx3, &WallBoss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, self->lhand)->my_shadow)});
		dyn_callv_site(&_dx6, &WallBoss_class, dyn_get_site(&_dx5, &WallBoss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, self->rhand)->my_shadow)});
		dyn_callv_site(&_dx8, &WallBoss_class, dyn_get_site(&_dx7, &WallBoss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->wall)});
		dyn_callv_site(&_dx10, &WallBoss_class, dyn_get_site(&_dx9, &WallBoss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->h_laser)});
		dyn_callv_site(&_dx12, &WallBoss_class, dyn_get_site(&_dx11, &WallBoss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->face)});
		dyn_callv_site(&_dx14, &WallBoss_class, dyn_get_site(&_dx13, &WallBoss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->face_bullets)});
		dyn_callv_site(&_dx16, &WallBoss_class, dyn_get_site(&_dx15, &WallBoss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->death_explosions)});
		dyn_callv_site(&_dx18, &WallBoss_class, dyn_get_site(&_dx17, &WallBoss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->lhand)});
		dyn_callv_site(&_dx20, &WallBoss_class, dyn_get_site(&_dx19, &WallBoss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->rhand)});
		dyn_callv_site(&_dx22, &WallBoss_class, dyn_get_site(&_dx21, &WallBoss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->rhand_poof)});
		dyn_callv_site(&_dx24, &WallBoss_class, dyn_get_site(&_dx23, &WallBoss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->lhand_poof)});
	}
	if (Registry_FUCK_IT_MODE_ON) {
		self->s_face = self->s_face_dying;
	}
	_t8 = self->lhand, FlxSprite_set_alpha(_t8, (_t9 = (FlxSprite_set_alpha(self->rhand, 0), 0)));
	/* Change player respawn point */
	AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT((self->tl->x + 70));
	AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT((self->tl->y + 65));
	FlxG_watch(any_obj(self), "cur_phase", "phase");
	_t10 = self->face, FlxSprite_set_alpha(_t10, (_t15 = ((_t11 = self->wall, FlxSprite_set_alpha(_t11, (_t14 = ((_t12 = self->lhand, FlxSprite_set_alpha(_t12, (_t13 = (FlxSprite_set_alpha(self->rhand, 0), 0)))), _t13)))), _t14)));
	FlxSprite_add_sfx((FlxSprite *)self, "hit_ground", any_obj(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
	FlxSprite_add_sfx((FlxSprite *)self, "tap_ground", any_obj(AS3_NN(SoundData *, Registry_sound_data)->wb_tap_ground));
	FlxSprite_add_sfx((FlxSprite *)self, "fall", any_obj(AS3_NN(SoundData *, Registry_sound_data)->fall1));
	FlxSprite_add_sfx((FlxSprite *)self, "charge", any_obj(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_charge));
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->wb_shoot));
	FlxSprite_add_sfx((FlxSprite *)self, "pop", any_obj(AS3_NN(SoundData *, Registry_sound_data)->four_shooter_pop_group));
	FlxSprite_add_sfx((FlxSprite *)self, "push", any_obj(AS3_NN(SoundData *, Registry_sound_data)->slasher_atk));
	FlxSprite_add_sfx((FlxSprite *)self, "hurt", any_obj(AS3_NN(SoundData *, Registry_sound_data)->wb_moan));
	FlxSprite_add_sfx((FlxSprite *)self, "hurt_2", any_obj(AS3_NN(SoundData *, Registry_sound_data)->wb_moan_2));
	FlxSprite_add_sfx((FlxSprite *)self, "death", any_obj(AS3_NN(SoundData *, Registry_sound_data)->talk_death));
}

void WallBoss_update(WallBoss *self)
{
	FlxSprite *s = NULL;
	int32_t ctr = 0;
	int32_t sub_ctr = 0;
	FlxSprite *de = NULL;
	FlxSprite *_t1;
	FlxSprite *_t2;
	Number _t3;
	Number _t4;
	Number _t5;
	uint32_t _i6;
	As3List *_l6;
	FlxSprite *_t7;
	FlxSprite *_t8;
	Number _t9;
	Number _t10;
	FlxPoint *_t11;
	int32_t _t12;
	uint32_t _i13;
	As3List *_l13;
	FlxPoint *_t14;
	FlxSprite *_t15;
	Number _t16;
	FlxSprite *_t17;
	Number _t18;
	FlxPoint *_t19;
	int32_t _t20;
	FlxPoint *_t21;
	FlxPoint *_t22;
	FlxPoint *_t23;
	FlxSprite *_t24;
	FlxSprite *_t25;
	FlxPoint *_t26;
	FlxPoint *_t27;
	FlxPoint *_t28;
	FlxPoint *_t29;
	FlxPoint *_t30;
	FlxPoint *_t31;
	FlxPoint *_t32;
	FlxPoint *_t33;
	uint32_t _i34;
	As3List *_l34;
	FlxSprite *_t35;
	Number _t36;
	Number _t37;
	FlxSprite *_t38;
	Number _t39;
	FlxPoint *_t40;
	FlxPoint *_t41;
	FlxPoint *_t42;
	AS3_SELF(self);
	if (self->do_intro) {
		if (self->intro_ctr == 0) {
			Registry_volume_scale -= 0.005;
			if (AS3_NN(Player *, self->player)->y < (self->tl->y + 80)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_wallboss, DH_scene_wallboss_before_fight, "", (-1), false);
				self->intro_ctr++;
				Player_be_idle((Player *)self->player);
			}
			SUPER(FlxBasic_update((FlxBasic *)self));
			return;
		} else if (self->intro_ctr == 1) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
				self->intro_ctr++;
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BOSS");
				Registry_volume_scale = 1;
			}
			SUPER(FlxBasic_update((FlxBasic *)self));
			return;
		} else if (self->intro_ctr == 2) {
			FlxSprite_set_alpha(self->face, (FlxSprite_get_alpha(self->face) + 0.003));
			_t1 = self->wall, FlxSprite_set_alpha(_t1, (_t5 = ((_t2 = self->lhand, FlxSprite_set_alpha(_t2, (_t4 = (FlxSprite_set_alpha(self->rhand, (_t3 = FlxSprite_get_alpha(self->face))), _t3)))), _t4)));
			if (FlxSprite_get_alpha(self->face) == 1) {
				self->do_intro = false;
			}
		}
	}
	/* Act solid */
	FlxG_collide((FlxBasic *)self->face, (FlxBasic *)self->player, any_obj(NULL));
	FlxG_collide((FlxBasic *)self->wall, (FlxBasic *)self->player, any_obj(NULL));
	/* Hurting the boss logic */
	/* in normal state, boss can be hurt. also set current attack phase. */
	if (self->s_face == self->s_face_normal) {
		self->charge_t += FlxG_elapsed;
		if (self->charge_t > self->charge_tm) {
			self->s_face = self->s_face_charge;
			self->charge_t = 0;
		}
		if (self->hurt_t > self->hurt_tm) {
			if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->face, false, NULL)) {
				self->health--;
				if (self->health == self->phase_2_health) {
					self->cur_phase = 1;
				}
				if (self->health == self->phase_3_health) {
					self->cur_phase = 2;
				}
				if (self->health == 0) {
					self->s_face = self->s_face_dying;
					self->s_hand = self->s_hand_dying;
					FlxSprite_play_sfx((FlxSprite *)self, "hurt_2", false);
				} else {
					FlxSprite_play_sfx((FlxSprite *)self, "hurt", false);
				}
				self->hurt_t = 0;
				FlxSprite_play((FlxSprite *)self->face, "hurt", false);
			} else {
				FlxSprite_play((FlxSprite *)self->face, "normal", false);
			}
		} else {
			self->hurt_t += FlxG_elapsed;
		}
		/* charge up, and then set all teh bullet properties */
	} else if (self->s_face == self->s_face_charge) {
		FlxSprite_play((FlxSprite *)self->face, "charge", false);
		self->charge_t += FlxG_elapsed;
		if (self->charge_t > self->finish_charge_tm) {
			self->charge_t = 0;
			self->s_face = self->s_face_shoot;
			FlxSprite_play((FlxSprite *)self->face, "shoot", false);
			FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
			FlxGroup_setAll((FlxGroup *)self->face_bullets, "exists", any_bool(true), true);
			for (_l6 = AS3_NN(FlxGroup *, self->face_bullets)->members, _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
				if (!list_has_item(_l6, _i6))
					continue;
				s = AS3_ITEM_TO(FlxSprite *, List_get(_l6, _i6), List_getObj(_l6, _i6), &FlxSprite_class);
				/* BARF */
				if (s == NULL) {
					continue;
				}
				AS3_NN(FlxSprite *, s)->x = (AS3_NN(FlxSprite *, self->face)->x + 32);
				AS3_NN(FlxSprite *, s)->y = (AS3_NN(FlxSprite *, self->face)->y + 16);
				AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, s), AS3_NN(FlxSprite *, s)->parabola_thing, NULL);
				_t7 = s, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t7), AS3_NN(FlxSprite *, _t7)->parabola_thing, (_t8 = s, _t9 = (Number)(((int64_t)16 + (AS3_INT((8 * Math_random()))))), _t10 = (1 + (0.5 * Math_random())), Parabola_Thing_new(_t8, _t9, _t10, "offset", "y")));
				Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, s)->parabola_thing), "get_big");
				_t11 = AS3_NN(FlxSprite *, s)->velocity, AS3_NN(FlxPoint *, _t11)->x = (Number)((_t12 = (-30), ((int64_t)_t12 + (AS3_INT((60 * Math_random()))))));
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = 30;
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, s)->my_shadow)->exists = true;
				FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, s)->my_shadow), "get_small", false);
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, s)->my_shadow)->x = AS3_NN(FlxSprite *, s)->x;
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, s)->my_shadow)->y = AS3_NN(FlxSprite *, s)->y;
			}
		}
		/* release bullets and chek for collisions. return to normal state */
		/* when all bullets have hit the ground. */
	} else if (self->s_face == self->s_face_shoot) {
		for (_l13 = AS3_NN(FlxGroup *, self->face_bullets)->members, _i13 = 0; _l13 != NULL && _i13 < _l13->length; _i13++) {
			if (!list_has_item(_l13, _i13))
				continue;
			s = AS3_ITEM_TO(FlxSprite *, List_get(_l13, _i13), List_getObj(_l13, _i13), &FlxSprite_class);
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, s)->my_shadow)->x = AS3_NN(FlxSprite *, s)->x;
			/* pin shadow to bullet */
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, s)->my_shadow)->y = AS3_NN(FlxSprite *, s)->y;
			if (((!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(s, (FlxBasic *)self->player, false, NULL)) && AS3_NN(FlxSprite *, s)->alive) && AS3_NN(FlxSprite *, s)->exists) {
				/* check overlap only if player vulnerable */
				Player_touchDamage((Player *)self->player, 1, " ");
			}
			if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, s)->parabola_thing)) != 0) {
				if (AS3_NN(FlxSprite *, s)->alive && AS3_NN(FlxSprite *, s)->exists) {
					AS3_NN(FlxSprite *, s)->alive = false;
					FlxSprite_play((FlxSprite *)s, "explode", false);
					FlxSprite_play_sfx((FlxSprite *)self, "pop", false);
					AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, s)->my_shadow)->exists = false;
					_t14 = AS3_NN(FlxSprite *, s)->velocity, AS3_NN(FlxPoint *, _t14)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = 0);
				} else {
					if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, s)->_curAnim)->frames))) - 1) == (int64_t)(AS3_NN(FlxSprite *, s)->_curFrame)) {
						if (AS3_NN(FlxSprite *, s)->exists) {
							AS3_NN(FlxSprite *, s)->alive = true;
							AS3_NN(FlxSprite *, s)->exists = false;
							FlxSprite_play((FlxSprite *)s, "move", false);
						}
					}
				}
			}
			if (!(AS3_NN(FlxSprite *, s)->exists)) {
				ctr++;
			}
		}
		if ((int64_t)ctr >= (int64_t)(FlxGroup_get_maxSize(self->face_bullets))) {
			self->s_face = self->s_face_normal;
		}
	} else if (self->s_face == self->s_face_intro) {
		/* play some sort of animation */
		/* wait for hands to appear */
		if (self->s_hand != self->s_hand_intro) {
			self->s_face = self->s_face_normal;
		}
	} else if (self->s_face == self->s_face_dying) {
		if (self->t_dying < 0) {
			if (!self->played_sound) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_wallboss, DH_scene_wallboss_after_fight, "", (-1), false);
				Player_be_idle((Player *)self->player);
				self->played_sound = true;
				FlxSprite_play_sfx((FlxSprite *)self, "death", false);
			}
			if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_wallboss, DH_scene_wallboss_after_fight, ""))) {
				SUPER(FlxBasic_update((FlxBasic *)self));
				return;
			}
			FlxSprite_set_alpha(self->face, (FlxSprite_get_alpha(self->face) - self->fade_out_alpha_rate));
			FlxSprite_set_alpha(self->wall, (FlxSprite_get_alpha(self->wall) - self->fade_out_alpha_rate));
			if ((FlxSprite_get_alpha(self->face) == 0) && (FlxSprite_get_alpha(self->wall) == 0)) {
				self->s_face = self->s_face_dead;
				self->t_dying = 1;
			}
		} else if (self->s_hand == self->s_hand_dead) {
			self->t_dying -= FlxG_elapsed;
		}
	} else if (self->s_face == self->s_face_dead) {
		if (self->t_dying < 0) {
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "CROWD");
			Registry_GRID_ENEMIES_DEAD++;
			/* if (!Registry.CUTSCENES_PLAYED[Cutscene.Terminal_Gate_Crowd]) { */
			/* Registry.CURRENT_CUTSCENE = Cutscene.Terminal_Gate_Crowd; */
			/* Registry.E_Load_Cutscene = true; */
			/* } */
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx, any_bool(true));
			Xml_setAttr(self->xml, "alive", "false");
			self->exists = false;
		} else {
			self->t_dying -= FlxG_elapsed;
		}
	}
	/**************/
	/* Hand logic */
	/* only collide if not in stomp state */
	WallBoss_set_shadow_size((WallBoss *)self, self->lhand);
	WallBoss_set_shadow_size((WallBoss *)self, self->rhand);
	if (self->s_hand != self->s_hand_stomp) {
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self->lhand, any_obj(NULL));
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self->rhand, any_obj(NULL));
	}
	if (self->s_hand == self->s_hand_intro) {
		FlxSprite_set_alpha(self->rhand, (FlxSprite_get_alpha(self->rhand) + self->fade_in_alpha_rate));
		FlxSprite_set_alpha(self->lhand, (FlxSprite_get_alpha(self->lhand) + self->fade_in_alpha_rate));
		if ((FlxSprite_get_alpha(self->lhand) == 1) && (FlxSprite_get_alpha(self->rhand) == 1)) {
			self->s_hand = self->s_hand_float;
		}
		/* Floating logic */
	} else if (self->s_hand == self->s_hand_float) {
		self->t_float += FlxG_elapsed;
		if (self->t_float > self->tm_float) {
			self->t_float = 0;
			WallBoss_choose_attack((WallBoss *)self);
			if (self->s_hand == self->s_hand_push) {
				self->nr_pushes = AS3_INT(any_to_num(List_get(self->max_nr_pushes, self->cur_phase)));
			}
		}
		_t15 = self->lhand, AS3_NN(FlxSprite *, _t15)->y = (_t16 = (self->lhand_init_pt->y + 4), (_t16 + (sin((self->t_float * 6.28)) * 8)));
		_t17 = self->rhand, AS3_NN(FlxSprite *, _t17)->y = (_t18 = (self->rhand_init_pt->y + 4), (_t18 - (sin((self->t_float * 6.28)) * 8)));
		/* Logic for pushing */
	} else if (self->s_hand == self->s_hand_push) {
		sub_ctr = 0;
		/* move hands to correct place then depending on the type of */
		/* attack, set velocities */
		if (self->ctr_hand_push == 0) {
			if (self->push_type != 0) {
				if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "y", self->tl->y, 0.5)) {
					sub_ctr++;
				}
				if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "x", self->tl->x, 0.5)) {
					sub_ctr++;
				}
			} else {
				sub_ctr += 2;
			}
			if (self->push_type != 1) {
				if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "y", self->tl->y, 0.5)) {
					sub_ctr++;
				}
				if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "x", (self->tl->x + ((Number)16 * 6)), 0.5)) {
					sub_ctr++;
				}
			} else {
				sub_ctr += 2;
			}
			if (sub_ctr == 4) {
				if (self->push_type != 1) {
					FlxSprite_play((FlxSprite *)self->rhand, "push", false);
					FlxSprite_play_sfx((FlxSprite *)self, "push", false);
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->y = any_to_num(List_get(self->push_y_vel, self->cur_phase));
					_t19 = AS3_NN(FlxSprite *, self->rhand)->velocity, AS3_NN(FlxPoint *, _t19)->x = (_t20 = (-20), (_t20 - (40 * Math_random())));
				}
				if (self->push_type != 0) {
					FlxSprite_play((FlxSprite *)self->lhand, "push", false);
					FlxSprite_play_sfx((FlxSprite *)self, "push", false);
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->lhand)->velocity)->y = any_to_num(List_get(self->push_y_vel, self->cur_phase));
					_t21 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t21)->x = (20 + (40 * Math_random()));
				}
				self->ctr_hand_push++;
			}
			/* if the hand goes far enough, then change states */
		} else if (self->ctr_hand_push == 1) {
			if ((AS3_NN(FlxSprite *, self->lhand)->y > (self->tl->y + ((Number)5 * 16))) || (AS3_NN(FlxSprite *, self->rhand)->y > (self->tl->y + ((Number)5 * 16)))) {
				self->ctr_hand_push++;
			}
			/* reset hand push script if more pushes, otherwise go back to float */
		} else if (self->ctr_hand_push == 2) {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "y", self->lhand_init_pt->y, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "x", self->lhand_init_pt->x, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "y", self->rhand_init_pt->y, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "x", self->rhand_init_pt->x, 3)) {
				sub_ctr++;
			}
			if (sub_ctr == 4) {
				self->ctr_hand_push = 0;
				FlxSprite_play((FlxSprite *)self->lhand, "idle", false);
				FlxSprite_play((FlxSprite *)self->rhand, "idle", false);
				_t22 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t22)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->lhand)->velocity)->x = 0);
				_t23 = AS3_NN(FlxSprite *, self->rhand)->velocity, AS3_NN(FlxPoint *, _t23)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->x = 0);
				WallBoss_set_next_push((WallBoss *)self);
				self->nr_pushes--;
				if (self->nr_pushes == 0) {
					self->s_hand = self->s_hand_float;
				}
			}
		}
		/* Logic for stomping */
	} else if (self->s_hand == self->s_hand_stomp) {
		sub_ctr = 0;
		/* Pin shadows to hands */
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->lhand)->my_shadow)->x = AS3_NN(FlxSprite *, self->lhand)->x;
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->lhand)->my_shadow)->y = (AS3_NN(FlxSprite *, self->lhand)->y + 20);
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->rhand)->my_shadow)->x = AS3_NN(FlxSprite *, self->rhand)->x;
		AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->rhand)->my_shadow)->y = (AS3_NN(FlxSprite *, self->rhand)->y + 20);
		/* Init nuumber of falls and other things */
		if (self->ctr_hand_stomp == 0) {
			FlxSprite_play((FlxSprite *)self->lhand, "stomp", false);
			FlxSprite_play((FlxSprite *)self->rhand, "stomp", false);
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "y", (self->tl->y + 16), 0.5)) {
				self->ctr_hand_stomp++;
				self->nr_falls = AS3_INT(any_to_num(List_get(self->max_nr_falls, self->cur_phase)));
				_t24 = AS3_NN(FlxSprite *, self->lhand)->my_shadow, AS3_NN(FlxSprite *, _t24)->visible = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->rhand)->my_shadow)->visible = true);
			}
			/* Stomp the rhand back and forth, have the lhand sort of follow the player */
			/* state change when lhand stomps enough times */
		} else if (self->ctr_hand_stomp == 1) {
			if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, self->rhand)->parabola_thing)) != 0) {
				FlxSprite_play_sfx((FlxSprite *)self, "tap_ground", false);
				AS3_NN(FlxSprite *, self->rhand_poof)->exists = true;
				FlxSprite_play((FlxSprite *)self->rhand_poof, "poof", false);
				AS3_NN(FlxSprite *, self->rhand_poof)->x = AS3_NN(FlxSprite *, self->rhand)->x;
				AS3_NN(FlxSprite *, self->rhand_poof)->y = AS3_NN(FlxSprite *, self->rhand)->y;
				Parabola_Thing_reset_time((Parabola_Thing *)(AS3_NN(FlxSprite *, self->rhand)->parabola_thing));
			}
			if ((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->offset)->y <= 8) && V_FlxObject_overlaps(AS3_NN(FlxSprite *, self->rhand)->my_shadow, (FlxBasic *)self->player, false, NULL)) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
			if ((int64_t)self->s_hand_stomp_rhand == (int64_t)(*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->x = (-self->rhand_stomp_vel);
				if (AS3_NN(FlxSprite *, self->rhand)->x < self->tl->x) {
					self->s_hand_stomp_rhand = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
				}
			} else {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->x = self->rhand_stomp_vel;
				if (AS3_NN(FlxSprite *, self->rhand)->x > (((self->tl->x + ((Number)16 * 8)) - AS3_NN(FlxSprite *, self->rhand)->width))) {
					self->s_hand_stomp_rhand = (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
				}
			}
			/* rise and fall for lhand */
			if (AS3_NN(Parabola_Thing *, AS3_NN(FlxSprite *, self->lhand)->parabola_thing)->t > (((Number)(AS3_NN(Parabola_Thing *, AS3_NN(FlxSprite *, self->lhand)->parabola_thing)->period) / 2))) {
				if (!self->played_sound) {
					FlxSprite_play_sfx((FlxSprite *)self, "fall", false);
					self->played_sound = true;
				}
				if (self->t_lhand_stomp > self->tm_lhand_stomp) {
					if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, self->lhand)->parabola_thing)) != 0) {
						AS3_NN(FlxSprite *, self->lhand_poof)->exists = true;
						FlxSprite_play((FlxSprite *)self->lhand_poof, "poof", false);
						FlxSprite_play_sfx((FlxSprite *)self, "hit_ground", false);
						AS3_NN(FlxSprite *, self->lhand_poof)->x = AS3_NN(FlxSprite *, self->lhand)->x;
						AS3_NN(FlxSprite *, self->lhand_poof)->y = AS3_NN(FlxSprite *, self->lhand)->y;
						Parabola_Thing_reset_time((Parabola_Thing *)(AS3_NN(FlxSprite *, self->lhand)->parabola_thing));
						self->nr_falls--;
						self->played_sound = false;
						FlxG_shake(0.01, 0.2, any_obj(NULL), true, 0);
						/* break the ground if damaged a bit */
						if (!self->broke_ground && (self->cur_phase >= 1)) {
							FlxG_shake(0.02, 0.5, any_obj(NULL), true, 0);
							FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->floor_crack));
							if (WallBoss_break_ground((WallBoss *)self) != 0) {
								self->broke_ground = true;
							}
						}
						if (self->nr_falls == 0) {
							self->ctr_hand_stomp = 2;
							AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->x = 0;
							_t25 = AS3_NN(FlxSprite *, self->rhand)->my_shadow, AS3_NN(FlxSprite *, _t25)->visible = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->lhand)->my_shadow)->visible = false);
						}
					}
					if ((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->lhand)->offset)->y < 8) && V_FlxObject_overlaps(AS3_NN(FlxSprite *, self->lhand)->my_shadow, (FlxBasic *)self->player, false, NULL)) {
						Player_touchDamage((Player *)self->player, 1, " ");
					}
				} else {
					self->t_lhand_stomp += FlxG_elapsed;
				}
			} else {
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "x", AS3_NN(Player *, self->player)->x, 1);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "y", (AS3_NN(Player *, self->player)->y - 16), 1);
				Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, self->lhand)->parabola_thing));
			}
			/* reset then return to float state */
		} else if (self->ctr_hand_stomp == 2) {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "y", self->lhand_init_pt->y, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "x", self->lhand_init_pt->x, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "y", self->rhand_init_pt->y, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "x", self->rhand_init_pt->x, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(AS3_NN(FlxSprite *, self->rhand)->offset), "y", 0, 2)) {
				sub_ctr++;
			}
			if (sub_ctr == 5) {
				FlxSprite_play((FlxSprite *)self->lhand, "idle", false);
				FlxSprite_play((FlxSprite *)self->rhand, "idle", false);
				self->s_hand = self->s_hand_float;
				self->ctr_hand_stomp = 0;
			}
		}
	} else if (self->s_hand == self->s_hand_h_laser) {
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + 16)) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + 16);
		}
		sub_ctr = 0;
		AS3_NN(FlxSprite *, self->h_laser)->x = (AS3_NN(FlxSprite *, self->lhand)->x + 32);
		AS3_NN(FlxSprite *, self->h_laser)->y = (AS3_NN(FlxSprite *, self->lhand)->y + 11);
		if (((AS3_NN(FlxSprite *, self->h_laser)->visible && !(FlxObject_get_flickering((FlxObject *)self->h_laser))) && ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR))) && V_FlxObject_overlaps(self->h_laser, (FlxBasic *)self->player, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		/* Play shooting animation for hands, move them into position, flicker the laser, and then begin moving. */
		if (self->s_hand_h_laser_ctr == 0) {
			FlxSprite_play((FlxSprite *)self->h_laser, "charge", false);
			FlxSprite_play((FlxSprite *)self->rhand, "shoot", false);
			FlxSprite_play((FlxSprite *)self->lhand, "shoot", false);
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "x", self->tl->x, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "x", (self->tl->x + 96), 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "y", self->lhand_init_pt->y, 3)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "y", self->rhand_init_pt->y, 3)) {
				sub_ctr++;
			}
			if ((sub_ctr == 4) && !(AS3_NN(FlxSprite *, self->h_laser)->visible)) {
				AS3_NN(FlxSprite *, self->h_laser)->visible = true;
				FlxSprite_play_sfx((FlxSprite *)self, "charge", false);
				FlxObject_flicker((FlxObject *)self->h_laser, 1.3);
			}
			if (AS3_NN(FlxSprite *, self->h_laser)->visible && !(FlxObject_get_flickering((FlxObject *)self->h_laser))) {
				self->s_hand_h_laser_ctr++;
				FlxSprite_play((FlxSprite *)self->h_laser, "move", false);
				_t26 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t26)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->y = 50);
			}
		} else if (self->s_hand_h_laser_ctr == 1) {
			if (AS3_NN(FlxSprite *, self->lhand)->y > (self->tl->y + ((Number)16 * 5))) {
				_t27 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t27)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->y = (-65));
				self->s_hand_h_laser_ctr++;
			}
		} else if (self->s_hand_h_laser_ctr == 2) {
			if (AS3_NN(FlxSprite *, self->lhand)->y < (self->tl->y + 18)) {
				_t28 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t28)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->y = 80);
				self->s_hand_h_laser_ctr++;
			}
		} else if (self->s_hand_h_laser_ctr == 3) {
			if (AS3_NN(FlxSprite *, self->lhand)->y > (self->tl->y + ((Number)16 * 5))) {
				self->s_hand_h_laser_ctr++;
				_t29 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t29)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->y = (-20));
			}
		} else {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "y", self->lhand_init_pt->y, 1.5)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->lhand), "x", self->lhand_init_pt->x, 1.5)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "y", self->rhand_init_pt->y, 1.5)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->rhand), "x", self->rhand_init_pt->x, 1.5)) {
				sub_ctr++;
			}
			if (sub_ctr == 4) {
				AS3_NN(FlxSprite *, self->h_laser)->visible = false;
				_t30 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t30)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->y = 0);
				self->s_hand = self->s_hand_float;
				FlxSprite_play((FlxSprite *)self->lhand, "idle", false);
				FlxSprite_play((FlxSprite *)self->rhand, "idle", false);
				self->s_hand_h_laser_ctr = 0;
			}
		}
	} else if (self->s_hand == self->s_hand_dying) {
		if (AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->playing) {
			_t31 = AS3_NN(FlxSprite *, self->rhand)->velocity, AS3_NN(FlxPoint *, _t31)->x = ((_t32 = AS3_NN(FlxSprite *, self->rhand)->velocity, AS3_NN(FlxPoint *, _t32)->y = ((_t33 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t33)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->lhand)->velocity)->y = 0)))));
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
			FlxG_flash(0xffffffffu, 3, any_obj(NULL), false);
			self->t_dying = self->tm_dying;
		}
		if (self->t_dying > 0) {
			self->t_dying -= FlxG_elapsed;
			AS3_NN(FlxGroup *, self->death_explosions)->exists = true;
			SUPER(FlxBasic_update((FlxBasic *)self));
			return;
		}
		FlxG_shake(0.02, 0.1, any_obj(NULL), true, 0);
		FlxSprite_set_alpha(self->rhand, (FlxSprite_get_alpha(self->rhand) - self->fade_out_alpha_rate));
		FlxSprite_set_alpha(self->lhand, (FlxSprite_get_alpha(self->lhand) - self->fade_out_alpha_rate));
		FlxSprite_set_alpha(AS3_NN(FlxSprite *, self->rhand)->my_shadow, (FlxSprite_get_alpha(AS3_NN(FlxSprite *, self->rhand)->my_shadow) - self->fade_out_alpha_rate));
		FlxSprite_set_alpha(AS3_NN(FlxSprite *, self->lhand)->my_shadow, (FlxSprite_get_alpha(AS3_NN(FlxSprite *, self->lhand)->my_shadow) - self->fade_out_alpha_rate));
		if (self->death_explosion_timer < 0) {
			self->death_explosion_timer = self->tm_de;
			for (_l34 = AS3_NN(FlxGroup *, self->death_explosions)->members, _i34 = 0; _l34 != NULL && _i34 < _l34->length; _i34++) {
				if (!list_has_item(_l34, _i34))
					continue;
				de = AS3_ITEM_TO(FlxSprite *, List_get(_l34, _i34), List_getObj(_l34, _i34), &FlxSprite_class);
				if (!(AS3_NN(FlxSprite *, de)->visible)) {
					AS3_NN(FlxSprite *, de)->visible = true;
					FlxSprite_play((FlxSprite *)de, "explode", false);
					_t35 = de, AS3_NN(FlxSprite *, _t35)->x = (_t36 = AS3_NN(FlxSprite *, self->wall)->x, (_t36 + (_t37 = ((160 - AS3_NN(FlxSprite *, de)->width)), (_t37 * Math_random()))));
					_t38 = de, AS3_NN(FlxSprite *, _t38)->y = (_t39 = AS3_NN(FlxSprite *, self->wall)->y, (_t39 + (32 * Math_random())));
					SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->enemy_explode_1_group, 1);
					break;
				} else {
					if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, de)->_curAnim)->frames))) - 1) == (int64_t)(AS3_NN(FlxSprite *, de)->_curFrame)) {
						AS3_NN(FlxSprite *, de)->visible = false;
					}
				}
			}
		} else {
			self->death_explosion_timer -= FlxG_elapsed;
		}
		if ((FlxSprite_get_alpha(self->rhand) <= 0.03) && (FlxSprite_get_alpha(self->lhand) <= 0.03)) {
			self->s_hand = self->s_hand_dead;
			AS3_NN(FlxSprite *, self->h_laser)->visible = false;
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->rhand)->my_shadow)->visible = false;
			AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, self->lhand)->my_shadow)->visible = false;
		}
	} else if (self->s_hand == self->s_hand_dead) {
		_t40 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t40)->x = ((_t41 = AS3_NN(FlxSprite *, self->rhand)->velocity, AS3_NN(FlxPoint *, _t41)->x = ((_t42 = AS3_NN(FlxSprite *, self->lhand)->velocity, AS3_NN(FlxPoint *, _t42)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->rhand)->velocity)->y = 0)))));
	}
	/* laser attacks */
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void WallBoss_choose_attack(WallBoss *self)
{
	Number r = NAN;
	AS3_SELF(self);
	r = Math_random();
	switch (self->cur_phase) {
	case 0:
		if (r <= 0.7) {
			self->s_hand = self->s_hand_stomp;
		} else {
			self->s_hand = self->s_hand_push;
		}
		break;
	case 1:
		if (r <= 0.35) {
			self->s_hand = self->s_hand_h_laser;
		} else if (r <= 0.7) {
			self->s_hand = self->s_hand_stomp;
		} else {
			self->s_hand = self->s_hand_push;
		}
		break;
	case 2:
		if (r <= 0.5) {
			self->s_hand = self->s_hand_h_laser;
		} else if (r <= 0.75) {
			self->s_hand = self->s_hand_stomp;
		} else {
			self->s_hand = self->s_hand_push;
		}
		break;
		;
	}
}

void WallBoss_set_shadow_size(WallBoss *self, FlxSprite *fist)
{
	int32_t y_off = 0;
	AS3_SELF(self);
	y_off = AS3_INT(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, fist)->offset)->y);
	if (y_off >= 29) {
		FlxSprite_set_frame(AS3_NN(FlxSprite *, fist)->my_shadow, 0);
	} else if (y_off >= 24) {
		FlxSprite_set_frame(AS3_NN(FlxSprite *, fist)->my_shadow, 1);
	} else if (y_off >= 16) {
		FlxSprite_set_frame(AS3_NN(FlxSprite *, fist)->my_shadow, 2);
	} else if (y_off >= 8) {
		FlxSprite_set_frame(AS3_NN(FlxSprite *, fist)->my_shadow, 3);
	} else {
		FlxSprite_set_frame(AS3_NN(FlxSprite *, fist)->my_shadow, 4);
	}
}

/**
 * Breaks the ground in the 6th row of the play area
 */
int32_t WallBoss_break_ground(WallBoss *self)
{
	As3List *tile_indices = NULL;
	int32_t cracked_index = 0;
	bool is_broken = false;
	int32_t index_ = 0;
	FlxTilemap *tm = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	tile_indices = LIST(any_num(62), any_num(63), any_num(64), any_num(65), any_num(66), any_num(67));
	cracked_index = 71;
	is_broken = false;
	for (_l1 = tile_indices, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		index_ = AS3_INT(any_to_num(List_get(_l1, _i1)));
		tm = AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx25, &WallBoss_class, self->parent, "curMapBuf"), &FlxTilemap_class);
		if ((int64_t)(FlxTilemap_getTileByIndex((FlxTilemap *)tm, AS3_UINT(index_))) != (int64_t)cracked_index) {
			FlxTilemap_setTileByIndex((FlxTilemap *)tm, AS3_UINT(index_), AS3_UINT(cracked_index), true);
		} else {
			FlxTilemap_setTileByIndex((FlxTilemap *)tm, AS3_UINT(index_), 81, true);
			is_broken = true;
		}
	}
	return (is_broken ? 1 : 0);
	return 0;
}

/**
 * Helper function, sets the some of the next push properties
 */
void WallBoss_set_next_push(WallBoss *self)
{
	AS3_SELF(self);
	if (Math_random() < any_to_num(List_get(self->p_double_push, self->cur_phase))) {
		self->push_type = 2;
		/* Both hands */
	} else {
		if (Math_random() <= 0.5) {
			self->push_type = 0;
		} else {
			self->push_type = 1;
		}
	}
}

void WallBoss_destroy(WallBoss *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx27, &WallBoss_class, dyn_get_site(&_dx26, &WallBoss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->face), any_bool(true)});
	dyn_callv_site(&_dx29, &WallBoss_class, dyn_get_site(&_dx28, &WallBoss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->lhand), any_bool(true)});
	dyn_callv_site(&_dx31, &WallBoss_class, dyn_get_site(&_dx30, &WallBoss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->rhand), any_bool(true)});
	AS3_STORE_FIELD(As3List *, self, self->max_nr_falls, NULL);
	AS3_STORE_FIELD(As3List *, self, self->p_double_push, NULL);
	AS3_STORE_FIELD(As3List *, self, self->push_y_vel, NULL);
	AS3_STORE_FIELD(As3List *, self, self->max_nr_pushes, NULL);
	AS3_STORE_FIELD(Point *, self, self->tl, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->wall, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->death_explosions, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->face, NULL);
	AS3_STORE_FIELD(Point *, self, self->lhand_init_pt, (AS3_STORE_FIELD(Point *, self, self->rhand_init_pt, NULL)));
	AS3_STORE_FIELD(FlxSprite *, self, self->rhand, (AS3_STORE_FIELD(FlxSprite *, self, self->lhand, NULL)));
	AS3_STORE_FIELD(FlxSprite *, self, self->lhand_poof, (AS3_STORE_FIELD(FlxSprite *, self, self->rhand_poof, NULL)));
	AS3_STORE_FIELD(FlxGroup *, self, self->face_bullets, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool WallBoss_inited;
void WallBoss_static_init(void)
{
	if (WallBoss_inited)
		return;
	WallBoss_inited = true;
	FlxSprite_static_init();
}
