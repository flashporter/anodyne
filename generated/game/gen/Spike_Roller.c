/* entity/enemy/crowd/Spike_Roller.as (translated by as2c: do not edit, fix the tool) */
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

const char Spike_Roller_Spike_Roller_Sprite[] = "res/sprites/enemies/crowd/spike_roller.png";
const char Spike_Roller_Spike_Roller_Sprite_H[] = "res/sprites/enemies/crowd/spike_roller_horizontal.png";
const char Spike_Roller_vert_shadow_sprite[] = "res/sprites/enemies/crowd/spike_roller_shadow.png";
const char Spike_Roller_hori_shadow_sprite[] = "res/sprites/enemies/crowd/spike_roller_horizontal_shadow.png";
static const GameVT Spike_Roller_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Spike_Roller_preUpdate,
	.FlxBasic_update = (void *)Spike_Roller_update,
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
static const As3GcRef Spike_Roller_gcRefs[] = {
	{(uint16_t)offsetof(Spike_Roller, cameras), 0},
	{(uint16_t)offsetof(Spike_Roller, velocity), 0},
	{(uint16_t)offsetof(Spike_Roller, acceleration), 0},
	{(uint16_t)offsetof(Spike_Roller, drag), 0},
	{(uint16_t)offsetof(Spike_Roller, maxVelocity), 0},
	{(uint16_t)offsetof(Spike_Roller, scrollFactor), 0},
	{(uint16_t)offsetof(Spike_Roller, _point), 0},
	{(uint16_t)offsetof(Spike_Roller, _rect), 0},
	{(uint16_t)offsetof(Spike_Roller, last), 0},
	{(uint16_t)offsetof(Spike_Roller, path), 0},
	{(uint16_t)offsetof(Spike_Roller, origin), 0},
	{(uint16_t)offsetof(Spike_Roller, offset), 0},
	{(uint16_t)offsetof(Spike_Roller, scale), 0},
	{(uint16_t)offsetof(Spike_Roller, blend), 0},
	{(uint16_t)offsetof(Spike_Roller, framePixels), 0},
	{(uint16_t)offsetof(Spike_Roller, _animations), 0},
	{(uint16_t)offsetof(Spike_Roller, _curAnim), 0},
	{(uint16_t)offsetof(Spike_Roller, _callback), 1},
	{(uint16_t)offsetof(Spike_Roller, _pixels), 0},
	{(uint16_t)offsetof(Spike_Roller, _flashPoint), 0},
	{(uint16_t)offsetof(Spike_Roller, _flashRect), 0},
	{(uint16_t)offsetof(Spike_Roller, _flashRect2), 0},
	{(uint16_t)offsetof(Spike_Roller, _flashPointZero), 0},
	{(uint16_t)offsetof(Spike_Roller, _colorTransform), 0},
	{(uint16_t)offsetof(Spike_Roller, _matrix), 0},
	{(uint16_t)offsetof(Spike_Roller, parabola_thing), 0},
	{(uint16_t)offsetof(Spike_Roller, my_shadow), 0},
	{(uint16_t)offsetof(Spike_Roller, sfx), 1},
	{(uint16_t)offsetof(Spike_Roller, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Spike_Roller, xml), 0},
	{(uint16_t)offsetof(Spike_Roller, player), 0},
	{(uint16_t)offsetof(Spike_Roller, parent), 1},
	{(uint16_t)offsetof(Spike_Roller, init_pt), 0},
};
const As3Class Spike_Roller_class = {
	"Spike_Roller", &FlxSprite_class, NULL,
	.gvt = &Spike_Roller_gvt,
	.gcRefs = Spike_Roller_gcRefs,
	.gcRefCount = 33,
};

Spike_Roller *Spike_Roller_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Spike_Roller_inited)
		Spike_Roller_static_init();
	Spike_Roller *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Spike_Roller_class;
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
	self->added_extras = false;
	self->transitioned_in = false;
	self->dame_type = 0;
	self->state = 0;
	self->s_hidden = 0;
	self->s_fall = 1;
	self->s_roll = 2;
	self->s_stopped = 3;
	self->vel_x = 0;
	self->vel_y = 0;
	self->Fall_Rate = 1.0;
	self->is_bounce = false;
	self->bounce_vel = 45;
	self->ctr = 0;
	self->move_that_shit_to_front_ticks = 5;
	self->moveeeeeeeeeeeed = false;
	Spike_Roller_ctor(self, _xml, _player, _parent);
	return self;
}

/* Dame: Frame: URLD 0123 */
/* Bounce - 4567 */
void Spike_Roller_ctor(Spike_Roller *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	int _s2;
	Number _t3;
	self->cid = CLASS_ID_SPIKE_ROLLER;
	AS3_STORE_FIELD(Point *, self, self->init_pt, Point_alloc(0, 0));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	self->dame_type = AS3_INT(parseInt(Xml_attr(_xml, "frame")));
	AS3_STORE_FIELD(FlxSprite *, self, self->my_shadow, FlxSprite_new(self->x, self->y, NULL));
	_t3 = as3_mod(self->dame_type, 4);
	_s2 = (_t3 == 0) ? 0 : (_t3 == 1) ? 1 : (_t3 == 3) ? 2 : (_t3 == 2) ? 3 : -1;
	switch (_s2) {
	case 0:
		FlxSprite_loadGraphic((FlxSprite *)self, Spike_Roller_Spike_Roller_Sprite_H, true, false, 128, 16, false);
		self->height = 12;
		FlxSprite_loadGraphic((FlxSprite *)self->my_shadow, Spike_Roller_hori_shadow_sprite, true, false, 128, 16, false);
		self->vel_y = (-20);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		break;
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self, Spike_Roller_Spike_Roller_Sprite, true, false, 16, 128, false);
		self->width = 12;
		self->vel_x = 20;
		FlxSprite_loadGraphic((FlxSprite *)self->my_shadow, Spike_Roller_vert_shadow_sprite, true, false, 16, 128, false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, Spike_Roller_Spike_Roller_Sprite_H, true, false, 128, 16, false);
		self->height = 12;
		FlxSprite_loadGraphic((FlxSprite *)self->my_shadow, Spike_Roller_hori_shadow_sprite, true, false, 128, 16, false);
		self->vel_y = 20;
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, Spike_Roller_Spike_Roller_Sprite, true, false, 16, 128, false);
		self->width = 12;
		FlxSprite_loadGraphic((FlxSprite *)self->my_shadow, Spike_Roller_vert_shadow_sprite, true, false, 16, 128, false);
		self->vel_x = (-20);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		break;
		;
	}
	/* ADd spike roller animations */
	V_FlxSprite_addAnimation(self, "roll_l", LIST(any_num(0), any_num(1)), 5, true);
	V_FlxSprite_addAnimation(self, "roll_r", LIST(any_num(0), any_num(1)), 5, true);
	/* DEFAULT RIGHT */
	V_FlxSprite_addAnimation(self, "roll_d", LIST(any_num(0), any_num(1)), 5, true);
	/* DEFAULT DOWN */
	V_FlxSprite_addAnimation(self, "roll_u", LIST(any_num(0), any_num(1)), 5, true);
	V_FlxSprite_addAnimation(self, "idle", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	/* add shadow animations */
	V_FlxSprite_addAnimation(self->my_shadow, "hiding", LIST(any_num(0)), 0, true);
	V_FlxSprite_addAnimation(self->my_shadow, "fall", LIST(any_num(0)), 2, true);
	FlxSprite_play((FlxSprite *)self->my_shadow, "hiding", false);
	FlxObject_flicker((FlxObject *)self->my_shadow, (-1));
	self->visible = (AS3_NN(FlxSprite *, self->my_shadow)->visible = false);
	/* If bounce type */
	if (self->dame_type > 3) {
		self->has_tile_callbacks = false;
		AS3_NN(FlxPoint *, self->offset)->y = 0;
		self->is_bounce = true;
		FlxSprite_play((FlxSprite *)self, "roll_l", false);
		if (self->vel_x > 0) {
			FlxSprite_play((FlxSprite *)self, "roll_r", false);
		} else if (self->vel_x < 0) {
			FlxSprite_play((FlxSprite *)self, "roll_l", false);
		} else if (self->vel_y < 0) {
			FlxSprite_play((FlxSprite *)self, "roll_u", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "roll_d", false);
		}
		self->visible = true;
	} else {
		AS3_NN(FlxPoint *, self->offset)->y = 80;
		self->immovable = true;
	}
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_spike_rollers))), any_obj(self));
}

void Spike_Roller_preUpdate(Spike_Roller *self)
{
	AS3_SELF(self);
	self->ctr++;
	if (self->is_bounce && (self->ctr == 4)) {
		self->ctr = 0;
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Spike_Roller_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Spike_Roller_bounce_logic(Spike_Roller *self)
{
	AS3_SELF(self);
	if (self->touching != 0) {
		if (((int32_t)(self->touching) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
			FlxSprite_play((FlxSprite *)self, "roll_r", false);
			AS3_NN(FlxPoint *, self->velocity)->x = self->bounce_vel;
		} else if (((int32_t)(self->touching) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
			FlxSprite_play((FlxSprite *)self, "roll_l", false);
			AS3_NN(FlxPoint *, self->scale)->x = (-1);
			AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->bounce_vel);
		} else if (((int32_t)(self->touching) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
			FlxSprite_play((FlxSprite *)self, "roll_u", false);
			AS3_NN(FlxPoint *, self->scale)->y = (-1);
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->bounce_vel);
		} else {
			FlxSprite_play((FlxSprite *)self, "roll_d", false);
			AS3_NN(FlxPoint *, self->velocity)->y = self->bounce_vel;
		}
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
	}
	if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
}

void Spike_Roller_update(Spike_Roller *self)
{
	FlxPoint *_t1;
	int _s2;
	int32_t _t3;
	FlxSprite *_t4;
	AS3_SELF(self);
	if (!self->added_extras) {
		self->added_extras = true;
		self->init_pt->x = self->x;
		self->init_pt->y = self->y;
		if (self->is_bounce) {
			AS3_NN(FlxPoint *, self->velocity)->x = ((Number)self->vel_x * 2);
			AS3_NN(FlxPoint *, self->velocity)->y = ((Number)self->vel_y * 2);
			dyn_callv_site(&_dx3, &Spike_Roller_class, dyn_get_site(&_dx2, &Spike_Roller_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
			dyn_callv_site(&_dx5, &Spike_Roller_class, dyn_get_site(&_dx4, &Spike_Roller_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
		} else {
			AS3_NN(FlxSprite *, self->my_shadow)->x = self->x;
			AS3_NN(FlxSprite *, self->my_shadow)->y = self->y;
			dyn_callv_site(&_dx7, &Spike_Roller_class, dyn_get_site(&_dx6, &Spike_Roller_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->my_shadow)});
			dyn_callv_site(&_dx9, &Spike_Roller_class, dyn_get_site(&_dx8, &Spike_Roller_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
			dyn_callv_site(&_dx11, &Spike_Roller_class, dyn_get_site(&_dx10, &Spike_Roller_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self)});
		}
	}
	if (self->move_that_shit_to_front_ticks > 0) {
		self->move_that_shit_to_front_ticks -= 1;
	} else {
		if (((!as3_streq(Registry_CURRENT_MAP_NAME, "BLUE") && !as3_streq(Registry_CURRENT_MAP_NAME, "CIRCUS")) && (self->moveeeeeeeeeeeed == false)) && self->is_bounce) {
			self->moveeeeeeeeeeeed = true;
			dyn_callv_site(&_dx13, &Spike_Roller_class, dyn_get_site(&_dx12, &Spike_Roller_class, self->parent, "bg_sprites"), "move_to_front", 1, (Any[]){any_obj(self)});
		}
	}
	if (any_eq(dyn_get_site(&_dx14, &Spike_Roller_class, self->parent, "state"), dyn_get_site(&_dx15, &Spike_Roller_class, self->parent, "S_TRANSITION"))) {
		if (!self->transitioned_in) {
			self->x = self->init_pt->x;
			self->y = self->init_pt->y;
		} else {
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		}
		return;
	} else {
		self->transitioned_in = true;
	}
	if (self->is_bounce) {
		Spike_Roller_bounce_logic((Spike_Roller *)self);
		return;
	}
	_t3 = self->state;
	_s2 = (_t3 == self->s_hidden) ? 0 : (_t3 == self->s_fall) ? 1 : (_t3 == self->s_roll) ? 2 : (_t3 == self->s_stopped) ? 3 : -1;
	switch (_s2) {
	case 0:
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->my_shadow, false, NULL)) {
			self->state = self->s_fall;
			FlxSprite_play((FlxSprite *)self->my_shadow, "fall", false);
			AS3_NN(FlxSprite *, self->my_shadow)->exists = true;
			self->exists = true;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->fall1));
			_t4 = self->my_shadow, AS3_NN(FlxSprite *, _t4)->visible = (self->visible = true);
		}
		break;
	case 1:
		AS3_NN(FlxPoint *, self->offset)->y -= self->Fall_Rate;
		if (AS3_NN(FlxPoint *, self->offset)->y < 0) {
			if ((FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) || (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) {
				AS3_NN(FlxPoint *, self->offset)->y = 2;
			} else {
				AS3_NN(FlxPoint *, self->offset)->y = 0;
				AS3_NN(FlxPoint *, self->offset)->x = 2;
			}
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
			self->state = self->s_roll;
			AS3_NN(FlxPoint *, self->velocity)->x = self->vel_x;
			AS3_NN(FlxPoint *, self->velocity)->y = self->vel_y;
			dyn_callv_site(&_dx17, &Spike_Roller_class, dyn_get_site(&_dx16, &Spike_Roller_class, self->parent, "fg_sprites"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
			dyn_callv_site(&_dx19, &Spike_Roller_class, dyn_get_site(&_dx18, &Spike_Roller_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
			AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
			if (self->vel_x > 0) {
				FlxSprite_play((FlxSprite *)self, "roll_r", false);
			} else if (self->vel_x < 0) {
				FlxSprite_play((FlxSprite *)self, "roll_l", false);
				AS3_NN(FlxPoint *, self->scale)->x = (-1);
			} else if (self->vel_y < 0) {
				FlxSprite_play((FlxSprite *)self, "roll_u", false);
				AS3_NN(FlxPoint *, self->scale)->y = (-1);
			} else {
				FlxSprite_play((FlxSprite *)self, "roll_d", false);
			}
		}
		break;
	case 2:
		if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		if (Math_abs((self->init_pt->x - self->x)) >= 112) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			self->state = self->s_stopped;
		} else if (Math_abs((self->init_pt->y - self->y)) >= 112) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			self->state = self->s_stopped;
		}
		break;
	case 3:
		FlxSprite_set_frame((FlxSprite *)self, 0);
		if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Spike_Roller_inited;
void Spike_Roller_static_init(void)
{
	if (Spike_Roller_inited)
		return;
	Spike_Roller_inited = true;
	FlxSprite_static_init();
}
