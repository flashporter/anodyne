/* entity/enemy/bedroom/Annoyer.as (translated by as2c: do not edit, fix the tool) */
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

const char Annoyer_S_ANNOYER_SPRITE[] = "res/sprites/enemies/annoyer.png";
static const GameVT Annoyer_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Annoyer_update,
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
static const As3GcRef Annoyer_gcRefs[] = {
	{(uint16_t)offsetof(Annoyer, cameras), 0},
	{(uint16_t)offsetof(Annoyer, velocity), 0},
	{(uint16_t)offsetof(Annoyer, acceleration), 0},
	{(uint16_t)offsetof(Annoyer, drag), 0},
	{(uint16_t)offsetof(Annoyer, maxVelocity), 0},
	{(uint16_t)offsetof(Annoyer, scrollFactor), 0},
	{(uint16_t)offsetof(Annoyer, _point), 0},
	{(uint16_t)offsetof(Annoyer, _rect), 0},
	{(uint16_t)offsetof(Annoyer, last), 0},
	{(uint16_t)offsetof(Annoyer, path), 0},
	{(uint16_t)offsetof(Annoyer, origin), 0},
	{(uint16_t)offsetof(Annoyer, offset), 0},
	{(uint16_t)offsetof(Annoyer, scale), 0},
	{(uint16_t)offsetof(Annoyer, blend), 0},
	{(uint16_t)offsetof(Annoyer, framePixels), 0},
	{(uint16_t)offsetof(Annoyer, _animations), 0},
	{(uint16_t)offsetof(Annoyer, _curAnim), 0},
	{(uint16_t)offsetof(Annoyer, _callback), 1},
	{(uint16_t)offsetof(Annoyer, _pixels), 0},
	{(uint16_t)offsetof(Annoyer, _flashPoint), 0},
	{(uint16_t)offsetof(Annoyer, _flashRect), 0},
	{(uint16_t)offsetof(Annoyer, _flashRect2), 0},
	{(uint16_t)offsetof(Annoyer, _flashPointZero), 0},
	{(uint16_t)offsetof(Annoyer, _colorTransform), 0},
	{(uint16_t)offsetof(Annoyer, _matrix), 0},
	{(uint16_t)offsetof(Annoyer, parabola_thing), 0},
	{(uint16_t)offsetof(Annoyer, my_shadow), 0},
	{(uint16_t)offsetof(Annoyer, sfx), 1},
	{(uint16_t)offsetof(Annoyer, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Annoyer, xml), 0},
	{(uint16_t)offsetof(Annoyer, target), 0},
	{(uint16_t)offsetof(Annoyer, swoop_to_point), 0},
	{(uint16_t)offsetof(Annoyer, parent), 1},
	{(uint16_t)offsetof(Annoyer, fireballs), 0},
};
const As3Class Annoyer_class = {
	"Annoyer", &FlxSprite_class, NULL,
	.gvt = &Annoyer_gvt,
	.gcRefs = Annoyer_gcRefs,
	.gcRefCount = 34,
};

Annoyer *Annoyer_new(int32_t x, int32_t y, As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Annoyer_inited)
		Annoyer_static_init();
	Annoyer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Annoyer_class;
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
	self->state = (-1);
	self->S_WAIT = (-1);
	self->S_APPROACH = 0;
	self->S_CIRCLE = 1;
	self->S_ATTACK = 2;
	self->S_DEAD = 3;
	self->S_HIT = 4;
	self->hit_timer = 0.25;
	self->WAIT_TIMER_MAX = 0.25;
	self->APPROACH_DISTANCE = 64;
	self->CIRCLE_DISTANCE = 24;
	self->wait_timer = 0.25;
	self->CIRCLE_TIMER_MAX = 3.00;
	self->circle_timer = 3.00;
	self->rotate_radius = 20;
	self->rotate_velocity = 0.14;
	self->just_hit_timer = 0.4;
	self->just_hit = false;
	self->INCREMENTED_REG = false;
	self->frame_type = 0;
	self->T_NORMAL = 0;
	self->T_SUPER = 2;
	self->t_fireball = 0;
	self->tm_fireball = 2.3;
	self->vel_fireball = 30;
	Annoyer_ctor(self, x, y, _xml, _player, _parent);
	return self;
}

void Annoyer_ctor(Annoyer *self, int32_t x, int32_t y, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *fireball = NULL;
	FlxSprite *_t1;
	AS3_STORE_FIELD(Point *, self, self->swoop_to_point, Point_alloc(0, 0));
	self->cid = CLASS_ID_ANNOYER;
	AS3_STORE_FIELD(FlxGroup *, self, self->fireballs, FlxGroup_new(4));
	SUPER(FlxSprite_ctor((FlxSprite *)self, x, y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->target, _player);
	FlxSprite_loadGraphic((FlxSprite *)self, Annoyer_S_ANNOYER_SPRITE, true, false, 16, 16, false);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		V_FlxSprite_addAnimation(self, "flap", LIST(any_num(6), any_num(7)), 4, true);
	} else if (Registry_BOI && as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
		V_FlxSprite_addAnimation(self, "flap", LIST(any_num(8), any_num(9)), 8, true);
	} else if (parseInt(Xml_attr(self->xml, "frame")) == self->T_SUPER) {
		V_FlxSprite_addAnimation(self, "flap", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17)), 8, true);
	} else {
		V_FlxSprite_addAnimation(self, "flap", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 8, true);
	}
	FlxSprite_play((FlxSprite *)self, "flap", false);
	self->height = 7;
	self->width = 8;
	FlxObject_set_solid((FlxObject *)self, false);
	AS3_NN(FlxPoint *, self->offset)->x = 3;
	AS3_NN(FlxPoint *, self->offset)->y = 2;
	self->health = 1;
	AS3_STORE_WB_ANY(self->parent, _parent);
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
	if (parseInt(Xml_attr(self->xml, "frame")) == self->T_SUPER) {
		self->frame_type = self->T_SUPER;
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->fireballs)); i++) {
			fireball = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)fireball, Lion_lion_fireball_sprite, true, false, 16, 16, false);
			_t1 = fireball, AS3_NN(FlxSprite *, _t1)->width = (AS3_NN(FlxSprite *, fireball)->height = 8);
			FlxSprite_centerOffsets((FlxSprite *)fireball, true);
			V_FlxGroup_add(self->fireballs, (FlxBasic *)fireball);
			V_FlxSprite_addAnimation(fireball, "shoot", LIST(any_num(0), any_num(1)), 8, true);
			V_FlxSprite_addAnimation(fireball, "poof", LIST(any_num(2), any_num(3), any_num(4), any_num(5)), 8, false);
			FlxSprite_play((FlxSprite *)fireball, "shoot", false);
		}
		FlxGroup_setAll((FlxGroup *)self->fireballs, "visible", any_bool(false), true);
		FlxGroup_setAll((FlxGroup *)self->fireballs, "alive", any_bool(false), true);
		dyn_callv_site(&_dx2, &Annoyer_class, dyn_get_site(&_dx1, &Annoyer_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->fireballs)});
		self->health = 2;
	}
}

void Annoyer_update(Annoyer *self)
{
	Number dx = NAN;
	Number dy = NAN;
	FlxSprite *fireball = NULL;
	bool res = false;
	bool res2 = false;
	FlxPoint *_t1;
	Any _t2;
	Any _t3;
	FlxSprite *_t4;
	uint32_t _i5;
	As3List *_l5;
	FlxSprite *_t6;
	int _s7;
	int32_t _t8;
	FlxPoint *_t9;
	AS3_SELF(self);
	if (self->just_hit) {
		self->just_hit_timer -= FlxG_elapsed;
		if ((self->just_hit_timer < 0) && (self->state != self->S_DEAD)) {
			self->state = self->S_WAIT;
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			self->just_hit_timer = 0.4;
			self->just_hit = false;
		}
	}
	if ((self->frame_type == self->T_SUPER) && ((self->state != self->S_DEAD))) {
		self->t_fireball += FlxG_elapsed;
		if (self->t_fireball > self->tm_fireball) {
			self->t_fireball = 0;
			fireball = AS3_AS((void *)FlxGroup_getFirstDead((FlxGroup *)self->fireballs), FlxSprite);
			if (fireball == NULL) {
				return;
			}
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->fireball_group, 1);
			AS3_NN(FlxSprite *, fireball)->x = self->x;
			AS3_NN(FlxSprite *, fireball)->y = self->y;
			FlxSprite_set_alpha(fireball, 1);
			_t2 = any_point(Point_alloc(self->x, self->y)), _t3 = any_point(Point_alloc(AS3_NN(Player *, self->target)->x, AS3_NN(Player *, self->target)->y)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t2, _t3, any_obj(AS3_NN(FlxSprite *, fireball)->velocity), self->vel_fireball));
			_t4 = fireball, AS3_NN(FlxSprite *, _t4)->visible = (AS3_NN(FlxSprite *, fireball)->alive = true);
			FlxSprite_play((FlxSprite *)fireball, "shoot", false);
		}
		for (_l5 = AS3_NN(FlxGroup *, self->fireballs)->members, _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
			if (!list_has_item(_l5, _i5))
				continue;
			fireball = AS3_ITEM_TO(FlxSprite *, List_get(_l5, _i5), List_getObj(_l5, _i5), &FlxSprite_class);
			if ((AS3_NN(FlxSprite *, fireball)->_curAnim != NULL) && !as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, fireball)->_curAnim)->name, "poof")) {
				if ((((FlxSprite_get_alpha(fireball) < 0.9) && !(AS3_NN(Player *, self->target)->invincible)) && AS3_NN(FlxSprite *, fireball)->alive) && V_FlxObject_overlaps(self->target, (FlxBasic *)fireball, false, NULL)) {
					Player_touchDamage((Player *)self->target, 1, " ");
					FlxSprite_play((FlxSprite *)fireball, "poof", false);
				}
				FlxSprite_set_alpha(fireball, (FlxSprite_get_alpha(fireball) - 0.002));
				if (FlxSprite_get_alpha(fireball) <= 0.6) {
					FlxSprite_play((FlxSprite *)fireball, "poof", false);
				}
				if (V_FlxObject_overlaps(AS3_NN(Player *, self->target)->broom, (FlxBasic *)fireball, false, NULL) && AS3_NN(Broom *, AS3_NN(Player *, self->target)->broom)->visible) {
					FlxSprite_play((FlxSprite *)fireball, "poof", false);
					FlxSound_play((FlxSound *)(*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound)));
				}
			} else {
				if (AS3_NN(FlxSprite *, fireball)->finished) {
					_t6 = fireball, AS3_NN(FlxSprite *, _t6)->alive = (AS3_NN(FlxSprite *, fireball)->visible = false);
				}
			}
		}
	}
	if (V_FlxObject_overlaps(self, (FlxBasic *)self->target, false, NULL)) {
		if (!as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			Player_touchDamage((Player *)self->target, 1, " ");
		}
	}
	if (V_FlxObject_overlaps(AS3_NN(Player *, self->target)->broom, (FlxBasic *)self, false, NULL) && AS3_NN(Broom *, AS3_NN(Player *, self->target)->broom)->visible) {
		Annoyer_hit((Annoyer *)self, "broom", FlxSprite_get_facing((FlxSprite *)AS3_NN(Broom *, AS3_NN(Player *, self->target)->broom)->root));
	}
	if (any_eq(dyn_get_site(&_dx3, &Annoyer_class, self->parent, "state"), dyn_get_site(&_dx4, &Annoyer_class, self->parent, "S_TRANSITION"))) {
		self->state = self->S_WAIT;
	}
	_t8 = self->state;
	_s7 = (_t8 == self->S_WAIT) ? 0 : (_t8 == self->S_APPROACH) ? 1 : (_t8 == self->S_CIRCLE) ? 2 : (_t8 == self->S_ATTACK) ? 3 : (_t8 == self->S_HIT) ? 4 : (_t8 == self->S_DEAD) ? 5 : -1;
	switch (_s7) {
	case 0:
		self->wait_timer -= FlxG_elapsed;
		if (self->wait_timer < 0) {
			self->wait_timer = self->WAIT_TIMER_MAX;
			dx = (self->x - AS3_NN(Player *, self->target)->x);
			dy = (self->y - AS3_NN(Player *, self->target)->y);
			if (Math_sqrt(((dx * dx) + (dy * dy))) < self->APPROACH_DISTANCE) {
				self->state = self->S_APPROACH;
			}
		}
		break;
	case 1:
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", ((AS3_NN(Player *, self->target)->x + ((Number)(AS3_NN(Player *, self->target)->width) / 2)) + self->rotate_radius), 0.6);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (AS3_NN(Player *, self->target)->y + ((Number)(AS3_NN(Player *, self->target)->height) / 2)), 0.6);
		dx = (self->x - (((AS3_NN(Player *, self->target)->x + ((Number)(AS3_NN(Player *, self->target)->width) / 2)) + self->rotate_radius)));
		dy = (self->y - ((AS3_NN(Player *, self->target)->y + ((Number)(AS3_NN(Player *, self->target)->height) / 2))));
		if (Math_sqrt(((dx * dx) + (dy * dy))) < 2) {
			self->state = self->S_CIRCLE;
		}
		break;
	case 2:
		Annoyer_rotate_about_center_of_sprite((Annoyer *)self, (FlxSprite *)self->target, any_obj(self), self->rotate_radius, self->rotate_velocity);
		self->circle_timer -= FlxG_elapsed;
		if (self->circle_timer < 0) {
			self->circle_timer = self->CIRCLE_TIMER_MAX;
			self->state = self->S_ATTACK;
			dx = (self->x - AS3_NN(Player *, self->target)->x);
			if (dx < 0) {
				self->swoop_to_point->x = ((self->x + (3 * ((AS3_NN(Player *, self->target)->x - self->x)))));
			} else {
				self->swoop_to_point->x = ((self->x - (3 * ((self->x - AS3_NN(Player *, self->target)->x)))));
			}
			dy = (self->y - AS3_NN(Player *, self->target)->y);
			if (dy < 0) {
				self->swoop_to_point->y = (self->y + (3 * ((AS3_NN(Player *, self->target)->y - self->y))));
			} else {
				self->swoop_to_point->y = (self->y - (3 * ((self->y - AS3_NN(Player *, self->target)->y))));
			}
		}
		break;
	case 3:
		res = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", self->swoop_to_point->x, 2.5));
		res2 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", self->swoop_to_point->y, 2.5));
		if (res && res2) {
			self->state = self->S_APPROACH;
			self->rotate_angle = 0;
		}
		break;
	case 4:
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx5, &Annoyer_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
		self->hit_timer -= FlxG_elapsed;
		if (self->hit_timer < 0) {
			/* explode */
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->enemy_explode_1_group, 1);
			FlxObject_set_solid((FlxObject *)self, false);
			FlxSprite_loadGraphic((FlxSprite *)self, SpriteFactory_SPRITE_ENEMY_EXPLODE_2, true, false, 24, 24, false);
			V_FlxSprite_addAnimation(self, "explode", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 12, false);
			FlxSprite_play((FlxSprite *)self, "explode", false);
			_t9 = self->velocity, AS3_NN(FlxPoint *, _t9)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			self->state = self->S_DEAD;
		}
		break;
	case 5:
		if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)5) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.5);
			self->exists = false;
		}
		if (!self->INCREMENTED_REG) {
			Registry_GRID_ENEMIES_DEAD++;
			self->INCREMENTED_REG = true;
		}
		Xml_setAttr(self->xml, "alive", "false");
		FlxGroup_setAll((FlxGroup *)self->fireballs, "exists", any_bool(false), true);
		break;
		;
	}
	if (!any_eq(dyn_get_site(&_dx6, &Annoyer_class, self->parent, "state"), dyn_get_site(&_dx7, &Annoyer_class, self->parent, "S_TRANSITION"))) {
		if (self->x < ((Number)Registry_CURRENT_GRID_X * 160)) {
			self->x = ((Number)Registry_CURRENT_GRID_X * 160);
		}
		if (self->x > (((Number)(((int64_t)Registry_CURRENT_GRID_X + 1)) * 160) - 16)) {
			self->x = (((Number)(((int64_t)Registry_CURRENT_GRID_X + 1)) * 160) - 16);
		}
		if (self->y < ((((Number)Registry_CURRENT_GRID_Y * 160)) + 20)) {
			self->y = (((Number)Registry_CURRENT_GRID_Y * 160) + 20);
		}
		if (self->y > (((Number)(((int64_t)Registry_CURRENT_GRID_Y + 1)) * 160) + 20)) {
			self->y = (((Number)(((int64_t)Registry_CURRENT_GRID_Y + 1)) * 160) + 20);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/**
 * Note, requires the rotatee to have a "rotate_angle" property
 * that will be updated to reflect its progress around the target
 */
void Annoyer_rotate_about_center_of_sprite(Annoyer *self, FlxSprite *pivot, Any rotatee, Number radius, Number velocity)
{
	Number pivot_x = NAN;
	Number pivot_y = NAN;
	Any _t1;
	Any _t2;
	AS3_SELF(self);
	pivot_x = (AS3_NN(FlxSprite *, pivot)->x + ((Number)(AS3_NN(FlxSprite *, pivot)->width) / 2));
	pivot_y = (AS3_NN(FlxSprite *, pivot)->y + ((Number)(AS3_NN(FlxSprite *, pivot)->height) / 2));
	_t1 = rotatee, dyn_set_site(&_dx9, &Annoyer_class, _t1, "x", any_num((((cos(any_to_num(dyn_get_site(&_dx8, &Annoyer_class, rotatee, "rotate_angle"))) * (radius)) + pivot_x) - 8)));
	_t2 = rotatee, dyn_set_site(&_dx11, &Annoyer_class, _t2, "y", any_num((((sin(any_to_num(dyn_get_site(&_dx10, &Annoyer_class, rotatee, "rotate_angle"))) * (radius)) + pivot_y) - 5)));
	dyn_set_site(&_dx13, &Annoyer_class, rotatee, "rotate_angle", any_num(as3_mod(any_to_num((any_add(dyn_get_site(&_dx12, &Annoyer_class, rotatee, "rotate_angle"), any_num(velocity)))), 6.28)));
}

int32_t Annoyer_hit(Annoyer *self, const char *type, uint32_t hit_dir)
{
	int _s1;
	uint32_t _t2;
	FlxPoint *_t3;
	int32_t _t4;
	AS3_SELF(self);
	if (!self->just_hit) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_hit_1));
		_t2 = hit_dir;
		_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
		switch (_s1) {
		case 0:
			AS3_NN(FlxPoint *, self->velocity)->y = (-150);
			_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->x = (_t4 = (-30), (_t4 + (60 * Math_random())));
			break;
		case 1:
			AS3_NN(FlxPoint *, self->velocity)->y = 150;
			break;
		case 2:
			AS3_NN(FlxPoint *, self->velocity)->x = (-150);
			break;
		case 3:
			AS3_NN(FlxPoint *, self->velocity)->x = 150;
			break;
			;
		}
		self->just_hit = true;
		FlxObject_flicker((FlxObject *)self, 0.2);
		self->health--;
		self->state = self->S_APPROACH;
		if (self->health <= 0) {
			self->state = self->S_HIT;
		}
	}
	return Registry_HIT_NORMAL;
	return 0;
}

bool Annoyer_inited;
void Annoyer_static_init(void)
{
	if (Annoyer_inited)
		return;
	Annoyer_inited = true;
	FlxSprite_static_init();
}
