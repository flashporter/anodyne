/* entity/enemy/crowd/Frog.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

const char Frog_frog_sprite[] = "res/sprites/enemies/crowd/frog.png";
const char Frog_frog_bullet_sprite[] = "res/sprites/enemies/crowd/frog_bullet.png";
static const GameVT Frog_gvt = {
	.FlxBasic_destroy = (void *)Frog_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Frog_update,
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
static const As3GcRef Frog_gcRefs[] = {
	{(uint16_t)offsetof(Frog, cameras), 0},
	{(uint16_t)offsetof(Frog, velocity), 0},
	{(uint16_t)offsetof(Frog, acceleration), 0},
	{(uint16_t)offsetof(Frog, drag), 0},
	{(uint16_t)offsetof(Frog, maxVelocity), 0},
	{(uint16_t)offsetof(Frog, scrollFactor), 0},
	{(uint16_t)offsetof(Frog, _point), 0},
	{(uint16_t)offsetof(Frog, _rect), 0},
	{(uint16_t)offsetof(Frog, last), 0},
	{(uint16_t)offsetof(Frog, path), 0},
	{(uint16_t)offsetof(Frog, origin), 0},
	{(uint16_t)offsetof(Frog, offset), 0},
	{(uint16_t)offsetof(Frog, scale), 0},
	{(uint16_t)offsetof(Frog, blend), 0},
	{(uint16_t)offsetof(Frog, framePixels), 0},
	{(uint16_t)offsetof(Frog, _animations), 0},
	{(uint16_t)offsetof(Frog, _curAnim), 0},
	{(uint16_t)offsetof(Frog, _callback), 1},
	{(uint16_t)offsetof(Frog, _pixels), 0},
	{(uint16_t)offsetof(Frog, _flashPoint), 0},
	{(uint16_t)offsetof(Frog, _flashRect), 0},
	{(uint16_t)offsetof(Frog, _flashRect2), 0},
	{(uint16_t)offsetof(Frog, _flashPointZero), 0},
	{(uint16_t)offsetof(Frog, _colorTransform), 0},
	{(uint16_t)offsetof(Frog, _matrix), 0},
	{(uint16_t)offsetof(Frog, parabola_thing), 0},
	{(uint16_t)offsetof(Frog, my_shadow), 0},
	{(uint16_t)offsetof(Frog, sfx), 1},
	{(uint16_t)offsetof(Frog, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Frog, xml), 0},
	{(uint16_t)offsetof(Frog, player), 0},
	{(uint16_t)offsetof(Frog, parent), 1},
	{(uint16_t)offsetof(Frog, y_bullets), 0},
};
const As3Class Frog_class = {
	"Frog", &FlxSprite_class, NULL,
	.gvt = &Frog_gvt,
	.gcRefs = Frog_gcRefs,
	.gcRefCount = 33,
};

Frog *Frog_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Frog_inited)
		Frog_static_init();
	Frog *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Frog_class;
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
	self->s_face_player = 0;
	self->s_shoot = 1;
	self->s_dying = 2;
	self->s_dead = 3;
	self->has_shot = false;
	self->did_shoot_anim = false;
	self->added_to_parent = false;
	self->BULLET_EMPTY_FRAME = 3;
	self->hit_timer = 0;
	self->hit_timer_max = 1.0;
	self->init_latency = 0.8;
	Frog_ctor(self, _xml, _player, _parent);
	return self;
}

/* dame - p (1), alive , frame (attk type) */
void Frog_ctor(Frog *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *b = NULL;
	Parabola_Thing *p = NULL;
	Number _t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	Number _t4;
	self->cid = CLASS_ID_FROG;
	AS3_STORE_FIELD(FlxGroup *, self, self->y_bullets, FlxGroup_new(0));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* Frog animations */
	FlxSprite_loadGraphic((FlxSprite *)self, Frog_frog_sprite, true, false, 16, 16, false);
	if (Registry_BOI && as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
		V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(6), any_num(7)), 2, true);
		V_FlxSprite_addAnimation(self, "shoot_d", LIST(any_num(8)), 3, false);
		V_FlxSprite_addAnimation(self, "shoot_r", LIST(any_num(8)), 3, false);
		/* DEFAULT: R */
		V_FlxSprite_addAnimation(self, "shoot_l", LIST(any_num(8)), 3, false);
		V_FlxSprite_addAnimation(self, "shoot_u", LIST(any_num(8)), 3, false);
	} else {
		V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(0), any_num(1)), 2, true);
		V_FlxSprite_addAnimation(self, "shoot_d", LIST(any_num(3)), 3, false);
		V_FlxSprite_addAnimation(self, "shoot_r", LIST(any_num(4)), 3, false);
		/* DEFAULT: R */
		V_FlxSprite_addAnimation(self, "shoot_l", LIST(any_num(4)), 3, false);
		V_FlxSprite_addAnimation(self, "shoot_u", LIST(any_num(5)), 3, false);
	}
	FlxSprite_play((FlxSprite *)self, "idle_d", false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Frog_on_anim_change));
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->bubble_triple_group));
	FlxSprite_add_sfx((FlxSprite *)self, "pop", any_obj(AS3_NN(SoundData *, Registry_sound_data)->bubble_group));
	self->dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	self->immovable = true;
	self->health = 2;
	for (i = 0; i < 3; i++) {
		b = FlxSprite_new(0, 0, NULL);
		/* TODO: add bullet gfx, test frog placeholders */
		FlxSprite_loadGraphic((FlxSprite *)b, Frog_frog_bullet_sprite, true, false, 8, 8, false);
		AS3_NN(FlxSprite *, b)->exists = false;
		/* Add bullet shadow anims, of which there are none */
		_t2 = b, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", true, 8)));
		FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, b)->my_shadow), "get_big", false);
		/* Add bullet animations */
		if (Registry_BOI && as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
			V_FlxSprite_addAnimation(b, "bullet_move", LIST(any_num(4), any_num(5)), 12, true);
			V_FlxSprite_addAnimation(b, "bullet_explode", LIST(any_num(2), any_num(3), any_num(3)), 8, false);
		} else {
			V_FlxSprite_addAnimation(b, "bullet_move", LIST(any_num(0), any_num(1)), 12, true);
			V_FlxSprite_addAnimation(b, "bullet_explode", LIST(any_num(2), any_num(3), any_num(3)), 8, false);
		}
		self->BULLET_EMPTY_FRAME = 3;
		FlxSprite_play((FlxSprite *)b, "bullet_move", false);
		V_FlxGroup_add(self->y_bullets, (FlxBasic *)b);
		p = (_t3 = b, _t4 = (0.8 + Math_random()), Parabola_Thing_new(_t3, 16, _t4, "offset", "y"));
		if (self->dame_frame == 2) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = ((Number)15 * (((int64_t)i + 1)));
		} else {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = ((Number)(-15) * (((int64_t)i + 1)));
		}
		AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, b), AS3_NN(FlxSprite *, b)->parabola_thing, p);
		Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing), "get_big");
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
}

void Frog_on_anim_change(Frog *self, const char *name, int32_t frame, int32_t index_)
{
	AS3_SELF(self);
	if (as3_streq(name, "shoot_l")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
	}
}

void Frog_update(Frog *self)
{
	FlxSprite *b = NULL;
	int32_t dx = 0;
	int32_t dy = 0;
	int32_t nr_done = 0;
	uint32_t _i1;
	As3List *_l1;
	Number _t2;
	uint32_t _i3;
	As3List *_l3;
	FlxSprite *_t4;
	Any _t5;
	Any _t6;
	Any _t7;
	FlxSprite *_t8;
	FlxSprite *_t9;
	FlxSprite *_t10;
	uint32_t _i11;
	As3List *_l11;
	FlxPoint *_t12;
	FlxSprite *_t13;
	uint32_t _i14;
	As3List *_l14;
	FlxPoint *_t15;
	AS3_SELF(self);
	if (self->init_latency > 0) {
		self->init_latency -= FlxG_elapsed;
		return;
	}
	if ((V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && self->visible) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	if ((self->health <= 0) && (self->state != self->s_dead)) {
		self->state = self->s_dying;
	}
	if (!self->added_to_parent) {
		self->added_to_parent = true;
		/* get draw order right later */
		for (_l1 = AS3_NN(FlxGroup *, self->y_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			b = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			if (b == NULL) {
				continue;
			}
			dyn_callv_site(&_dx2, &Frog_class, dyn_get_site(&_dx1, &Frog_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(FlxSprite *, b)->my_shadow)});
			dyn_callv_site(&_dx4, &Frog_class, dyn_get_site(&_dx3, &Frog_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(b)});
		}
	}
	self->hit_timer -= FlxG_elapsed;
	if (V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
		if (self->hit_timer <= 0) {
			FlxObject_flicker((FlxObject *)self, self->hit_timer_max);
			self->hit_timer = self->hit_timer_max;
			self->health--;
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
		}
	}
	if (self->state == self->s_face_player) {
		dx = AS3_INT((AS3_NN(Player *, self->player)->x - self->x));
		dy = AS3_INT((AS3_NN(Player *, self->player)->y - self->y));
		if (dx > 0) {
			if (Math_abs(dy) < dx) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
			} else if (dy > 0) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
			} else {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
			}
		} else {
			if (_t2 = Math_abs(dy), (_t2 < Math_abs(dx))) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
			} else if (dy > 0) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
			} else {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
			}
		}
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) < 64) {
			self->state = self->s_shoot;
		}
	} else if (self->state == self->s_shoot) {
		if (!self->did_shoot_anim) {
			if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
				FlxSprite_play((FlxSprite *)self, "shoot_d", false);
			} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
				FlxSprite_play((FlxSprite *)self, "shoot_l", false);
			} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
				FlxSprite_play((FlxSprite *)self, "shoot_r", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "shoot_u", false);
			}
			self->did_shoot_anim = true;
			for (_l3 = AS3_NN(FlxGroup *, self->y_bullets)->members, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
				if (!list_has_item(_l3, _i3))
					continue;
				b = AS3_ITEM_TO(FlxSprite *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FlxSprite_class);
				if (b == NULL) {
					continue;
				}
				FlxSprite_play((FlxSprite *)(AS3_NN(FlxSprite *, b)->my_shadow), "get_small", false);
				Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing), "get_big");
				Parabola_Thing_reset_time((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing));
				_t4 = b, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->velocity, AS3_AS((void *)(_t5 = any_obj(self), _t6 = any_obj(self->player), _t7 = any_obj(AS3_NN(FlxSprite *, b)->velocity), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t5, _t6, _t7, ((Number)15 * (((int64_t)(List_indexOf(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->y_bullets)->members), any_obj(b))) + 1)))))), FlxPoint));
				_t8 = b, AS3_NN(FlxSprite *, _t8)->exists = (AS3_NN(FlxSprite *, b)->visible = true);
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = true;
				_t9 = b, AS3_NN(FlxSprite *, _t9)->x = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->x = self->x);
				_t10 = b, AS3_NN(FlxSprite *, _t10)->y = (AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->y = self->y);
				FlxSprite_play((FlxSprite *)b, "bullet_move", false);
			}
			FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
		} else {
			nr_done = 0;
			for (_l11 = AS3_NN(FlxGroup *, self->y_bullets)->members, _i11 = 0; _l11 != NULL && _i11 < _l11->length; _i11++) {
				if (!list_has_item(_l11, _i11))
					continue;
				b = AS3_ITEM_TO(FlxSprite *, List_get(_l11, _i11), List_getObj(_l11, _i11), &FlxSprite_class);
				if (b == NULL) {
					continue;
				}
				if (!(AS3_NN(FlxSprite *, b)->exists)) {
					nr_done++;
					continue;
				}
				/* Move until touches player... */
				if (!(Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing)) != 0)) {
					AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->y = AS3_NN(FlxSprite *, b)->y;
					AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->x = AS3_NN(FlxSprite *, b)->x;
					if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y < 8) {
						if (V_FlxObject_overlaps(self->player, (FlxBasic *)b, false, NULL)) {
							Player_touchDamage((Player *)self->player, 1, " ");
							FlxSprite_play((FlxSprite *)b, "bullet_explode", false);
						}
					}
					/* ...or hits ground. */
				} else {
					/* First time it hits ground, play pop sound. */
					if ((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x != 0) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y != 0)) {
						FlxSprite_play_sfx((FlxSprite *)self, "pop", false);
					}
					FlxSprite_play((FlxSprite *)b, "bullet_explode", false);
					_t12 = AS3_NN(FlxSprite *, b)->velocity, AS3_NN(FlxPoint *, _t12)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = 0);
					if ((int64_t)(FlxSprite_get_frame(b)) == (int64_t)self->BULLET_EMPTY_FRAME) {
						AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 0;
						AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = false;
						_t13 = b, AS3_NN(FlxSprite *, _t13)->exists = (AS3_NN(FlxSprite *, b)->visible = false);
						nr_done++;
					}
				}
			}
			if (nr_done == 3) {
				self->state = self->s_face_player;
				self->did_shoot_anim = false;
				FlxSprite_play((FlxSprite *)self, "idle_d", false);
			}
		}
	} else if (self->state == self->s_dying) {
		/* play("die"); */
		/* sfx */
		/* do the below once */
		As3_traceOn ? as3_trace("dead!") : (void)0;
		self->state = self->s_dead;
		Registry_GRID_ENEMIES_DEAD++;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.7);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
		Xml_setAttr(self->xml, "alive", "false");
		FlxObject_set_solid((FlxObject *)self, false);
		self->visible = false;
	} else if (self->state == self->s_dead) {
		for (_l14 = AS3_NN(FlxGroup *, self->y_bullets)->members, _i14 = 0; _l14 != NULL && _i14 < _l14->length; _i14++) {
			if (!list_has_item(_l14, _i14))
				continue;
			b = AS3_ITEM_TO(FlxSprite *, List_get(_l14, _i14), List_getObj(_l14, _i14), &FlxSprite_class);
			if (b == NULL) {
				continue;
			}
			if (!(Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, b)->parabola_thing)) != 0)) {
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->y = AS3_NN(FlxSprite *, b)->y;
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->x = AS3_NN(FlxSprite *, b)->x;
				if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y < 8) {
					if (V_FlxObject_overlaps(self->player, (FlxBasic *)b, false, NULL)) {
						Player_touchDamage((Player *)self->player, 1, " ");
					}
				}
			} else {
				FlxSprite_play((FlxSprite *)b, "bullet_explode", false);
				AS3_NN(FlxSprite *, AS3_NN(FlxSprite *, b)->my_shadow)->exists = false;
				_t15 = AS3_NN(FlxSprite *, b)->velocity, AS3_NN(FlxPoint *, _t15)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = 0);
				if ((int64_t)(FlxSprite_get_frame(b)) == (int64_t)self->BULLET_EMPTY_FRAME) {
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 0;
					AS3_NN(FlxSprite *, b)->exists = false;
				}
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Frog_destroy(Frog *self)
{
	FlxSprite *b = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = AS3_NN(FlxGroup *, self->y_bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		b = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		dyn_callv_site(&_dx6, &Frog_class, dyn_get_site(&_dx5, &Frog_class, self->parent, "fg_sprites"), "remove", 2, (Any[]){any_obj(b), any_bool(true)});
	}
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Frog_inited;
void Frog_static_init(void)
{
	if (Frog_inited)
		return;
	Frog_inited = true;
	FlxSprite_static_init();
}
