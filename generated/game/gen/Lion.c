/* entity/enemy/circus/Lion.as (translated by as2c: do not edit, fix the tool) */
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

const char Lion_lion_sprite[] = "res/sprites/enemies/circus/lion.png";
const char Lion_lion_fireball_sprite[] = "res/sprites/enemies/circus/lion_fireballs.png";
static const GameVT Lion_gvt = {
	.FlxBasic_destroy = (void *)Lion_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Lion_update,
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
static const As3GcRef Lion_gcRefs[] = {
	{(uint16_t)offsetof(Lion, cameras), 0},
	{(uint16_t)offsetof(Lion, velocity), 0},
	{(uint16_t)offsetof(Lion, acceleration), 0},
	{(uint16_t)offsetof(Lion, drag), 0},
	{(uint16_t)offsetof(Lion, maxVelocity), 0},
	{(uint16_t)offsetof(Lion, scrollFactor), 0},
	{(uint16_t)offsetof(Lion, _point), 0},
	{(uint16_t)offsetof(Lion, _rect), 0},
	{(uint16_t)offsetof(Lion, last), 0},
	{(uint16_t)offsetof(Lion, path), 0},
	{(uint16_t)offsetof(Lion, origin), 0},
	{(uint16_t)offsetof(Lion, offset), 0},
	{(uint16_t)offsetof(Lion, scale), 0},
	{(uint16_t)offsetof(Lion, blend), 0},
	{(uint16_t)offsetof(Lion, framePixels), 0},
	{(uint16_t)offsetof(Lion, _animations), 0},
	{(uint16_t)offsetof(Lion, _curAnim), 0},
	{(uint16_t)offsetof(Lion, _callback), 1},
	{(uint16_t)offsetof(Lion, _pixels), 0},
	{(uint16_t)offsetof(Lion, _flashPoint), 0},
	{(uint16_t)offsetof(Lion, _flashRect), 0},
	{(uint16_t)offsetof(Lion, _flashRect2), 0},
	{(uint16_t)offsetof(Lion, _flashPointZero), 0},
	{(uint16_t)offsetof(Lion, _colorTransform), 0},
	{(uint16_t)offsetof(Lion, _matrix), 0},
	{(uint16_t)offsetof(Lion, parabola_thing), 0},
	{(uint16_t)offsetof(Lion, my_shadow), 0},
	{(uint16_t)offsetof(Lion, sfx), 1},
	{(uint16_t)offsetof(Lion, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Lion, xml), 0},
	{(uint16_t)offsetof(Lion, player), 0},
	{(uint16_t)offsetof(Lion, parent), 1},
	{(uint16_t)offsetof(Lion, hori_hitbox), 0},
	{(uint16_t)offsetof(Lion, vert_hitbox), 0},
	{(uint16_t)offsetof(Lion, hitbox), 0},
	{(uint16_t)offsetof(Lion, fireballs), 0},
	{(uint16_t)offsetof(Lion, h_shadow), 0},
	{(uint16_t)offsetof(Lion, v_shadow), 0},
};
const As3Class Lion_class = {
	"Lion", &FlxSprite_class, NULL,
	.gvt = &Lion_gvt,
	.gcRefs = Lion_gcRefs,
	.gcRefCount = 38,
};

Lion *Lion_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Lion_inited)
		Lion_static_init();
	Lion *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Lion_class;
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
	self->max_health = 4;
	self->is_hurt = false;
	self->H_OFF_X = 3;
	self->H_OFF_Y = 11;
	self->V_OFF_X = 10;
	self->V_OFF_Y = 4;
	self->state = 0;
	self->state_pace = 0;
	self->t_pace = 0;
	self->tm_pace = 0.8;
	self->vel_pace = 43;
	self->ctr_pace = 0;
	self->state_shoot = 1;
	self->vel_fireball = 88;
	self->max_fireball_x_distance = 80;
	self->ctr_shoot = 0;
	self->t_shoot = 0;
	self->tm_shoot = 0.165;
	self->tm_shoot_warning = 0.8;
	self->ctr_shots = 0;
	self->max_shots = 18;
	self->state_charge = 2;
	self->ctr_charge = 0;
	self->vel_charge = 110;
	self->t_charge = 0;
	self->state_dying = 3;
	self->did_init = false;
	Lion_ctor(self, _xml, _player, _parent);
	return self;
}

void Lion_ctor(Lion *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *fireball = NULL;
	Number _t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	int32_t _t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	AS3_STORE_FIELD(FlxSprite *, self, self->hori_hitbox, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->vert_hitbox, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxGroup *, self, self->fireballs, FlxGroup_new(10));
	AS3_STORE_FIELD(FlxSprite *, self, self->h_shadow, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->v_shadow, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	self->health = self->max_health;
	FlxObject_set_solid((FlxObject *)self, false);
	FlxSprite_loadGraphic((FlxSprite *)self, Lion_lion_sprite, true, false, 32, 32, false);
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(0), any_num(1)), 5, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(0), any_num(1)), 5, true);
	V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(10), any_num(11)), 5, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(5), any_num(6)), 5, true);
	V_FlxSprite_addAnimation(self, "warn_l", LIST(any_num(3)), 5, true);
	V_FlxSprite_addAnimation(self, "warn_r", LIST(any_num(3)), 5, true);
	V_FlxSprite_addAnimation(self, "shoot_l", LIST(any_num(2)), 15, true);
	V_FlxSprite_addAnimation(self, "shoot_r", LIST(any_num(2)), 15, true);
	V_FlxSprite_addAnimation(self, "shoot_d", LIST(any_num(12)), 15, true);
	V_FlxSprite_addAnimation(self, "shoot_u", LIST(any_num(7)), 15, true);
	V_FlxSprite_addAnimation(self, "pounce_r", LIST(any_num(4)), 0, true);
	V_FlxSprite_addAnimation(self, "pounce_l", LIST(any_num(4)), 0, true);
	V_FlxSprite_addAnimation(self, "pounce_u", LIST(any_num(9)), 0, true);
	V_FlxSprite_addAnimation(self, "pounce_d", LIST(any_num(14)), 0, true);
	FlxSprite_play((FlxSprite *)self, "walk_r", false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Lion_on_anim_change));
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->fireball_group));
	/* Make shadows */
	FlxSprite_loadGraphic((FlxSprite *)self->h_shadow, Common_Sprites_shadow_sprite_28_10, true, false, 28, 10, false);
	FlxSprite_loadGraphic((FlxSprite *)self->v_shadow, Common_Sprites_shadow_sprite_28_10, true, false, 28, 10, false);
	_t2 = self->v_shadow, AS3_NN(FlxSprite *, _t2)->visible = (AS3_NN(FlxSprite *, self->h_shadow)->visible = false);
	_t3 = self->h_shadow, FlxSprite_set_frame(_t3, AS3_UINT((_t4 = (FlxSprite_set_frame(self->v_shadow, 4), 4))));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->h_shadow)->offset)->x = (-2);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->h_shadow)->offset)->y = (-24);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->v_shadow)->offset)->y = (-12);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->v_shadow)->scale)->x = 0.5;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->v_shadow)->scale)->y = 2;
	/* Remove when you add teha ctual shadows */
	AS3_STORE_FIELD(Parabola_Thing *, self, self->parabola_thing, Parabola_Thing_new((FlxSprite *)self, 12, 1.0, "offset", "y"));
	FlxSprite_makeGraphic((FlxSprite *)self->hori_hitbox, 26, 13, AS3_UINT(0x00ff0000), false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->vert_hitbox, 10, 20, AS3_UINT(0x0000ff00), false, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, self->hori_hitbox);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = self->vel_pace;
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->fireballs)); i++) {
		fireball = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)fireball, Lion_lion_fireball_sprite, true, false, 16, 16, false);
		_t5 = fireball, AS3_NN(FlxSprite *, _t5)->width = (AS3_NN(FlxSprite *, fireball)->height = 8);
		FlxSprite_centerOffsets((FlxSprite *)fireball, true);
		V_FlxSprite_addAnimation(fireball, "shoot", LIST(any_num(0), any_num(1)), 10, true);
		V_FlxSprite_addAnimation(fireball, "poof", LIST(any_num(2), any_num(3), any_num(4), any_num(5)), 10, false);
		FlxSprite_play((FlxSprite *)fireball, "shoot", false);
		_t6 = fireball, AS3_NN(FlxSprite *, _t6)->alive = (AS3_NN(FlxSprite *, fireball)->exists = false);
		V_FlxGroup_add(self->fireballs, (FlxBasic *)fireball);
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
	self->state = self->state_pace;
}

void Lion_update(Lion *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	FlxSprite *_t3;
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx1, &Lion_class, self->parent, "state"), dyn_get_site(&_dx2, &Lion_class, self->parent, "S_TRANSITION"))) {
		_t1 = AS3_NN(FlxSprite *, self->hitbox)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0);
		return;
	}
	if (!self->did_init) {
		self->did_init = true;
		Lion_center_hitboxes((Lion *)self);
		dyn_callv_site(&_dx4, &Lion_class, dyn_get_site(&_dx3, &Lion_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->vert_hitbox)});
		dyn_callv_site(&_dx6, &Lion_class, dyn_get_site(&_dx5, &Lion_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->hori_hitbox)});
		dyn_callv_site(&_dx8, &Lion_class, dyn_get_site(&_dx7, &Lion_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->fireballs)});
		dyn_callv_site(&_dx10, &Lion_class, dyn_get_site(&_dx9, &Lion_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->v_shadow)});
		dyn_callv_site(&_dx12, &Lion_class, dyn_get_site(&_dx11, &Lion_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->h_shadow)});
	}
	/* Graphic pinned to hitbox (hitbox moves) */
	if (self->hitbox == self->vert_hitbox) {
		self->x = (AS3_NN(FlxSprite *, self->hitbox)->x - self->V_OFF_X);
		self->y = (AS3_NN(FlxSprite *, self->hitbox)->y - self->V_OFF_Y);
	} else if (self->hitbox == self->hori_hitbox) {
		self->x = (AS3_NN(FlxSprite *, self->hitbox)->x - self->H_OFF_X);
		self->y = (AS3_NN(FlxSprite *, self->hitbox)->y - self->H_OFF_Y);
	}
	/* Stop moving if touchign solid tile */
	FlxG_collide((FlxBasic *)self->hitbox, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx13, &Lion_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
	if (AS3_NN(FlxSprite *, self->hitbox)->touching != FlxObject_NONE) {
		_t2 = AS3_NN(FlxSprite *, self->hitbox)->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0);
	}
	/* hurt player */
	if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->hitbox, false, NULL)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	/* Get hurt */
	if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->hitbox, false, NULL)) {
		FlxObject_flicker((FlxObject *)self, 1);
		self->is_hurt = true;
		FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
		self->health--;
		if (self->health <= 0) {
			self->state = self->state_dying;
		}
	} else {
		self->is_hurt = false;
	}
	if (self->state == self->state_pace) {
		Lion_pace_state((Lion *)self);
	} else if (self->state == self->state_shoot) {
		Lion_shoot_state((Lion *)self);
	} else if (self->state == self->state_charge) {
		Lion_charge_state((Lion *)self);
	} else if (self->state == self->state_dying) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.05));
		if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
			Registry_GRID_ENEMIES_DEAD++;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
			self->exists = false;
			_t3 = self->v_shadow, AS3_NN(FlxSprite *, _t3)->exists = (AS3_NN(FlxSprite *, self->h_shadow)->exists = false);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Lion_on_anim_change(Lion *self, const char *name, uint32_t frame_nr, uint32_t frame_index)
{
	AS3_SELF(self);
	if (((as3_streq(name, "walk_l") || as3_streq(name, "shoot_l")) || as3_streq(name, "warn_l")) || as3_streq(name, "pounce_l")) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
		if (as3_streq(name, "walk_r") || as3_streq(name, "shoot_r")) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		} else if (as3_streq(name, "walk_u") || as3_streq(name, "shoot_u")) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		} else if (as3_streq(name, "walk_d") || as3_streq(name, "shoot_d")) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		}
	}
}

void Lion_center_hitboxes(Lion *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->hori_hitbox)->x = (self->x + self->H_OFF_X);
	AS3_NN(FlxSprite *, self->hori_hitbox)->y = (self->y + self->H_OFF_Y);
	AS3_NN(FlxSprite *, self->vert_hitbox)->x = (self->x + self->V_OFF_X);
	AS3_NN(FlxSprite *, self->vert_hitbox)->y = (self->y + self->V_OFF_Y);
}

void Lion_pace_state(Lion *self)
{
	Number r = NAN;
	AS3_SELF(self);
	self->t_pace += FlxG_elapsed;
	if (self->t_pace > self->tm_pace) {
		self->t_pace = 0;
		self->ctr_pace = AS3_INT((6 * Math_random()));
		r = Math_random();
		if (r < 0.25) {
			self->state = self->state_shoot;
			if (AS3_NN(Player *, self->player)->x > (self->x + 16)) {
				FlxSprite_play((FlxSprite *)self, "warn_r", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "warn_l", false);
			}
			return;
		} else if (r < 0.55) {
			self->state = self->state_charge;
			return;
		}
		switch (self->ctr_pace) {
		case 0:
			AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, self->hori_hitbox);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = self->vel_pace;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0;
			Lion_center_hitboxes((Lion *)self);
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
			break;
		case 1:
			AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, self->vert_hitbox);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = self->vel_pace;
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
			Lion_center_hitboxes((Lion *)self);
			break;
		case 2:
			AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, self->hori_hitbox);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = (-self->vel_pace);
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			Lion_center_hitboxes((Lion *)self);
			break;
		case 3:
			AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, self->vert_hitbox);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = (-self->vel_pace);
			FlxSprite_play((FlxSprite *)self, "walk_u", false);
			Lion_center_hitboxes((Lion *)self);
			break;
		default:
			/* hitbox.velocity.x = hitbox.velocity.y = 0; */
			break;
			;
		}
	}
}

void Lion_shoot_state(Lion *self)
{
	FlxSprite *fireball = NULL;
	Dust *dust = NULL;
	FlxPoint *_t1;
	int _s2;
	uint32_t _t3;
	Any _t4;
	Number _t5;
	Number _t6;
	Any _t7;
	Any _t8;
	Number _t9;
	Number _t10;
	Any _t11;
	Any _t12;
	Number _t13;
	Number _t14;
	Any _t15;
	Any _t16;
	Number _t17;
	Number _t18;
	Any _t19;
	FlxSprite *_t20;
	uint32_t _i21;
	As3List *_l21;
	uint32_t _i22;
	As3List *_l22;
	FlxSprite *_t23;
	AS3_SELF(self);
	_t1 = AS3_NN(FlxSprite *, self->hitbox)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0);
	if (self->ctr_shoot == 0) {
		self->t_shoot += FlxG_elapsed;
		if (self->t_shoot <= self->tm_shoot_warning) {
			return;
		} else {
			self->t_shoot = 0;
			self->ctr_shoot++;
		}
	}
	/* Periodically shoot a fireball */
	self->t_shoot += FlxG_elapsed;
	if (self->t_shoot > self->tm_shoot) {
		self->t_shoot = 0;
		if ((self->ctr_shots < self->max_shots) && (FlxGroup_countDead((FlxGroup *)self->fireballs) > 0)) {
			fireball = AS3_AS((void *)FlxGroup_getFirstDead((FlxGroup *)self->fireballs), FlxSprite);
			if (fireball != NULL) {
				self->ctr_shots++;
				FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
				Lion_face_player((Lion *)self);
				_t3 = FlxSprite_get_facing((FlxSprite *)self);
				_s2 = (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 3 : -1;
				switch (_s2) {
				case 0:
					AS3_NN(FlxSprite *, fireball)->x = (self->x + ((Number)self->width / 2));
					AS3_NN(FlxSprite *, fireball)->y = (self->y - 2);
					_t4 = any_obj(FlxObject_getMidpoint((FlxObject *)self, NULL)), _t7 = any_point((_t6 = (_t5 = self->x, (_t5 + (32 * Math_random()))), Point_alloc(_t6, (self->y - 32)))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t4, _t7, any_obj(AS3_NN(FlxSprite *, fireball)->velocity), self->vel_fireball));
					break;
				case 1:
					AS3_NN(FlxSprite *, fireball)->x = (self->x + ((Number)self->width / 2));
					AS3_NN(FlxSprite *, fireball)->y = ((self->y + self->height) + 2);
					_t8 = any_obj(FlxObject_getMidpoint((FlxObject *)self, NULL)), _t11 = any_point((_t10 = (_t9 = self->x, (_t9 + (32 * Math_random()))), Point_alloc(_t10, (self->y + 32)))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t8, _t11, any_obj(AS3_NN(FlxSprite *, fireball)->velocity), self->vel_fireball));
					break;
				case 2:
					AS3_NN(FlxSprite *, fireball)->x = (self->x + self->width);
					AS3_NN(FlxSprite *, fireball)->y = (self->y + 6);
					_t12 = any_point(Point_alloc((self->x + self->width), (self->y + 6))), _t15 = any_point((_t13 = (self->x + 80), Point_alloc(_t13, (_t14 = (self->y - 26), (_t14 + (52 * Math_random())))))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t12, _t15, any_obj(AS3_NN(FlxSprite *, fireball)->velocity), self->vel_fireball));
					break;
				case 3:
					AS3_NN(FlxSprite *, fireball)->x = self->x;
					AS3_NN(FlxSprite *, fireball)->y = (self->y + 6);
					_t16 = any_point(Point_alloc(self->x, (self->y + 6))), _t19 = any_point((_t17 = (self->x - 30), Point_alloc(_t17, (_t18 = (self->y - 26), (_t18 + (52 * Math_random())))))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t16, _t19, any_obj(AS3_NN(FlxSprite *, fireball)->velocity), self->vel_fireball));
					break;
					;
				}
				_t20 = fireball, AS3_NN(FlxSprite *, _t20)->exists = (AS3_NN(FlxSprite *, fireball)->alive = true);
				AS3_NN(FlxSprite *, fireball)->finished = false;
				FlxSprite_play((FlxSprite *)fireball, "shoot", false);
			}
		} else {
			self->ctr_shots = 0;
			self->state = self->state_pace;
		}
	}
	/* Fireballs hit player and map */
	for (_l21 = AS3_NN(FlxGroup *, self->fireballs)->members, _i21 = 0; _l21 != NULL && _i21 < _l21->length; _i21++) {
		if (!list_has_item(_l21, _i21))
			continue;
		fireball = AS3_ITEM_TO(FlxSprite *, List_get(_l21, _i21), List_getObj(_l21, _i21), &FlxSprite_class);
		if ((AS3_NN(FlxSprite *, fireball)->_curAnim != NULL) && !as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, fireball)->_curAnim)->name, "poof")) {
			for (_l22 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), _i22 = 0; _l22 != NULL && _i22 < _l22->length; _i22++) {
				if (!list_has_item(_l22, _i22))
					continue;
				dust = AS3_ITEM_TO(Dust *, List_get(_l22, _i22), List_getObj(_l22, _i22), &Dust_class);
				if (dust != NULL) {
					if (AS3_NN(Dust *, dust)->visible && V_FlxObject_overlaps(dust, (FlxBasic *)fireball, false, NULL)) {
						FlxSprite_play((FlxSprite *)fireball, "poof", false);
						AS3_NN(FlxSprite *, fireball)->finished = false;
					}
				}
			}
			if (AS3_NN(FlxSprite *, fireball)->alive) {
				if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)fireball, false, NULL)) {
					Player_touchDamage((Player *)self->player, 1, " ");
					FlxSprite_play((FlxSprite *)fireball, "poof", false);
					AS3_NN(FlxSprite *, fireball)->finished = false;
					/* fireball.alive = false; */
				}
				if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)fireball, false, NULL)) {
					FlxSprite_play((FlxSprite *)fireball, "poof", false);
					AS3_NN(FlxSprite *, fireball)->finished = false;
					/* fireball.alive = false; */
				}
			}
			if (Math_abs((AS3_NN(FlxSprite *, fireball)->x - self->x)) > self->max_fireball_x_distance) {
				/* fireball.alive = fireball.exists = false; */
				FlxSprite_play((FlxSprite *)fireball, "poof", false);
				AS3_NN(FlxSprite *, fireball)->finished = false;
			} else if (Math_abs((AS3_NN(FlxSprite *, fireball)->y - self->y)) > self->max_fireball_x_distance) {
				/* fireball.alive = fireball.exists = false; */
				FlxSprite_play((FlxSprite *)fireball, "poof", false);
				AS3_NN(FlxSprite *, fireball)->finished = false;
			}
		}
		if ((AS3_NN(FlxSprite *, fireball)->finished && (AS3_NN(FlxSprite *, fireball)->_curAnim != NULL)) && as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, fireball)->_curAnim)->name, "poof")) {
			_t23 = fireball, AS3_NN(FlxSprite *, _t23)->exists = (AS3_NN(FlxSprite *, fireball)->alive = false);
			FlxSprite_play((FlxSprite *)fireball, "shoot", false);
		}
	}
	/* If hurt then go back to charge */
	if (self->is_hurt) {
		self->ctr_shots = self->max_shots;
	}
}

void Lion_charge_state(Lion *self)
{
	FlxPoint *_t1;
	Any _t2;
	Any _t3;
	int _s4;
	uint32_t _t5;
	FlxSprite *_t6;
	FlxPoint *_t7;
	AS3_SELF(self);
	if (self->ctr_charge == 0) {
		/* Walk away forom the player */
		AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, self->hori_hitbox);
		Lion_center_hitboxes((Lion *)self);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = 20;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0;
		if (AS3_NN(Player *, self->player)->x > self->x) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x *= (-1);
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
		}
		self->ctr_charge++;
	} else if (self->ctr_charge == 1) {
		/* Face the player */
		self->t_charge += FlxG_elapsed;
		if (self->t_charge > 1.4) {
			_t1 = AS3_NN(FlxSprite *, self->hitbox)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0);
			if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "walk_r")) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = (-10);
				FlxSprite_play((FlxSprite *)self, "warn_l", false);
			} else {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->x = 10;
				FlxSprite_play((FlxSprite *)self, "warn_r", false);
			}
			self->t_charge = 0;
			self->ctr_charge++;
		}
	} else if (self->ctr_charge == 2) {
		/* pause a little */
		self->t_charge += FlxG_elapsed;
		if (self->t_charge > 0.6) {
			self->t_charge = 0;
			self->ctr_charge++;
		}
	} else if (self->ctr_charge == 3) {
		/* dash to theplayer */
		_t2 = any_point(Point_alloc(self->x, self->y)), _t3 = any_point(Point_alloc(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t2, _t3, any_obj(AS3_NN(FlxSprite *, self->hitbox)->velocity), self->vel_charge));
		self->ctr_charge++;
		AS3_NN(FlxPoint *, self->scale)->x = 1;
		_t5 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_entity_to_entity_dir(AS3_INT(self->x), AS3_INT(self->y), AS3_INT(AS3_NN(Player *, self->player)->x), AS3_INT(AS3_NN(Player *, self->player)->y)));
		_s4 = (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t5 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
		switch (_s4) {
		case 0:
			AS3_NN(FlxSprite *, self->v_shadow)->visible = true;
			FlxSprite_play((FlxSprite *)self, "pounce_u", false);
			break;
		case 1:
			AS3_NN(FlxSprite *, self->v_shadow)->visible = true;
			FlxSprite_play((FlxSprite *)self, "pounce_d", false);
			break;
		case 2:
			AS3_NN(FlxSprite *, self->h_shadow)->visible = true;
			FlxSprite_play((FlxSprite *)self, "pounce_l", false);
			break;
		case 3:
			AS3_NN(FlxSprite *, self->h_shadow)->visible = true;
			FlxSprite_play((FlxSprite *)self, "pounce_r", false);
			break;
			;
		}
		if (AS3_NN(FlxSprite *, self->v_shadow)->visible) {
			AS3_NN(FlxSprite *, self->v_shadow)->x = self->x;
			AS3_NN(FlxSprite *, self->v_shadow)->y = self->y;
		} else {
			AS3_NN(FlxSprite *, self->h_shadow)->x = self->x;
			AS3_NN(FlxSprite *, self->h_shadow)->y = self->y;
		}
	} else if (self->ctr_charge == 4) {
		/* Check the graphic against tilemap to avoid weird graphics steppingoutside the bounds */
		FlxObject_set_solid((FlxObject *)self, true);
		if (AS3_NN(FlxSprite *, self->v_shadow)->visible) {
			AS3_NN(FlxSprite *, self->v_shadow)->x = self->x;
			AS3_NN(FlxSprite *, self->v_shadow)->y = self->y;
		} else {
			AS3_NN(FlxSprite *, self->h_shadow)->x = self->x;
			AS3_NN(FlxSprite *, self->h_shadow)->y = self->y;
		}
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx14, &Lion_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
		if ((Parabola_Thing_tick((Parabola_Thing *)self->parabola_thing) != 0) || (((self->touching != FlxObject_NONE) && (AS3_NN(FlxPoint *, self->offset)->y > 4)))) {
			AS3_NN(FlxPoint *, self->offset)->y = 0;
			Parabola_Thing_reset_time((Parabola_Thing *)self->parabola_thing);
			_t6 = self->h_shadow, AS3_NN(FlxSprite *, _t6)->visible = (AS3_NN(FlxSprite *, self->v_shadow)->visible = false);
			_t7 = AS3_NN(FlxSprite *, self->hitbox)->velocity, AS3_NN(FlxPoint *, _t7)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->hitbox)->velocity)->y = 0);
			self->ctr_charge = 0;
			if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "pounce_l")) {
				FlxSprite_play((FlxSprite *)self, "walk_l", false);
			} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "pounce_r")) {
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
			} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "pounce_d")) {
				FlxSprite_play((FlxSprite *)self, "walk_d", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_u", false);
			}
			self->state = self->state_pace;
		}
		FlxObject_set_solid((FlxObject *)self, false);
	}
}

/* Get dy/dx and the slope to figure out which way to face */
void Lion_face_player(Lion *self)
{
	FlxPoint *midpoint = NULL;
	Number dy = NAN;
	Number dx = NAN;
	Number eps = NAN;
	Number m = NAN;
	AS3_SELF(self);
	midpoint = FlxObject_getMidpoint((FlxObject *)self, NULL);
	dy = (AS3_NN(FlxPoint *, midpoint)->y - (AS3_NN(Player *, self->player)->midpoint)->y);
	dx = (AS3_NN(FlxPoint *, midpoint)->x - (AS3_NN(Player *, self->player)->midpoint)->x);
	eps = 0.0001;
	((Math_abs(dx) < eps)) ? (((dx < 0) ? (dx = (-0.1)) : (dx = 0.1))) : 1;
	m = Math_abs(((Number)dy / dx));
	if (m > 1) {
		if (dy > 0) {
			if (self->state == self->state_shoot) {
				FlxSprite_play((FlxSprite *)self, "shoot_u", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_u", false);
			}
		} else {
			if (self->state == self->state_shoot) {
				FlxSprite_play((FlxSprite *)self, "shoot_d", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_d", false);
			}
		}
	} else {
		if (dx > 0) {
			if (self->state == self->state_shoot) {
				FlxSprite_play((FlxSprite *)self, "shoot_l", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_l", false);
			}
		} else {
			if (self->state == self->state_shoot) {
				FlxSprite_play((FlxSprite *)self, "shoot_r", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
			}
		}
	}
}

void Lion_destroy(Lion *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxGroup *, self, self->fireballs, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->h_shadow, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->hori_hitbox, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->hitbox, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->v_shadow, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->vert_hitbox, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Lion_inited;
void Lion_static_init(void)
{
	if (Lion_inited)
		return;
	Lion_inited = true;
	FlxSprite_static_init();
}
