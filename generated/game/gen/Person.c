/* entity/enemy/crowd/Person.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

const char Person_person_sprite[] = "res/sprites/enemies/crowd/person.png";
static const GameVT Person_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Person_preUpdate,
	.FlxBasic_update = (void *)Person_update,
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
static const As3GcRef Person_gcRefs[] = {
	{(uint16_t)offsetof(Person, cameras), 0},
	{(uint16_t)offsetof(Person, velocity), 0},
	{(uint16_t)offsetof(Person, acceleration), 0},
	{(uint16_t)offsetof(Person, drag), 0},
	{(uint16_t)offsetof(Person, maxVelocity), 0},
	{(uint16_t)offsetof(Person, scrollFactor), 0},
	{(uint16_t)offsetof(Person, _point), 0},
	{(uint16_t)offsetof(Person, _rect), 0},
	{(uint16_t)offsetof(Person, last), 0},
	{(uint16_t)offsetof(Person, path), 0},
	{(uint16_t)offsetof(Person, origin), 0},
	{(uint16_t)offsetof(Person, offset), 0},
	{(uint16_t)offsetof(Person, scale), 0},
	{(uint16_t)offsetof(Person, blend), 0},
	{(uint16_t)offsetof(Person, framePixels), 0},
	{(uint16_t)offsetof(Person, _animations), 0},
	{(uint16_t)offsetof(Person, _curAnim), 0},
	{(uint16_t)offsetof(Person, _callback), 1},
	{(uint16_t)offsetof(Person, _pixels), 0},
	{(uint16_t)offsetof(Person, _flashPoint), 0},
	{(uint16_t)offsetof(Person, _flashRect), 0},
	{(uint16_t)offsetof(Person, _flashRect2), 0},
	{(uint16_t)offsetof(Person, _flashPointZero), 0},
	{(uint16_t)offsetof(Person, _colorTransform), 0},
	{(uint16_t)offsetof(Person, _matrix), 0},
	{(uint16_t)offsetof(Person, parabola_thing), 0},
	{(uint16_t)offsetof(Person, my_shadow), 0},
	{(uint16_t)offsetof(Person, sfx), 1},
	{(uint16_t)offsetof(Person, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Person, xml), 0},
	{(uint16_t)offsetof(Person, player), 0},
	{(uint16_t)offsetof(Person, parent), 1},
	{(uint16_t)offsetof(Person, init_vel), 0},
};
const As3Class Person_class = {
	"Person", &FlxSprite_class, NULL,
	.gvt = &Person_gvt,
	.gcRefs = Person_gcRefs,
	.gcRefCount = 33,
};

Person *Person_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Person_inited)
		Person_static_init();
	Person *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Person_class;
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
	self->switch_dir_timer_max = 1.3;
	self->switch_dir_timer = 0.6;
	self->initial_vel_timeout = 2;
	self->wait = 0;
	self->speed = 10;
	self->cur_x_vel = 0;
	self->cur_y_vel = 0;
	self->collide_timeout = 0;
	self->talk_timer = NAN;
	Person_ctor(self, _xml, _player, _parent);
	return self;
}

/*
 * dame params: frame: the direction of player travel this one opposes (or none at all)
 * URDLN, unsurprisingly... 01234
 * direction given away by the way they walk initially
 * */
void Person_ctor(Person *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	Point *_t2;
	Point *_t3;
	int32_t _t4;
	self->cid = CLASS_ID_PERSON;
	AS3_STORE_FIELD(Point *, self, self->init_vel, Point_alloc(0, 0));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Person_person_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 5, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 5, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 5, true);
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(2), any_num(3)), 5, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Person_on_anim_change));
	self->height = 2;
	self->width = 4;
	AS3_NN(FlxPoint *, self->offset)->y = 13;
	AS3_NN(FlxPoint *, self->offset)->x = 7;
	self->talk_timer = (0.5 + Math_random());
	self->dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	switch (self->dame_frame) {
	case 0:
		/* urdln */
		self->init_vel->y = 10;
		FlxSprite_play((FlxSprite *)self, "walk_d", false);
		break;
	case 1:
		self->init_vel->x = 10;
		FlxSprite_play((FlxSprite *)self, "walk_r", false);
		break;
	case 2:
		self->init_vel->y = (-10);
		FlxSprite_play((FlxSprite *)self, "walk_u", false);
		break;
	case 3:
		self->init_vel->x = (-10);
		FlxSprite_play((FlxSprite *)self, "walk_l", false);
		break;
	case 4:
		_t2 = self->init_vel, _t2->x = ((_t3 = self->init_vel, _t3->y = (_t4 = (-10), (_t4 + (20 * Math_random())))));
		if (self->init_vel->x > 0) {
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
		}
		self->switch_dir_timer = 0.3;
		self->switch_dir_timer_max = 0.5;
		AS3_NN(FlxPoint *, self->drag)->x = 20;
		AS3_NN(FlxPoint *, self->drag)->y = 20;
		break;
		;
	}
	FlxSprite_add_sfx((FlxSprite *)self, "talk", any_obj(AS3_NN(SoundData *, Registry_sound_data)->talk_group));
}

void Person_preUpdate(Person *self)
{
	AS3_SELF(self);
	/* urdln */
	/* which dir of travel it blocks */
	/* allow pushing if touching to olong */
	if (self->collide_timeout > 1) {
		self->collide_timeout = 0;
		FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Person_class, self->parent, "curMapBuf"), &FlxBasic_class), (FlxBasic *)self, any_obj(NULL));
	} else {
		self->collide_timeout++;
	}
	/* When the player touches,  change player's velocity and
	 * maybe collide with the player as well. */
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		AS3_NN(Player *, self->player)->slow_mul = 0.5;
		AS3_NN(Player *, self->player)->slow_ticks = 7;
		AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->x *= 0.25;
		AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y *= 0.25;
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->x *= 4;
		AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y *= 4;
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Person_update(Person *self)
{
	AS3_SELF(self);
	if (self->talk_timer < 0) {
		self->talk_timer = (0.5 + Math_random());
		FlxSprite_play_sfx((FlxSprite *)self, "talk", true);
	} else {
		self->talk_timer -= FlxG_elapsed;
	}
	if (Registry_is_playstate) {
		if (!any_eq(dyn_get_site(&_dx2, &Person_class, self->parent, "state"), dyn_get_site(&_dx3, &Person_class, self->parent, "S_TRANSITION"))) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_prevent_leaving_map(AS3_ANY_TO(PlayState *, self->parent, &PlayState_class), (FlxSprite *)self);
		} else {
			return;
		}
	}
	self->switch_dir_timer -= FlxG_elapsed;
	self->initial_vel_timeout -= FlxG_elapsed;
	/* Switch directions semi-randomly */
	if (self->switch_dir_timer < 0) {
		/* Walk in an initial velocity for a fixed period of time */
		if (self->initial_vel_timeout > 0) {
			AS3_NN(FlxPoint *, self->velocity)->x = self->init_vel->x;
			AS3_NN(FlxPoint *, self->velocity)->y = self->init_vel->y;
		} else {
			self->switch_dir_timer = self->switch_dir_timer_max;
			if (Math_random() > 0.5) {
				AS3_NN(FlxPoint *, self->velocity)->y = 0;
				if (Math_random() > 0.5) {
					AS3_NN(FlxPoint *, self->velocity)->x = self->speed;
					FlxSprite_play((FlxSprite *)self, "walk_r", false);
				} else {
					AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->speed);
					FlxSprite_play((FlxSprite *)self, "walk_l", false);
				}
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
				if (Math_random() > 0.5) {
					AS3_NN(FlxPoint *, self->velocity)->y = self->speed;
					FlxSprite_play((FlxSprite *)self, "walk_d", false);
				} else {
					AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->speed);
					FlxSprite_play((FlxSprite *)self, "walk_u", false);
				}
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Person_on_anim_change(Person *self, const char *name, int32_t frame, int32_t index_)
{
	AS3_SELF(self);
	if (as3_streq(name, "walk_l")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
	}
}

bool Person_inited;
void Person_static_init(void)
{
	if (Person_inited)
		return;
	Person_inited = true;
	FlxSprite_static_init();
}
