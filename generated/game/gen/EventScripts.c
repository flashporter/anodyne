/* helper/EventScripts.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */
static As3DynSite _dx59; /* a dynamic access's site */
static As3DynSite _dx60; /* a dynamic access's site */
static As3DynSite _dx61; /* a dynamic access's site */
static As3DynSite _dx62; /* a dynamic access's site */
static As3DynSite _dx63; /* a dynamic access's site */
static As3DynSite _dx64; /* a dynamic access's site */
static As3DynSite _dx65; /* a dynamic access's site */
static As3DynSite _dx66; /* a dynamic access's site */
static As3DynSite _dx67; /* a dynamic access's site */

const char EventScripts_small_explosion_sprite[] = "res/sprites/enemies/enemy_explode_2.png";
static const GameVT EventScripts_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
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
static const As3GcRef EventScripts_gcRefs[] = {
	{(uint16_t)offsetof(EventScripts, cameras), 0},
	{(uint16_t)offsetof(EventScripts, velocity), 0},
	{(uint16_t)offsetof(EventScripts, acceleration), 0},
	{(uint16_t)offsetof(EventScripts, drag), 0},
	{(uint16_t)offsetof(EventScripts, maxVelocity), 0},
	{(uint16_t)offsetof(EventScripts, scrollFactor), 0},
	{(uint16_t)offsetof(EventScripts, _point), 0},
	{(uint16_t)offsetof(EventScripts, _rect), 0},
	{(uint16_t)offsetof(EventScripts, last), 0},
	{(uint16_t)offsetof(EventScripts, path), 0},
	{(uint16_t)offsetof(EventScripts, origin), 0},
	{(uint16_t)offsetof(EventScripts, offset), 0},
	{(uint16_t)offsetof(EventScripts, scale), 0},
	{(uint16_t)offsetof(EventScripts, blend), 0},
	{(uint16_t)offsetof(EventScripts, framePixels), 0},
	{(uint16_t)offsetof(EventScripts, _animations), 0},
	{(uint16_t)offsetof(EventScripts, _curAnim), 0},
	{(uint16_t)offsetof(EventScripts, _callback), 1},
	{(uint16_t)offsetof(EventScripts, _pixels), 0},
	{(uint16_t)offsetof(EventScripts, _flashPoint), 0},
	{(uint16_t)offsetof(EventScripts, _flashRect), 0},
	{(uint16_t)offsetof(EventScripts, _flashRect2), 0},
	{(uint16_t)offsetof(EventScripts, _flashPointZero), 0},
	{(uint16_t)offsetof(EventScripts, _colorTransform), 0},
	{(uint16_t)offsetof(EventScripts, _matrix), 0},
	{(uint16_t)offsetof(EventScripts, parabola_thing), 0},
	{(uint16_t)offsetof(EventScripts, my_shadow), 0},
	{(uint16_t)offsetof(EventScripts, sfx), 1},
	{(uint16_t)offsetof(EventScripts, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(EventScripts, xml), 0},
};
const As3Class EventScripts_class = {
	"EventScripts", &FlxSprite_class, (void *(*)(void))EventScripts_new,
	.gvt = &EventScripts_gvt,
	.gcRefs = EventScripts_gcRefs,
	.gcRefCount = 30,
	.qualified = "helper::EventScripts",
};

EventScripts *EventScripts_new(void)
{
	if (!EventScripts_inited)
		EventScripts_static_init();
	EventScripts *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EventScripts_class;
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
	EventScripts_ctor(self);
	return self;
}

void EventScripts_ctor(EventScripts *self)
{
	self->cid = CLASS_ID_EVENT_SCRIPT;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self, 1, 1, AS3_UINT(0x00ffffff), false, NULL);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, Xml_parse("<event></event>"));
}

void EventScripts_move_to_x_and_stop(FlxSprite *o, Number vel, Number x)
{
	if ((vel > 0) && (AS3_NN(FlxSprite *, o)->x > x)) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->x = 0;
	} else if ((vel < 0) && (AS3_NN(FlxSprite *, o)->x < x)) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->x = 0;
	} else {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->x = vel;
	}
	return;
}

bool EventScripts_move_to_x(FlxSprite *o, Number vel, Number x)
{
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->x = vel;
	if (vel < 0) {
		if (AS3_NN(FlxSprite *, o)->x <= x) {
			return true;
		}
	} else {
		if (AS3_NN(FlxSprite *, o)->x >= x) {
			return true;
		}
	}
	return false;
	return false;
}

bool EventScripts_check_x_zero(As3List *args)
{
	FlxSprite *next = NULL;
	bool ret = false;
	int32_t i = 0;
	ret = true;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, args))); i++) {
		next = AS3_ITEM_TO(FlxSprite *, List_get(args, i), List_getObj(args, i), &FlxSprite_class);
		if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, next)->velocity)->x != 0) {
			ret = false;
			break;
		}
	}
	return ret;
	return false;
}

bool EventScripts_send_alpha_to(FlxSprite *o, Number target, Number rate)
{
	FlxSprite *_t1;
	Number _t2;
	FlxSprite *_t3;
	Number _t4;
	if (rate > 0) {
		if (FlxSprite_get_alpha(o) >= target) {
			return true;
		}
		_t1 = o, FlxSprite_set_alpha(_t1, (_t2 = Math_min(1, (FlxSprite_get_alpha(o) + rate))));
	} else {
		if (FlxSprite_get_alpha(o) <= target) {
			return true;
		}
		_t3 = o, FlxSprite_set_alpha(_t3, (_t4 = Math_max(0, (FlxSprite_get_alpha(o) + rate))));
	}
	return false;
	return false;
}

bool EventScripts_send_property_to(Any o, const char *property, Number target, Number rate)
{
	Any _t1;
	const char *_t2;
	Number _t3;
	Any _t4;
	const char *_t5;
	Number _t6;
	if (rate < 0) {
		rate *= (-1);
	}
	if (any_to_num(dyn_index_in(NULL, o, any_str(property))) > target) {
		_t1 = o, _t2 = property, _t3 = Math_max(target, (any_to_num(dyn_index_in(NULL, o, any_str(property))) - rate)), dyn_index_set_in(NULL, _t1, any_str(_t2), any_num(_t3));
	} else if (any_to_num(dyn_index_in(NULL, o, any_str(property))) < target) {
		_t4 = o, _t5 = property, _t6 = Math_min(target, any_to_num(any_add(dyn_index_in(NULL, o, any_str(property)), any_num(rate)))), dyn_index_set_in(NULL, _t4, any_str(_t5), any_num(_t6));
	}
	if (any_eq(dyn_index_in(NULL, o, any_str(property)), any_num(target))) {
		return true;
	}
	return false;
	return false;
}

/**
 *
 * @param	chance 	A number from 0 to 1, the probability of the health dropping
 */
void EventScripts_drop_small_health(int32_t x, int32_t y, Number chance)
{
	HealthPickup *hp = NULL;
	hp = HealthPickup_new(x, y, HealthPickup_HP_1, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), NULL);
	if (Math_random() > ((1 - chance))) {
		if (Registry_is_playstate) {
			dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "otherObjects"), "push", 1, (Any[]){any_obj(hp)});
			/* So we remove these on screen transition */
			dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "bg_sprites"), "add", 1, (Any[]){any_obj(hp)});
			/* So these are immediately drawn */
		} else {
			dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "entities"), "push", 1, (Any[]){any_obj(hp)});
			dyn_callv_site(&_dx7, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "add", 1, (Any[]){any_obj(hp)});
		}
	}
}

void EventScripts_drop_big_health(int32_t x, int32_t y, Number chance)
{
	HealthPickup *hp = NULL;
	hp = HealthPickup_new(x, y, HealthPickup_HP_3, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), NULL);
	if (Math_random() > ((1 - chance))) {
		if (Registry_is_playstate) {
			dyn_callv_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "otherObjects"), "push", 1, (Any[]){any_obj(hp)});
			dyn_callv_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "bg_sprites"), "add", 1, (Any[]){any_obj(hp)});
		} else {
			dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "entities"), "push", 1, (Any[]){any_obj(hp)});
		}
	}
}

/**
 * Create an explosion sprite and add it to the current draw group.
 * @param	enemy	The enemy that's exploding - used for deciding the explosion
 */
/* Images for explosions are embedded at the top of EventScripts.as */
/* Sounds are managed in SoundData.as */
void EventScripts_make_explosion_and_sound(FlxSprite *enemy, int32_t ignore, int32_t this_parameter)
{
	const char *class_name = NULL;
	FlxSprite *explosion = NULL;
	int _s1;
	const char *_t2;
	FlxSprite *_t3;
	Number _t4;
	Number _t5;
	FlxSprite *_t6;
	Number _t7;
	Number _t8;
	FlxSprite *_t9;
	Number _t10;
	Number _t11;
	FlxSprite *_t12;
	Number _t13;
	Number _t14;
	FlxSprite *_t15;
	Number _t16;
	Number _t17;
	FlxSprite *_t18;
	Number _t19;
	Number _t20;
	class_name = FlxU_getClassName(any_obj(enemy), true);
	explosion = FlxSprite_new(AS3_NN(FlxSprite *, enemy)->x, AS3_NN(FlxSprite *, enemy)->y, NULL);
	/* Make the explosion */
	/* Later, load the explosion and sound based on the class name. */
	_t2 = class_name;
	_s1 = as3_streq(_t2, "Velociraptor X3000") ? 0 : 1;
	switch (_s1) {
	case 0:
		/* e.g., "Dog", "Lion", "Contort" */
		/* load the graphic, add animation, offset the explosion, play a sound */
		break;
	case 1:
		/* Executed when there is no case statement for the enemy */
		if (ignore == 1) {
			FlxSprite_loadGraphic((FlxSprite *)explosion, Briar_Boss_embed_dust_explosion, true, false, 48, 48, false);
			V_FlxSprite_addAnimation(explosion, "explode", LIST_NUMS(0, 1, 2, 3, 4, 5), 12, false);
			_t3 = explosion, AS3_NN(FlxSprite *, _t3)->x = (_t4 = AS3_NN(FlxSprite *, explosion)->x, (_t4 + (_t5 = AS3_NN(FlxSprite *, enemy)->width, (_t5 * Math_random()))));
			_t6 = explosion, AS3_NN(FlxSprite *, _t6)->y = (_t7 = AS3_NN(FlxSprite *, explosion)->y, (_t7 + (_t8 = AS3_NN(FlxSprite *, enemy)->height, (_t8 * Math_random()))));
		} else if (ignore == 2) {
			FlxSprite_loadGraphic((FlxSprite *)explosion, Briar_Boss_embed_ice_explosion, true, false, 24, 24, false);
			V_FlxSprite_addAnimation(explosion, "explode", LIST_NUMS(0, 1, 2, 3, 4), 15, false);
			_t9 = explosion, AS3_NN(FlxSprite *, _t9)->x = (_t10 = AS3_NN(FlxSprite *, explosion)->x, (_t10 + (_t11 = AS3_NN(FlxSprite *, enemy)->width, (_t11 * Math_random()))));
			_t12 = explosion, AS3_NN(FlxSprite *, _t12)->y = (_t13 = AS3_NN(FlxSprite *, explosion)->y, (_t13 + (_t14 = AS3_NN(FlxSprite *, enemy)->height, (_t14 * Math_random()))));
		} else if (ignore == 3) {
			FlxSprite_loadGraphic((FlxSprite *)explosion, EventScripts_small_explosion_sprite, true, false, 24, 24, false);
			V_FlxSprite_addAnimation(explosion, "explode", LIST_NUMS(0, 1, 2, 3, 4), 12, false);
			_t15 = explosion, AS3_NN(FlxSprite *, _t15)->x = (_t16 = AS3_NN(FlxSprite *, explosion)->x, (_t16 + (_t17 = AS3_NN(FlxSprite *, enemy)->width, (_t17 * Math_random()))));
			_t18 = explosion, AS3_NN(FlxSprite *, _t18)->y = (_t19 = AS3_NN(FlxSprite *, explosion)->y, (_t19 + (_t20 = AS3_NN(FlxSprite *, enemy)->height, (_t20 * Math_random()))));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
			FlxSprite_loadGraphic((FlxSprite *)explosion, EventScripts_small_explosion_sprite, true, false, 24, 24, false);
			V_FlxSprite_addAnimation(explosion, "explode", LIST_NUMS(5, 6, 7, 8, 9), 10, false);
			AS3_NN(FlxSprite *, explosion)->x -= 4;
			AS3_NN(FlxSprite *, explosion)->y -= 4;
		} else {
			FlxSprite_loadGraphic((FlxSprite *)explosion, EventScripts_small_explosion_sprite, true, false, 24, 24, false);
			V_FlxSprite_addAnimation(explosion, "explode", LIST_NUMS(0, 1, 2, 3, 4), 12, false);
			AS3_NN(FlxSprite *, explosion)->x -= 4;
			AS3_NN(FlxSprite *, explosion)->y -= 4;
		}
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->enemy_explode_1_group, 1);
		break;
		;
	}
	if (ignore > 0) {
		dyn_callv_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "fg_sprites"), "add", 1, (Any[]){any_obj(explosion)});
	} else {
		dyn_callv_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "bg_sprites"), "add", 1, (Any[]){any_obj(explosion)});
	}
	FlxSprite_play((FlxSprite *)explosion, "explode", false);
	/* Play sound */
}

void EventScripts_boss_drop_health_up(int32_t x, int32_t y)
{
	HealthPickup *hp = NULL;
	HealthPickup *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	As3_traceOn ? as3_trace("Boss dropping health up") : (void)0;
	hp = HealthPickup_new(x, y, HealthPickup_HP_EXTEND, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), NULL);
	_t1 = hp, AS3_STORE_FIELD(As3Xml *, AS3_NN(HealthPickup *, _t1), AS3_NN(HealthPickup *, _t1)->xml, (_t2 = as3_num_toString(x, 10), _t3 = as3_num_toString(y, 10), _t4 = as3_num_toString(HealthPickup_HP_EXTEND, 10), EventScripts_fake_xml("HealthPickup", _t2, _t3, _t4, "true", "2", "0")));
	dyn_callv_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "stateful_gridXML"), "appendChild", 1, (Any[]){any_obj(AS3_NN(HealthPickup *, hp)->xml)});
	dyn_callv_site(&_dx21, NULL, dyn_get_site(&_dx20, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "bg_sprites"), "add", 1, (Any[]){any_obj(hp)});
}

/**
 * Create a fake xml to be used for some sprite that wasnte
 * exported with dame
 * @param	name 	name of the node
 * @param	x		x value
 * @param	y		y value
 * @param	type_attr		value of "type" if relevant
 * @return		the new xml objet
 */
As3Xml *EventScripts_fake_xml(const char *name, const char *x, const char *y, const char *type_attr, const char *alive, const char *p, const char *frame)
{
	As3Xml *xml = NULL;
	const char *_t1;
	const char *_t2;
	xml = Xml_parse("<Root x=\"0\" y=\"0\" p=\"\" alive=\"\" type=\"\" frame=\"\"/>");
	_t1 = Xml_toXMLString(xml), (As3_traceOn ? as3_trace(_t1) : (void)0);
	Xml_setName(xml, name);
	Xml_setAttr(xml, "p", p);
	Xml_setAttr(xml, "x", x);
	Xml_setAttr(xml, "y", y);
	Xml_setAttr(xml, "frame", frame);
	Xml_setAttr(xml, "alive", alive);
	Xml_setAttr(xml, "type", type_attr);
	_t2 = Xml_toXMLString(xml), (As3_traceOn ? as3_trace(_t2) : (void)0);
	return xml;
	return NULL;
}

/**
 * Rotates ROTATEE about PIVOT's top-left pt with offset (off_x,off_y),
 * at some velocity (per game tick), at a radius of...radius!
 *
 * ROTATEE NEEDS A rotate_angle PROPERTY.
 */
void EventScripts_rotate_about_center_of_sprite(FlxSprite *pivot, Any rotatee, Number radius, Number velocity, int32_t off_x, int32_t off_y)
{
	Number pivot_x = NAN;
	Number pivot_y = NAN;
	Any _t1;
	Any _t2;
	pivot_x = (AS3_NN(FlxSprite *, pivot)->x + ((Number)(AS3_NN(FlxSprite *, pivot)->width) / 2));
	pivot_y = (AS3_NN(FlxSprite *, pivot)->y + ((Number)(AS3_NN(FlxSprite *, pivot)->height) / 2));
	_t1 = rotatee, dyn_set_site(&_dx23, NULL, _t1, "x", any_num((((cos(any_to_num(dyn_get_site(&_dx22, NULL, rotatee, "rotate_angle"))) * (radius)) + pivot_x) + off_x)));
	_t2 = rotatee, dyn_set_site(&_dx25, NULL, _t2, "y", any_num((((sin(any_to_num(dyn_get_site(&_dx24, NULL, rotatee, "rotate_angle"))) * (radius)) + pivot_y) + off_y)));
	dyn_set_site(&_dx27, NULL, rotatee, "rotate_angle", any_num(as3_mod(any_to_num((any_add(dyn_get_site(&_dx26, NULL, rotatee, "rotate_angle"), any_num(velocity)))), 6.28)));
}

/**
 * Gives the angle swept from the x axis to ((x1,y1),(x2,y2)) by treating x1,y1 as the origin
 * */
Number EventScripts_get_angle(Number x1, Number y1_, Number x2, Number y2)
{
	Number x = NAN;
	Number y = NAN;
	x = (x2 - x1);
	y = (y2 - y1_);
	return Math_atan2(y, x);
	return NAN;
}

/**
 * Set "out" to be a vector in the direction of to - from,
 * with magnitude new_mag.
 * @param	from
 * @param	to
 * @param	out
 * @param	new_mag
 * @return
 */
FlxPoint *EventScripts_scale_vector(Any from, Any to, Any out, Number new_mag)
{
	Number dx = NAN;
	Number dy = NAN;
	Number mag = NAN;
	Number scale = NAN;
	dx = (any_to_num(dyn_get_site(&_dx28, NULL, to, "x")) - any_to_num(dyn_get_site(&_dx29, NULL, from, "x")));
	dy = (any_to_num(dyn_get_site(&_dx30, NULL, to, "y")) - any_to_num(dyn_get_site(&_dx31, NULL, from, "y")));
	mag = Math_sqrt(((dx * dx) + (dy * dy)));
	scale = ((Number)new_mag / mag);
	dyn_set_site(&_dx32, NULL, out, "x", any_num((scale * dx)));
	dyn_set_site(&_dx33, NULL, out, "y", any_num((scale * dy)));
	return AS3_ANY_TO(FlxPoint *, out, &FlxPoint_class);
	return NULL;
}

/**
 * Return the distance between two points.
 * Input is any objects with an x and y property.
 */
Number EventScripts_distance(Any a, Any b)
{
	Number dx = NAN;
	Number dy = NAN;
	dx = (any_to_num(dyn_get_site(&_dx34, NULL, a, "x")) - any_to_num(dyn_get_site(&_dx35, NULL, b, "x")));
	dy = (any_to_num(dyn_get_site(&_dx36, NULL, a, "y")) - any_to_num(dyn_get_site(&_dx37, NULL, b, "y")));
	return Math_sqrt(((dx * dx) + (dy * dy)));
	return NAN;
}

void EventScripts_prevent_leaving_map(PlayState *playstate, FlxSprite *o)
{
	if (AS3_NN(FlxSprite *, o)->y < AS3_NN(PlayState *, playstate)->upperBorder) {
		AS3_NN(FlxSprite *, o)->y = AS3_NN(PlayState *, playstate)->upperBorder;
	}
	if ((AS3_NN(FlxSprite *, o)->y + AS3_NN(FlxSprite *, o)->height) > AS3_NN(PlayState *, playstate)->lowerBorder) {
		AS3_NN(FlxSprite *, o)->y = (AS3_NN(PlayState *, playstate)->lowerBorder - AS3_NN(FlxSprite *, o)->height);
	}
	if ((AS3_NN(FlxSprite *, o)->x + AS3_NN(FlxSprite *, o)->width) > AS3_NN(PlayState *, playstate)->rightBorder) {
		AS3_NN(FlxSprite *, o)->x = (AS3_NN(PlayState *, playstate)->rightBorder - AS3_NN(FlxSprite *, o)->width);
	}
	if (AS3_NN(FlxSprite *, o)->x < AS3_NN(PlayState *, playstate)->leftBorder) {
		AS3_NN(FlxSprite *, o)->x = AS3_NN(PlayState *, playstate)->leftBorder;
	}
}

/**
 * Inits a bitmap font object with the default
 * variables for Anodyne
 * Types: black apple_black apple_white
 */
FlxBitmapFont *EventScripts_init_bitmap_font(const char *text, const char *alignment, int32_t x, int32_t y, Point *scrollFactor, const char *type)
{
	FlxBitmapFont *b = NULL;
	int _s1;
	const char *_t2;
	FlxPoint *_t3;
	_t2 = type;
	_s1 = as3_streq(_t2, "apple_black") ? 0 : as3_streq(_t2, "apple_white") ? 1 : as3_streq(_t2, "apple_white_OLD") ? 2 : as3_streq(_t2, "black") ? 3 : 4;
	switch (_s1) {
	case 0:
		if (as3_streq(DH_language_type, DH_LANG_ja)) {
			b = FlxBitmapFont_new(Registry_C_FONT_JP_WHITE, 8, 8, Registry_jp_string, 50, 0, 0, 0, 0);
		} else if (as3_streq(DH_language_type, DH_LANG_ko)) {
			b = FlxBitmapFont_new(Registry_C_FONT_KO_WHITE, 8, 8, Registry_ko_string, 64, 0, 0, 0, 0);
		} else if (as3_streq(DH_language_type, DH_LANG_zhs)) {
			b = FlxBitmapFont_new(Registry_C_FONT_ZHS_WHITE, 11, 12, Registry_zhs_string, 72, 0, 0, 0, 0);
		} else if ((as3_streq(DH_language_type, DH_LANG_es) || as3_streq(DH_language_type, DH_LANG_pt)) || as3_streq(DH_language_type, DH_LANG_it)) {
			b = FlxBitmapFont_new(Registry_C_FONT_ES_WHITE, 6, 8, Registry_es_string, 27, 0, 0, 0, 0);
		} else {
			/* english, normal font */
			b = FlxBitmapFont_new(Registry_C_FONT_APPLE_BLACK, AS3_UINT(Registry_APPLE_FONT_w), AS3_UINT(Registry_FONT_h), Registry_C_FONT_APPLE_BLACK_STRING, AS3_UINT(Registry_FONT_cpl), 0, 0, 0, 1);
		}
		break;
	case 1:
		if (as3_streq(DH_language_type, DH_LANG_ja)) {
			b = FlxBitmapFont_new(Registry_C_FONT_JP_WHITE, 8, 8, Registry_jp_string, 50, 0, 0, 0, 0);
		} else if (as3_streq(DH_language_type, DH_LANG_ko)) {
			b = FlxBitmapFont_new(Registry_C_FONT_KO_WHITE, 8, 8, Registry_ko_string, 64, 0, 0, 0, 0);
		} else if (as3_streq(DH_language_type, DH_LANG_zhs)) {
			b = FlxBitmapFont_new(Registry_C_FONT_ZHS_WHITE, 11, 12, Registry_zhs_string, 72, 0, 0, 0, 0);
		} else if ((as3_streq(DH_language_type, DH_LANG_es) || as3_streq(DH_language_type, DH_LANG_pt)) || as3_streq(DH_language_type, DH_LANG_it)) {
			b = FlxBitmapFont_new(Registry_C_FONT_ES_WHITE, 6, 8, Registry_es_string, 27, 0, 0, 0, 0);
		} else {
			/* english, normal font */
			b = FlxBitmapFont_new(Registry_C_FONT_APPLE_WHITE, AS3_UINT(Registry_APPLE_FONT_w), AS3_UINT(Registry_FONT_h), Registry_C_FONT_APPLE_WHITE_STRING, AS3_UINT(Registry_FONT_cpl), 0, 0, 0, 1);
		}
		break;
	case 2:
		b = FlxBitmapFont_new(Registry_C_FONT_APPLE_WHITE, AS3_UINT(Registry_APPLE_FONT_w), AS3_UINT(Registry_FONT_h), Registry_C_FONT_APPLE_WHITE_STRING, AS3_UINT(Registry_FONT_cpl), 0, 0, 0, 1);
		break;
	case 3:
	case 4:
		b = FlxBitmapFont_new(Registry_C_FONT_BLACK, AS3_UINT(Registry_FONT_w), AS3_UINT(Registry_FONT_h), Registry_C_FONT_BLACK_STRING, AS3_UINT(Registry_FONT_cpl), 0, 0, 0, 0);
		break;
		;
	}
	FlxBitmapFont_setText((FlxBitmapFont *)b, text, true, 0, 0, alignment, true);
	AS3_NN(FlxBitmapFont *, b)->x = x;
	AS3_NN(FlxBitmapFont *, b)->y = y;
	if (scrollFactor == NULL) {
		_t3 = AS3_NN(FlxBitmapFont *, b)->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxBitmapFont *, b)->scrollFactor)->y = 0);
	} else {
		AS3_NN(FlxPoint *, AS3_NN(FlxBitmapFont *, b)->scrollFactor)->x = scrollFactor->x;
		AS3_NN(FlxPoint *, AS3_NN(FlxBitmapFont *, b)->scrollFactor)->y = scrollFactor->y;
	}
	return b;
	return NULL;
}

/**
 * This function keeps a sprite's hitbox entirely in the specified
 * box, and flips its velocities when needed to keep it inside the box.
 * @return RES, where RES = X_FLIP | Y_FLIP, where X_FLIP = 0b01, Y_FLIP = 0b10
 */
int32_t EventScripts_bounce_in_box(FlxSprite *o, int32_t x_max, int32_t x_min, int32_t y_max, int32_t y_min)
{
	int32_t res = 0;
	res = 0;
	if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->x < 0) {
		if (AS3_NN(FlxSprite *, o)->x < x_min) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->x *= (-1);
			res = (res | 1);
		}
	} else {
		if ((AS3_NN(FlxSprite *, o)->x + AS3_NN(FlxSprite *, o)->width) > x_max) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->x *= (-1);
			res = (res | 1);
		}
	}
	if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->y < 0) {
		if (AS3_NN(FlxSprite *, o)->y < y_min) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->y *= (-1);
			res = (res | 2);
		}
	} else {
		if ((AS3_NN(FlxSprite *, o)->y + AS3_NN(FlxSprite *, o)->height) > y_max) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, o)->velocity)->y *= (-1);
			res = (res | 2);
		}
	}
	return res;
	return 0;
}

/**
 * Lookup the tile at (x,y) of map, and then check its properties according to submap.
 * @param	x
 * @param	y
 * @param	map
 * @param	submap
 * @return
 */
uint32_t EventScripts_get_tile_collision_flags(int32_t x, int32_t y, FlxTilemap *map, FlxTilemap *submap)
{
	int32_t tile_type = 0;
	tile_type = (int32_t)(FlxTilemap_getTile((FlxTilemap *)map, AS3_UINT(((Number)x / 16)), AS3_UINT(((Number)(((int64_t)y - Registry_HEADER_HEIGHT)) / 16))));
	if (any_is_null(List_get(AS3_NN(FlxTilemap *, submap)->_tileObjects, tile_type))) {
		return FlxObject_NONE;
	}
	return AS3_UINT(any_to_num(dyn_get_site(&_dx38, NULL, List_get(AS3_NN(FlxTilemap *, submap)->_tileObjects, tile_type), "allowCollisions")));
	return 0;
}

/**
 * Get the direction from entity 1's position (e1x,e1y) to entity
 * 2's position (e2x,e2y), using the rotated quadrants method.
 *
 * @param	e1x
 * @param	e1y
 * @param	e2x
 * @param	e2y
 * @return The FlxObject constant showing where the 2nd entity is relative to entity 1
 */
uint32_t EventScripts_get_entity_to_entity_dir(int32_t e1x, int32_t e1y, int32_t e2x, int32_t e2y)
{
	int32_t dx = 0;
	int32_t dy = 0;
	Number _t1;
	dx = (int32_t)(uint32_t)(((int64_t)e2x - e1x));
	dy = (int32_t)(uint32_t)(((int64_t)e2y - e1y));
	if (dx > 0) {
		if (Math_abs(dy) < dx) {
			return (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT));
		}
	} else {
		if (_t1 = Math_abs(dy), (_t1 < Math_abs(dx))) {
			return (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT));
		}
	}
	return ((((dy > 0)) ? (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)) : (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))));
	return 0;
}

/**
 * Makes e1's facing flag set towards e2. Also then plays the associated directional
 * animation - prefix+"_"+{d,u,r,l}
 */
const char *EventScripts_face_and_play(Any e1, Any e2, const char *prefix)
{
	Any _t1;
	int _s2;
	Any _t3;
	_t1 = e1, dyn_set_site(&_dx43, NULL, _t1, "facing", any_num(EventScripts_get_entity_to_entity_dir(AS3_INT(any_to_num(dyn_get_site(&_dx39, NULL, e1, "x"))), AS3_INT(any_to_num(dyn_get_site(&_dx40, NULL, e1, "y"))), AS3_INT(any_to_num(dyn_get_site(&_dx41, NULL, e2, "x"))), AS3_INT(any_to_num(dyn_get_site(&_dx42, NULL, e2, "y"))))));
	_t3 = dyn_get_site(&_dx44, NULL, e1, "facing");
	_s2 = any_strict_eq(_t3, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) ? 0 : any_strict_eq(_t3, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) ? 1 : any_strict_eq(_t3, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) ? 2 : any_strict_eq(_t3, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) ? 3 : -1;
	switch (_s2) {
	case 0:
		dyn_callv_site(&_dx45, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_u"))});
		break;
	case 1:
		dyn_callv_site(&_dx46, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_d"))});
		break;
	case 2:
		dyn_callv_site(&_dx47, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_l"))});
		break;
	case 3:
		dyn_callv_site(&_dx48, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_r"))});
		break;
		;
	}
	return any_coerce_str(((any_is_null(dyn_get_site(&_dx49, NULL, e1, "_curAnim"))) ? any_str("") : dyn_get_site(&_dx51, NULL, dyn_get_site(&_dx50, NULL, e1, "_curAnim"), "name")));
	return NULL;
}

const char *EventScripts_play_based_on_facing(Any e1, const char *prefix)
{
	int _s1;
	Any _t2;
	_t2 = dyn_get_site(&_dx52, NULL, e1, "facing");
	_s1 = any_strict_eq(_t2, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) ? 0 : any_strict_eq(_t2, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) ? 1 : any_strict_eq(_t2, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) ? 2 : any_strict_eq(_t2, any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) ? 3 : -1;
	switch (_s1) {
	case 0:
		dyn_callv_site(&_dx53, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_u"))});
		break;
	case 1:
		dyn_callv_site(&_dx54, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_d"))});
		break;
	case 2:
		dyn_callv_site(&_dx55, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_l"))});
		break;
	case 3:
		dyn_callv_site(&_dx56, NULL, e1, "play", 1, (Any[]){any_str(AS3_CAT(prefix, "_r"))});
		break;
		;
	}
	return any_coerce_str(((any_is_null(dyn_get_site(&_dx57, NULL, e1, "_curAnim"))) ? any_str("") : dyn_get_site(&_dx59, NULL, dyn_get_site(&_dx58, NULL, e1, "_curAnim"), "name")));
	return NULL;
}

/**
 * Checks if e1 and e2's facing flags are directional opposites.
 * @param	e1
 * @param	e2
 * @return  True or False.
 */
bool EventScripts_are_facing_opposite(Any e1, Any e2)
{
	if (any_eq(dyn_get_site(&_dx60, NULL, e1, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) && any_eq(dyn_get_site(&_dx61, NULL, e2, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))) {
		return true;
	}
	if (any_eq(dyn_get_site(&_dx62, NULL, e2, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) && any_eq(dyn_get_site(&_dx63, NULL, e1, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))))) {
		return true;
	}
	if (any_eq(dyn_get_site(&_dx64, NULL, e1, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) && any_eq(dyn_get_site(&_dx65, NULL, e2, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))) {
		return true;
	}
	if (any_eq(dyn_get_site(&_dx66, NULL, e2, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) && any_eq(dyn_get_site(&_dx67, NULL, e1, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))))) {
		return true;
	}
	return false;
	return false;
}

/**
 * Create a shadow specified by name, and adds the animations get_big and get_small,
 * and also makes it invisible. You still need to add it to the parent.
 * @param	name : 8_small
 * @return the shadow
 */
FlxSprite *EventScripts_make_shadow(const char *name, bool visible, int32_t fps)
{
	FlxSprite *shadow = NULL;
	int _s1;
	const char *_t2;
	shadow = FlxSprite_new(0, 0, NULL);
	_t2 = name;
	_s1 = as3_streq(_t2, "8_small") ? 0 : 1;
	switch (_s1) {
	case 0:
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)shadow, Common_Sprites_shadow_sprite_8_8, true, false, 8, 8, false);
		V_FlxSprite_addAnimation(shadow, "get_big", LIST_NUMS(0, 1, 2, 3), fps, false);
		V_FlxSprite_addAnimation(shadow, "get_small", LIST_NUMS(3, 2, 1, 0), fps, false);
		FlxSprite_play((FlxSprite *)shadow, "get_big", false);
		AS3_NN(FlxSprite *, shadow)->visible = visible;
		break;
		;
	}
	return shadow;
	return NULL;
}

/**
 * Called by create() in PlayState and roamstate, this returns a reference to the loaded
 * autosave icon. Gives it an animation, to boot.
 * @param	autosave_icon
 * @param	autosave_icon_embed
 * @return
 */
FlxSprite *EventScripts_init_autosave_icon(FlxSprite *autosave_icon, const void *autosave_icon_embed)
{
	FlxPoint *_t1;
	autosave_icon = FlxSprite_new((Number)(((int64_t)((int64_t)160 - 80) - 32)), 20, NULL);
	/* (160 - 2 - 64, 20 + 160 - 2 - 64); */
	FlxSprite_loadGraphic((FlxSprite *)autosave_icon, autosave_icon_embed, true, false, 64, 16, false);
	AS3_NN(FlxSprite *, autosave_icon)->visible = false;
	V_FlxSprite_addAnimation(autosave_icon, "a", LIST_NUMS(0, 1, 2, 3, 4, 5), 8, true);
	FlxSprite_play((FlxSprite *)autosave_icon, "a", false);
	_t1 = AS3_NN(FlxSprite *, autosave_icon)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, autosave_icon)->scrollFactor)->y = 0);
	return autosave_icon;
	return NULL;
}

/**
 * Gets the tile's collision flags at (x,y) (default screenspace coords)
 * @param	x
 * @param	y
 * @param	map
 * @param	screen_coords
 * @return
 */
uint32_t EventScripts_get_tile_allow_collisions(int32_t x, int32_t y, FlxTilemap *map, bool screen_coords)
{
	int32_t _x = 0;
	int32_t _y = 0;
	int32_t tile_idx = 0;
	FlxTile *tile = NULL;
	if (screen_coords) {
		_x = AS3_INT(((Number)(as3_mod(x, 160)) / 16));
		/* FCK IT */
		_y = AS3_INT(((Number)(as3_mod((((int64_t)y - 20)), 160)) / 16));
		tile_idx = (int32_t)(FlxTilemap_getTileByIndex((FlxTilemap *)map, AS3_UINT((((Number)_y * 10) + _x))));
		tile = AS3_ITEM_TO(FlxTile *, List_get(AS3_NN(FlxTilemap *, map)->_tileObjects, tile_idx), List_getObj(AS3_NN(FlxTilemap *, map)->_tileObjects, tile_idx), &FlxTile_class);
		return AS3_NN(FlxTile *, tile)->allowCollisions;
	}
	return FlxObject_NONE;
	return 0;
}

int32_t EventScripts_get_tile_nr(int32_t x, int32_t y, FlxTilemap *map)
{
	int32_t _x = 0;
	int32_t _y = 0;
	int32_t tile_idx = 0;
	_x = AS3_INT(((Number)(as3_mod(x, 160)) / 16));
	/* FCK IT */
	_y = AS3_INT(((Number)(as3_mod((((int64_t)y - 20)), 160)) / 16));
	tile_idx = (int32_t)(FlxTilemap_getTileByIndex((FlxTilemap *)map, AS3_UINT((((Number)_y * 10) + _x))));
	return tile_idx;
	return 0;
}

void EventScripts_fade_and_switch(const char *name)
{
	Registry_E_FADE_AND_SWITCH = true;
	Registry_E_FADE_AND_SWITCH_SONG = name;
	Registry_E_FADED = false;
}

/**
 * Increments timer until it reaches timer_max, then sets timer to 0.
 * @param	timer
 * @param	timer_max
 * @return false if timer < timer_max, true otherwise
 */
bool EventScripts_time_cond(Any ref, const char *timer, const char *timer_max)
{
	dyn_index_set_in(NULL, ref, any_str(timer), any_add(dyn_index_in(NULL, ref, any_str(timer)), any_num(FlxG_elapsed)));
	if (any_to_num(dyn_index_in(NULL, ref, any_str(timer))) > any_to_num(dyn_index_in(NULL, ref, any_str(timer_max)))) {
		dyn_index_set_in(NULL, ref, any_str(timer), any_num(0));
		return true;
	}
	return false;
	return false;
}

bool EventScripts_inited;
void EventScripts_static_init(void)
{
	if (EventScripts_inited)
		return;
	EventScripts_inited = true;
	FlxSprite_static_init();
}
