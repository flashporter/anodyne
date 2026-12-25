/* entity/enemy/etc/Sadbro.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

const char Sadbro_sadman_sprite[] = "res/sprites/npcs/sadman.png";
static const GameVT Sadbro_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Sadbro_update,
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
static const As3GcRef Sadbro_gcRefs[] = {
	{(uint16_t)offsetof(Sadbro, cameras), 0},
	{(uint16_t)offsetof(Sadbro, velocity), 0},
	{(uint16_t)offsetof(Sadbro, acceleration), 0},
	{(uint16_t)offsetof(Sadbro, drag), 0},
	{(uint16_t)offsetof(Sadbro, maxVelocity), 0},
	{(uint16_t)offsetof(Sadbro, scrollFactor), 0},
	{(uint16_t)offsetof(Sadbro, _point), 0},
	{(uint16_t)offsetof(Sadbro, _rect), 0},
	{(uint16_t)offsetof(Sadbro, last), 0},
	{(uint16_t)offsetof(Sadbro, path), 0},
	{(uint16_t)offsetof(Sadbro, origin), 0},
	{(uint16_t)offsetof(Sadbro, offset), 0},
	{(uint16_t)offsetof(Sadbro, scale), 0},
	{(uint16_t)offsetof(Sadbro, blend), 0},
	{(uint16_t)offsetof(Sadbro, framePixels), 0},
	{(uint16_t)offsetof(Sadbro, _animations), 0},
	{(uint16_t)offsetof(Sadbro, _curAnim), 0},
	{(uint16_t)offsetof(Sadbro, _callback), 1},
	{(uint16_t)offsetof(Sadbro, _pixels), 0},
	{(uint16_t)offsetof(Sadbro, _flashPoint), 0},
	{(uint16_t)offsetof(Sadbro, _flashRect), 0},
	{(uint16_t)offsetof(Sadbro, _flashRect2), 0},
	{(uint16_t)offsetof(Sadbro, _flashPointZero), 0},
	{(uint16_t)offsetof(Sadbro, _colorTransform), 0},
	{(uint16_t)offsetof(Sadbro, _matrix), 0},
	{(uint16_t)offsetof(Sadbro, parabola_thing), 0},
	{(uint16_t)offsetof(Sadbro, my_shadow), 0},
	{(uint16_t)offsetof(Sadbro, sfx), 1},
	{(uint16_t)offsetof(Sadbro, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Sadbro, xml), 0},
	{(uint16_t)offsetof(Sadbro, p), 0},
	{(uint16_t)offsetof(Sadbro, active_region), 0},
};
const As3Class Sadbro_class = {
	"Sadbro", &FlxSprite_class, NULL,
	.gvt = &Sadbro_gvt,
	.gcRefs = Sadbro_gcRefs,
	.gcRefCount = 32,
	.qualified = "entity.enemy.etc::Sadbro",
};

Sadbro *Sadbro_new(As3Xml *_xml, Player *player)
{
	if (!Sadbro_inited)
		Sadbro_static_init();
	Sadbro *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sadbro_class;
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
	Sadbro_ctor(self, _xml, player);
	return self;
}

void Sadbro_ctor(Sadbro *self, As3Xml *_xml, Player *player)
{
	Number _t1;
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	FlxSprite_loadGraphic((FlxSprite *)self, Sadbro_sadman_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "a", LIST_NUMS(0, 1), 2, true);
	FlxSprite_play((FlxSprite *)self, "a", false);
	self->immovable = true;
	AS3_STORE_FIELD(Player *, self, self->p, player);
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(self->x, self->y, 20, 20));
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
}

void Sadbro_update(Sadbro *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->p, (FlxBasic *)self, any_obj(NULL));
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	if (V_FlxObject_overlaps(self->p, (FlxBasic *)self->active_region, false, NULL) && (AS3_NN(Player *, self->p)->state == AS3_NN(Player *, self->p)->S_GROUND)) {
		/* Don't let player attack/jump */
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && any_eq(dyn_get_site(&_dx1, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "state"), dyn_get_site(&_dx2, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "S_NORMAL"))) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(dyn_get_site(&_dx3, NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), any_obj(self), "idle");
			/* don't let player logic register an attack if player updated after */
			AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 = false;
			/* Make sure first things is said */
			if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_sadbro, DH_scene_sadbro_overworld_initial_forced, "")) {
				/* check if visited the bedroom */
				if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Visited))) {
					/* If boss dead... */
					if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx))) {
						(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sadbro, DH_scene_sadbro_overworld_bedroom_done, "", (-1), false);
						/* otherwise... */
					} else {
						(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sadbro, DH_scene_sadbro_overworld_bedroom_not_done, "", (-1), false);
					}
				} else {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sadbro, DH_scene_sadbro_overworld_initial_forced, "", (-1), false);
				}
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sadbro, DH_scene_sadbro_overworld_initial_forced, "", (-1), false);
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Sadbro_inited;
void Sadbro_static_init(void)
{
	if (Sadbro_inited)
		return;
	Sadbro_inited = true;
	FlxSprite_static_init();
}
