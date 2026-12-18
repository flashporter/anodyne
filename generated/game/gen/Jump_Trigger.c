/* entity/gadget/Jump_Trigger.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const char Jump_Trigger_spring_pad_sprite[] = "res/sprites/gadgets/spring_pad.png";
static const GameVT Jump_Trigger_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Jump_Trigger_update,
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
static const As3GcRef Jump_Trigger_gcRefs[] = {
	{(uint16_t)offsetof(Jump_Trigger, cameras), 0},
	{(uint16_t)offsetof(Jump_Trigger, velocity), 0},
	{(uint16_t)offsetof(Jump_Trigger, acceleration), 0},
	{(uint16_t)offsetof(Jump_Trigger, drag), 0},
	{(uint16_t)offsetof(Jump_Trigger, maxVelocity), 0},
	{(uint16_t)offsetof(Jump_Trigger, scrollFactor), 0},
	{(uint16_t)offsetof(Jump_Trigger, _point), 0},
	{(uint16_t)offsetof(Jump_Trigger, _rect), 0},
	{(uint16_t)offsetof(Jump_Trigger, last), 0},
	{(uint16_t)offsetof(Jump_Trigger, path), 0},
	{(uint16_t)offsetof(Jump_Trigger, origin), 0},
	{(uint16_t)offsetof(Jump_Trigger, offset), 0},
	{(uint16_t)offsetof(Jump_Trigger, scale), 0},
	{(uint16_t)offsetof(Jump_Trigger, blend), 0},
	{(uint16_t)offsetof(Jump_Trigger, framePixels), 0},
	{(uint16_t)offsetof(Jump_Trigger, _animations), 0},
	{(uint16_t)offsetof(Jump_Trigger, _curAnim), 0},
	{(uint16_t)offsetof(Jump_Trigger, _callback), 1},
	{(uint16_t)offsetof(Jump_Trigger, _pixels), 0},
	{(uint16_t)offsetof(Jump_Trigger, _flashPoint), 0},
	{(uint16_t)offsetof(Jump_Trigger, _flashRect), 0},
	{(uint16_t)offsetof(Jump_Trigger, _flashRect2), 0},
	{(uint16_t)offsetof(Jump_Trigger, _flashPointZero), 0},
	{(uint16_t)offsetof(Jump_Trigger, _colorTransform), 0},
	{(uint16_t)offsetof(Jump_Trigger, _matrix), 0},
	{(uint16_t)offsetof(Jump_Trigger, parabola_thing), 0},
	{(uint16_t)offsetof(Jump_Trigger, my_shadow), 0},
	{(uint16_t)offsetof(Jump_Trigger, sfx), 1},
	{(uint16_t)offsetof(Jump_Trigger, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Jump_Trigger, xml), 0},
	{(uint16_t)offsetof(Jump_Trigger, player), 0},
	{(uint16_t)offsetof(Jump_Trigger, parent), 1},
	{(uint16_t)offsetof(Jump_Trigger, active_region), 0},
};
const As3Class Jump_Trigger_class = {
	"Jump_Trigger", &FlxSprite_class, NULL,
	.gvt = &Jump_Trigger_gvt,
	.gcRefs = Jump_Trigger_gcRefs,
	.gcRefCount = 33,
};

Jump_Trigger *Jump_Trigger_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Jump_Trigger_inited)
		Jump_Trigger_static_init();
	Jump_Trigger *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Jump_Trigger_class;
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
	self->time_ = NAN;
	self->dame_type = 0;
	self->T_NORMAL = 0;
	self->T_SPRING = 1;
	self->frame_down = 1;
	self->frame_mid = 0;
	self->activated = false;
	self->did_init = false;
	Jump_Trigger_ctor(self, _xml, _player, _parent);
	return self;
}

void Jump_Trigger_ctor(Jump_Trigger *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	int _s2;
	Number _t3;
	self->cid = CLASS_ID_JUMP_TRIGGER;
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(0, 0, NULL));
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	self->dame_type = AS3_INT(parseInt(Xml_attr(self->xml, "type")));
	if (self->dame_type == self->T_SPRING) {
		FlxSprite_loadGraphic((FlxSprite *)self, Jump_Trigger_spring_pad_sprite, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "still", LIST(any_num(0)), 0, false);
		V_FlxSprite_addAnimation(self, "wobble", LIST(any_num(0), any_num(2), any_num(0), any_num(1), any_num(0), any_num(2), any_num(0), any_num(1), any_num(0), any_num(0)), 10, false);
		FlxSprite_play((FlxSprite *)self, "still", false);
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, (FlxSprite *)self);
	} else {
		FlxSprite_makeGraphic((FlxSprite *)self, 16, 2, AS3_UINT(0x00000000), false, NULL);
		self->immovable = true;
		FlxObject_set_solid((FlxObject *)self, false);
		self->y += 12;
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 6, 4, AS3_UINT(0x000000), false, NULL);
	}
	_t3 = parseInt(Xml_attr(self->xml, "frame"));
	_s2 = (_t3 == 0) ? 0 : (_t3 == 1) ? 1 : (_t3 == 2) ? 2 : -1;
	switch (_s2) {
	case 0:
		self->distance = 32;
		self->time_ = 0.3;
		break;
	case 1:
		self->distance = 48;
		self->time_ = 0.5;
		break;
	case 2:
		self->distance = 64;
		self->time_ = 0.7;
		break;
		;
	}
}

void Jump_Trigger_update(Jump_Trigger *self)
{
	AS3_SELF(self);
	if (!self->did_init) {
		self->did_init = true;
		dyn_callv_site(&_dx2, &Jump_Trigger_class, dyn_get_site(&_dx1, &Jump_Trigger_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
		dyn_callv_site(&_dx4, &Jump_Trigger_class, dyn_get_site(&_dx3, &Jump_Trigger_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
	}
	if (self->dame_type == self->T_NORMAL) {
		AS3_NN(FlxSprite *, self->active_region)->x = (self->x + 5);
		AS3_NN(FlxSprite *, self->active_region)->y = self->y;
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL) && (((AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_LADDER) || (((AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND) && (((int32_t)(FlxSprite_get_facing((FlxSprite *)self->player)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0)))))) {
			Jump_Trigger_make_player_jump((Jump_Trigger *)self);
		}
	} else {
		AS3_NN(FlxSprite *, self->active_region)->x = self->x;
		AS3_NN(FlxSprite *, self->active_region)->y = self->y;
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) {
			if (AS3_NN(Player *, self->player)->just_landed) {
				if (!self->activated) {
					self->activated = true;
					AS3_NN(Player *, self->player)->is_spring_jump = true;
					FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->spring_bounce));
					Jump_Trigger_make_player_jump((Jump_Trigger *)self);
					FlxSprite_play((FlxSprite *)self, "wobble", false);
				}
			} else {
				if (!self->activated && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
					FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->frame_down));
				} else if (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_AIR) {
					FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->frame_mid));
				}
			}
		} else {
			if (!self->activated) {
				FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->frame_mid));
			}
			if (((self->_curAnim != NULL) && as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "wobble")) && ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame)) {
				FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->frame_mid));
				self->activated = false;
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Jump_Trigger_make_player_jump(Jump_Trigger *self)
{
	AS3_SELF(self);
	AS3_NN(Player *, self->player)->auto_jump_period = self->time_;
	AS3_NN(Player *, self->player)->auto_jump_distance = self->distance;
	AS3_NN(Player *, self->player)->auto_jump_base_y = AS3_INT(AS3_NN(Player *, self->player)->y);
	AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_AUTO_JUMP;
}

bool Jump_Trigger_inited;
void Jump_Trigger_static_init(void)
{
	if (Jump_Trigger_inited)
		return;
	Jump_Trigger_inited = true;
	FlxSprite_static_init();
}
