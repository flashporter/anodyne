/* entity/enemy/apartment/Gasguy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const char Gasguy_gas_guy_sprite[] = "res/sprites/enemies/apartment/gas_guy.png";
const char Gasguy_gas_guy_cloud_sprite[] = "res/sprites/enemies/apartment/gas_guy_cloud.png";
static const GameVT Gasguy_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Gasguy_update,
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
static const As3GcRef Gasguy_gcRefs[] = {
	{(uint16_t)offsetof(Gasguy, cameras), 0},
	{(uint16_t)offsetof(Gasguy, velocity), 0},
	{(uint16_t)offsetof(Gasguy, acceleration), 0},
	{(uint16_t)offsetof(Gasguy, drag), 0},
	{(uint16_t)offsetof(Gasguy, maxVelocity), 0},
	{(uint16_t)offsetof(Gasguy, scrollFactor), 0},
	{(uint16_t)offsetof(Gasguy, _point), 0},
	{(uint16_t)offsetof(Gasguy, _rect), 0},
	{(uint16_t)offsetof(Gasguy, last), 0},
	{(uint16_t)offsetof(Gasguy, path), 0},
	{(uint16_t)offsetof(Gasguy, origin), 0},
	{(uint16_t)offsetof(Gasguy, offset), 0},
	{(uint16_t)offsetof(Gasguy, scale), 0},
	{(uint16_t)offsetof(Gasguy, blend), 0},
	{(uint16_t)offsetof(Gasguy, framePixels), 0},
	{(uint16_t)offsetof(Gasguy, _animations), 0},
	{(uint16_t)offsetof(Gasguy, _curAnim), 0},
	{(uint16_t)offsetof(Gasguy, _callback), 1},
	{(uint16_t)offsetof(Gasguy, _pixels), 0},
	{(uint16_t)offsetof(Gasguy, _flashPoint), 0},
	{(uint16_t)offsetof(Gasguy, _flashRect), 0},
	{(uint16_t)offsetof(Gasguy, _flashRect2), 0},
	{(uint16_t)offsetof(Gasguy, _flashPointZero), 0},
	{(uint16_t)offsetof(Gasguy, _colorTransform), 0},
	{(uint16_t)offsetof(Gasguy, _matrix), 0},
	{(uint16_t)offsetof(Gasguy, parabola_thing), 0},
	{(uint16_t)offsetof(Gasguy, my_shadow), 0},
	{(uint16_t)offsetof(Gasguy, sfx), 1},
	{(uint16_t)offsetof(Gasguy, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Gasguy, xml), 0},
	{(uint16_t)offsetof(Gasguy, player), 0},
	{(uint16_t)offsetof(Gasguy, parent), 1},
	{(uint16_t)offsetof(Gasguy, gas_group), 0},
};
const As3Class Gasguy_class = {
	"Gasguy", &FlxSprite_class, NULL,
	.gvt = &Gasguy_gvt,
	.gcRefs = Gasguy_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.enemy.apartment::Gasguy",
};

Gasguy *Gasguy_new(As3Xml *_x, Player *_p, Any _pa)
{
	if (!Gasguy_inited)
		Gasguy_static_init();
	Gasguy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Gasguy_class;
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
	self->state = 1;
	self->s_normal = 0;
	self->s_shoot = 1;
	self->t = 4;
	self->tm = 5.0;
	self->initial_latency = 1.5;
	self->tm_shoot_latency = 1.2;
	self->s_dying = 2;
	self->s_dead = 3;
	self->s_shoot_latency = 4;
	self->tm_move_sound = NAN;
	self->t_move_sound = 0;
	self->just_hit = false;
	self->ticks = 0;
	Gasguy_ctor(self, _x, _p, _pa);
	return self;
}

void Gasguy_ctor(Gasguy *self, As3Xml *_x, Player *_p, Any _pa)
{
	int32_t i = 0;
	FlxSprite *gas = NULL;
	Number _t1;
	FlxSprite *_t2;
	FlxPoint *_t3;
	AS3_STORE_FIELD(FlxGroup *, self, self->gas_group, FlxGroup_new(3));
	self->cid = CLASS_ID_GASGUY;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _x);
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	AS3_STORE_WB_ANY(self->parent, _pa);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* add gas guy anims */
	FlxSprite_loadGraphic((FlxSprite *)self, Gasguy_gas_guy_sprite, true, false, 16, 24, false);
	V_FlxSprite_addAnimation(self, "float", LIST_NUMS(0, 1), 2, true);
	V_FlxSprite_addAnimation(self, "release_gas", LIST_NUMS(2), 20, true);
	FlxSprite_play((FlxSprite *)self, "float", false);
	/* Make gas and add adnimations for gas*/
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->gas_group)); i++) {
		gas = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)gas, Gasguy_gas_guy_cloud_sprite, true, false, 24, 24, false);
		V_FlxSprite_addAnimation(gas, "gas_move", LIST_NUMS(0, 1), 3, true);
		_t2 = gas, AS3_NN(FlxSprite *, _t2)->width = (AS3_NN(FlxSprite *, gas)->height = 16);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, gas)->offset)->x = 4;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, gas)->offset)->y = 4;
		FlxSprite_centerOffsets((FlxSprite *)gas, true);
		FlxSprite_play((FlxSprite *)gas, "gas_move", false);
		FlxObject_flicker((FlxObject *)gas, (-1));
		V_FlxGroup_add(self->gas_group, (FlxBasic *)gas);
		AS3_NN(FlxSprite *, gas)->x = self->x;
		AS3_NN(FlxSprite *, gas)->visible = false;
		AS3_NN(FlxSprite *, gas)->y = self->y;
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_gas))), any_obj(gas));
	}
	dyn_callv_site(&_dx2, &Gasguy_class, dyn_get_site(&_dx1, &Gasguy_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->gas_group)});
	_t3 = self->drag, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->drag)->y = 30);
	self->has_tile_callbacks = false;
	self->health = 3;
	self->state = self->s_normal;
	FlxSprite_add_sfx((FlxSprite *)self, "move", any_obj(AS3_NN(SoundData *, Registry_sound_data)->gasguy_move));
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->gasguy_shoot));
	self->tm_move_sound = (1.5 + Math_random());
}

void Gasguy_update(Gasguy *self)
{
	FlxSprite *gas = NULL;
	Point *p = NULL;
	Point *_p = NULL;
	Point *p1 = NULL;
	Point *_p1 = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	FlxPoint *_t3;
	Number _t4;
	int32_t _t5;
	FlxPoint *_t6;
	Number _t7;
	int32_t _t8;
	AS3_SELF(self);
	self->t_move_sound += FlxG_elapsed;
	if ((self->t_move_sound > self->tm_move_sound) && self->visible) {
		self->t_move_sound = 0;
		FlxSprite_play_sfx((FlxSprite *)self, "move", false);
	}
	if (self->initial_latency > 0) {
		self->initial_latency -= FlxG_elapsed;
		return;
	}
	if (Registry_is_playstate) {
		if (!any_eq(dyn_get_site(&_dx3, &Gasguy_class, self->parent, "state"), dyn_get_site(&_dx4, &Gasguy_class, self->parent, "S_TRANSITION"))) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_prevent_leaving_map(AS3_ANY_TO(PlayState *, self->parent, &PlayState_class), (FlxSprite *)self);
		}
	}
	self->ticks += 1;
	for (_l1 = list_values(AS3_NN(FlxGroup *, self->gas_group)->members), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		gas = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		/* broom reduces gas lifepan */
		if (self->ticks == 3) {
			if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)gas, false, NULL)) {
				FlxSprite_set_alpha(gas, (FlxSprite_get_alpha(gas) - 0.025));
			}
			FlxSprite_set_alpha(gas, (FlxSprite_get_alpha(gas) - 0.003));
		}
		/* use sin table or dont dum */
		/* gas.scale.x = 1 + 0.25*Math.sin(12 * (t / tm)); */
		/* gas.scale.y = 1 + 0.25*Math.sin(6 * (t / tm)); */
		if (((FlxSprite_get_alpha(gas) > 0.3) && AS3_NN(FlxSprite *, gas)->visible) && V_FlxObject_overlaps(gas, (FlxBasic *)self->player, false, NULL)) {
			AS3_NN(Player *, self->player)->sig_reverse = true;
		}
	}
	if (self->ticks == 3) {
		self->ticks = 0;
	}
	if (self->state == self->s_dead) {
		return;
	}
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", AS3_NN(Player *, self->player)->x, 0.2);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", AS3_NN(Player *, self->player)->y, 0.2);
	if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		self->health--;
		FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
		FlxObject_flicker((FlxObject *)self, 0.5);
		if (self->health <= 0) {
			self->state = self->s_dying;
		}
		p = Point_alloc(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y);
		_p = Point_alloc(self->x, self->y);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_point(p), any_point(_p), any_obj(self->velocity), 100);
	}
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		if (self->state != self->s_dead) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
	}
	/* wait a bit befoore shooting again */
	if (self->state == self->s_normal) {
		self->t += FlxG_elapsed;
		if (self->t > self->tm) {
			self->state = self->s_shoot_latency;
			FlxSprite_play((FlxSprite *)self, "release_gas", false);
			self->t = 0;
		}
	} else if (self->state == self->s_shoot) {
		p1 = Point_alloc(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y);
		_p1 = Point_alloc(self->x, self->y);
		for (_l2 = list_values(AS3_NN(FlxGroup *, self->gas_group)->members), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			gas = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_point(_p1), any_point(p1), any_obj(AS3_NN(FlxSprite *, gas)->velocity), 30);
			AS3_NN(FlxSprite *, gas)->visible = true;
			AS3_NN(FlxSprite *, gas)->x = self->x;
			AS3_NN(FlxSprite *, gas)->y = self->y;
			FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
			_t3 = AS3_NN(FlxSprite *, gas)->velocity, AS3_NN(FlxPoint *, _t3)->x = (_t4 = AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, gas)->velocity)->x, (_t4 + ((_t5 = (-10), (_t5 + (20 * Math_random()))))));
			_t6 = AS3_NN(FlxSprite *, gas)->velocity, AS3_NN(FlxPoint *, _t6)->y = (_t7 = AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, gas)->velocity)->y, (_t7 + ((_t8 = (-10), (_t8 + (20 * Math_random()))))));
			FlxSprite_set_alpha(gas, 0.8);
		}
		self->state = self->s_normal;
		FlxSprite_play((FlxSprite *)self, "float", false);
	} else if (self->state == self->s_shoot_latency) {
		self->t += FlxG_elapsed;
		if (self->t > self->tm_shoot_latency) {
			self->t = 0;
			self->state = self->s_shoot;
		}
	} else if (self->state == self->s_dying) {
		Registry_GRID_ENEMIES_DEAD++;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_big_health(AS3_INT(self->x), AS3_INT(self->y), 0.6);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
		Xml_setAttr(self->xml, "alive", "false");
		self->state = self->s_dead;
		self->alive = false;
		self->visible = false;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Gasguy_inited;
void Gasguy_static_init(void)
{
	if (Gasguy_inited)
		return;
	Gasguy_inited = true;
	FlxSprite_static_init();
}
