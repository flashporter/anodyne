/* entity/enemy/apartment/Teleguy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Teleguy_teleguy_sprite[] = "res/sprites/enemies/apartment/teleport_guy.png";
static const GameVT Teleguy_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Teleguy_update,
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
static const As3GcRef Teleguy_gcRefs[] = {
	{(uint16_t)offsetof(Teleguy, cameras), 0},
	{(uint16_t)offsetof(Teleguy, velocity), 0},
	{(uint16_t)offsetof(Teleguy, acceleration), 0},
	{(uint16_t)offsetof(Teleguy, drag), 0},
	{(uint16_t)offsetof(Teleguy, maxVelocity), 0},
	{(uint16_t)offsetof(Teleguy, scrollFactor), 0},
	{(uint16_t)offsetof(Teleguy, _point), 0},
	{(uint16_t)offsetof(Teleguy, _rect), 0},
	{(uint16_t)offsetof(Teleguy, last), 0},
	{(uint16_t)offsetof(Teleguy, path), 0},
	{(uint16_t)offsetof(Teleguy, origin), 0},
	{(uint16_t)offsetof(Teleguy, offset), 0},
	{(uint16_t)offsetof(Teleguy, scale), 0},
	{(uint16_t)offsetof(Teleguy, blend), 0},
	{(uint16_t)offsetof(Teleguy, framePixels), 0},
	{(uint16_t)offsetof(Teleguy, _animations), 0},
	{(uint16_t)offsetof(Teleguy, _curAnim), 0},
	{(uint16_t)offsetof(Teleguy, _callback), 1},
	{(uint16_t)offsetof(Teleguy, _pixels), 0},
	{(uint16_t)offsetof(Teleguy, _flashPoint), 0},
	{(uint16_t)offsetof(Teleguy, _flashRect), 0},
	{(uint16_t)offsetof(Teleguy, _flashRect2), 0},
	{(uint16_t)offsetof(Teleguy, _flashPointZero), 0},
	{(uint16_t)offsetof(Teleguy, _colorTransform), 0},
	{(uint16_t)offsetof(Teleguy, _matrix), 0},
	{(uint16_t)offsetof(Teleguy, parabola_thing), 0},
	{(uint16_t)offsetof(Teleguy, my_shadow), 0},
	{(uint16_t)offsetof(Teleguy, sfx), 1},
	{(uint16_t)offsetof(Teleguy, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Teleguy, xml), 0},
	{(uint16_t)offsetof(Teleguy, player), 0},
	{(uint16_t)offsetof(Teleguy, parent), 1},
	{(uint16_t)offsetof(Teleguy, atk_pt), 0},
};
const As3Class Teleguy_class = {
	"Teleguy", &FlxSprite_class, NULL,
	.gvt = &Teleguy_gvt,
	.gcRefs = Teleguy_gcRefs,
	.gcRefCount = 33,
};

Teleguy *Teleguy_new(As3Xml *_x, Player *_p, Any _pa)
{
	if (!Teleguy_inited)
		Teleguy_static_init();
	Teleguy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Teleguy_class;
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
	self->s_idle = 0;
	self->s_teleporting = 1;
	self->ctr = 0;
	self->t_ctr = 0;
	self->s_attacking = 2;
	self->attack_speed = 0.9;
	self->s_dying = 3;
	self->s_dead = 4;
	Teleguy_ctor(self, _x, _p, _pa);
	return self;
}

void Teleguy_ctor(Teleguy *self, As3Xml *_x, Player *_p, Any _pa)
{
	Number _t1;
	AS3_STORE_FIELD(Point *, self, self->atk_pt, Point_alloc(0, 0));
	self->cid = CLASS_ID_TELEGUY;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _x);
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	AS3_STORE_WB_ANY(self->parent, _pa);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Teleguy_teleguy_sprite, true, false, 16, 24, false);
	AS3_NN(FlxPoint *, self->offset)->y = 6;
	self->height = 16;
	/* Add animations */
	V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(0), any_num(1)), 3, true);
	V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(2), any_num(3)), 3, true);
	/* DEFAULT: RIGHT */
	V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(4), any_num(5)), 3, true);
	V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(2), any_num(3)), 3, true);
	V_FlxSprite_addAnimation(self, "poof", LIST(any_num(6), any_num(7), any_num(8), any_num(9)), 12, false);
	V_FlxSprite_addAnimation(self, "unpoof", LIST(any_num(8), any_num(7), any_num(6)), 12, false);
	V_FlxSprite_addAnimation(self, "dying", LIST(any_num(0)), 0, true);
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->state = self->s_dead;
		self->alive = false;
	}
	self->health = 1;
	/* FlxG.watch(this, "state", "teleguy state"); */
	FlxSprite_add_sfx((FlxSprite *)self, "up", any_obj(AS3_NN(SoundData *, Registry_sound_data)->teleguy_up));
	FlxSprite_add_sfx((FlxSprite *)self, "down", any_obj(AS3_NN(SoundData *, Registry_sound_data)->teleguy_down));
}

void Teleguy_update(Teleguy *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if (self->alive && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	/* Cleanup before death logic */
	if (((self->health <= 0) && (self->state != self->s_dead)) && (self->state != self->s_dying)) {
		self->t_ctr = 2;
		FlxSprite_play((FlxSprite *)self, "dying", false);
		self->state = self->s_dying;
		Xml_setAttr(self->xml, "alive", "false");
		self->alive = false;
	}
	/* Idle until attacked */
	if (self->state == self->s_idle) {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
		/* Get the direction to the player and face that way*/
		_t2 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_entity_to_entity_dir(AS3_INT((self->x + 8)), AS3_INT((self->y + 16)), AS3_INT((AS3_NN(Player *, self->player)->x + 5)), AS3_INT((AS3_NN(Player *, self->player)->y + 7))));
		_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 3 : -1;
		switch (_s1) {
		case 0:
			FlxSprite_play((FlxSprite *)self, "idle_u", false);
			break;
		case 1:
			FlxSprite_play((FlxSprite *)self, "idle_d", false);
			break;
		case 2:
			FlxSprite_play((FlxSprite *)self, "idle_r", false);
			break;
		case 3:
			FlxSprite_play((FlxSprite *)self, "idle_l", false);
			AS3_NN(FlxPoint *, self->scale)->x = (-1);
			break;
			;
		}
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			self->state = self->s_teleporting;
		}
	} else if (self->state == self->s_teleporting) {
		if (self->ctr == 0) {
			FlxSprite_play_sfx((FlxSprite *)self, "up", false);
			FlxSprite_play((FlxSprite *)self, "poof", false);
			/* goesto invisible */
			self->t_ctr = 0.5;
			self->ctr++;
			self->alive = false;
		} else if (self->ctr == 1) {
			/* Move behind player, set the point to dash attack to */
			self->t_ctr -= FlxG_elapsed;
			if (self->t_ctr < 0) {
				self->atk_pt->x = self->x;
				self->atk_pt->y = self->y;
				Teleguy_teleport((Teleguy *)self);
				FlxSprite_play_sfx((FlxSprite *)self, "down", false);
				FlxSprite_play((FlxSprite *)self, "unpoof", false);
				/* ends on teleport thing almost done */
				self->ctr++;
				self->t_ctr = 0.5;
			}
		} else if (self->ctr == 2) {
			/* Face the player before dashing */
			self->t_ctr -= FlxG_elapsed;
			if (self->t_ctr < 0) {
				self->alive = true;
				AS3_NN(FlxPoint *, self->scale)->x = 1;
				if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
					FlxSprite_play((FlxSprite *)self, "idle_l", false);
					AS3_NN(FlxPoint *, self->scale)->x = (-1);
				}
				if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
					FlxSprite_play((FlxSprite *)self, "idle_r", false);
				}
				if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
					FlxSprite_play((FlxSprite *)self, "idle_d", false);
				}
				if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
					FlxSprite_play((FlxSprite *)self, "idle_u", false);
				}
				self->ctr++;
			}
		} else if (self->ctr == 3) {
			self->ctr = 0;
			/* sfx atack */
			self->state = self->s_attacking;
			self->t_ctr = 1.5;
		}
	} else if (self->state == self->s_attacking) {
		/* Move to the attack pooint, if attacked, then start teleporting again */
		self->t_ctr -= FlxG_elapsed;
		if (self->t_ctr < 0) {
			self->state = self->s_idle;
		} else {
			if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
				if (Math_random() < 0.5) {
					self->state = self->s_teleporting;
				} else {
					FlxObject_flicker((FlxObject *)self, 1);
					self->state = self->s_idle;
					FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
					self->health--;
				}
			}
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", self->atk_pt->x, self->attack_speed);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", self->atk_pt->y, self->attack_speed);
	} else if (self->state == self->s_dying) {
		/* t_ctr -= FlxG.elapsed; */
		/* flicker(1); */
		self->t_ctr = (-0.1);
		if (self->t_ctr < 0) {
			self->state = self->s_dead;
			Registry_GRID_ENEMIES_DEAD++;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.7);
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
		}
	} else if (self->state == self->s_dead) {
		self->exists = false;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Teleguy_teleport(Teleguy *self)
{
	AS3_SELF(self);
	if (FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
		self->x = (AS3_NN(Player *, self->player)->x + 16);
		self->y = AS3_NN(Player *, self->player)->y;
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
	} else if (FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
		self->x = (AS3_NN(Player *, self->player)->x - 16);
		self->y = AS3_NN(Player *, self->player)->y;
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
	} else if (FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
		self->x = AS3_NN(Player *, self->player)->x;
		self->y = (AS3_NN(Player *, self->player)->y + 17);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
	} else if (FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
		self->x = AS3_NN(Player *, self->player)->x;
		self->y = (AS3_NN(Player *, self->player)->y - 16);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
	}
}

bool Teleguy_inited;
void Teleguy_static_init(void)
{
	if (Teleguy_inited)
		return;
	Teleguy_inited = true;
	FlxSprite_static_init();
}
