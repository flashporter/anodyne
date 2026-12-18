/* entity/enemy/redcave/Four_Shooter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Four_Shooter_four_shooter_sprite[] = "res/sprites/enemies/redcave/f_four_shooter.png";
const char Four_Shooter_four_shooter_bullet_sprite[] = "res/sprites/enemies/redcave/f_four_shooter_bullet.png";
static const GameVT Four_Shooter_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Four_Shooter_update,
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
static const As3GcRef Four_Shooter_gcRefs[] = {
	{(uint16_t)offsetof(Four_Shooter, cameras), 0},
	{(uint16_t)offsetof(Four_Shooter, velocity), 0},
	{(uint16_t)offsetof(Four_Shooter, acceleration), 0},
	{(uint16_t)offsetof(Four_Shooter, drag), 0},
	{(uint16_t)offsetof(Four_Shooter, maxVelocity), 0},
	{(uint16_t)offsetof(Four_Shooter, scrollFactor), 0},
	{(uint16_t)offsetof(Four_Shooter, _point), 0},
	{(uint16_t)offsetof(Four_Shooter, _rect), 0},
	{(uint16_t)offsetof(Four_Shooter, last), 0},
	{(uint16_t)offsetof(Four_Shooter, path), 0},
	{(uint16_t)offsetof(Four_Shooter, origin), 0},
	{(uint16_t)offsetof(Four_Shooter, offset), 0},
	{(uint16_t)offsetof(Four_Shooter, scale), 0},
	{(uint16_t)offsetof(Four_Shooter, blend), 0},
	{(uint16_t)offsetof(Four_Shooter, framePixels), 0},
	{(uint16_t)offsetof(Four_Shooter, _animations), 0},
	{(uint16_t)offsetof(Four_Shooter, _curAnim), 0},
	{(uint16_t)offsetof(Four_Shooter, _callback), 1},
	{(uint16_t)offsetof(Four_Shooter, _pixels), 0},
	{(uint16_t)offsetof(Four_Shooter, _flashPoint), 0},
	{(uint16_t)offsetof(Four_Shooter, _flashRect), 0},
	{(uint16_t)offsetof(Four_Shooter, _flashRect2), 0},
	{(uint16_t)offsetof(Four_Shooter, _flashPointZero), 0},
	{(uint16_t)offsetof(Four_Shooter, _colorTransform), 0},
	{(uint16_t)offsetof(Four_Shooter, _matrix), 0},
	{(uint16_t)offsetof(Four_Shooter, parabola_thing), 0},
	{(uint16_t)offsetof(Four_Shooter, my_shadow), 0},
	{(uint16_t)offsetof(Four_Shooter, sfx), 1},
	{(uint16_t)offsetof(Four_Shooter, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Four_Shooter, xml), 0},
	{(uint16_t)offsetof(Four_Shooter, bullets), 0},
	{(uint16_t)offsetof(Four_Shooter, parent), 0},
	{(uint16_t)offsetof(Four_Shooter, player), 0},
};
const As3Class Four_Shooter_class = {
	"Four_Shooter", &FlxSprite_class, NULL,
	.gvt = &Four_Shooter_gvt,
	.gcRefs = Four_Shooter_gcRefs,
	.gcRefCount = 33,
};

Four_Shooter *Four_Shooter_new(As3Xml *_xml, PlayState *_parent, Player *_player)
{
	if (!Four_Shooter_inited)
		Four_Shooter_static_init();
	Four_Shooter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Four_Shooter_class;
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
	self->timer_max = 1.5;
	self->state = 0;
	self->S_STRAIGHT = 0;
	self->S_DIAG = 1;
	self->NR_BULLETS = 12;
	self->VEL = 50;
	Four_Shooter_ctor(self, _xml, _parent, _player);
	return self;
}

void Four_Shooter_ctor(Four_Shooter *self, As3Xml *_xml, PlayState *_parent, Player *_player)
{
	int32_t i = 0;
	FlxSprite *bullet = NULL;
	Number _t1;
	FlxSprite *_t2;
	FlxPoint *_t3;
	self->cid = CLASS_ID_FOUR_SHOOTER;
	self->timer = self->timer_max;
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(FlxGroup *, self, self->bullets, FlxGroup_new(0));
	for (i = 0; i < self->NR_BULLETS; i++) {
		bullet = FlxSprite_new(0, 0, NULL);
		/* Animations for bullets */
		FlxSprite_loadGraphic((FlxSprite *)bullet, Four_Shooter_four_shooter_bullet_sprite, true, false, 8, 8, false);
		V_FlxSprite_addAnimation(bullet, "move", LIST(any_num(0), any_num(1)), 12, true);
		V_FlxSprite_addAnimation(bullet, "explode", LIST(any_num(2), any_num(3)), 10, false);
		FlxSprite_play((FlxSprite *)bullet, "move", false);
		AS3_NN(FlxSprite *, bullet)->has_tile_callbacks = false;
		V_FlxGroup_add(self->bullets, (FlxBasic *)bullet);
		_t2 = bullet, AS3_NN(FlxSprite *, _t2)->width = (AS3_NN(FlxSprite *, bullet)->height = 4);
		_t3 = AS3_NN(FlxSprite *, bullet)->offset, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, bullet)->offset)->y = 2);
	}
	self->immovable = true;
	FlxGroup_setAll((FlxGroup *)self->bullets, "alive", any_bool(false), true);
	AS3_STORE_FIELD(PlayState *, self, self->parent, _parent);
	List_push(AS3_NN(As3List *, AS3_NN(PlayState *, self->parent)->otherObjects), any_obj(self->bullets));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	/* Animations for four_shooter */
	FlxSprite_loadGraphic((FlxSprite *)self, Four_Shooter_four_shooter_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "nesw", LIST(any_num(0)), 0, true);
	V_FlxSprite_addAnimation(self, "shoot_then_nesw_to_diag", LIST(any_num(0), any_num(1), any_num(2), any_num(2)), 3, false);
	V_FlxSprite_addAnimation(self, "diag", LIST(any_num(2)), 0, true);
	V_FlxSprite_addAnimation(self, "shoot_then_diag_to_nesw", LIST(any_num(2), any_num(1), any_num(0), any_num(0)), 3, false);
	FlxSprite_play((FlxSprite *)self, "nesw", false);
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->four_shooter_shoot_group));
	FlxSprite_add_sfx((FlxSprite *)self, "pop", any_obj(AS3_NN(SoundData *, Registry_sound_data)->four_shooter_pop_group));
}

void Four_Shooter_update(Four_Shooter *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	self->timer -= FlxG_elapsed;
	if (self->timer < 0) {
		self->timer = self->timer_max;
		Four_Shooter_shoot((Four_Shooter *)self);
		Four_Shooter_rotate((Four_Shooter *)self);
	} else {
		if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame) {
			if (self->state == self->S_DIAG) {
				FlxSprite_play((FlxSprite *)self, "diag", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "nesw", false);
			}
		}
	}
	Four_Shooter_check_overlap((Four_Shooter *)self);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Four_Shooter_reset_bullet(Four_Shooter *self, FlxSprite *b, Any m)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	if (!(AS3_NN(FlxSprite *, b)->alive)) {
		return;
	}
	AS3_NN(FlxSprite *, b)->alive = false;
	FlxSprite_play_sfx((FlxSprite *)self, "pop", false);
	_t1 = AS3_NN(FlxSprite *, b)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = 0);
	FlxSprite_play((FlxSprite *)b, "explode", false);
}

void Four_Shooter_check_overlap(Four_Shooter *self)
{
	FlxSprite *b = NULL;
	FlxSprite *s = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->bullets, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_fn(self, (void *)Four_Shooter_reset_bullet));
	for (_l1 = AS3_NN(FlxGroup *, self->bullets)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		b = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if (b != NULL) {
			if (((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && AS3_NN(FlxSprite *, b)->alive) && V_FlxObject_overlaps(b, (FlxBasic *)self->player, false, NULL)) {
				Player_touchDamage((Player *)self->player, 1, " ");
				Four_Shooter_reset_bullet((Four_Shooter *)self, b, any_obj(NULL));
			}
		}
	}
	for (_l2 = AS3_NN(FlxGroup *, self->bullets)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		s = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		if ((s == NULL) || !(AS3_NN(FlxSprite *, s)->alive)) {
			continue;
		}
		if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->x == 0) {
			if (AS3_NN(FlxSprite *, s)->y > AS3_NN(PlayState *, self->parent)->lowerBorder) {
				Four_Shooter_reset_bullet((Four_Shooter *)self, s, any_obj(NULL));
				continue;
			} else if (AS3_NN(FlxSprite *, s)->y < AS3_NN(PlayState *, self->parent)->upperBorder) {
				Four_Shooter_reset_bullet((Four_Shooter *)self, s, any_obj(NULL));
				continue;
			}
		} else {
			if (AS3_NN(FlxSprite *, s)->x > AS3_NN(PlayState *, self->parent)->rightBorder) {
				Four_Shooter_reset_bullet((Four_Shooter *)self, s, any_obj(NULL));
				continue;
			} else if (AS3_NN(FlxSprite *, s)->x < AS3_NN(PlayState *, self->parent)->leftBorder) {
				Four_Shooter_reset_bullet((Four_Shooter *)self, s, any_obj(NULL));
				continue;
			}
		}
	}
}

void Four_Shooter_shoot(Four_Shooter *self)
{
	FlxSprite *b = NULL;
	bool is_diag = false;
	int32_t i = 0;
	AS3_SELF(self);
	is_diag = false;
	FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
	if (self->state == self->S_DIAG) {
		is_diag = true;
	}
	for (i = 0; i < 4; i++) {
		b = AS3_AS((void *)FlxGroup_getFirstDead((FlxGroup *)self->bullets), FlxSprite);
		if (b == NULL) {
			break;
		}
		AS3_NN(FlxSprite *, b)->alive = true;
		FlxSprite_play((FlxSprite *)b, "move", false);
		switch (i) {
		case 0:
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = (-(Number)self->VEL);
			AS3_NN(FlxSprite *, b)->x = (self->x - 2);
			AS3_NN(FlxSprite *, b)->y = (self->y + 6);
			if (is_diag) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = (self->VEL * .7);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = ((-(Number)self->VEL) * .7);
				AS3_NN(FlxSprite *, b)->y = (self->y + 11);
				AS3_NN(FlxSprite *, b)->x = (self->x + 2);
			}
			break;
		case 1:
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = self->VEL;
			AS3_NN(FlxSprite *, b)->x = (self->x + 12);
			AS3_NN(FlxSprite *, b)->y = (self->y + 7);
			if (is_diag) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = ((-(Number)self->VEL) * .7);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = (self->VEL * .7);
				AS3_NN(FlxSprite *, b)->y = (self->y + 2);
				AS3_NN(FlxSprite *, b)->x = (self->x + 11);
			}
			break;
		case 2:
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = self->VEL;
			AS3_NN(FlxSprite *, b)->x = (self->x + 6);
			AS3_NN(FlxSprite *, b)->y = (self->y + 13);
			if (is_diag) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = (self->VEL * .7);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = (self->VEL * .7);
				AS3_NN(FlxSprite *, b)->x = (self->x + 12);
				AS3_NN(FlxSprite *, b)->y = (self->y + 11);
			}
			break;
		case 3:
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = (-(Number)self->VEL);
			AS3_NN(FlxSprite *, b)->x = (self->x + 6);
			AS3_NN(FlxSprite *, b)->y = (self->y - 1);
			if (is_diag) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = ((-(Number)self->VEL) * .7);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = ((-(Number)self->VEL) * .7);
				AS3_NN(FlxSprite *, b)->x = (self->x + 1);
				AS3_NN(FlxSprite *, b)->y = (self->y + 1);
			}
			break;
			;
		}
	}
}

void Four_Shooter_rotate(Four_Shooter *self)
{
	AS3_SELF(self);
	if (self->state == self->S_STRAIGHT) {
		FlxSprite_play((FlxSprite *)self, "shoot_then_nesw_to_diag", false);
		self->state = self->S_DIAG;
	} else {
		FlxSprite_play((FlxSprite *)self, "shoot_then_diag_to_nesw", false);
		self->state = self->S_STRAIGHT;
	}
}

bool Four_Shooter_inited;
void Four_Shooter_static_init(void)
{
	if (Four_Shooter_inited)
		return;
	Four_Shooter_inited = true;
	FlxSprite_static_init();
}
