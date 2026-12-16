/* entity/enemy/redcave/Slasher.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Slasher_slasher_sprite[] = "res/sprites/enemies/redcave/f_slasher.png";
const char Slasher_wide_atk_sprite[] = "res/sprites/enemies/redcave/f_slasher_wide.png";
const char Slasher_long_atk_sprite[] = "res/sprites/enemies/redcave/f_slasher_long.png";
static const GameVT Slasher_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Slasher_preUpdate,
	.FlxBasic_update = (void *)Slasher_update,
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
static const As3GcRef Slasher_gcRefs[] = {
	{(uint16_t)offsetof(Slasher, cameras), 0},
	{(uint16_t)offsetof(Slasher, velocity), 0},
	{(uint16_t)offsetof(Slasher, acceleration), 0},
	{(uint16_t)offsetof(Slasher, drag), 0},
	{(uint16_t)offsetof(Slasher, maxVelocity), 0},
	{(uint16_t)offsetof(Slasher, scrollFactor), 0},
	{(uint16_t)offsetof(Slasher, _point), 0},
	{(uint16_t)offsetof(Slasher, _rect), 0},
	{(uint16_t)offsetof(Slasher, last), 0},
	{(uint16_t)offsetof(Slasher, path), 0},
	{(uint16_t)offsetof(Slasher, origin), 0},
	{(uint16_t)offsetof(Slasher, offset), 0},
	{(uint16_t)offsetof(Slasher, scale), 0},
	{(uint16_t)offsetof(Slasher, blend), 0},
	{(uint16_t)offsetof(Slasher, framePixels), 0},
	{(uint16_t)offsetof(Slasher, _animations), 0},
	{(uint16_t)offsetof(Slasher, _curAnim), 0},
	{(uint16_t)offsetof(Slasher, _callback), 1},
	{(uint16_t)offsetof(Slasher, _pixels), 0},
	{(uint16_t)offsetof(Slasher, _flashPoint), 0},
	{(uint16_t)offsetof(Slasher, _flashRect), 0},
	{(uint16_t)offsetof(Slasher, _flashRect2), 0},
	{(uint16_t)offsetof(Slasher, _flashPointZero), 0},
	{(uint16_t)offsetof(Slasher, _colorTransform), 0},
	{(uint16_t)offsetof(Slasher, _matrix), 0},
	{(uint16_t)offsetof(Slasher, parabola_thing), 0},
	{(uint16_t)offsetof(Slasher, my_shadow), 0},
	{(uint16_t)offsetof(Slasher, sfx), 1},
	{(uint16_t)offsetof(Slasher, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Slasher, harmful_wide_atk_frames), 0},
	{(uint16_t)offsetof(Slasher, harmful_long_atk_frames), 0},
	{(uint16_t)offsetof(Slasher, xml), 0},
	{(uint16_t)offsetof(Slasher, long_sprite), 0},
	{(uint16_t)offsetof(Slasher, wide_sprite), 0},
	{(uint16_t)offsetof(Slasher, player), 0},
	{(uint16_t)offsetof(Slasher, parent), 0},
};
const As3Class Slasher_class = {
	"Slasher", &FlxSprite_class, NULL,
	.gvt = &Slasher_gvt,
	.gcRefs = Slasher_gcRefs,
	.gcRefCount = 36,
};

Slasher *Slasher_new(As3Xml *_xml, PlayState *_parent, Player *_player)
{
	if (!Slasher_inited)
		Slasher_static_init();
	Slasher *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Slasher_class;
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
	self->SPRITE_WIDTH = 16;
	self->state = 0;
	self->S_MOVE = 0;
	self->move_timer_max = 1.4;
	self->move_timer = 0;
	self->initial_latency = 1.4;
	self->S_ATK_LONG = 1;
	self->LONG_ATK_TIMEOUT_MAX = 0.8;
	self->S_ATK_WIDE = 2;
	self->S_ATK_WIDE_DELAY = 3;
	self->WIDE_ATK_DISTANCE = 36;
	self->WIDE_ATK_DELAY_MAX = 0.3;
	self->WIDE_ATK_TIMER_MAX = 0.4;
	self->INCREMENTED_REG = false;
	self->t_warning = 0;
	self->tm_warning = 0.5;
	self->played_warning = false;
	self->activate_attack_frame = 0;
	self->started_attack_anim = false;
	self->t_move = 0;
	Slasher_ctor(self, _xml, _parent, _player);
	return self;
}

void Slasher_ctor(Slasher *self, As3Xml *_xml, PlayState *_parent, Player *_player)
{
	Number _t1;
	AS3_STORE_FIELD(As3List *, self, self->harmful_wide_atk_frames, LIST(any_num(0), any_num(1), any_num(2)));
	AS3_STORE_FIELD(As3List *, self, self->harmful_long_atk_frames, LIST(any_num(3), any_num(4), any_num(5)));
	self->cid = CLASS_ID_SLASHER;
	AS3_STORE_FIELD(FlxSprite *, self, self->long_sprite, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->wide_sprite, FlxSprite_new(0, 0, NULL));
	self->LONG_ATK_TIMEOUT = self->LONG_ATK_TIMEOUT_MAX;
	self->WIDE_ATK_DELAY = self->WIDE_ATK_DELAY_MAX;
	self->WIDE_ATK_TIMER = self->WIDE_ATK_TIMER_MAX;
	/* anims: */
	/* walk urdl */
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_FIELD(PlayState *, self, self->parent, _parent);
	/** Note to Marina:
	 * All scalings are taken care of for the attack, the default facings of the attacks that
	 * i've programmed for are commented below */
	/* Add attack animations */
	FlxSprite_loadGraphic((FlxSprite *)self->long_sprite, Slasher_long_atk_sprite, true, false, 16, 48, false);
	V_FlxSprite_addAnimation(self->long_sprite, "tall", LIST(any_num(3), any_num(4), any_num(5), any_num(6)), 12, false);
	/* Faces up, from the long sprite sheet */
	V_FlxSprite_addAnimation(self->long_sprite, "wide", LIST(any_num(3), any_num(4), any_num(5), any_num(6)), 12, false);
	/* Faces right, from the wide spritesheet */
	FlxSprite_play((FlxSprite *)self->long_sprite, "tall", false);
	/* 10 x 36 */
	FlxSprite_loadGraphic((FlxSprite *)self->wide_sprite, Slasher_wide_atk_sprite, true, false, 48, 16, false);
	V_FlxSprite_addAnimation(self->wide_sprite, "tall", LIST(any_num(0), any_num(1), any_num(2), any_num(6)), 12, false);
	/* Faces right, from the long spritesheet */
	V_FlxSprite_addAnimation(self->wide_sprite, "wide", LIST(any_num(0), any_num(1), any_num(2), any_num(6)), 12, false);
	/* faces down, from the wide spritesheet */
	FlxSprite_play((FlxSprite *)self->wide_sprite, "wide", false);
	List_push(AS3_NN(As3List *, AS3_NN(PlayState *, self->parent)->otherObjects), any_obj(self->long_sprite));
	List_push(AS3_NN(As3List *, AS3_NN(PlayState *, self->parent)->otherObjects), any_obj(self->wide_sprite));
	self->health = 3;
	/* Add slasher's animations */
	/* Spritesheet horizontal facing is RIGHT */
	FlxSprite_loadGraphic((FlxSprite *)self, Slasher_slasher_sprite, true, false, 24, 24, false);
	V_FlxSprite_addAnimation(self, "float_d", LIST(any_num(0), any_num(1)), 3, true);
	V_FlxSprite_addAnimation(self, "float_l", LIST(any_num(2), any_num(3)), 3, true);
	V_FlxSprite_addAnimation(self, "float_r", LIST(any_num(2), any_num(3)), 3, true);
	V_FlxSprite_addAnimation(self, "float_u", LIST(any_num(4), any_num(5)), 3, true);
	V_FlxSprite_addAnimation(self, "warning_d", LIST(any_num(6), any_num(6)), 10, false);
	/* Duplicate the last frame */
	V_FlxSprite_addAnimation(self, "warning_l", LIST(any_num(7), any_num(7)), 10, false);
	V_FlxSprite_addAnimation(self, "warning_r", LIST(any_num(7), any_num(7)), 10, false);
	V_FlxSprite_addAnimation(self, "warning_u", LIST(any_num(8), any_num(8)), 10, false);
	V_FlxSprite_addAnimation(self, "attack_d", LIST(any_num(9), any_num(9)), 10, false);
	V_FlxSprite_addAnimation(self, "attack_l", LIST(any_num(10), any_num(10)), 10, false);
	V_FlxSprite_addAnimation(self, "attack_r", LIST(any_num(10), any_num(10)), 10, false);
	V_FlxSprite_addAnimation(self, "attack_u", LIST(any_num(11), any_num(11)), 10, false);
	V_FlxSprite_addAnimation(self, "die", LIST(any_num(9), any_num(10), any_num(11), any_num(11)), 3, false);
	FlxSprite_play((FlxSprite *)self, "float_d", false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Slasher_on_anim_change));
	self->width = (self->height = 16);
	FlxSprite_centerOffsets((FlxSprite *)self, true);
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	}
	FlxSprite_add_sfx((FlxSprite *)self, "attack", any_obj(AS3_NN(SoundData *, Registry_sound_data)->slasher_atk));
}

void Slasher_preUpdate(Slasher *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_obj(NULL));
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Slasher_update(Slasher *self)
{
	FlxPoint *_t1;
	FlxSprite *_t2;
	int _s3;
	const char *_t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	if (self->touching != FlxObject_NONE) {
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	}
	if (self->initial_latency > 0) {
		self->initial_latency -= FlxG_elapsed;
		return;
	}
	if (Registry_is_playstate) {
		if (AS3_NN(PlayState *, self->parent)->state != AS3_NN(PlayState *, self->parent)->S_TRANSITION) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_prevent_leaving_map(self->parent, (FlxSprite *)self);
		}
	}
	/* Chceck if dead */
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		/* When the death anim finishes, blow up */
		/* if (_curAnim.frames.length - 1 == _curFrame) { */
		/* Always immediately blow up unless we do make a death anim*/
		if (1 != 0) {
			self->visible = false;
			if (!self->INCREMENTED_REG) {
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_big_health(AS3_INT(self->x), AS3_INT(self->y), 1);
				self->INCREMENTED_REG = true;
				Registry_GRID_ENEMIES_DEAD++;
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
			}
			_t2 = self->wide_sprite, AS3_NN(FlxSprite *, _t2)->visible = (AS3_NN(FlxSprite *, self->long_sprite)->visible = false);
		}
		return;
	}
	if (self->state == self->S_MOVE) {
		Slasher_movement((Slasher *)self);
	} else {
		if (!self->started_attack_anim) {
			self->started_attack_anim = true;
			_t4 = AS3_NN(FlxAnim *, self->_curAnim)->name;
			_s3 = as3_streq(_t4, "warning_r") ? 0 : as3_streq(_t4, "warning_l") ? 1 : as3_streq(_t4, "warning_d") ? 2 : as3_streq(_t4, "warning_u") ? 3 : -1;
			switch (_s3) {
			case 0:
				FlxSprite_play((FlxSprite *)self, "attack_r", false);
				break;
			case 1:
				FlxSprite_play((FlxSprite *)self, "attack_l", false);
				break;
			case 2:
				FlxSprite_play((FlxSprite *)self, "attack_d", false);
				break;
			case 3:
				FlxSprite_play((FlxSprite *)self, "attack_u", false);
				break;
				;
			}
			/* Some frame in the attack animation trigger sthe appearance of the slash attack */
		} else if ((int64_t)self->_curFrame >= (int64_t)self->activate_attack_frame) {
			_t5 = self->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			Slasher_attack((Slasher *)self);
			/* Decrement the attack timers until state change */
		}
	}
	Slasher_collisions((Slasher *)self);
	Slasher_check_for_death((Slasher *)self);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Slasher_check_for_death(Slasher *self)
{
	AS3_SELF(self);
	if (self->health <= 0) {
		Xml_setAttr(self->xml, "alive", "false");
		FlxSprite_play((FlxSprite *)self, "die", false);
	}
}

void Slasher_on_anim_change(Slasher *self, const char *name, int32_t frame, int32_t index_)
{
	AS3_SELF(self);
	if ((as3_streq(name, "float_r") || as3_streq(name, "warning_r")) || as3_streq(name, "attack_r")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
	}
}

void Slasher_movement(Slasher *self)
{
	int32_t dx = 0;
	int32_t dy = 0;
	int _s1;
	uint32_t _t2;
	int _s3;
	const char *_t4;
	AS3_SELF(self);
	self->t_move += FlxG_elapsed;
	if (self->t_move > 0.25) {
		self->t_move = 0;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(self), any_obj(self->player), any_obj(self->velocity), 20);
	}
	/* EventScripts.send_property_to(this, "x", player.x + 8, 0.3); */
	/* EventScripts.send_property_to(this, "y", player.y + 8, 0.3); */
	dx = AS3_INT((((AS3_NN(Player *, self->player)->x + 8)) - ((self->x + ((Number)self->SPRITE_WIDTH / 2)))));
	dy = AS3_INT((((AS3_NN(Player *, self->player)->y + 8)) - ((self->y + ((Number)self->SPRITE_WIDTH / 2)))));
	if (!self->played_warning) {
		FlxSprite_set_facing((FlxSprite *)self, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_entity_to_entity_dir(AS3_INT((self->x + ((Number)self->SPRITE_WIDTH / 2))), AS3_INT((self->y + ((Number)self->SPRITE_WIDTH / 2))), AS3_INT((AS3_NN(Player *, self->player)->x + 8)), AS3_INT((AS3_NN(Player *, self->player)->y + 8)))));
		_t2 = FlxSprite_get_facing((FlxSprite *)self);
		_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 3 : -1;
		switch (_s1) {
		case 0:
			FlxSprite_play((FlxSprite *)self, "float_u", false);
			break;
		case 1:
			FlxSprite_play((FlxSprite *)self, "float_r", false);
			break;
		case 2:
			FlxSprite_play((FlxSprite *)self, "float_l", false);
			break;
		case 3:
			FlxSprite_play((FlxSprite *)self, "float_d", false);
			break;
			;
		}
	}
	self->move_timer -= FlxG_elapsed;
	if (self->move_timer < 0) {
		if (!self->played_warning) {
			_t4 = AS3_NN(FlxAnim *, self->_curAnim)->name;
			_s3 = as3_streq(_t4, "float_r") ? 0 : as3_streq(_t4, "float_d") ? 1 : as3_streq(_t4, "float_u") ? 2 : as3_streq(_t4, "float_l") ? 3 : -1;
			switch (_s3) {
			case 0:
				FlxSprite_play((FlxSprite *)self, "warning_r", false);
				break;
			case 1:
				FlxSprite_play((FlxSprite *)self, "warning_d", false);
				break;
			case 2:
				FlxSprite_play((FlxSprite *)self, "warning_u", false);
				break;
			case 3:
				FlxSprite_play((FlxSprite *)self, "warning_l", false);
				break;
				;
			}
			self->played_warning = true;
		}
		self->t_warning += FlxG_elapsed;
		if (self->t_warning > self->tm_warning) {
			self->played_warning = false;
			self->t_warning = 0;
			self->move_timer = self->move_timer_max;
			if (Math_sqrt((((Number)dx * dx) + ((Number)dy * dy))) < self->WIDE_ATK_DISTANCE) {
				self->state = self->S_ATK_WIDE;
				FlxSprite_play_sfx((FlxSprite *)self, "attack", false);
				Slasher_update_wide_pos((Slasher *)self);
				/* sfx */
				/* anim */
			} else {
				FlxSprite_play_sfx((FlxSprite *)self, "attack", false);
				self->state = self->S_ATK_LONG;
				Slasher_update_long_pos((Slasher *)self);
			}
		}
	}
}

void Slasher_update_long_pos(Slasher *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->long_sprite)->visible = true;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->scale)->x = 1;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->scale)->y = 1;
	/* Determine position of long attack */
	if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (((int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))))) != 0) {
		FlxSprite_loadGraphic((FlxSprite *)self->long_sprite, Slasher_long_atk_sprite, true, false, 16, 48, false);
		AS3_NN(FlxSprite *, self->long_sprite)->x = ((self->x + (((Number)self->SPRITE_WIDTH / 2))) - ((Number)(AS3_NN(FlxSprite *, self->long_sprite)->width) / 2));
		FlxSprite_play((FlxSprite *)self->long_sprite, "tall", false);
		AS3_NN(FlxSprite *, self->long_sprite)->width = 10;
		AS3_NN(FlxSprite *, self->long_sprite)->height = 36;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->offset)->x = 3;
		AS3_NN(FlxSprite *, self->long_sprite)->x += 3;
		if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
			/* UP */
			AS3_NN(FlxSprite *, self->long_sprite)->y = (self->y - 48);
			/* sorry */
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->offset)->y = 12;
			AS3_NN(FlxSprite *, self->long_sprite)->y += 12;
		} else {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->scale)->y = (-1);
			/* DOWN */
			AS3_NN(FlxSprite *, self->long_sprite)->y = (self->y + self->SPRITE_WIDTH);
		}
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self->long_sprite, Slasher_wide_atk_sprite, true, false, 48, 16, false);
		AS3_NN(FlxSprite *, self->long_sprite)->y = ((self->y + ((Number)self->SPRITE_WIDTH / 2)) - ((Number)(AS3_NN(FlxSprite *, self->long_sprite)->height) / 2));
		FlxSprite_play((FlxSprite *)self->long_sprite, "wide", false);
		AS3_NN(FlxSprite *, self->long_sprite)->width = 36;
		AS3_NN(FlxSprite *, self->long_sprite)->height = 10;
		AS3_NN(FlxSprite *, self->long_sprite)->y += 3;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->offset)->y = 3;
		if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
			/* LEFT */
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->scale)->x = (-1);
			AS3_NN(FlxSprite *, self->long_sprite)->x = (self->x - 48);
			/* so sorry */
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->long_sprite)->offset)->x = 12;
			AS3_NN(FlxSprite *, self->long_sprite)->x += 12;
		} else {
			AS3_NN(FlxSprite *, self->long_sprite)->x = (self->x + self->SPRITE_WIDTH);
			/* RIGHT */
		}
	}
}

void Slasher_update_wide_pos(Slasher *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->wide_sprite)->visible = true;
	AS3_NN(FlxSprite *, self->wide_sprite)->angle = 0;
	_t1 = AS3_NN(FlxSprite *, self->wide_sprite)->scale, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_sprite)->scale)->y = 1);
	if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (((int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))))) != 0) {
		FlxSprite_loadGraphic((FlxSprite *)self->wide_sprite, Slasher_wide_atk_sprite, true, false, 48, 16, false);
		AS3_NN(FlxSprite *, self->wide_sprite)->x = ((self->x + ((Number)self->SPRITE_WIDTH / 2)) - ((Number)(AS3_NN(FlxSprite *, self->wide_sprite)->width) / 2));
		FlxSprite_play((FlxSprite *)self->wide_sprite, "wide", false);
		AS3_NN(FlxSprite *, self->wide_sprite)->height = 10;
		AS3_NN(FlxSprite *, self->wide_sprite)->width = 36;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_sprite)->offset)->x = 6;
		AS3_NN(FlxSprite *, self->wide_sprite)->x += 6;
		/* 36x10 */
		if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
			/* up */
			AS3_NN(FlxSprite *, self->wide_sprite)->angle = 180;
			AS3_NN(FlxSprite *, self->wide_sprite)->y = (self->y - 10);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_sprite)->offset)->y = 6;
			AS3_NN(FlxSprite *, self->wide_sprite)->y += 6;
		} else {
			/* down */
			AS3_NN(FlxSprite *, self->wide_sprite)->y = (self->y + 10);
		}
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self->wide_sprite, Slasher_long_atk_sprite, true, false, 16, 48, false);
		AS3_NN(FlxSprite *, self->wide_sprite)->y = ((self->y + ((Number)self->SPRITE_WIDTH / 2)) - ((Number)(AS3_NN(FlxSprite *, self->wide_sprite)->height) / 2));
		FlxSprite_play((FlxSprite *)self->wide_sprite, "tall", false);
		AS3_NN(FlxSprite *, self->wide_sprite)->height = 36;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_sprite)->offset)->y = 6;
		AS3_NN(FlxSprite *, self->wide_sprite)->y += 6;
		AS3_NN(FlxSprite *, self->wide_sprite)->width = 10;
		if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
			/* r right */
			AS3_NN(FlxSprite *, self->wide_sprite)->x = (self->x + self->SPRITE_WIDTH);
		} else {
			/* left */
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_sprite)->scale)->x = (-1);
			AS3_NN(FlxSprite *, self->wide_sprite)->x = (self->x - AS3_NN(FlxSprite *, self->wide_sprite)->width);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->wide_sprite)->offset)->x = 6;
			AS3_NN(FlxSprite *, self->wide_sprite)->x += 6;
		}
	}
	/* if (Math.sqrt(dx * dx + dy * dy) > WIDE_ATK_DISTANCE + 3) { //can get a good attack range here */
	/* state = S_MOVE; */
	/* wide_sprite.visible = false; */
	/* anim of enemy */
}

void Slasher_collisions(Slasher *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxSprite *, self->long_sprite)->visible) {
		if (List_indexOf(AS3_NN(As3List *, self->harmful_long_atk_frames), any_num(AS3_NN(FlxSprite *, self->long_sprite)->_curIndex)) != (-1)) {
			if (V_FlxObject_overlaps(self->long_sprite, (FlxBasic *)self->player, false, NULL)) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
		}
	}
	if (AS3_NN(FlxSprite *, self->wide_sprite)->visible) {
		if (List_indexOf(AS3_NN(As3List *, self->harmful_wide_atk_frames), any_num(AS3_NN(FlxSprite *, self->wide_sprite)->_curIndex)) != (-1)) {
			if (V_FlxObject_overlaps(self->wide_sprite, (FlxBasic *)self->player, false, NULL) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
		}
	}
	/*if (player.overlaps(this)) {
	 player.touchDamage(1);
	 }*/
	if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
		if (V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			if (!(FlxObject_get_flickering((FlxObject *)self))) {
				FlxObject_flicker((FlxObject *)self, 1);
				self->health--;
				FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			}
		}
	}
}

/* update timers - long transitions back to move, wide can continue
 * to transition to wide */
void Slasher_attack(Slasher *self)
{
	AS3_SELF(self);
	if (self->state == self->S_ATK_LONG) {
		self->LONG_ATK_TIMEOUT -= FlxG_elapsed;
		if (self->LONG_ATK_TIMEOUT < 0) {
			self->state = self->S_MOVE;
			self->started_attack_anim = false;
			self->LONG_ATK_TIMEOUT = self->LONG_ATK_TIMEOUT_MAX;
			AS3_NN(FlxSprite *, self->long_sprite)->visible = false;
			return;
		}
	} else {
		/** This is a huge mess, the logic has been commented
		 * to act like the long attack, so it piggy backs on the
		 * code that does warning and attack */
		if (self->state == self->S_ATK_WIDE_DELAY) {
			self->WIDE_ATK_DELAY -= FlxG_elapsed;
			if (self->WIDE_ATK_DELAY < 0) {
				self->WIDE_ATK_DELAY = self->WIDE_ATK_DELAY_MAX;
				/* state = S_ATK_WIDE; */
				self->state = self->S_MOVE;
				self->started_attack_anim = false;
				AS3_NN(FlxSprite *, self->wide_sprite)->visible = false;
				self->move_timer = ((Number)self->move_timer_max / 2);
				/* wide_sprite.visible = true; */
				/* update_wide_pos(); */
				/* sfx */
				/* anim */
			}
		} else {
			self->WIDE_ATK_TIMER -= FlxG_elapsed;
			if (self->WIDE_ATK_TIMER < 0) {
				self->WIDE_ATK_TIMER = self->WIDE_ATK_TIMER_MAX;
				self->state = self->S_ATK_WIDE_DELAY;
				AS3_NN(FlxSprite *, self->wide_sprite)->visible = false;
				return;
			}
		}
	}
}

bool Slasher_inited;
void Slasher_static_init(void)
{
	if (Slasher_inited)
		return;
	Slasher_inited = true;
	FlxSprite_static_init();
}
