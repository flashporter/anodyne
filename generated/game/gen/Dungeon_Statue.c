/* entity/interactive/Dungeon_Statue.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Dungeon_Statue_statue_bedroom_embed[] = "res/sprites/npcs/big_statue.png";
static const GameVT Dungeon_Statue_gvt = {
	.FlxBasic_destroy = (void *)Dungeon_Statue_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Dungeon_Statue_update,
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
static const As3GcRef Dungeon_Statue_gcRefs[] = {
	{(uint16_t)offsetof(Dungeon_Statue, cameras), 0},
	{(uint16_t)offsetof(Dungeon_Statue, velocity), 0},
	{(uint16_t)offsetof(Dungeon_Statue, acceleration), 0},
	{(uint16_t)offsetof(Dungeon_Statue, drag), 0},
	{(uint16_t)offsetof(Dungeon_Statue, maxVelocity), 0},
	{(uint16_t)offsetof(Dungeon_Statue, scrollFactor), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _point), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _rect), 0},
	{(uint16_t)offsetof(Dungeon_Statue, last), 0},
	{(uint16_t)offsetof(Dungeon_Statue, path), 0},
	{(uint16_t)offsetof(Dungeon_Statue, origin), 0},
	{(uint16_t)offsetof(Dungeon_Statue, offset), 0},
	{(uint16_t)offsetof(Dungeon_Statue, scale), 0},
	{(uint16_t)offsetof(Dungeon_Statue, blend), 0},
	{(uint16_t)offsetof(Dungeon_Statue, framePixels), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _animations), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _curAnim), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _callback), 1},
	{(uint16_t)offsetof(Dungeon_Statue, _pixels), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _flashPoint), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _flashRect), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _flashRect2), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _flashPointZero), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _colorTransform), 0},
	{(uint16_t)offsetof(Dungeon_Statue, _matrix), 0},
	{(uint16_t)offsetof(Dungeon_Statue, parabola_thing), 0},
	{(uint16_t)offsetof(Dungeon_Statue, my_shadow), 0},
	{(uint16_t)offsetof(Dungeon_Statue, sfx), 1},
	{(uint16_t)offsetof(Dungeon_Statue, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Dungeon_Statue, xml), 0},
	{(uint16_t)offsetof(Dungeon_Statue, parent), 1},
	{(uint16_t)offsetof(Dungeon_Statue, player), 0},
	{(uint16_t)offsetof(Dungeon_Statue, active_region), 0},
};
const As3Class Dungeon_Statue_class = {
	"Dungeon_Statue", &FlxSprite_class, NULL,
	.gvt = &Dungeon_Statue_gvt,
	.gcRefs = Dungeon_Statue_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.interactive::Dungeon_Statue",
};

Dungeon_Statue *Dungeon_Statue_new(Player *_p, Any _pa, As3Xml *_xml)
{
	if (!Dungeon_Statue_inited)
		Dungeon_Statue_static_init();
	Dungeon_Statue *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dungeon_Statue_class;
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
	Dungeon_Statue_ctor(self, _p, _pa, _xml);
	return self;
}

void Dungeon_Statue_ctor(Dungeon_Statue *self, Player *_p, Any _pa, As3Xml *_xml)
{
	Number _t1;
	int _s2;
	const char *_t3;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_WB_ANY(self->parent, _pa);
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	self->immovable = true;
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(self->x, self->y, 34, 20));
	_t3 = Registry_CURRENT_MAP_NAME;
	_s2 = as3_streq(_t3, "BEDROOM") ? 0 : as3_streq(_t3, "REDCAVE") ? 1 : as3_streq(_t3, "CROWD") ? 2 : -1;
	switch (_s2) {
	case 0:
		FlxSprite_loadGraphic((FlxSprite *)self, Dungeon_Statue_statue_bedroom_embed, false, false, 32, 48, false);
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening))) {
			self->y -= 32;
		}
		break;
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self, Dungeon_Statue_statue_bedroom_embed, false, false, 32, 48, false);
		FlxSprite_set_frame((FlxSprite *)self, 1);
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening))) {
			self->x += 32;
		}
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, Dungeon_Statue_statue_bedroom_embed, false, false, 32, 48, false);
		FlxSprite_set_frame((FlxSprite *)self, 2);
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening))) {
			self->x += 32;
		}
		break;
		;
	}
	self->width = 30;
	self->height = 16;
	AS3_NN(FlxPoint *, self->offset)->x = 1;
	self->x += 1;
	AS3_NN(FlxPoint *, self->offset)->y = 32;
	self->y += 32;
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
}

void Dungeon_Statue_update(Dungeon_Statue *self)
{
	AS3_SELF(self);
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		Player_be_idle((Player *)self->player);
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening), any_num(1))) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_dungeon_statue, DH_scene_dungeon_statue_bedroom_two, "", (-1), false);
		} else {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_dungeon_statue, DH_scene_dungeon_statue_bedroom_one, "", (-1), false);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Dungeon_Statue_destroy(Dungeon_Statue *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Dungeon_Statue_inited;
void Dungeon_Statue_static_init(void)
{
	if (Dungeon_Statue_inited)
		return;
	Dungeon_Statue_inited = true;
	FlxSprite_static_init();
}
