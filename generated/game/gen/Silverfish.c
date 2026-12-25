/* entity/enemy/apartment/Silverfish.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char Silverfish_silverfish_sprite[] = "res/sprites/enemies/apartment/silverfish.png";
static const GameVT Silverfish_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Silverfish_preUpdate,
	.FlxBasic_update = (void *)Silverfish_update,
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
static const As3GcRef Silverfish_gcRefs[] = {
	{(uint16_t)offsetof(Silverfish, cameras), 0},
	{(uint16_t)offsetof(Silverfish, velocity), 0},
	{(uint16_t)offsetof(Silverfish, acceleration), 0},
	{(uint16_t)offsetof(Silverfish, drag), 0},
	{(uint16_t)offsetof(Silverfish, maxVelocity), 0},
	{(uint16_t)offsetof(Silverfish, scrollFactor), 0},
	{(uint16_t)offsetof(Silverfish, _point), 0},
	{(uint16_t)offsetof(Silverfish, _rect), 0},
	{(uint16_t)offsetof(Silverfish, last), 0},
	{(uint16_t)offsetof(Silverfish, path), 0},
	{(uint16_t)offsetof(Silverfish, origin), 0},
	{(uint16_t)offsetof(Silverfish, offset), 0},
	{(uint16_t)offsetof(Silverfish, scale), 0},
	{(uint16_t)offsetof(Silverfish, blend), 0},
	{(uint16_t)offsetof(Silverfish, framePixels), 0},
	{(uint16_t)offsetof(Silverfish, _animations), 0},
	{(uint16_t)offsetof(Silverfish, _curAnim), 0},
	{(uint16_t)offsetof(Silverfish, _callback), 1},
	{(uint16_t)offsetof(Silverfish, _pixels), 0},
	{(uint16_t)offsetof(Silverfish, _flashPoint), 0},
	{(uint16_t)offsetof(Silverfish, _flashRect), 0},
	{(uint16_t)offsetof(Silverfish, _flashRect2), 0},
	{(uint16_t)offsetof(Silverfish, _flashPointZero), 0},
	{(uint16_t)offsetof(Silverfish, _colorTransform), 0},
	{(uint16_t)offsetof(Silverfish, _matrix), 0},
	{(uint16_t)offsetof(Silverfish, parabola_thing), 0},
	{(uint16_t)offsetof(Silverfish, my_shadow), 0},
	{(uint16_t)offsetof(Silverfish, sfx), 1},
	{(uint16_t)offsetof(Silverfish, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Silverfish, xml), 0},
	{(uint16_t)offsetof(Silverfish, player), 0},
	{(uint16_t)offsetof(Silverfish, parent), 1},
};
const As3Class Silverfish_class = {
	"Silverfish", &FlxSprite_class, NULL,
	.gvt = &Silverfish_gvt,
	.gcRefs = Silverfish_gcRefs,
	.gcRefCount = 32,
	.qualified = "entity.enemy.apartment::Silverfish",
};

Silverfish *Silverfish_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Silverfish_inited)
		Silverfish_static_init();
	Silverfish *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Silverfish_class;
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
	self->s_normal = 0;
	self->s_seen = 1;
	self->s_turning = 2;
	self->s_dying = 3;
	self->s_gas = 4;
	self->t_turn = 0;
	self->tm_turn = 0.8;
	self->vel = 50;
	self->death_timer = 0.7;
	self->seen_distance = 30;
	self->init_latency = 1.0;
	Silverfish_ctor(self, _xml, _player, _parent);
	return self;
}

void Silverfish_ctor(Silverfish *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	int _s2;
	Number _t3;
	self->cid = CLASS_ID_SILVERFISH;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* Add silverifsh adnimations*/
	FlxSprite_loadGraphic((FlxSprite *)self, Silverfish_silverfish_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "move_l", LIST_NUMS(6, 7), 7, true);
	V_FlxSprite_addAnimation(self, "move_d", LIST_NUMS(4, 5), 7, true);
	V_FlxSprite_addAnimation(self, "move_r", LIST_NUMS(6, 7), 7, true);
	/* DEFAULT: RIGHT */
	V_FlxSprite_addAnimation(self, "move_u", LIST_NUMS(8, 9), 7, true);
	V_FlxSprite_addAnimation(self, "idle_d", LIST_NUMS(4), 12, true);
	V_FlxSprite_addAnimation(self, "idle_u", LIST_NUMS(8), 12, true);
	V_FlxSprite_addAnimation(self, "idle_r", LIST_NUMS(6), 12, true);
	/* DEFAULT: RIGHT */
	V_FlxSprite_addAnimation(self, "idle_l", LIST_NUMS(6), 12, true);
	/* addAnimation("die", [4, 5], 30, true); */
	/* LDRU */
	_t3 = parseInt(Xml_attr(self->xml, "frame"));
	_s2 = (_t3 == 0) ? 0 : (_t3 == 1) ? 1 : (_t3 == 2) ? 2 : (_t3 == 3) ? 3 : -1;
	switch (_s2) {
	case 0:
		FlxSprite_play((FlxSprite *)self, "idle_l", false);
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		break;
	case 1:
		FlxSprite_play((FlxSprite *)self, "idle_d", false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		break;
	case 2:
		FlxSprite_play((FlxSprite *)self, "idle_r", false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		break;
	case 3:
		FlxSprite_play((FlxSprite *)self, "idle_u", false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		break;
		;
	}
	FlxSprite_add_sfx((FlxSprite *)self, "move", any_obj(AS3_NN(SoundData *, Registry_sound_data)->sf_move));
}

void Silverfish_preUpdate(Silverfish *self)
{
	Gate *gate = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if (FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Silverfish_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL)) && (self->state == self->s_seen)) {
		self->state = self->s_turning;
	}
	for (_l1 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_gates))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		gate = AS3_ITEM_TO(Gate *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Gate_class);
		if (gate == NULL) {
			continue;
		}
		if (FlxG_collide((FlxBasic *)gate, (FlxBasic *)self, any_obj(NULL)) && (self->state == self->s_seen)) {
			self->state = self->s_turning;
		}
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Silverfish_update(Silverfish *self)
{
	FlxSprite *gas = NULL;
	Point *p = NULL;
	Point *_p = NULL;
	Switch_Pillar *sp = NULL;
	bool yes = false;
	uint32_t _i1;
	As3List *_l1;
	FlxPoint *_t2;
	FlxPoint *_t3;
	uint32_t _i4;
	As3List *_l4;
	FlxPoint *_t5;
	AS3_SELF(self);
	if (self->y < (((Number)Registry_CURRENT_GRID_Y * 160) - 16)) {
		self->exists = false;
	}
	if (self->init_latency > 0) {
		self->init_latency -= FlxG_elapsed;
		return;
	}
	/* get hurt */
	if ((AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) && (self->state != self->s_dying)) {
		self->state = self->s_dying;
	}
	/* hurt player */
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	/* get gased maybe */
	if (self->state != self->s_gas) {
		for (_l1 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_gas))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			gas = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			if ((gas == NULL) || !(AS3_NN(FlxSprite *, gas)->visible)) {
				continue;
			}
			if ((FlxSprite_get_alpha(gas) > 0.3) && V_FlxObject_overlaps(gas, (FlxBasic *)self, false, NULL)) {
				self->state = self->s_gas;
				FlxSprite_play_sfx((FlxSprite *)self, "move", false);
				_t2 = self->drag, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->drag)->y = 10);
				p = Point_alloc(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y);
				_p = Point_alloc(self->x, self->y);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_point(_p), any_point(p), any_obj(self->velocity), 70);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "move");
				if (FlxSprite_get_facing((FlxSprite *)self) != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
					AS3_NN(FlxPoint *, self->scale)->x = 1;
				} else {
					AS3_NN(FlxPoint *, self->scale)->x = (-1);
				}
			}
		}
	}
	if (self->state == self->s_normal) {
		if (Silverfish_sees((Silverfish *)self, (FlxObject *)self->player) || ((((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) < self->seen_distance))) {
			/* play sfx, then move */
			Silverfish_flip_and_move((Silverfish *)self);
			FlxSprite_play_sfx((FlxSprite *)self, "move", false);
			self->state = self->s_seen;
		}
	} else if (self->state == self->s_seen) {
		if (self->touching != FlxObject_NONE) {
			self->state = self->s_turning;
		}
	} else if (self->state == self->s_turning) {
		_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		self->t_turn += FlxG_elapsed;
		if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
			FlxSprite_play((FlxSprite *)self, "idle_l", false);
		} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
			FlxSprite_play((FlxSprite *)self, "idle_u", false);
		} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
			FlxSprite_play((FlxSprite *)self, "idle_r", false);
		} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
			FlxSprite_play((FlxSprite *)self, "idle_d", false);
		}
		if (self->t_turn > self->tm_turn) {
			self->t_turn = 0;
			AS3_NN(FlxPoint *, self->scale)->x = 1;
			if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
			} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
			} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
			} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
				AS3_NN(FlxPoint *, self->scale)->x = (-1);
			}
		} else if (Silverfish_sees((Silverfish *)self, (FlxObject *)self->player) || ((((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) < self->seen_distance))) {
			FlxSprite_set_facing((FlxSprite *)self, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_entity_to_entity_dir(AS3_INT(self->x), AS3_INT(self->y), AS3_INT(AS3_NN(Player *, self->player)->x), AS3_INT(AS3_NN(Player *, self->player)->y))));
			self->t_turn = 0;
			self->state = self->s_seen;
			FlxSprite_play_sfx((FlxSprite *)self, "move", false);
			Silverfish_flip_and_move((Silverfish *)self);
		}
	} else if (self->state == self->s_dying) {
		/* play("die"); */
		/* death_timer -= FlxG.elapsed; */
		self->death_timer = (-0.1);
		if (self->death_timer < 0) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
			Registry_GRID_ENEMIES_DEAD++;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.5);
			self->exists = false;
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
		}
	} else if (self->state == self->s_gas) {
		if (AS3_NN(FlxPoint *, self->velocity)->x < 2) {
			self->state = self->s_dying;
		}
	}
	/* stop at switch pillars */
	for (_l4 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_switch_pillars))), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (!list_has_item(_l4, _i4))
			continue;
		sp = AS3_ITEM_TO(Switch_Pillar *, List_get(_l4, _i4), List_getObj(_l4, _i4), &Switch_Pillar_class);
		if (sp == NULL) {
			continue;
		}
		if (((int64_t)(FlxSprite_get_frame((FlxSprite *)sp)) == (int64_t)(AS3_NN(Switch_Pillar *, sp)->up_frame)) && V_FlxObject_overlaps(sp, (FlxBasic *)self, false, NULL)) {
			yes = false;
			if ((AS3_NN(FlxPoint *, self->velocity)->x > 0) && (AS3_NN(Switch_Pillar *, sp)->x > self->x)) {
				yes = true;
			} else if ((AS3_NN(FlxPoint *, self->velocity)->x < 0) && (AS3_NN(Switch_Pillar *, sp)->x < self->x)) {
				yes = true;
			} else if ((AS3_NN(FlxPoint *, self->velocity)->y > 0) && (AS3_NN(Switch_Pillar *, sp)->y > self->y)) {
				yes = true;
			} else if ((AS3_NN(FlxPoint *, self->velocity)->y < 0) && (AS3_NN(Switch_Pillar *, sp)->y < self->y)) {
				yes = true;
			}
			if (yes) {
				_t5 = self->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
				self->state = self->s_turning;
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Silverfish_flip_and_move(Silverfish *self)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->scale)->x = 1;
	if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
		AS3_NN(FlxPoint *, self->velocity)->x = self->vel;
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		FlxSprite_play((FlxSprite *)self, "move_r", false);
	} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->vel);
		FlxSprite_play((FlxSprite *)self, "move_l", false);
	} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		AS3_NN(FlxPoint *, self->velocity)->y = self->vel;
		FlxSprite_play((FlxSprite *)self, "move_d", false);
	} else if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->vel);
		FlxSprite_play((FlxSprite *)self, "move_u", false);
	}
}

/* finish this */
bool Silverfish_sees(Silverfish *self, FlxObject *o)
{
	AS3_SELF(self);
	if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
		if (((AS3_NN(FlxObject *, o)->x < self->x) && (((AS3_NN(FlxObject *, o)->y + AS3_NN(FlxObject *, o)->height) > self->y))) && ((AS3_NN(FlxObject *, o)->y < (self->y + self->height)))) {
			return true;
		}
	} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
		if (((AS3_NN(FlxObject *, o)->x > self->x) && (((AS3_NN(FlxObject *, o)->y + AS3_NN(FlxObject *, o)->height) > self->y))) && ((AS3_NN(FlxObject *, o)->y < (self->y + self->height)))) {
			return true;
		}
	} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
		if (((((AS3_NN(FlxObject *, o)->y + AS3_NN(FlxObject *, o)->height) < self->y)) && ((AS3_NN(FlxObject *, o)->x < (self->x + self->width)))) && (((AS3_NN(FlxObject *, o)->x + AS3_NN(FlxObject *, o)->width) > self->x))) {
			return true;
		}
	} else {
		if ((((AS3_NN(FlxObject *, o)->y > (self->y + self->height))) && ((AS3_NN(FlxObject *, o)->x < (self->x + self->width)))) && (((AS3_NN(FlxObject *, o)->x + AS3_NN(FlxObject *, o)->width) > self->x))) {
			return true;
		}
	}
	return false;
	return false;
}

bool Silverfish_inited;
void Silverfish_static_init(void)
{
	if (Silverfish_inited)
		return;
	Silverfish_inited = true;
	FlxSprite_static_init();
}
