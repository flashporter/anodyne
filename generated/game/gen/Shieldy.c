/* entity/enemy/bedroom/Shieldy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char Shieldy_SPRITE_SHIELDY[] = "res/sprites/enemies/shieldy.png";
int32_t Shieldy_FLOATING_VELOCITY = 30;
int32_t Shieldy_T_LEFT = 4;
int32_t Shieldy_T_UP = 5;
int32_t Shieldy_T_RIGHT = 6;
int32_t Shieldy_T_DOWN = 7;
int32_t Shieldy_S_L = 0;
int32_t Shieldy_S_R = 1;
int32_t Shieldy_S_U = 2;
int32_t Shieldy_S_D = 3;
int32_t Shieldy_S_NOTHING = 4;

static const GameVT Shieldy_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Shieldy_update,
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
static const As3GcRef Shieldy_gcRefs[] = {
	{(uint16_t)offsetof(Shieldy, cameras), 0},
	{(uint16_t)offsetof(Shieldy, velocity), 0},
	{(uint16_t)offsetof(Shieldy, acceleration), 0},
	{(uint16_t)offsetof(Shieldy, drag), 0},
	{(uint16_t)offsetof(Shieldy, maxVelocity), 0},
	{(uint16_t)offsetof(Shieldy, scrollFactor), 0},
	{(uint16_t)offsetof(Shieldy, _point), 0},
	{(uint16_t)offsetof(Shieldy, _rect), 0},
	{(uint16_t)offsetof(Shieldy, last), 0},
	{(uint16_t)offsetof(Shieldy, path), 0},
	{(uint16_t)offsetof(Shieldy, origin), 0},
	{(uint16_t)offsetof(Shieldy, offset), 0},
	{(uint16_t)offsetof(Shieldy, scale), 0},
	{(uint16_t)offsetof(Shieldy, blend), 0},
	{(uint16_t)offsetof(Shieldy, framePixels), 0},
	{(uint16_t)offsetof(Shieldy, _animations), 0},
	{(uint16_t)offsetof(Shieldy, _curAnim), 0},
	{(uint16_t)offsetof(Shieldy, _callback), 1},
	{(uint16_t)offsetof(Shieldy, _pixels), 0},
	{(uint16_t)offsetof(Shieldy, _flashPoint), 0},
	{(uint16_t)offsetof(Shieldy, _flashRect), 0},
	{(uint16_t)offsetof(Shieldy, _flashRect2), 0},
	{(uint16_t)offsetof(Shieldy, _flashPointZero), 0},
	{(uint16_t)offsetof(Shieldy, _colorTransform), 0},
	{(uint16_t)offsetof(Shieldy, _matrix), 0},
	{(uint16_t)offsetof(Shieldy, parabola_thing), 0},
	{(uint16_t)offsetof(Shieldy, my_shadow), 0},
	{(uint16_t)offsetof(Shieldy, sfx), 1},
	{(uint16_t)offsetof(Shieldy, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Shieldy, xml), 0},
	{(uint16_t)offsetof(Shieldy, parent), 0},
	{(uint16_t)offsetof(Shieldy, ul_pt), 0},
	{(uint16_t)offsetof(Shieldy, dr_pt), 0},
	{(uint16_t)offsetof(Shieldy, player), 0},
};
const As3Class Shieldy_class = {
	"Shieldy", &FlxSprite_class, NULL,
	.gvt = &Shieldy_gvt,
	.gcRefs = Shieldy_gcRefs,
	.gcRefCount = 34,
};

Shieldy *Shieldy_new(int32_t x, int32_t y, As3Xml *_xml, PlayState *_parent)
{
	if (!Shieldy_inited)
		Shieldy_static_init();
	Shieldy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Shieldy_class;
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
	self->just_hit = false;
	self->hit_timer_max = 0.4;
	self->hit_timer = 0.4;
	self->INCREMENTED_REGISTRY = false;
	Shieldy_ctor(self, x, y, _xml, _parent);
	return self;
}

void Shieldy_ctor(Shieldy *self, int32_t x, int32_t y, As3Xml *_xml, PlayState *_parent)
{
	int _s1;
	Number _t2;
	self->cid = CLASS_ID_SHIELDY;
	SUPER(FlxSprite_ctor((FlxSprite *)self, (Number)(((int64_t)x + 2)), y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(PlayState *, self, self->parent, _parent);
	FlxSprite_loadGraphic((FlxSprite *)self, Shieldy_SPRITE_SHIELDY, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "float", LIST(any_num(1), any_num(2), any_num(1), any_num(0)), 5, true);
	/* addAnimation("unhurt", [4], 7, true); */
	V_FlxSprite_addAnimation(self, "front_hit", LIST(any_num(16), any_num(17), any_num(18), any_num(1)), 12, false);
	V_FlxSprite_addAnimation(self, "back_hit", LIST(any_num(13), any_num(1)), 12, true);
	/* addAnimation("die", [8, 9, 10, 11,14], 10, false); */
	FlxSprite_play((FlxSprite *)self, "float", false);
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self, true);
	self->height = 10;
	self->width = 10;
	AS3_NN(FlxPoint *, self->offset)->x = 3;
	AS3_NN(FlxPoint *, self->offset)->y = 4;
	self->health = 2;
	_t2 = parseInt(Xml_attr(self->xml, "frame"));
	_s1 = (_t2 == 0) ? 0 : (_t2 == Shieldy_T_LEFT) ? 1 : (_t2 == Shieldy_T_RIGHT) ? 2 : (_t2 == Shieldy_T_UP) ? 3 : (_t2 == Shieldy_T_DOWN) ? 4 : -1;
	switch (_s1) {
	case 0:
		self->state = Shieldy_S_NOTHING;
		break;
	case 1:
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)Shieldy_FLOATING_VELOCITY);
		self->state = Shieldy_S_L;
		break;
	case 2:
		AS3_NN(FlxPoint *, self->velocity)->x = Shieldy_FLOATING_VELOCITY;
		self->state = Shieldy_S_R;
		break;
	case 3:
		AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)Shieldy_FLOATING_VELOCITY);
		self->state = Shieldy_S_U;
		break;
	case 4:
		AS3_NN(FlxPoint *, self->velocity)->y = Shieldy_FLOATING_VELOCITY;
		self->state = Shieldy_S_D;
		break;
		;
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->ul_pt, FlxSprite_new(x, y, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->dr_pt, FlxSprite_new(x, (Number)(((int64_t)y + 10)), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->ul_pt, 10, 1, 0xffff0000u, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->dr_pt, 10, 1, 0xffff0000u, false, NULL);
	AS3_STORE_FIELD(Player *, self, self->player, AS3_NN(PlayState *, _parent)->player);
	FlxSprite_add_sfx((FlxSprite *)self, "ineffective", any_obj(AS3_NN(SoundData *, Registry_sound_data)->shieldy_ineffective));
}

void Shieldy_update(Shieldy *self)
{
	FlxPoint *_t1;
	int _s2;
	int32_t _t3;
	AS3_SELF(self);
	if (Registry_is_playstate) {
		if (AS3_NN(PlayState *, self->parent)->state != AS3_NN(PlayState *, self->parent)->S_TRANSITION) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_prevent_leaving_map(self->parent, (FlxSprite *)self);
		}
	}
	/* check for hit*/
	if ((FlxObject_get_solid((FlxObject *)self) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		Shieldy_hit((Shieldy *)self, "broom", FlxSprite_get_facing((FlxSprite *)self->player));
	}
	/* hurt player */
	if (FlxG_overlap((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL), any_obj(NULL))) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
	/* drop health and animate if die */
	if ((self->health <= 0) && FlxObject_get_solid((FlxObject *)self)) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.5);
		if (!self->INCREMENTED_REGISTRY) {
			self->INCREMENTED_REGISTRY = true;
			Registry_GRID_ENEMIES_DEAD++;
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
		self->visible = false;
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->y = (AS3_NN(FlxPoint *, self->velocity)->x = 0);
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->shieldy_hit));
		self->exists = false;
		FlxObject_set_solid((FlxObject *)self, false);
	}
	if (self->just_hit) {
		self->hit_timer -= FlxG_elapsed;
		if (self->hit_timer < 0) {
			self->hit_timer = self->hit_timer_max;
			self->just_hit = false;
		}
	} else {
		if (self->health > 0) {
			FlxSprite_play((FlxSprite *)self, "float", false);
		}
	}
	/* collide with map and switch dirs */
	AS3_NN(FlxSprite *, self->ul_pt)->x = self->x;
	AS3_NN(FlxSprite *, self->ul_pt)->y = self->y;
	AS3_NN(FlxSprite *, self->dr_pt)->x = self->x;
	AS3_NN(FlxSprite *, self->dr_pt)->y = (self->y + 10);
	_t3 = self->state;
	_s2 = (_t3 == Shieldy_S_R) ? 0 : (_t3 == Shieldy_S_L) ? 1 : (_t3 == Shieldy_S_U) ? 2 : (_t3 == Shieldy_S_D) ? 3 : -1;
	switch (_s2) {
	case 0:
		if (Shieldy_touches_something((Shieldy *)self) || FlxG_collide((FlxBasic *)self->dr_pt, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_obj(NULL))) {
			self->state = Shieldy_S_L;
			AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)Shieldy_FLOATING_VELOCITY);
		}
		break;
	case 1:
		if (Shieldy_touches_something((Shieldy *)self) || FlxG_collide((FlxBasic *)self->ul_pt, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_obj(NULL))) {
			self->state = Shieldy_S_R;
			AS3_NN(FlxPoint *, self->velocity)->x = Shieldy_FLOATING_VELOCITY;
		}
		break;
	case 2:
		if (Shieldy_touches_something((Shieldy *)self) || FlxG_collide((FlxBasic *)self->ul_pt, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_obj(NULL))) {
			self->state = Shieldy_S_D;
			AS3_NN(FlxPoint *, self->velocity)->y = Shieldy_FLOATING_VELOCITY;
		}
		break;
	case 3:
		if (Shieldy_touches_something((Shieldy *)self) || FlxG_collide((FlxBasic *)self->dr_pt, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_obj(NULL))) {
			self->state = Shieldy_S_U;
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)Shieldy_FLOATING_VELOCITY);
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Shieldy_touches_something(Shieldy *self)
{
	Switch_Pillar *sp = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_switch_pillars)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		sp = AS3_ITEM_TO(Switch_Pillar *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Switch_Pillar_class);
		if (sp == NULL) {
			continue;
		}
		if (V_FlxObject_overlaps(sp, (FlxBasic *)self, false, NULL) && (((int64_t)(FlxSprite_get_frame((FlxSprite *)sp)) == (int64_t)(AS3_NN(Switch_Pillar *, sp)->up_frame)))) {
			return true;
		}
	}
	return false;
	return false;
}

int32_t Shieldy_hit(Shieldy *self, const char *hitter, uint32_t dir_player_facing)
{
	int32_t old_x = 0;
	int32_t old_y = 0;
	int32_t tile_type = 0;
	int _s1;
	uint32_t _t2;
	uint32_t _t3;
	AS3_SELF(self);
	if (as3_streq(hitter, "Pew_Laser")) {
		self->health -= 5;
		return Registry_HIT_NORMAL;
	}
	if ((dir_player_facing == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) && !self->just_hit) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->shieldy_hit));
		self->just_hit = true;
		self->health--;
		FlxObject_flicker((FlxObject *)self, ((Number)self->hit_timer_max / 2));
		FlxSprite_play((FlxSprite *)self, "back_hit", false);
		return Registry_HIT_NORMAL;
	} else if (!self->just_hit) {
		FlxSprite_play((FlxSprite *)self, "front_hit", false);
		FlxSprite_play_sfx((FlxSprite *)self, "ineffective", false);
		old_x = AS3_INT(self->x);
		old_y = AS3_INT(self->y);
		_t2 = dir_player_facing;
		_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : -1;
		switch (_s1) {
		case 0:
			if (as3_mod(self->x, 160) > 20) {
				self->x -= 8;
			}
			break;
		case 1:
			self->y -= 8;
			break;
		case 2:
			if (as3_mod(self->x, 160) < 125) {
				self->x += 8;
			}
			break;
			;
		}
		self->just_hit = true;
		tile_type = (int32_t)((_t3 = AS3_UINT(AS3_INT(((Number)(AS3_INT(self->x)) / 16))), FlxTilemap_getTile((FlxTilemap *)(AS3_NN(PlayState *, self->parent)->map), _t3, AS3_UINT(AS3_INT(((Number)(((int64_t)(AS3_INT(self->y)) - 20)) / 16))))));
		if (any_eq(dyn_get_site(&_dx1, &Shieldy_class, List_get(AS3_NN(FlxTilemap *, AS3_NN(PlayState *, self->parent)->curMapBuf)->_tileObjects, tile_type), "allowCollisions"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))))) {
			self->x = old_x;
			self->y = old_y;
		}
	}
	return (-1);
	return 0;
}

bool Shieldy_inited;
void Shieldy_static_init(void)
{
	if (Shieldy_inited)
		return;
	Shieldy_inited = true;
	FlxSprite_static_init();
}
