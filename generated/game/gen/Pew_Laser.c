/* entity/enemy/bedroom/Pew_Laser.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */

const char Pew_Laser_PEW_LASER[] = "res/sprites/enemies/pew_laser.png";
const char Pew_Laser_PEW_LASER_BULLET[] = "res/sprites/enemies/pew_laser_bullet.png";
Number Pew_Laser_BULLET_VELOCITY = 40;
Number Pew_Laser_BULLET_FAST_VELOCITY = 70;
int32_t Pew_Laser_T_DOWN = 0;
int32_t Pew_Laser_T_RIGHT = 1;
int32_t Pew_Laser_T_UP = 2;
int32_t Pew_Laser_T_LEFT = 3;
int32_t Pew_Laser_T_FAST_DOWN = 4;
int32_t Pew_Laser_T_FAST_RIGHT = 5;
int32_t Pew_Laser_T_FAST_UP = 6;
int32_t Pew_Laser_T_FAST_LEFT = 7;

static const GameVT Pew_Laser_gvt = {
	.FlxBasic_destroy = (void *)Pew_Laser_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Pew_Laser_update,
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
static const As3GcRef Pew_Laser_gcRefs[] = {
	{(uint16_t)offsetof(Pew_Laser, cameras), 0},
	{(uint16_t)offsetof(Pew_Laser, velocity), 0},
	{(uint16_t)offsetof(Pew_Laser, acceleration), 0},
	{(uint16_t)offsetof(Pew_Laser, drag), 0},
	{(uint16_t)offsetof(Pew_Laser, maxVelocity), 0},
	{(uint16_t)offsetof(Pew_Laser, scrollFactor), 0},
	{(uint16_t)offsetof(Pew_Laser, _point), 0},
	{(uint16_t)offsetof(Pew_Laser, _rect), 0},
	{(uint16_t)offsetof(Pew_Laser, last), 0},
	{(uint16_t)offsetof(Pew_Laser, path), 0},
	{(uint16_t)offsetof(Pew_Laser, origin), 0},
	{(uint16_t)offsetof(Pew_Laser, offset), 0},
	{(uint16_t)offsetof(Pew_Laser, scale), 0},
	{(uint16_t)offsetof(Pew_Laser, blend), 0},
	{(uint16_t)offsetof(Pew_Laser, framePixels), 0},
	{(uint16_t)offsetof(Pew_Laser, _animations), 0},
	{(uint16_t)offsetof(Pew_Laser, _curAnim), 0},
	{(uint16_t)offsetof(Pew_Laser, _callback), 1},
	{(uint16_t)offsetof(Pew_Laser, _pixels), 0},
	{(uint16_t)offsetof(Pew_Laser, _flashPoint), 0},
	{(uint16_t)offsetof(Pew_Laser, _flashRect), 0},
	{(uint16_t)offsetof(Pew_Laser, _flashRect2), 0},
	{(uint16_t)offsetof(Pew_Laser, _flashPointZero), 0},
	{(uint16_t)offsetof(Pew_Laser, _colorTransform), 0},
	{(uint16_t)offsetof(Pew_Laser, _matrix), 0},
	{(uint16_t)offsetof(Pew_Laser, parabola_thing), 0},
	{(uint16_t)offsetof(Pew_Laser, my_shadow), 0},
	{(uint16_t)offsetof(Pew_Laser, sfx), 1},
	{(uint16_t)offsetof(Pew_Laser, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Pew_Laser, xml), 0},
	{(uint16_t)offsetof(Pew_Laser, parent), 0},
	{(uint16_t)offsetof(Pew_Laser, bullets), 0},
};
const As3Class Pew_Laser_class = {
	"Pew_Laser", &FlxSprite_class, NULL,
	.gvt = &Pew_Laser_gvt,
	.gcRefs = Pew_Laser_gcRefs,
	.gcRefCount = 32,
	.qualified = "entity.enemy.bedroom::Pew_Laser",
};

Pew_Laser *Pew_Laser_new(Number X, Number Y, As3Xml *_xml, PlayState *_parent)
{
	if (!Pew_Laser_inited)
		Pew_Laser_static_init();
	Pew_Laser *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Pew_Laser_class;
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
	self->BULLET_TIMER_MAX = 0.5;
	self->cur_velocity = 0;
	self->bullet_timer = 1;
	self->draw_fix = false;
	self->latency_ticks = 3;
	Pew_Laser_ctor(self, X, Y, _xml, _parent);
	return self;
}

void Pew_Laser_ctor(Pew_Laser *self, Number X, Number Y, As3Xml *_xml, PlayState *_parent)
{
	int32_t i = 0;
	FlxSprite *bullet = NULL;
	int _s1;
	Number _t2;
	self->cid = CLASS_ID_PEW_LASER;
	SUPER(FlxSprite_ctor((FlxSprite *)self, X, Y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	/* determine frame/animations */
	FlxSprite_loadGraphic((FlxSprite *)self, Pew_Laser_PEW_LASER, true, false, 16, 16, false);
	if (parseInt(Xml_attr(self->xml, "frame")) > 3) {
		self->cur_velocity = Pew_Laser_BULLET_FAST_VELOCITY;
	} else {
		self->cur_velocity = Pew_Laser_BULLET_VELOCITY;
	}
	self->dir_type = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self, false);
	AS3_STORE_FIELD(FlxGroup *, self, self->bullets, FlxGroup_new(5));
	AS3_STORE_FIELD(PlayState *, self, self->parent, _parent);
	for (i = 0; i < 5; i++) {
		bullet = FlxSprite_new(self->x, self->y, NULL);
		FlxSprite_loadGraphic((FlxSprite *)bullet, Pew_Laser_PEW_LASER_BULLET, true, false, 16, 8, false);
		AS3_NN(FlxSprite *, bullet)->exists = false;
		AS3_NN(FlxSprite *, bullet)->has_tile_callbacks = false;
		AS3_NN(FlxSprite *, bullet)->width = 12;
		AS3_NN(FlxSprite *, bullet)->height = 8;
		V_FlxGroup_add(self->bullets, (FlxBasic *)bullet);
		V_FlxSprite_addAnimation(bullet, "a", LIST_NUMS(0, 1), 8, true);
		V_FlxSprite_addAnimation(bullet, "b", LIST_NUMS(4, 5, 6, 7), 8, false);
		FlxSprite_play((FlxSprite *)bullet, "a", false);
	}
	V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->fg_sprites, (FlxBasic *)self->bullets);
	_t2 = as3_mod(parseInt(Xml_attr(self->xml, "frame")), 4);
	_s1 = (_t2 == 0) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_set_frame((FlxSprite *)self, 0);
		break;
	case 1:
		FlxSprite_set_frame((FlxSprite *)self, 1);
		FlxGroup_setAll((FlxGroup *)self->bullets, "angle", any_num(270), true);
		break;
	case 2:
		FlxSprite_set_frame((FlxSprite *)self, 2);
		FlxGroup_setAll((FlxGroup *)self->bullets, "angle", any_num(180), true);
		break;
	case 3:
		FlxSprite_set_frame((FlxSprite *)self, 3);
		FlxGroup_setAll((FlxGroup *)self->bullets, "angle", any_num(90), true);
		FlxGroup_setAll((FlxGroup *)self->bullets, "width", any_num(8), true);
		FlxGroup_setAll((FlxGroup *)self->bullets, "height", any_num(16), true);
		FlxGroup_setAll((FlxGroup *)self->bullets, "offset", any_obj(FlxPoint_new(2, (-4))), true);
		break;
		;
	}
}

void Pew_Laser_destroy(Pew_Laser *self)
{
	AS3_SELF(self);
	/* taken care of in remove_otehrobjects etc */
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Pew_Laser_bullet_on_map(Pew_Laser *self, FlxSprite *b, FlxTilemap *m)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)b, "b", false);
}

void Pew_Laser_update(Pew_Laser *self)
{
	int32_t j = 0;
	FlxSprite *b1 = NULL;
	int32_t i = 0;
	int32_t k = 0;
	int32_t ka = 0;
	FlxSprite *b = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	int _s5;
	int32_t _t6;
	AS3_SELF(self);
	self->bullet_timer -= FlxG_elapsed;
	self->latency_ticks--;
	if (self->latency_ticks > 0) {
		FlxG_collide((FlxBasic *)self->bullets, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_fn(self, (void *)Pew_Laser_bullet_on_map));
	} else {
		self->latency_ticks = 3;
	}
	/*if (!draw_fix) {
	 draw_fix = true;
	 var idx1:int = parent.members.indexOf(bullets.members[0]);
	 parent.members.splice(parent.members.indexOf(this), 1);
	 parent.members.splice(idx1, 0, this);
	 }*/
	for (j = 0; (int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->bullets)->members))); j++) {
		b1 = AS3_ITEM_TO(FlxSprite *, List_get(AS3_NN(FlxGroup *, self->bullets)->members, j), List_getObj(AS3_NN(FlxGroup *, self->bullets)->members, j), &FlxSprite_class);
		if (((((AS3_NN(FlxSprite *, b1)->y < AS3_NN(PlayState *, self->parent)->upperBorder)) || (((AS3_NN(FlxSprite *, b1)->y + AS3_NN(FlxSprite *, b1)->height) > AS3_NN(PlayState *, self->parent)->lowerBorder))) || (((AS3_NN(FlxSprite *, b1)->x + AS3_NN(FlxSprite *, b1)->width) > AS3_NN(PlayState *, self->parent)->rightBorder))) || ((AS3_NN(FlxSprite *, b1)->x < AS3_NN(PlayState *, self->parent)->leftBorder))) {
			AS3_NN(FlxSprite *, b1)->exists = false;
		}
	}
	for (i = 0; i < AS3_NN(FlxGroup *, self->bullets)->length; i++) {
		/* Set exists to false at end of anim */
		if (!(dyn_bool_site(&_dx1, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "exists"))) {
			continue;
		}
		if (any_eq(dyn_get_site(&_dx2, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "frame"), any_num(7))) {
			dyn_set_site(&_dx3, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "exists", any_bool(false));
		}
		if ((as3_mod(self->dir_type, 2) == 0) && any_eq(dyn_get_site(&_dx5, &Pew_Laser_class, dyn_get_site(&_dx4, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y"), any_num(0))) {
			dyn_callv_site(&_dx6, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
			_t1 = dyn_get_site(&_dx7, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), dyn_set_site(&_dx10, &Pew_Laser_class, _t1, "x", dyn_set_site(&_dx9, &Pew_Laser_class, dyn_get_site(&_dx8, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
			dyn_set_site(&_dx11, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
			continue;
		}
		/* LOL FUCK IT EVERYTHING BECOMES GLOBAL */
		for (k = 0; (int64_t)k < (int64_t)(List_length(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust))))); k++) {
			if (any_eq(dyn_get_site(&_dx12, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "cid"), any_num(CLASS_ID_DUST))) {
				if ((dyn_bool_site(&_dx13, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "visible") && !any_eq(dyn_get_site(&_dx14, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "frame"), any_num(Dust_EMPTY_FRAME))) && any_to_bool(dyn_callv_site(&_dx15, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "overlaps", 1, (Any[]){List_get(AS3_NN(FlxGroup *, self->bullets)->members, i)}))) {
					dyn_callv_site(&_dx16, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
					_t2 = dyn_get_site(&_dx17, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), dyn_set_site(&_dx20, &Pew_Laser_class, _t2, "x", dyn_set_site(&_dx19, &Pew_Laser_class, dyn_get_site(&_dx18, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
					dyn_set_site(&_dx21, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
					break;
				}
			}
		}
		for (ka = 0; (int64_t)ka < (int64_t)(List_length(AS3_NN(As3List *, AS3_NN(PlayState *, self->parent)->statefuls))); ka++) {
			if (any_is_null(List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka))) {
				continue;
			}
			if ((any_eq(dyn_get_site(&_dx22, &Pew_Laser_class, List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka), "cid"), any_num(CLASS_ID_SHIELDY)) && ((any_to_num(dyn_get_site(&_dx23, &Pew_Laser_class, List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka), "health")) > 0))) && as3_streq(any_to_str(dyn_get_site(&_dx25, &Pew_Laser_class, dyn_get_site(&_dx24, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "_curAnim"), "name")), "a")) {
				if (any_to_bool(dyn_callv_site(&_dx26, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "overlaps", 1, (Any[]){List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka)}))) {
					dyn_callv_site(&_dx27, &Pew_Laser_class, List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka), "hit", 2, (Any[]){any_str("Pew_Laser"), any_num(0)});
					_t3 = dyn_get_site(&_dx28, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), dyn_set_site(&_dx31, &Pew_Laser_class, _t3, "x", dyn_set_site(&_dx30, &Pew_Laser_class, dyn_get_site(&_dx29, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
					dyn_callv_site(&_dx32, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
					dyn_set_site(&_dx33, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
				}
			}
		}
		if (V_FlxObject_overlaps(AS3_NN(PlayState *, self->parent)->player, AS3_ITEM_TO(FlxBasic *, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), List_getObj(AS3_NN(FlxGroup *, self->bullets)->members, i), &FlxBasic_class), false, NULL) && dyn_bool_site(&_dx34, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "exists")) {
			Player_touchDamage((Player *)(AS3_NN(PlayState *, self->parent)->player), 1, "zap");
			dyn_callv_site(&_dx35, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
			_t4 = dyn_get_site(&_dx36, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), dyn_set_site(&_dx39, &Pew_Laser_class, _t4, "x", dyn_set_site(&_dx38, &Pew_Laser_class, dyn_get_site(&_dx37, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
			dyn_set_site(&_dx40, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
		}
	}
	if (self->bullet_timer < 0) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->laser_pew_group, 1);
		b = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->bullets, NULL), FlxSprite);
		if (b != NULL) {
			AS3_NN(FlxSprite *, b)->exists = true;
			FlxObject_set_solid((FlxObject *)b, true);
			FlxSprite_play((FlxSprite *)b, "a", false);
			_t6 = self->dir_type;
			_s5 = (_t6 == Pew_Laser_T_DOWN) ? 0 : (_t6 == Pew_Laser_T_FAST_DOWN) ? 1 : (_t6 == Pew_Laser_T_UP) ? 2 : (_t6 == Pew_Laser_T_FAST_UP) ? 3 : (_t6 == Pew_Laser_T_LEFT) ? 4 : (_t6 == Pew_Laser_T_FAST_LEFT) ? 5 : (_t6 == Pew_Laser_T_RIGHT) ? 6 : (_t6 == Pew_Laser_T_FAST_RIGHT) ? 7 : -1;
			switch (_s5) {
			case 0:
			case 1:
				AS3_NN(FlxSprite *, b)->height = 3;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = self->cur_velocity;
				AS3_NN(FlxSprite *, b)->y = (self->y + 11);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 4;
				AS3_NN(FlxSprite *, b)->x = (self->x + 2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 2;
				break;
			case 2:
			case 3:
				AS3_NN(FlxSprite *, b)->height = 3;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = (-self->cur_velocity);
				AS3_NN(FlxSprite *, b)->y = (self->y + 8);
				AS3_NN(FlxSprite *, b)->x = (self->x + 2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 2;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 1;
				break;
			case 4:
			case 5:
				AS3_NN(FlxSprite *, b)->width = 3;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = (-self->cur_velocity);
				AS3_NN(FlxSprite *, b)->x = (self->x + 8);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = (-4);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 5;
				break;
			case 6:
			case 7:
				AS3_NN(FlxSprite *, b)->y = (self->y + 2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = (-2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 9;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = self->cur_velocity;
				AS3_NN(FlxSprite *, b)->x = (self->x + 2);
				AS3_NN(FlxSprite *, b)->width = 3;
				AS3_NN(FlxSprite *, b)->height = 12;
				break;
				;
			}
			self->bullet_timer = self->BULLET_TIMER_MAX;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Pew_Laser_inited;
void Pew_Laser_static_init(void)
{
	if (Pew_Laser_inited)
		return;
	Pew_Laser_inited = true;
	FlxSprite_static_init();
}
