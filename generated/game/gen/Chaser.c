/* entity/enemy/etc/Chaser.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char Chaser_embed_chaser_sprite[] = "res/sprites/enemies/etc/chaser.png";
static const GameVT Chaser_gvt = {
	.FlxBasic_destroy = (void *)Chaser_destroy,
	.FlxBasic_preUpdate = (void *)Chaser_preUpdate,
	.FlxBasic_update = (void *)Chaser_update,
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
static const As3GcRef Chaser_gcRefs[] = {
	{(uint16_t)offsetof(Chaser, cameras), 0},
	{(uint16_t)offsetof(Chaser, velocity), 0},
	{(uint16_t)offsetof(Chaser, acceleration), 0},
	{(uint16_t)offsetof(Chaser, drag), 0},
	{(uint16_t)offsetof(Chaser, maxVelocity), 0},
	{(uint16_t)offsetof(Chaser, scrollFactor), 0},
	{(uint16_t)offsetof(Chaser, _point), 0},
	{(uint16_t)offsetof(Chaser, _rect), 0},
	{(uint16_t)offsetof(Chaser, last), 0},
	{(uint16_t)offsetof(Chaser, path), 0},
	{(uint16_t)offsetof(Chaser, origin), 0},
	{(uint16_t)offsetof(Chaser, offset), 0},
	{(uint16_t)offsetof(Chaser, scale), 0},
	{(uint16_t)offsetof(Chaser, blend), 0},
	{(uint16_t)offsetof(Chaser, framePixels), 0},
	{(uint16_t)offsetof(Chaser, _animations), 0},
	{(uint16_t)offsetof(Chaser, _curAnim), 0},
	{(uint16_t)offsetof(Chaser, _callback), 1},
	{(uint16_t)offsetof(Chaser, _pixels), 0},
	{(uint16_t)offsetof(Chaser, _flashPoint), 0},
	{(uint16_t)offsetof(Chaser, _flashRect), 0},
	{(uint16_t)offsetof(Chaser, _flashRect2), 0},
	{(uint16_t)offsetof(Chaser, _flashPointZero), 0},
	{(uint16_t)offsetof(Chaser, _colorTransform), 0},
	{(uint16_t)offsetof(Chaser, _matrix), 0},
	{(uint16_t)offsetof(Chaser, parabola_thing), 0},
	{(uint16_t)offsetof(Chaser, my_shadow), 0},
	{(uint16_t)offsetof(Chaser, sfx), 1},
	{(uint16_t)offsetof(Chaser, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Chaser, xml), 0},
	{(uint16_t)offsetof(Chaser, player), 0},
	{(uint16_t)offsetof(Chaser, parent), 1},
	{(uint16_t)offsetof(Chaser, tl), 0},
	{(uint16_t)offsetof(Chaser, lookahead), 0},
};
const As3Class Chaser_class = {
	"Chaser", &FlxSprite_class, NULL,
	.gvt = &Chaser_gvt,
	.gcRefs = Chaser_gcRefs,
	.gcRefCount = 34,
};

Chaser *Chaser_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Chaser_inited)
		Chaser_static_init();
	Chaser *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Chaser_class;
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
	self->s_idle = 0;
	self->s_moving = 1;
	self->dt_hori = 0;
	self->dt_vert = 1;
	self->float_vel = 15;
	Chaser_ctor(self, _xml, _player, _parent);
	return self;
}

void Chaser_ctor(Chaser *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	self->dame_type = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	self->state = self->s_idle;
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(((Number)Registry_CURRENT_GRID_X * 160), (((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT)));
	AS3_STORE_FIELD(Point *, self, self->lookahead, Point_alloc(0, 0));
	FlxSprite_loadGraphic((FlxSprite *)self, Chaser_embed_chaser_sprite, true, false, 16, 32, false);
	self->width = (self->height = 8);
	AS3_NN(FlxPoint *, self->offset)->y = 20;
	AS3_NN(FlxPoint *, self->offset)->x = 4;
	self->x += 4;
	self->y += 20;
	/* MARINA_ANIMS */
	if (self->dame_type == self->dt_hori) {
		FlxSprite_set_frame((FlxSprite *)self, 6);
	} else {
		FlxSprite_set_frame((FlxSprite *)self, 4);
	}
	V_FlxSprite_addAnimation(self, "d", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(self, "r", LIST(any_num(6), any_num(7)), 8, true);
	V_FlxSprite_addAnimation(self, "u", LIST(any_num(8), any_num(9)), 8, true);
	V_FlxSprite_addAnimation(self, "l", LIST(any_num(10), any_num(11)), 8, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Chaser_on_anim_change));
}

void Chaser_preUpdate(Chaser *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Chaser_update(Chaser *self)
{
	int _s1;
	int32_t _t2;
	int _s3;
	uint32_t _t4;
	AS3_SELF(self);
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->mover_move_group, 1);
	}
	if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
		if ((Math_abs(AS3_NN(FlxPoint *, self->velocity)->x) < 100) && (Math_abs(AS3_NN(FlxPoint *, self->velocity)->y) < 100)) {
			AS3_NN(FlxPoint *, self->velocity)->x *= 1.025;
			AS3_NN(FlxPoint *, self->velocity)->y *= 1.025;
		}
	} else {
		self->float_vel = 15;
	}
	_t2 = self->state;
	_s1 = (_t2 == self->s_idle) ? 0 : (_t2 == self->s_moving) ? 1 : -1;
	switch (_s1) {
	case 0:
		if (self->dame_type == self->dt_hori) {
			if ((AS3_NN(Player *, self->player)->y > (self->y - AS3_NN(Player *, self->player)->height)) && (AS3_NN(Player *, self->player)->y < (self->y + self->height))) {
				self->state = self->s_moving;
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->mover_die_group, 1);
				if (AS3_NN(Player *, self->player)->x > self->x) {
					AS3_NN(FlxPoint *, self->velocity)->x = self->float_vel;
					FlxSprite_play((FlxSprite *)self, "r", false);
				} else {
					AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->float_vel);
					FlxSprite_play((FlxSprite *)self, "l", false);
				}
			}
		} else if (self->dame_type == self->dt_vert) {
			if (((AS3_NN(Player *, self->player)->x + AS3_NN(Player *, self->player)->width) > self->x) && (AS3_NN(Player *, self->player)->x < (self->x + self->width))) {
				self->state = self->s_moving;
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->mover_die_group, 1);
				if (AS3_NN(Player *, self->player)->y > self->y) {
					FlxSprite_play((FlxSprite *)self, "d", false);
					AS3_NN(FlxPoint *, self->velocity)->y = self->float_vel;
				} else {
					FlxSprite_play((FlxSprite *)self, "u", false);
					AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->float_vel);
				}
			}
		}
		break;
	case 1:
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_allow_collisions(AS3_INT(self->lookahead->x), AS3_INT(self->lookahead->y), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx1, &Chaser_class, self->parent, "curMapBuf"), &FlxTilemap_class), true)) != 0) {
			_t4 = FlxSprite_get_facing((FlxSprite *)self);
			_s3 = (_t4 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t4 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t4 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t4 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
			switch (_s3) {
			case 0:
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
				FlxSprite_play((FlxSprite *)self, "d", false);
				AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
				break;
			case 1:
				FlxSprite_play((FlxSprite *)self, "u", false);
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
				AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
				break;
			case 2:
				FlxSprite_play((FlxSprite *)self, "r", false);
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
				AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
				break;
			case 3:
				FlxSprite_play((FlxSprite *)self, "l", false);
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
				AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
				break;
				;
			}
		}
		/* Now update the lookahead point to reflect the possible state change above */
		if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (((int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))))) != 0) {
			if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
				self->lookahead->y = self->y;
				self->lookahead->x = (self->x + ((Number)self->width / 2));
			} else {
				self->lookahead->x = (self->x + ((Number)self->width / 2));
				self->lookahead->y = (self->y + self->height);
			}
		} else {
			if (((int32_t)(FlxSprite_get_facing((FlxSprite *)self)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
				self->lookahead->x = (self->x + self->width);
				self->lookahead->y = (self->y + ((Number)self->height / 2));
			} else {
				self->lookahead->x = self->x;
				self->lookahead->y = (self->y + ((Number)self->height / 2));
			}
		}
		/* Check to kill the player */
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			Player_touchDamage((Player *)self->player, 6, " ");
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Chaser_on_anim_change(Chaser *self, const char *name, int32_t frame, int32_t index_)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_t2 = name;
	_s1 = as3_streq(_t2, "u") ? 0 : as3_streq(_t2, "d") ? 1 : as3_streq(_t2, "l") ? 2 : as3_streq(_t2, "r") ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		break;
	case 1:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		break;
	case 2:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		break;
	case 3:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		break;
		;
	}
}

void Chaser_destroy(Chaser *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->tl, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Chaser_inited;
void Chaser_static_init(void)
{
	if (Chaser_inited)
		return;
	Chaser_inited = true;
	FlxSprite_static_init();
}
