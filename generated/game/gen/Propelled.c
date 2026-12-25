/* entity/gadget/Propelled.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */

const char Propelled_moving_platform_sprite[] = "res/sprites/gadgets/moving_platform.png";
const char Propelled_moving_platform_poof_sprite[] = "res/sprites/gadgets/moving_platform_poof.png";
static const GameVT Propelled_gvt = {
	.FlxBasic_destroy = (void *)Propelled_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Propelled_update,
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
static const As3GcRef Propelled_gcRefs[] = {
	{(uint16_t)offsetof(Propelled, cameras), 0},
	{(uint16_t)offsetof(Propelled, velocity), 0},
	{(uint16_t)offsetof(Propelled, acceleration), 0},
	{(uint16_t)offsetof(Propelled, drag), 0},
	{(uint16_t)offsetof(Propelled, maxVelocity), 0},
	{(uint16_t)offsetof(Propelled, scrollFactor), 0},
	{(uint16_t)offsetof(Propelled, _point), 0},
	{(uint16_t)offsetof(Propelled, _rect), 0},
	{(uint16_t)offsetof(Propelled, last), 0},
	{(uint16_t)offsetof(Propelled, path), 0},
	{(uint16_t)offsetof(Propelled, origin), 0},
	{(uint16_t)offsetof(Propelled, offset), 0},
	{(uint16_t)offsetof(Propelled, scale), 0},
	{(uint16_t)offsetof(Propelled, blend), 0},
	{(uint16_t)offsetof(Propelled, framePixels), 0},
	{(uint16_t)offsetof(Propelled, _animations), 0},
	{(uint16_t)offsetof(Propelled, _curAnim), 0},
	{(uint16_t)offsetof(Propelled, _callback), 1},
	{(uint16_t)offsetof(Propelled, _pixels), 0},
	{(uint16_t)offsetof(Propelled, _flashPoint), 0},
	{(uint16_t)offsetof(Propelled, _flashRect), 0},
	{(uint16_t)offsetof(Propelled, _flashRect2), 0},
	{(uint16_t)offsetof(Propelled, _flashPointZero), 0},
	{(uint16_t)offsetof(Propelled, _colorTransform), 0},
	{(uint16_t)offsetof(Propelled, _matrix), 0},
	{(uint16_t)offsetof(Propelled, parabola_thing), 0},
	{(uint16_t)offsetof(Propelled, my_shadow), 0},
	{(uint16_t)offsetof(Propelled, sfx), 1},
	{(uint16_t)offsetof(Propelled, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Propelled, xml), 0},
	{(uint16_t)offsetof(Propelled, player), 0},
	{(uint16_t)offsetof(Propelled, parent), 1},
	{(uint16_t)offsetof(Propelled, active_region), 0},
	{(uint16_t)offsetof(Propelled, init_pt), 0},
	{(uint16_t)offsetof(Propelled, dust_poof), 0},
};
const As3Class Propelled_class = {
	"Propelled", &FlxSprite_class, NULL,
	.gvt = &Propelled_gvt,
	.gcRefs = Propelled_gcRefs,
	.gcRefCount = 35,
	.qualified = "entity.gadget::Propelled",
};

Propelled *Propelled_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Propelled_inited)
		Propelled_static_init();
	Propelled *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Propelled_class;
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
	self->pushed_to_front = false;
	self->Propel_Speed = 33;
	self->is_active = false;
	self->showed_dust_poof = false;
	self->is_propelling = false;
	self->H_UP_OFF = 0;
	self->H_UP_ON = 1;
	self->H_DOWN_ON = 2;
	self->H_DOWN_OFF = 3;
	self->V_UP_OFF = 4;
	self->V_UP_ON = 5;
	self->V_DOWN_ON = 6;
	self->V_DOWN_OFF = 7;
	self->state = 0;
	self->s_normal = 0;
	self->s_done = 1;
	self->is_first_movement = true;
	Propelled_ctor(self, _xml, _player, _parent);
	return self;
}

/*
 * dame params - frame: waht direction it faces, as well as the sprite itself.
 * should be added to FRONT of "flat gadgets" so that dust is drawn on tope*/
void Propelled_ctor(Propelled *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	int _s2;
	Number _t3;
	self->cid = CLASS_ID_PROPELLED;
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(Point *, self, self->init_pt, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxSprite *, self, self->dust_poof, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->active_region, 10, 10, AS3_UINT(0x00123456), false, NULL);
	self->dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	_t3 = as3_mod(self->dame_frame, 4);
	_s2 = (_t3 == 0) ? 0 : (_t3 == 1) ? 1 : (_t3 == 2) ? 2 : (_t3 == 3) ? 3 : -1;
	switch (_s2) {
	case 0:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		break;
	case 1:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		break;
	case 2:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		break;
	case 3:
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		break;
		;
	}
	if (self->dame_frame > 3) {
		self->is_active = true;
	} else {
		self->is_active = false;
	}
	FlxSprite_makeGraphic((FlxSprite *)self->dust_poof, 16, 16, 0xffff1233u, false, NULL);
	FlxSprite_loadGraphic((FlxSprite *)self->dust_poof, Propelled_moving_platform_poof_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self->dust_poof, "poof", LIST_NUMS(0, 1, 2, 3, 4), 12, false);
	AS3_NN(FlxSprite *, self->dust_poof)->visible = false;
	FlxSprite_loadGraphic((FlxSprite *)self, Propelled_moving_platform_sprite, true, false, 16, 16, false);
	if ((FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) || (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) {
		if (self->is_active) {
			FlxSprite_set_frame((FlxSprite *)self, 1);
		} else {
			FlxSprite_set_frame((FlxSprite *)self, 0);
		}
	} else {
		if (self->is_active) {
			FlxSprite_set_frame((FlxSprite *)self, 5);
		} else {
			FlxSprite_set_frame((FlxSprite *)self, 4);
		}
	}
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_propelled))), any_obj(self));
}

void Propelled_update(Propelled *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	/* Draw beneath dust */
	if (!self->pushed_to_front) {
		/* noooo */
		self->pushed_to_front = true;
		dyn_callv_site(&_dx2, &Propelled_class, dyn_get_site(&_dx1, &Propelled_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->active_region)});
		dyn_callv_site(&_dx4, &Propelled_class, dyn_get_site(&_dx3, &Propelled_class, self->parent, "bg_sprites"), "move_to_front", 1, (Any[]){any_obj(self->active_region)});
		dyn_callv_site(&_dx6, &Propelled_class, dyn_get_site(&_dx5, &Propelled_class, self->parent, "bg_sprites"), "move_to_front", 1, (Any[]){any_obj(self)});
		dyn_callv_site(&_dx8, &Propelled_class, dyn_get_site(&_dx7, &Propelled_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->dust_poof)});
		self->init_pt->x = self->x;
		self->init_pt->y = self->y;
	}
	if (self->state == self->s_done) {
		if ((V_FlxObject_overlaps(self->active_region, (FlxBasic *)self->player, false, NULL) && !(AS3_NN(Player *, self->player)->hasFallen)) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
			AS3_NN(Player *, self->player)->falling_disabled = true;
		}
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	/* Pin active region to moving platform */
	AS3_NN(FlxSprite *, self->active_region)->x = (self->x + 3);
	AS3_NN(FlxSprite *, self->active_region)->y = (self->y + 3);
	if ((V_FlxObject_overlaps(self->active_region, (FlxBasic *)self->player, false, NULL) && !(AS3_NN(Player *, self->player)->hasFallen)) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
		AS3_NN(Player *, self->player)->falling_disabled = true;
		Propelled_set_frame((Propelled *)self, true);
		if (self->is_propelling) {
			Propelled_set_velocity((Propelled *)self);
		}
		if (AS3_NN(Player *, self->player)->just_landed) {
			if (self->is_active) {
				self->is_propelling = true;
				/* start moving */
				if (!self->showed_dust_poof) {
					FlxSound_play((FlxSound *)(*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound)));
					FlxSprite_play((FlxSprite *)self->dust_poof, "poof", false);
					self->showed_dust_poof = true;
					AS3_NN(FlxSprite *, self->dust_poof)->visible = true;
					_t2 = FlxSprite_get_facing((FlxSprite *)self);
					_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 3 : -1;
					switch (_s1) {
					case 0:
						AS3_NN(FlxSprite *, self->dust_poof)->x = (self->x + self->width);
						AS3_NN(FlxSprite *, self->dust_poof)->y = self->y;
						break;
					case 1:
						AS3_NN(FlxSprite *, self->dust_poof)->x = (self->x - AS3_NN(FlxSprite *, self->dust_poof)->width);
						AS3_NN(FlxSprite *, self->dust_poof)->y = self->y;
						break;
					case 2:
						AS3_NN(FlxSprite *, self->dust_poof)->x = self->x;
						AS3_NN(FlxSprite *, self->dust_poof)->y = (self->y + self->height);
						break;
					case 3:
						AS3_NN(FlxSprite *, self->dust_poof)->x = self->x;
						AS3_NN(FlxSprite *, self->dust_poof)->y = (self->y - AS3_NN(FlxSprite *, self->dust_poof)->height);
						break;
						;
					}
				} else {
					/* HI */
				}
			}
		}
	} else {
		Propelled_set_frame((Propelled *)self, false);
	}
	/* On the return trip, if the platform is close, */
	/* then stop it and return it tot he initial state */
	if (!self->is_first_movement) {
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self), any_point(self->init_pt))) < 3) {
			self->x = self->init_pt->x;
			self->y = self->init_pt->y;
			Propelled_reset_moving_props((Propelled *)self);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Propelled_turn_on(Propelled *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	if (!self->is_active) {
		/* dont make a noise with the already-activated platforms */
		/* when entering map */
		if (any_is_null(self->parent)) {
			_t1 = any_to_str(dyn_callv_site(&_dx11, &Propelled_class, dyn_get_site(&_dx10, &Propelled_class, dyn_get_site(&_dx9, &Propelled_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "sortables"), "members"), "indexOf", 1, (Any[]){any_obj(self)})), (As3_traceOn ? as3_trace(_t1) : (void)0);
			_t2 = any_to_str(dyn_callv_site(&_dx13, &Propelled_class, dyn_get_site(&_dx12, &Propelled_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "members"), "indexOf", 1, (Any[]){any_obj(self)})), (As3_traceOn ? as3_trace(_t2) : (void)0);
			_t3 = any_to_str(dyn_callv_site(&_dx16, &Propelled_class, dyn_get_site(&_dx15, &Propelled_class, dyn_get_site(&_dx14, &Propelled_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "bg_sprites"), "members"), "indexOf", 1, (Any[]){any_obj(self)})), (As3_traceOn ? as3_trace(_t3) : (void)0);
			self->exists = false;
		}
		if (!any_eq(dyn_get_site(&_dx17, &Propelled_class, self->parent, "state"), dyn_get_site(&_dx18, &Propelled_class, self->parent, "S_TRANSITION"))) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->dash_pad_2));
		}
		if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_UP_OFF) {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->H_UP_ON));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->V_UP_OFF) {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->V_UP_ON));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_DOWN_OFF) {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->H_DOWN_ON));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->V_DOWN_OFF) {
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->V_DOWN_ON));
		}
		self->is_active = true;
	}
}

void Propelled_set_frame(Propelled *self, bool stepped_on)
{
	AS3_SELF(self);
	if (stepped_on) {
		if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_UP_OFF) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_down));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->H_DOWN_OFF));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_UP_ON) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_down));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->H_DOWN_ON));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->V_UP_OFF) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_down));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->V_DOWN_OFF));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->V_UP_ON) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_down));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->V_DOWN_ON));
		}
	} else {
		if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_DOWN_OFF) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_up));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->H_UP_OFF));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_DOWN_ON) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_up));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->H_UP_ON));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->V_DOWN_OFF) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_up));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->V_UP_OFF));
		} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->V_DOWN_ON) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_up));
			FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->V_UP_ON));
		}
	}
}

/* changes facing (to tell platform where to move next), dust state, */
/* etc */
void Propelled_reset_moving_props(Propelled *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	self->is_propelling = false;
	self->is_active = false;
	if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
	} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
	} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
	} else {
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
	}
	if (((((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_UP_ON) || ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_DOWN_ON)) || ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_DOWN_OFF)) || ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)self->H_UP_OFF)) {
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->H_UP_OFF));
	} else {
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->V_UP_OFF));
	}
	self->showed_dust_poof = false;
	AS3_NN(FlxSprite *, self->dust_poof)->visible = false;
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	self->is_first_movement = !self->is_first_movement;
}

void Propelled_set_velocity(Propelled *self)
{
	int _s1;
	uint32_t _t2;
	Player *_t3;
	Number _t4;
	Player *_t5;
	Number _t6;
	Player *_t7;
	Number _t8;
	Player *_t9;
	Number _t10;
	AS3_SELF(self);
	_t2 = FlxSprite_get_facing((FlxSprite *)self);
	_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 3 : -1;
	switch (_s1) {
	case 0:
		_t3 = self->player, (_t4 = AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->Propel_Speed), AS3_NN(Player *, _t3)->additional_y_vel = AS3_INT(_t4), _t4);
		break;
	case 1:
		_t5 = self->player, (_t6 = AS3_NN(FlxPoint *, self->velocity)->y = self->Propel_Speed, AS3_NN(Player *, _t5)->additional_y_vel = AS3_INT(_t6), _t6);
		break;
	case 2:
		_t7 = self->player, (_t8 = AS3_NN(FlxPoint *, self->velocity)->x = self->Propel_Speed, AS3_NN(Player *, _t7)->additional_x_vel = AS3_INT(_t8), _t8);
		break;
	case 3:
		_t9 = self->player, (_t10 = AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->Propel_Speed), AS3_NN(Player *, _t9)->additional_x_vel = AS3_INT(_t10), _t10);
		break;
		;
	}
}

void Propelled_propel_from_dust_poof(Propelled *self)
{
	AS3_SELF(self);
	self->is_propelling = true;
}

/* Called by stop markers when they overlap this moving platform. */
void Propelled_stop_from_stop_marker(Propelled *self, Stop_Marker *stop_marker)
{
	AS3_SELF(self);
	if (self->is_first_movement) {
		self->x = AS3_NN(Stop_Marker *, stop_marker)->x;
		self->y = AS3_NN(Stop_Marker *, stop_marker)->y;
		Propelled_reset_moving_props((Propelled *)self);
	}
}

void Propelled_destroy(Propelled *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->dust_poof, NULL);
	AS3_STORE_FIELD(Point *, self, self->init_pt, NULL);
	dyn_callv_site(&_dx20, &Propelled_class, dyn_get_site(&_dx19, &Propelled_class, self->parent, "bg_sprites"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
	dyn_callv_site(&_dx22, &Propelled_class, dyn_get_site(&_dx21, &Propelled_class, self->parent, "bg_sprites"), "remove", 2, (Any[]){any_obj(self->active_region), any_bool(true)});
	dyn_callv_site(&_dx24, &Propelled_class, dyn_get_site(&_dx23, &Propelled_class, self->parent, "bg_sprites"), "remove", 2, (Any[]){any_obj(self->dust_poof), any_bool(true)});
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Propelled_inited;
void Propelled_static_init(void)
{
	if (Propelled_inited)
		return;
	Propelled_inited = true;
	FlxSprite_static_init();
}
