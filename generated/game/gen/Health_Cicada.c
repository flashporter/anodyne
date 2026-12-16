/* entity/interactive/Health_Cicada.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

const char Health_Cicada_health_cicada_embed[] = "res/sprites/inventory/life_cicada.png";
static const GameVT Health_Cicada_gvt = {
	.FlxBasic_destroy = (void *)Health_Cicada_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Health_Cicada_update,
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
static const As3GcRef Health_Cicada_gcRefs[] = {
	{(uint16_t)offsetof(Health_Cicada, cameras), 0},
	{(uint16_t)offsetof(Health_Cicada, velocity), 0},
	{(uint16_t)offsetof(Health_Cicada, acceleration), 0},
	{(uint16_t)offsetof(Health_Cicada, drag), 0},
	{(uint16_t)offsetof(Health_Cicada, maxVelocity), 0},
	{(uint16_t)offsetof(Health_Cicada, scrollFactor), 0},
	{(uint16_t)offsetof(Health_Cicada, _point), 0},
	{(uint16_t)offsetof(Health_Cicada, _rect), 0},
	{(uint16_t)offsetof(Health_Cicada, last), 0},
	{(uint16_t)offsetof(Health_Cicada, path), 0},
	{(uint16_t)offsetof(Health_Cicada, origin), 0},
	{(uint16_t)offsetof(Health_Cicada, offset), 0},
	{(uint16_t)offsetof(Health_Cicada, scale), 0},
	{(uint16_t)offsetof(Health_Cicada, blend), 0},
	{(uint16_t)offsetof(Health_Cicada, framePixels), 0},
	{(uint16_t)offsetof(Health_Cicada, _animations), 0},
	{(uint16_t)offsetof(Health_Cicada, _curAnim), 0},
	{(uint16_t)offsetof(Health_Cicada, _callback), 1},
	{(uint16_t)offsetof(Health_Cicada, _pixels), 0},
	{(uint16_t)offsetof(Health_Cicada, _flashPoint), 0},
	{(uint16_t)offsetof(Health_Cicada, _flashRect), 0},
	{(uint16_t)offsetof(Health_Cicada, _flashRect2), 0},
	{(uint16_t)offsetof(Health_Cicada, _flashPointZero), 0},
	{(uint16_t)offsetof(Health_Cicada, _colorTransform), 0},
	{(uint16_t)offsetof(Health_Cicada, _matrix), 0},
	{(uint16_t)offsetof(Health_Cicada, parabola_thing), 0},
	{(uint16_t)offsetof(Health_Cicada, my_shadow), 0},
	{(uint16_t)offsetof(Health_Cicada, sfx), 1},
	{(uint16_t)offsetof(Health_Cicada, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Health_Cicada, player), 0},
	{(uint16_t)offsetof(Health_Cicada, parent), 1},
	{(uint16_t)offsetof(Health_Cicada, xml), 0},
	{(uint16_t)offsetof(Health_Cicada, logic), 1},
	{(uint16_t)offsetof(Health_Cicada, tl), 0},
	{(uint16_t)offsetof(Health_Cicada, target), 0},
	{(uint16_t)offsetof(Health_Cicada, boxes), 0},
};
const As3Class Health_Cicada_class = {
	"Health_Cicada", &FlxSprite_class, NULL,
	.gvt = &Health_Cicada_gvt,
	.gcRefs = Health_Cicada_gcRefs,
	.gcRefCount = 36,
};

Health_Cicada *Health_Cicada_new(Player *_player, Any _parent, As3Xml *_xml)
{
	if (!Health_Cicada_inited)
		Health_Cicada_static_init();
	Health_Cicada *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Health_Cicada_class;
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
	self->s_invisible = 0;
	self->s_visible = 1;
	self->s_animating = 2;
	self->ctr = 0;
	AS3_STORE_WB_ANY(self->logic, ANY_NULL);
	self->t = 0;
	self->tm = 1.7;
	self->nr_gnaws = 0;
	self->t_sound = 0;
	self->fly_away_distance = 80;
	Health_Cicada_ctor(self, _player, _parent, _xml);
	return self;
}

void Health_Cicada_ctor(Health_Cicada *self, Player *_player, Any _parent, As3Xml *_xml)
{
	int32_t i = 0;
	FlxSprite *box = NULL;
	Number _t1;
	FlxPoint *_t2;
	AS3_STORE_FIELD(Point *, self, self->target, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxGroup *, self, self->boxes, FlxGroup_new(10));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Health_Cicada_health_cicada_embed, true, false, 16, 16, false);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		V_FlxSprite_addAnimation(self, "idle", LIST(any_num(6), any_num(7), any_num(6), any_num(7), any_num(6), any_num(6), any_num(6), any_num(6)), 8, true);
		V_FlxSprite_addAnimation(self, "fly", LIST(any_num(4), any_num(5)), 14, true);
		V_FlxSprite_addAnimation(self, "gnaw", LIST(any_num(6), any_num(7)), 14, true);
	} else {
		V_FlxSprite_addAnimation(self, "idle", LIST(any_num(2), any_num(3), any_num(2), any_num(3), any_num(2), any_num(2), any_num(2), any_num(2)), 8, true);
		V_FlxSprite_addAnimation(self, "fly", LIST(any_num(0), any_num(1)), 14, true);
		V_FlxSprite_addAnimation(self, "gnaw", LIST(any_num(2), any_num(3)), 14, true);
	}
	FlxSprite_play((FlxSprite *)self, "idle", false);
	self->width = (self->height = 8);
	_t2 = self->offset, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->offset)->y = 4);
	self->x += 4;
	self->y += 4;
	self->visible = false;
	if (Registry_is_playstate) {
		AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
		self->tl->x = ((Number)Registry_CURRENT_GRID_X * 160);
		self->tl->y = (((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT);
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Health_Cicada_dungeon_logic));
	} else {
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Health_Cicada_roam_logic));
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->exists = false;
	}
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->boxes)); i++) {
		box = FlxSprite_new(0, 0, NULL);
		if (as3_mod(i, 2) == 0) {
			FlxSprite_makeGraphic((FlxSprite *)box, 4, 4, 0xff000000u, false, NULL);
		} else {
			FlxSprite_makeGraphic((FlxSprite *)box, 3, 3, 0xff000000u, false, NULL);
		}
		AS3_NN(FlxSprite *, box)->visible = false;
		V_FlxGroup_add(self->boxes, (FlxBasic *)box);
	}
}

void Health_Cicada_dungeon_logic(Health_Cicada *self)
{
	int32_t sub_ctr = 0;
	FlxSprite *b = NULL;
	FlxSprite *b2 = NULL;
	int _s1;
	int32_t _t2;
	int _s3;
	int32_t _t4;
	uint32_t _i5;
	As3List *_l5;
	uint32_t _i6;
	As3List *_l6;
	AS3_SELF(self);
	if ((self->state == self->s_visible) || (((self->state == self->s_animating) && (self->ctr < 1)))) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->cicada_chirp));
	}
	_t2 = self->state;
	_s1 = (_t2 == self->s_invisible) ? 0 : (_t2 == self->s_visible) ? 1 : (_t2 == self->s_animating) ? 2 : -1;
	switch (_s1) {
	case 0:
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx))) {
				Health_Cicada_start((Health_Cicada *)self, AS3_INT((self->tl->x + 72)), AS3_INT((self->tl->y + 60)), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx))) {
				Health_Cicada_start((Health_Cicada *)self, AS3_INT((self->tl->x + 90)), AS3_INT((self->tl->y + 75)), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "CROWD")) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx))) {
				Health_Cicada_start((Health_Cicada *)self, AS3_INT((self->tl->x + 70)), AS3_INT((self->tl->y + 60)), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "APARTMENT")) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Apartment_Boss_Dead_Idx))) {
				Health_Cicada_start((Health_Cicada *)self, AS3_INT((self->tl->x + 50)), AS3_INT((self->tl->y + 60)), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "CIRCUS")) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Circus_Boss_Dead_Idx))) {
				Health_Cicada_start((Health_Cicada *)self, AS3_INT((self->tl->x + 70)), AS3_INT((self->tl->y + 8)), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
				self->fly_away_distance = 160;
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "HOTEL")) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Hotel_Boss_Dead_Idx))) {
				Health_Cicada_start((Health_Cicada *)self, AS3_INT((self->tl->x + 60)), AS3_INT((self->tl->y + 70)), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) {
			Health_Cicada_start((Health_Cicada *)self, AS3_INT(self->x), AS3_INT(self->y), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
			Health_Cicada_start((Health_Cicada *)self, AS3_INT(self->x), AS3_INT(self->y), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
			Health_Cicada_start((Health_Cicada *)self, AS3_INT(self->x), AS3_INT(self->y), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
			Health_Cicada_start((Health_Cicada *)self, AS3_INT(self->x), AS3_INT(self->y), AS3_INT((self->tl->x - 16)), AS3_INT((self->tl->y + 30)));
		}
		break;
	case 1:
		/* Touch the player, freeze them. */
		if (((self->ctr == 0) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
			self->state = self->s_animating;
			self->ctr = 0;
			FlxSprite_play((FlxSprite *)self, "fly", false);
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			Player_be_idle((Player *)self->player);
			/* Or fly away if plaer goes too far */
		} else if ((self->ctr == 1) || (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) > self->fly_away_distance)) {
			FlxSprite_play((FlxSprite *)self, "fly", false);
			AS3_NN(FlxPoint *, self->velocity)->y = (-100);
			self->ctr = 1;
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.02));
		}
		break;
	case 2:
		_t4 = self->ctr;
		_s3 = (_t4 == (-1)) ? 0 : (_t4 == 0) ? 1 : (_t4 == 1) ? 2 : (_t4 == 2) ? 3 : (_t4 == 3) ? 4 : -1;
		switch (_s3) {
		case 0:
			/* move to target point */
			(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
			sub_ctr = 0;
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", self->target->x, 0.5)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", self->target->y, 0.5)) {
				sub_ctr++;
			}
			if (sub_ctr == 2) {
				self->ctr++;
				self->state = self->s_visible;
				FlxSprite_play((FlxSprite *)self, "idle", false);
			}
			break;
		case 1:
			/* After touched, heal the player */
			if (AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->max_health > AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->cur_health) {
				self->t += FlxG_elapsed;
				if (self->t > 0.5) {
					FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_small_health));
					self->t = 0;
					HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, self->player)->health_bar), 1);
				}
			} else {
				/* eventually upgrade the health and set a target point in the spot of the new health thing */
				self->ctr++;
				if (as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) {
					(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_Extra_health_1);
				}
				HealthBar_upgrade_health(self->player);
				dyn_set_site(&_dx1, &Health_Cicada_class, List_get(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->members, (int32_t)(uint32_t)(((int64_t)(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->max_health) - 1))), "visible", any_bool(false));
				self->target->x = any_to_num(any_add(dyn_get_site(&_dx2, &Health_Cicada_class, List_get(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->members, (int32_t)(uint32_t)(((int64_t)(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->max_health) - 1))), "x"), any_num(self->tl->x)));
				self->target->y = (any_to_num(any_add(dyn_get_site(&_dx3, &Health_Cicada_class, List_get(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->members, (int32_t)(uint32_t)(((int64_t)(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->max_health) - 1))), "y"), any_num(self->tl->y))) - Registry_HEADER_HEIGHT);
			}
			break;
		case 2:
			/* move there then nibble */
			sub_ctr = 0;
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", self->target->x, 0.5)) {
				sub_ctr++;
			}
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", self->target->y, 0.5)) {
				sub_ctr++;
			}
			if (sub_ctr == 2) {
				self->ctr++;
				FlxSprite_play((FlxSprite *)self, "gnaw", false);
				FlxGroup_setAll((FlxGroup *)self->boxes, "visible", any_bool(true), true);
				Health_Cicada_set_boxes((Health_Cicada *)self);
			}
			break;
		case 3:
			/* do the box animation a few more times */
			for (_l5 = AS3_NN(FlxGroup *, self->boxes)->members, _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
				if (!list_has_item(_l5, _i5))
					continue;
				b = AS3_ITEM_TO(FlxSprite *, List_get(_l5, _i5), List_getObj(_l5, _i5), &FlxSprite_class);
				if (b == NULL) {
					continue;
				}
				FlxSprite_set_alpha(b, (FlxSprite_get_alpha(b) - 0.005));
			}
			self->t += FlxG_elapsed;
			if (self->t > self->tm) {
				self->t = 0;
				Health_Cicada_set_boxes((Health_Cicada *)self);
			}
			if (self->nr_gnaws == 3) {
				self->ctr++;
				dyn_set_site(&_dx4, &Health_Cicada_class, List_get(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->members, (int32_t)(uint32_t)(((int64_t)(AS3_NN(HealthBar *, AS3_NN(Player *, self->player)->health_bar)->max_health) - 1))), "visible", any_bool(true));
				FlxSprite_play((FlxSprite *)self, "fly", false);
				AS3_NN(FlxPoint *, self->velocity)->y = (-40);
				Xml_setAttr(self->xml, "alive", "false");
			}
			break;
		case 4:
			/* fade the last boxes out, then disappear after flying off */
			for (_l6 = AS3_NN(FlxGroup *, self->boxes)->members, _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
				if (!list_has_item(_l6, _i6))
					continue;
				b2 = AS3_ITEM_TO(FlxSprite *, List_get(_l6, _i6), List_getObj(_l6, _i6), &FlxSprite_class);
				if (b2 == NULL) {
					continue;
				}
				FlxSprite_set_alpha(b2, (FlxSprite_get_alpha(b2) - 0.005));
			}
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.01));
			if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
				(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
				self->exists = false;
			}
			break;
			;
		}
		break;
		;
	}
}

void Health_Cicada_set_boxes(Health_Cicada *self)
{
	FlxSprite *box = NULL;
	uint32_t _i1;
	As3List *_l1;
	FlxPoint *_t2;
	FlxPoint *_t3;
	int32_t _t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	self->nr_gnaws++;
	SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->four_shooter_pop_group, 1);
	for (_l1 = AS3_NN(FlxGroup *, self->boxes)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		box = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
		if (box == NULL) {
			continue;
		}
		FlxSprite_set_alpha(box, 1);
		_t2 = AS3_NN(FlxSprite *, box)->acceleration, AS3_NN(FlxPoint *, _t2)->y = (50 + (20 * Math_random()));
		_t3 = AS3_NN(FlxSprite *, box)->velocity, AS3_NN(FlxPoint *, _t3)->x = (_t4 = (-40), (_t4 + (80 * Math_random())));
		_t5 = AS3_NN(FlxSprite *, box)->velocity, AS3_NN(FlxPoint *, _t5)->y = (10 + (20 * Math_random()));
		AS3_NN(FlxSprite *, box)->x = (self->x + 6);
		AS3_NN(FlxSprite *, box)->y = (self->y + 6);
	}
}

void Health_Cicada_roam_logic(Health_Cicada *self)
{
	AS3_SELF(self);
}

void Health_Cicada_start(Health_Cicada *self, int32_t target_x, int32_t target_y, int32_t start_x, int32_t start_y)
{
	AS3_SELF(self);
	self->state = self->s_animating;
	self->visible = true;
	self->target->x = target_x;
	self->target->y = target_y;
	self->x = start_x;
	self->y = start_y;
	self->ctr = (-1);
	FlxSprite_play((FlxSprite *)self, "fly", false);
}

void Health_Cicada_update(Health_Cicada *self)
{
	AS3_SELF(self);
	any_callv(self->logic, 0, NULL);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Health_Cicada_destroy(Health_Cicada *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->tl, NULL);
	AS3_STORE_WB_ANY(self->logic, any_obj(NULL));
	(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
	FlxSound_stop((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->cicada_chirp));
	dyn_callv_site(&_dx6, &Health_Cicada_class, dyn_get_site(&_dx5, &Health_Cicada_class, self->parent, "header_group"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
	dyn_callv_site(&_dx8, &Health_Cicada_class, dyn_get_site(&_dx7, &Health_Cicada_class, self->parent, "header_group"), "remove", 2, (Any[]){any_obj(self->boxes), any_bool(true)});
	AS3_STORE_FIELD(FlxGroup *, self, self->boxes, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Health_Cicada_inited;
void Health_Cicada_static_init(void)
{
	if (Health_Cicada_inited)
		return;
	Health_Cicada_inited = true;
	FlxSprite_static_init();
}
