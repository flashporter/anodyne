/* entity/gadget/Pillar_Switch.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Pillar_Switch_pillar_switch_sprite[] = "res/sprites/gadgets/pillar_switch.png";
static const GameVT Pillar_Switch_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Pillar_Switch_update,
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
const As3Class Pillar_Switch_class = {
	"Pillar_Switch", &FlxSprite_class, NULL,
	.gvt = &Pillar_Switch_gvt,
};

Pillar_Switch *Pillar_Switch_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Pillar_Switch_inited)
		Pillar_Switch_static_init();
	Pillar_Switch *self = as3_alloc_obj(sizeof *self);
	self->klass = &Pillar_Switch_class;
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
	self->t_hit = 1.0;
	self->tm_hit = 1.0;
	Pillar_Switch_ctor(self, _xml, _player, _parent);
	return self;
}

void Pillar_Switch_ctor(Pillar_Switch *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	self->cid = CLASS_ID_PILLAR_SWITCH;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Pillar_Switch_pillar_switch_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "a", LIST(any_num(0)), 0, true);
	V_FlxSprite_addAnimation(self, "b", LIST(any_num(1)), 0, true);
	V_FlxSprite_addAnimation(self, "hit", LIST(any_num(2), any_num(3)), 12, true);
	self->immovable = true;
	if (Registry_pillar_switch_state) {
		FlxSprite_play((FlxSprite *)self, "a", false);
	} else {
		FlxSprite_play((FlxSprite *)self, "b", false);
	}
}

void Pillar_Switch_update(Pillar_Switch *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	if (self->t_hit > self->tm_hit) {
		if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "hit")) {
			if (Registry_pillar_switch_state) {
				FlxSprite_play((FlxSprite *)self, "b", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "a", false);
			}
		}
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			FlxSprite_play((FlxSprite *)self, "hit", false);
			Registry_pillar_switch_state = !Registry_pillar_switch_state;
			self->t_hit = 0;
		}
	} else {
		self->t_hit += FlxG_elapsed;
	}
	if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "a") && !Registry_pillar_switch_state) {
		FlxSprite_play((FlxSprite *)self, "b", false);
	} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "b") && Registry_pillar_switch_state) {
		FlxSprite_play((FlxSprite *)self, "a", false);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Pillar_Switch_inited;
void Pillar_Switch_static_init(void)
{
	if (Pillar_Switch_inited)
		return;
	Pillar_Switch_inited = true;
	FlxSprite_static_init();
}
