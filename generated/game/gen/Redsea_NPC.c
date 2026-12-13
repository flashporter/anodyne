/* entity/interactive/npc/Redsea_NPC.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Redsea_NPC_embed_redsea_npcs[] = "res/sprites/npcs/redsea_npcs.png";
int32_t Redsea_NPC_T_HAIR = 0;
int32_t Redsea_NPC_T_BOMB = 1;

static const GameVT Redsea_NPC_gvt = {
	.FlxBasic_destroy = (void *)AnoSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Redsea_NPC_update,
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
static const As3GcRef Redsea_NPC_gcRefs[] = {
	{(uint16_t)offsetof(Redsea_NPC, cameras), 0},
	{(uint16_t)offsetof(Redsea_NPC, velocity), 0},
	{(uint16_t)offsetof(Redsea_NPC, acceleration), 0},
	{(uint16_t)offsetof(Redsea_NPC, drag), 0},
	{(uint16_t)offsetof(Redsea_NPC, maxVelocity), 0},
	{(uint16_t)offsetof(Redsea_NPC, scrollFactor), 0},
	{(uint16_t)offsetof(Redsea_NPC, _point), 0},
	{(uint16_t)offsetof(Redsea_NPC, _rect), 0},
	{(uint16_t)offsetof(Redsea_NPC, last), 0},
	{(uint16_t)offsetof(Redsea_NPC, path), 0},
	{(uint16_t)offsetof(Redsea_NPC, origin), 0},
	{(uint16_t)offsetof(Redsea_NPC, offset), 0},
	{(uint16_t)offsetof(Redsea_NPC, scale), 0},
	{(uint16_t)offsetof(Redsea_NPC, blend), 0},
	{(uint16_t)offsetof(Redsea_NPC, framePixels), 0},
	{(uint16_t)offsetof(Redsea_NPC, _animations), 0},
	{(uint16_t)offsetof(Redsea_NPC, _curAnim), 0},
	{(uint16_t)offsetof(Redsea_NPC, _callback), 1},
	{(uint16_t)offsetof(Redsea_NPC, _pixels), 0},
	{(uint16_t)offsetof(Redsea_NPC, _flashPoint), 0},
	{(uint16_t)offsetof(Redsea_NPC, _flashRect), 0},
	{(uint16_t)offsetof(Redsea_NPC, _flashRect2), 0},
	{(uint16_t)offsetof(Redsea_NPC, _flashPointZero), 0},
	{(uint16_t)offsetof(Redsea_NPC, _colorTransform), 0},
	{(uint16_t)offsetof(Redsea_NPC, _matrix), 0},
	{(uint16_t)offsetof(Redsea_NPC, parabola_thing), 0},
	{(uint16_t)offsetof(Redsea_NPC, my_shadow), 0},
	{(uint16_t)offsetof(Redsea_NPC, sfx), 1},
	{(uint16_t)offsetof(Redsea_NPC, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Redsea_NPC, xml), 0},
	{(uint16_t)offsetof(Redsea_NPC, player), 0},
	{(uint16_t)offsetof(Redsea_NPC, parent), 1},
	{(uint16_t)offsetof(Redsea_NPC, tl), 0},
	{(uint16_t)offsetof(Redsea_NPC, active_region), 0},
};
const As3Class Redsea_NPC_class = {
	"Redsea_NPC", &AnoSprite_class, NULL,
	.gvt = &Redsea_NPC_gvt,
	.gcRefs = Redsea_NPC_gcRefs,
	.gcRefCount = 34,
};

Redsea_NPC *Redsea_NPC_new(As3List *a)
{
	if (!Redsea_NPC_inited)
		Redsea_NPC_static_init();
	Redsea_NPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Redsea_NPC_class;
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
	self->did_init = false;
	self->S_exploding = 1;
	self->s_exploded = 2;
	self->t = 0;
	self->tm = 1;
	Redsea_NPC_ctor(self, a);
	return self;
}

void Redsea_NPC_ctor(Redsea_NPC *self, As3List *a)
{
	int _s1;
	Number _t2;
	SUPER(AnoSprite_ctor((AnoSprite *)self, a));
	FlxSprite_loadGraphic((FlxSprite *)self, Redsea_NPC_embed_redsea_npcs, true, false, 16, 16, false);
	_t2 = parseInt(Xml_attr(self->xml, "frame"));
	_s1 = (_t2 == 0) ? 0 : (_t2 == 10) ? 1 : -1;
	switch (_s1) {
	case 0:
		/* ... */
		/* hair */
		self->type = Redsea_NPC_T_HAIR;
		V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(6), any_num(7)), 4, true);
		FlxSprite_play((FlxSprite *)self, "walk_d", false);
		break;
	case 1:
		/* bomb */
		Xml_setAttr(self->xml, "p", "2");
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
		self->type = Redsea_NPC_T_BOMB;
		V_FlxSprite_addAnimation(self, "walk", LIST(any_num(10), any_num(11)), 4, true);
		FlxSprite_play((FlxSprite *)self, "walk", false);
		(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_generic_npc, "bomb", 0);
		break;
		;
	}
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(0, 0, 20, 20));
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
}

void Redsea_NPC_update(Redsea_NPC *self)
{
	AS3_SELF(self);
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	self->immovable = true;
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if (self->type == Redsea_NPC_T_HAIR) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
		if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
			if ((S_NPC_inited ? (void)0 : S_NPC_static_init()), S_NPC_check_to_play_second(DH_name_generic_npc, DH_scene_generic_npc_any_first, "REDSEA")) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_second, "REDSEA", (-1), false);
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_first, "REDSEA", (-1), false);
			}
		}
	} else if (self->type == Redsea_NPC_T_BOMB) {
		if (self->state == self->s_exploded) {
			self->visible = false;
			self->x -= 160;
			self->y -= 160;
		} else if (self->state == self->S_exploding) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
				if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) {
					Player_touchDamage((Player *)self->player, 1, " ");
				}
				self->state = self->s_exploded;
				(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_generic_npc, "bomb", 0);
			}
		} else {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_generic_npc, "bomb", "")) {
				self->state = self->S_exploding;
				Xml_setAttr(self->xml, "alive", "false");
			}
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_generic_npc, "bomb", "")) {
					/* Explode */
				} else {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, "bomb", "", (-1), false);
				}
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Redsea_NPC_inited;
void Redsea_NPC_static_init(void)
{
	if (Redsea_NPC_inited)
		return;
	Redsea_NPC_inited = true;
	AnoSprite_static_init();
}
