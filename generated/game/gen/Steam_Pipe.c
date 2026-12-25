/* entity/enemy/hotel/Steam_Pipe.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const char Steam_Pipe_steam_pipe_sprite[] = "res/sprites/enemies/hotel/steam_pipe.png";
const char Steam_Pipe_steam_sprite[] = "res/sprites/enemies/hotel/steam.png";
static const GameVT Steam_Pipe_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Steam_Pipe_update,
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
static const As3GcRef Steam_Pipe_gcRefs[] = {
	{(uint16_t)offsetof(Steam_Pipe, cameras), 0},
	{(uint16_t)offsetof(Steam_Pipe, velocity), 0},
	{(uint16_t)offsetof(Steam_Pipe, acceleration), 0},
	{(uint16_t)offsetof(Steam_Pipe, drag), 0},
	{(uint16_t)offsetof(Steam_Pipe, maxVelocity), 0},
	{(uint16_t)offsetof(Steam_Pipe, scrollFactor), 0},
	{(uint16_t)offsetof(Steam_Pipe, _point), 0},
	{(uint16_t)offsetof(Steam_Pipe, _rect), 0},
	{(uint16_t)offsetof(Steam_Pipe, last), 0},
	{(uint16_t)offsetof(Steam_Pipe, path), 0},
	{(uint16_t)offsetof(Steam_Pipe, origin), 0},
	{(uint16_t)offsetof(Steam_Pipe, offset), 0},
	{(uint16_t)offsetof(Steam_Pipe, scale), 0},
	{(uint16_t)offsetof(Steam_Pipe, blend), 0},
	{(uint16_t)offsetof(Steam_Pipe, framePixels), 0},
	{(uint16_t)offsetof(Steam_Pipe, _animations), 0},
	{(uint16_t)offsetof(Steam_Pipe, _curAnim), 0},
	{(uint16_t)offsetof(Steam_Pipe, _callback), 1},
	{(uint16_t)offsetof(Steam_Pipe, _pixels), 0},
	{(uint16_t)offsetof(Steam_Pipe, _flashPoint), 0},
	{(uint16_t)offsetof(Steam_Pipe, _flashRect), 0},
	{(uint16_t)offsetof(Steam_Pipe, _flashRect2), 0},
	{(uint16_t)offsetof(Steam_Pipe, _flashPointZero), 0},
	{(uint16_t)offsetof(Steam_Pipe, _colorTransform), 0},
	{(uint16_t)offsetof(Steam_Pipe, _matrix), 0},
	{(uint16_t)offsetof(Steam_Pipe, parabola_thing), 0},
	{(uint16_t)offsetof(Steam_Pipe, my_shadow), 0},
	{(uint16_t)offsetof(Steam_Pipe, sfx), 1},
	{(uint16_t)offsetof(Steam_Pipe, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Steam_Pipe, xml), 0},
	{(uint16_t)offsetof(Steam_Pipe, player), 0},
	{(uint16_t)offsetof(Steam_Pipe, parent), 1},
	{(uint16_t)offsetof(Steam_Pipe, eject_pt), 0},
	{(uint16_t)offsetof(Steam_Pipe, steam_clouds), 0},
	{(uint16_t)offsetof(Steam_Pipe, timers), 0},
	{(uint16_t)offsetof(Steam_Pipe, active_region), 0},
};
const As3Class Steam_Pipe_class = {
	"Steam_Pipe", &FlxSprite_class, NULL,
	.gvt = &Steam_Pipe_gvt,
	.gcRefs = Steam_Pipe_gcRefs,
	.gcRefCount = 36,
	.qualified = "entity.enemy.hotel::Steam_Pipe",
};

Steam_Pipe *Steam_Pipe_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Steam_Pipe_inited)
		Steam_Pipe_static_init();
	Steam_Pipe *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Steam_Pipe_class;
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
	self->added_to_parent = false;
	self->eject_vel = 50;
	self->PUSH_VEL = 50;
	self->disabled = false;
	Steam_Pipe_ctor(self, _xml, _player, _parent);
	return self;
}

void Steam_Pipe_ctor(Steam_Pipe *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *steam_cloud = NULL;
	Number _t1;
	FlxPoint *_t2;
	FlxPoint *_t3;
	FlxSprite *_t4;
	As3List *_t5;
	int32_t _t6;
	int64_t _t7;
	AS3_STORE_FIELD(FlxGroup *, self, self->steam_clouds, FlxGroup_new(6));
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Steam_Pipe_steam_pipe_sprite, true, false, 16, 16, false);
	self->dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	/* Set directions and active regions (where you are pushed), and ejection points for the steam clouds */
	/* ADD ANIMATIONS FOR STEAM PIPE (if any) */
	switch (self->dame_frame) {
	case 0:
		AS3_STORE_FIELD(Point *, self, self->eject_pt, Point_alloc((self->x + 2), ((self->y + Registry_HEADER_HEIGHT) + 10)));
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new((self->x + 3), ((self->y + 16) + Registry_HEADER_HEIGHT), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 10, 16, 0xff123123u, false, NULL);
		FlxSprite_set_frame((FlxSprite *)self, 0);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		break;
	case 1:
		AS3_STORE_FIELD(Point *, self, self->eject_pt, Point_alloc((self->x + 14), ((self->y + 5) + Registry_HEADER_HEIGHT)));
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new((self->x + 16), ((self->y + Registry_HEADER_HEIGHT) + 3), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 16, 10, 0xff123123u, false, NULL);
		V_FlxSprite_addAnimation(self, "do_something", LIST_NUMS(1), 12, true);
		FlxSprite_set_frame((FlxSprite *)self, 1);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		break;
	case 2:
		AS3_STORE_FIELD(Point *, self, self->eject_pt, Point_alloc((self->x + 3), ((self->y - 2) + Registry_HEADER_HEIGHT)));
		FlxSprite_set_frame((FlxSprite *)self, 2);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new((self->x + 3), ((self->y + Registry_HEADER_HEIGHT) - 16), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 10, 16, 0xff123123u, false, NULL);
		V_FlxSprite_addAnimation(self, "do_something", LIST_NUMS(2), 12, true);
		break;
	case 3:
		AS3_STORE_FIELD(Point *, self, self->eject_pt, Point_alloc((self->x - 6), ((self->y + 3) + Registry_HEADER_HEIGHT)));
		FlxSprite_set_frame((FlxSprite *)self, 3);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new((self->x - 16), ((self->y + Registry_HEADER_HEIGHT) + 3), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 16, 10, 0xff123123u, false, NULL);
		V_FlxSprite_addAnimation(self, "do_something", LIST_NUMS(3), 12, true);
		break;
		;
	}
	FlxSprite_play((FlxSprite *)self, "do_something", false);
	AS3_NN(FlxSprite *, self->active_region)->visible = false;
	AS3_STORE_FIELD(As3List *, self, self->timers, List_newLength((Number)(FlxGroup_get_maxSize(self->steam_clouds))));
	/* Randomize the size of the clouds a little */
	/* ADD ANIMATIONS FOR STEAM CLOU */
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->steam_clouds)); i++) {
		steam_cloud = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)steam_cloud, Steam_Pipe_steam_sprite, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(steam_cloud, "s", LIST_NUMS(0, 1), 10, true);
		FlxSprite_play((FlxSprite *)steam_cloud, "s", false);
		/* steam_cloud.flicker( -1); */
		V_FlxGroup_add(self->steam_clouds, (FlxBasic *)steam_cloud);
		AS3_NN(FlxSprite *, steam_cloud)->x = self->eject_pt->x;
		AS3_NN(FlxSprite *, steam_cloud)->y = self->eject_pt->y;
		_t2 = AS3_NN(FlxSprite *, steam_cloud)->scale, AS3_NN(FlxPoint *, _t2)->x = ((_t3 = AS3_NN(FlxSprite *, steam_cloud)->scale, AS3_NN(FlxPoint *, _t3)->y = (0.8 + (0.2 * Math_random()))));
		_t4 = steam_cloud, AS3_NN(FlxSprite *, _t4)->width = (AS3_NN(FlxSprite *, steam_cloud)->height = (self->width * AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, steam_cloud)->scale)->x));
		/* steam_cloud.angle = 360 * Math.random(); */
		_t5 = self->timers, _t6 = i, _t7 = ((int64_t)30 + (AS3_INT((20 * Math_random())))), List_setNum(_t5, _t6, (Number)(_t7));
		/* Timeouts for steam clouds to reset */
		Steam_Pipe_set_vel((Steam_Pipe *)self, steam_cloud);
	}
	FlxSprite_add_sfx((FlxSprite *)self, "pew", any_obj(AS3_NN(SoundData *, Registry_sound_data)->fireball_group));
}

void Steam_Pipe_update(Steam_Pipe *self)
{
	Dust *dust = NULL;
	FlxSprite *gas = NULL;
	FlxSprite *steam_cloud = NULL;
	int32_t ctr = 0;
	FlxSprite *steam = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	uint32_t _i4;
	As3List *_l4;
	Number _t5;
	As3List *_t6;
	int32_t _t7;
	int64_t _t8;
	As3List *_t9;
	int32_t _t10;
	int64_t _t11;
	AS3_SELF(self);
	if (!self->added_to_parent) {
		self->added_to_parent = true;
		dyn_callv_site(&_dx2, &Steam_Pipe_class, dyn_get_site(&_dx1, &Steam_Pipe_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->active_region)});
		dyn_callv_site(&_dx4, &Steam_Pipe_class, dyn_get_site(&_dx3, &Steam_Pipe_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->steam_clouds)});
	}
	/* dust on the active region disables the pushing effect */
	self->disabled = false;
	for (_l1 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		dust = AS3_ITEM_TO(Dust *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Dust_class);
		if (dust != NULL) {
			if ((V_FlxObject_overlaps(dust, (FlxBasic *)self->active_region, false, NULL) && (((int64_t)(FlxSprite_get_frame((FlxSprite *)dust)) != (int64_t)Dust_EMPTY_FRAME))) && ((dust != AS3_NN(Player *, self->player)->raft))) {
				self->disabled = true;
			}
		}
	}
	for (_l2 = list_values((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_gas))), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		gas = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		if (gas != NULL) {
			for (_l3 = list_values(AS3_NN(FlxGroup *, self->steam_clouds)->members), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
				if (!list_has_item(_l3, _i3))
					continue;
				steam_cloud = AS3_ITEM_TO(FlxSprite *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FlxSprite_class);
				if (steam_cloud != NULL) {
					if (V_FlxObject_overlaps(gas, (FlxBasic *)steam_cloud, false, NULL)) {
						AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, gas)->velocity)->x += (0.01 * AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, steam_cloud)->velocity)->x);
						AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, gas)->velocity)->y += (0.01 * AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, steam_cloud)->velocity)->y);
					}
				}
			}
		}
	}
	ctr = 0;
	/* Change timers for the visual effect of steam spewing forth, or being held by the dust */
	for (_l4 = list_values(AS3_NN(FlxGroup *, self->steam_clouds)->members), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (!list_has_item(_l4, _i4))
			continue;
		steam = AS3_ITEM_TO(FlxSprite *, List_get(_l4, _i4), List_getObj(_l4, _i4), &FlxSprite_class);
		_t5 = List_getNum(self->timers, ctr), List_set(self->timers, ctr, any_num(((+(List_getNum(self->timers, ctr))) - 1))), _t5;
		if (any_eq(List_get(self->timers, ctr), any_num(0))) {
			if (!self->disabled) {
				_t6 = self->timers, _t7 = ctr, _t8 = ((int64_t)30 + (AS3_INT((20 * Math_random())))), List_setNum(_t6, _t7, (Number)(_t8));
			} else {
				_t9 = self->timers, _t10 = ctr, _t11 = ((int64_t)3 + (AS3_INT((2 * Math_random())))), List_setNum(_t9, _t10, (Number)(_t11));
			}
			AS3_NN(FlxSprite *, steam)->x = self->eject_pt->x;
			AS3_NN(FlxSprite *, steam)->y = self->eject_pt->y;
			Steam_Pipe_set_vel((Steam_Pipe *)self, steam);
			FlxSprite_play_sfx((FlxSprite *)self, "pew", false);
		}
		ctr++;
		if (self->disabled == false) {
			if (V_FlxObject_overlaps(steam, (FlxBasic *)self->player, false, NULL)) {
				Steam_Pipe_pushplayer((Steam_Pipe *)self);
			}
		}
	}
	/* Push the player if the pipe isn't disabled, and player touches active region */
	if (!self->disabled) {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) {
			Steam_Pipe_pushplayer((Steam_Pipe *)self);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/* randomize velocity of clouds within certain ranges */
void Steam_Pipe_set_vel(Steam_Pipe *self, FlxSprite *steam_cloud)
{
	int _s1;
	uint32_t _t2;
	FlxPoint *_t3;
	int32_t _t4;
	FlxPoint *_t5;
	int32_t _t6;
	FlxPoint *_t7;
	Number _t8;
	FlxPoint *_t9;
	int32_t _t10;
	FlxPoint *_t11;
	Number _t12;
	FlxPoint *_t13;
	int32_t _t14;
	FlxPoint *_t15;
	int32_t _t16;
	FlxPoint *_t17;
	int32_t _t18;
	AS3_SELF(self);
	_t2 = FlxSprite_get_facing((FlxSprite *)self);
	_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
	switch (_s1) {
	case 0:
		_t3 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t3)->y = (_t4 = self->eject_vel, (_t4 + (20 * Math_random())));
		_t5 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t5)->x = (_t6 = (-30), (_t6 + (60 * Math_random())));
		break;
	case 1:
		_t7 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t7)->y = (_t8 = (-(Number)self->eject_vel), (_t8 - (20 * Math_random())));
		_t9 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t9)->x = (_t10 = (-30), (_t10 + (60 * Math_random())));
		break;
	case 2:
		_t11 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t11)->x = (_t12 = (-(Number)self->eject_vel), (_t12 - (20 * Math_random())));
		_t13 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t13)->y = (_t14 = (-30), (_t14 + (60 * Math_random())));
		break;
	case 3:
		_t15 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t15)->x = (_t16 = self->eject_vel, (_t16 + (20 * Math_random())));
		_t17 = AS3_NN(FlxSprite *, steam_cloud)->velocity, AS3_NN(FlxPoint *, _t17)->y = (_t18 = (-30), (_t18 + (60 * Math_random())));
		break;
		;
	}
}

void Steam_Pipe_pushplayer(Steam_Pipe *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = FlxSprite_get_facing((FlxSprite *)self);
	_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(Player *, self->player)->additional_y_vel = self->PUSH_VEL;
		break;
	case 1:
		AS3_NN(Player *, self->player)->additional_y_vel = AS3_INT((-(Number)self->PUSH_VEL));
		break;
	case 2:
		AS3_NN(Player *, self->player)->additional_x_vel = AS3_INT((-(Number)self->PUSH_VEL));
		break;
	case 3:
		AS3_NN(Player *, self->player)->additional_x_vel = self->PUSH_VEL;
		break;
		;
	}
}

bool Steam_Pipe_inited;
void Steam_Pipe_static_init(void)
{
	if (Steam_Pipe_inited)
		return;
	Steam_Pipe_inited = true;
	FlxSprite_static_init();
}
