/* entity/interactive/npc/Space_NPC.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Space_NPC_embed_space_npc[] = "res/sprites/npcs/space_npcs.png";
static const GameVT Space_NPC_gvt = {
	.FlxBasic_destroy = (void *)AnoSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Space_NPC_update,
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
static const As3GcRef Space_NPC_gcRefs[] = {
	{(uint16_t)offsetof(Space_NPC, cameras), 0},
	{(uint16_t)offsetof(Space_NPC, velocity), 0},
	{(uint16_t)offsetof(Space_NPC, acceleration), 0},
	{(uint16_t)offsetof(Space_NPC, drag), 0},
	{(uint16_t)offsetof(Space_NPC, maxVelocity), 0},
	{(uint16_t)offsetof(Space_NPC, scrollFactor), 0},
	{(uint16_t)offsetof(Space_NPC, _point), 0},
	{(uint16_t)offsetof(Space_NPC, _rect), 0},
	{(uint16_t)offsetof(Space_NPC, last), 0},
	{(uint16_t)offsetof(Space_NPC, path), 0},
	{(uint16_t)offsetof(Space_NPC, origin), 0},
	{(uint16_t)offsetof(Space_NPC, offset), 0},
	{(uint16_t)offsetof(Space_NPC, scale), 0},
	{(uint16_t)offsetof(Space_NPC, blend), 0},
	{(uint16_t)offsetof(Space_NPC, framePixels), 0},
	{(uint16_t)offsetof(Space_NPC, _animations), 0},
	{(uint16_t)offsetof(Space_NPC, _curAnim), 0},
	{(uint16_t)offsetof(Space_NPC, _callback), 1},
	{(uint16_t)offsetof(Space_NPC, _pixels), 0},
	{(uint16_t)offsetof(Space_NPC, _flashPoint), 0},
	{(uint16_t)offsetof(Space_NPC, _flashRect), 0},
	{(uint16_t)offsetof(Space_NPC, _flashRect2), 0},
	{(uint16_t)offsetof(Space_NPC, _flashPointZero), 0},
	{(uint16_t)offsetof(Space_NPC, _colorTransform), 0},
	{(uint16_t)offsetof(Space_NPC, _matrix), 0},
	{(uint16_t)offsetof(Space_NPC, parabola_thing), 0},
	{(uint16_t)offsetof(Space_NPC, my_shadow), 0},
	{(uint16_t)offsetof(Space_NPC, sfx), 1},
	{(uint16_t)offsetof(Space_NPC, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Space_NPC, xml), 0},
	{(uint16_t)offsetof(Space_NPC, player), 0},
	{(uint16_t)offsetof(Space_NPC, parent), 1},
	{(uint16_t)offsetof(Space_NPC, tl), 0},
	{(uint16_t)offsetof(Space_NPC, active_region), 0},
};
const As3Class Space_NPC_class = {
	"Space_NPC", &AnoSprite_class, NULL,
	.gvt = &Space_NPC_gvt,
	.gcRefs = Space_NPC_gcRefs,
	.gcRefCount = 34,
};

Space_NPC *Space_NPC_new(As3List *a)
{
	if (!Space_NPC_inited)
		Space_NPC_static_init();
	Space_NPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Space_NPC_class;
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
	self->T_COLOR_DEAD = 0;
	self->T_GREY_DEAD = 1;
	self->T_GREY_SPIN = 2;
	self->T_COLOR1 = 3;
	self->T_COLOR2 = 4;
	self->T_COLOR3 = 5;
	self->T_GRAY1 = 6;
	self->T_GRAY2 = 7;
	self->T_GRAY3 = 8;
	Space_NPC_ctor(self, a);
	return self;
}

void Space_NPC_ctor(Space_NPC *self, As3List *a)
{
	int32_t f = 0;
	SUPER(AnoSprite_ctor((AnoSprite *)self, a));
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(0, 0, 20, 20));
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
	FlxSprite_loadGraphic((FlxSprite *)self, Space_NPC_embed_space_npc, true, false, 16, 16, false);
	f = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	switch (f) {
	case 0:
	case 1:
	case 3:
		/* gray geom */
		if (f == 0) {
			self->type = self->T_GRAY1;
		} else if (f == 3) {
			self->type = self->T_GRAY3;
		} else {
			self->type = self->T_GRAY2;
		}
		V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(6), any_num(7)), 4, true);
		FlxSprite_play((FlxSprite *)self, "walk_d", false);
		break;
	case 2:
		V_FlxSprite_addAnimation(self, "spin", LIST(any_num(0), any_num(2), any_num(4), any_num(6)), 10, true);
		FlxSprite_play((FlxSprite *)self, "spin", false);
		self->type = self->T_GREY_SPIN;
		break;
	case 8:
		/* sleeping/dead geom */
		self->alive = false;
		self->type = self->T_COLOR_DEAD;
		V_FlxSprite_addAnimation(self, "dead", LIST(any_num(8)), 4, true);
		FlxSprite_play((FlxSprite *)self, "dead", false);
		break;
	case 10:
	case 11:
	case 12:
		/* color geom */
		if (f == 10) {
			self->type = self->T_COLOR1;
		} else if (f == 11) {
			self->type = self->T_COLOR2;
		} else if (f == 12) {
			self->type = self->T_COLOR3;
		}
		V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(10), any_num(11)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(12), any_num(13)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(14), any_num(15)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(16), any_num(17)), 4, true);
		FlxSprite_play((FlxSprite *)self, "walk_d", false);
		break;
	case 18:
		/* sleep color geom */
		self->alive = false;
		self->type = self->T_GREY_DEAD;
		V_FlxSprite_addAnimation(self, "dead", LIST(any_num(18)), 4, true);
		FlxSprite_play((FlxSprite *)self, "dead", false);
		break;
		;
	}
}

void Space_NPC_update(Space_NPC *self)
{
	AS3_SELF(self);
	self->immovable = true;
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if (self->alive) {
		if (self->type == self->T_GREY_SPIN) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "grayspin", "", (-1), false);
			}
		} else if (self->type == self->T_GRAY1) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "gray1", "", (-1), false);
			}
		} else if (self->type == self->T_GRAY2) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "gray2", "", (-1), false);
			}
		} else if (self->type == self->T_GRAY3) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "gray3", "", (-1), false);
			}
		} else if (self->type == self->T_COLOR1) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "color1", "", (-1), false);
			}
		} else if (self->type == self->T_COLOR2) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "color2", "", (-1), false);
			}
		} else if (self->type == self->T_COLOR3) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "color3", "", (-1), false);
			}
		}
		if (self->type != self->T_GREY_SPIN) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
		}
	} else {
		if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
			if (self->type == self->T_GREY_DEAD) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "graydead", "", (-1), false);
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_geoms, "colordead", "", (-1), false);
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Space_NPC_inited;
void Space_NPC_static_init(void)
{
	if (Space_NPC_inited)
		return;
	Space_NPC_inited = true;
	AnoSprite_static_init();
}
