/* entity/enemy/redcave/Mover.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char Mover_mover_sprite[] = "res/sprites/enemies/redcave/f_mover.png";
static const GameVT Mover_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Mover_preUpdate,
	.FlxBasic_update = (void *)Mover_update,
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
static const As3GcRef Mover_gcRefs[] = {
	{(uint16_t)offsetof(Mover, cameras), 0},
	{(uint16_t)offsetof(Mover, velocity), 0},
	{(uint16_t)offsetof(Mover, acceleration), 0},
	{(uint16_t)offsetof(Mover, drag), 0},
	{(uint16_t)offsetof(Mover, maxVelocity), 0},
	{(uint16_t)offsetof(Mover, scrollFactor), 0},
	{(uint16_t)offsetof(Mover, _point), 0},
	{(uint16_t)offsetof(Mover, _rect), 0},
	{(uint16_t)offsetof(Mover, last), 0},
	{(uint16_t)offsetof(Mover, path), 0},
	{(uint16_t)offsetof(Mover, origin), 0},
	{(uint16_t)offsetof(Mover, offset), 0},
	{(uint16_t)offsetof(Mover, scale), 0},
	{(uint16_t)offsetof(Mover, blend), 0},
	{(uint16_t)offsetof(Mover, framePixels), 0},
	{(uint16_t)offsetof(Mover, _animations), 0},
	{(uint16_t)offsetof(Mover, _curAnim), 0},
	{(uint16_t)offsetof(Mover, _callback), 1},
	{(uint16_t)offsetof(Mover, _pixels), 0},
	{(uint16_t)offsetof(Mover, _flashPoint), 0},
	{(uint16_t)offsetof(Mover, _flashRect), 0},
	{(uint16_t)offsetof(Mover, _flashRect2), 0},
	{(uint16_t)offsetof(Mover, _flashPointZero), 0},
	{(uint16_t)offsetof(Mover, _colorTransform), 0},
	{(uint16_t)offsetof(Mover, _matrix), 0},
	{(uint16_t)offsetof(Mover, parabola_thing), 0},
	{(uint16_t)offsetof(Mover, my_shadow), 0},
	{(uint16_t)offsetof(Mover, sfx), 1},
	{(uint16_t)offsetof(Mover, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Mover, target), 0},
	{(uint16_t)offsetof(Mover, xml), 0},
	{(uint16_t)offsetof(Mover, player), 0},
	{(uint16_t)offsetof(Mover, parent), 1},
};
const As3Class Mover_class = {
	"Mover", &FlxSprite_class, NULL,
	.gvt = &Mover_gvt,
	.gcRefs = Mover_gcRefs,
	.gcRefCount = 33,
};

Mover *Mover_new(int32_t _x, int32_t _y, FlxSprite *_target, Number _move_timer, As3Xml *_xml, Player *_p, Any _parent)
{
	if (!Mover_inited)
		Mover_static_init();
	Mover *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Mover_class;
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
	self->move_timer = NAN;
	self->move_timer_init = NAN;
	self->INCREMENTED_REG = false;
	Mover_ctor(self, _x, _y, _target, _move_timer, _xml, _p, _parent);
	return self;
}

void Mover_ctor(Mover *self, int32_t _x, int32_t _y, FlxSprite *_target, Number _move_timer, As3Xml *_xml, Player *_p, Any _parent)
{
	self->cid = CLASS_ID_MOVER;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Mover_mover_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "foom", LIST(any_num(0), any_num(1)), 4, false);
	V_FlxSprite_addAnimation(self, "still", LIST(any_num(1)), 0, true);
	V_FlxSprite_addAnimation(self, "die", LIST(any_num(0), any_num(1), any_num(2), any_num(1), any_num(2), any_num(1), any_num(2)), 12, false);
	FlxSprite_play((FlxSprite *)self, "foom", false);
	self->move_timer = _move_timer;
	self->move_timer_init = self->move_timer;
	AS3_STORE_FIELD(FlxSprite *, self, self->target, _target);
	AS3_NN(FlxPoint *, self->drag)->x = 100;
	AS3_NN(FlxPoint *, self->drag)->y = 100;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	AS3_STORE_WB_ANY(self->parent, _parent);
	FlxSprite_add_sfx((FlxSprite *)self, "move", any_obj(AS3_NN(SoundData *, Registry_sound_data)->mover_move_group));
	FlxSprite_add_sfx((FlxSprite *)self, "die", any_obj(AS3_NN(SoundData *, Registry_sound_data)->mover_die_group));
}

void Mover_preUpdate(Mover *self)
{
	AS3_SELF(self);
	FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Mover_class, self->parent, "curMapBuf"), &FlxBasic_class), (FlxBasic *)self, any_obj(NULL));
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Mover_update(Mover *self)
{
	Number dx = NAN;
	Number dy = NAN;
	Number norm = NAN;
	On_Off_Laser *l = NULL;
	FlxPoint *_t1;
	Number _t2;
	int32_t _t3;
	FlxPoint *_t4;
	Number _t5;
	Number _t6;
	uint32_t _i7;
	As3List *_l7;
	AS3_SELF(self);
	if (self->alive) {
		if (self->move_timer > 0) {
			if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "foom") && (((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame))) {
				FlxSprite_play((FlxSprite *)self, "still", false);
			}
			self->move_timer -= FlxG_elapsed;
		} else {
			FlxSprite_play((FlxSprite *)self, "foom", false);
			FlxSprite_play_sfx((FlxSprite *)self, "move", false);
			self->move_timer = self->move_timer_init;
			dx = (AS3_NN(FlxSprite *, self->target)->x - self->x);
			dy = (AS3_NN(FlxSprite *, self->target)->y - self->y);
			norm = Math_min(3, ((Number)100 / (Math_sqrt(((dx * dx) + (dy * dy))))));
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (_t2 = (dx * norm), (_t2 + ((_t3 = (-5), (_t3 + (5 * Math_random()))))));
			_t4 = self->velocity, AS3_NN(FlxPoint *, _t4)->y = (_t5 = (dy * norm), (_t5 + ((_t6 = ((Number)(-5) * 5), (_t6 * Math_random())))));
		}
	}
	if (!self->visible) {
		if (!self->INCREMENTED_REG) {
			self->INCREMENTED_REG = true;
			Registry_GRID_ENEMIES_DEAD++;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
		}
	}
	/* If movers touch a laser they disappear */
	if (self->visible) {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			AS3_NN(Player *, self->player)->additional_x_vel = AS3_INT(AS3_NN(FlxPoint *, self->velocity)->x);
			AS3_NN(Player *, self->player)->additional_y_vel = AS3_INT(AS3_NN(FlxPoint *, self->velocity)->y);
		}
		if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "die") && (((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame))) {
			self->visible = false;
		}
		for (_l7 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_on_off_lasers)), _i7 = 0; _l7 != NULL && _i7 < _l7->length; _i7++) {
			if (!list_has_item(_l7, _i7))
				continue;
			l = AS3_ITEM_TO(On_Off_Laser *, List_get(_l7, _i7), List_getObj(_l7, _i7), &On_Off_Laser_class);
			if (l == NULL) {
				continue;
			}
			if (V_FlxObject_overlaps(AS3_NN(On_Off_Laser *, l)->laser, (FlxBasic *)self, false, NULL) && (AS3_NN(On_Off_Laser *, l)->state == AS3_NN(On_Off_Laser *, l)->s_hurting)) {
				if (!as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "die")) {
					self->alive = false;
					FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
					FlxSprite_play_sfx((FlxSprite *)self, "die", false);
				}
				FlxSprite_play((FlxSprite *)self, "die", false);
			}
		}
	}
}

bool Mover_inited;
void Mover_static_init(void)
{
	if (Mover_inited)
		return;
	Mover_inited = true;
	FlxSprite_static_init();
}
