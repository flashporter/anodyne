/* entity/interactive/Red_Pillar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const char Red_Pillar_red_pillar_sprite[] = "res/sprites/enemies/redcave/red_pillar.png";
const char Red_Pillar_red_pillar_ripple_sprite[] = "res/sprites/enemies/redcave/red_pillar_ripple.png";
static const GameVT Red_Pillar_gvt = {
	.FlxBasic_destroy = (void *)Red_Pillar_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Red_Pillar_update,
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
static const As3GcRef Red_Pillar_gcRefs[] = {
	{(uint16_t)offsetof(Red_Pillar, cameras), 0},
	{(uint16_t)offsetof(Red_Pillar, velocity), 0},
	{(uint16_t)offsetof(Red_Pillar, acceleration), 0},
	{(uint16_t)offsetof(Red_Pillar, drag), 0},
	{(uint16_t)offsetof(Red_Pillar, maxVelocity), 0},
	{(uint16_t)offsetof(Red_Pillar, scrollFactor), 0},
	{(uint16_t)offsetof(Red_Pillar, _point), 0},
	{(uint16_t)offsetof(Red_Pillar, _rect), 0},
	{(uint16_t)offsetof(Red_Pillar, last), 0},
	{(uint16_t)offsetof(Red_Pillar, path), 0},
	{(uint16_t)offsetof(Red_Pillar, origin), 0},
	{(uint16_t)offsetof(Red_Pillar, offset), 0},
	{(uint16_t)offsetof(Red_Pillar, scale), 0},
	{(uint16_t)offsetof(Red_Pillar, blend), 0},
	{(uint16_t)offsetof(Red_Pillar, framePixels), 0},
	{(uint16_t)offsetof(Red_Pillar, _animations), 0},
	{(uint16_t)offsetof(Red_Pillar, _curAnim), 0},
	{(uint16_t)offsetof(Red_Pillar, _callback), 1},
	{(uint16_t)offsetof(Red_Pillar, _pixels), 0},
	{(uint16_t)offsetof(Red_Pillar, _flashPoint), 0},
	{(uint16_t)offsetof(Red_Pillar, _flashRect), 0},
	{(uint16_t)offsetof(Red_Pillar, _flashRect2), 0},
	{(uint16_t)offsetof(Red_Pillar, _flashPointZero), 0},
	{(uint16_t)offsetof(Red_Pillar, _colorTransform), 0},
	{(uint16_t)offsetof(Red_Pillar, _matrix), 0},
	{(uint16_t)offsetof(Red_Pillar, parabola_thing), 0},
	{(uint16_t)offsetof(Red_Pillar, my_shadow), 0},
	{(uint16_t)offsetof(Red_Pillar, sfx), 1},
	{(uint16_t)offsetof(Red_Pillar, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Red_Pillar, xml), 0},
	{(uint16_t)offsetof(Red_Pillar, player), 0},
	{(uint16_t)offsetof(Red_Pillar, parent), 1},
	{(uint16_t)offsetof(Red_Pillar, active_region), 0},
	{(uint16_t)offsetof(Red_Pillar, ripple), 0},
};
const As3Class Red_Pillar_class = {
	"Red_Pillar", &FlxSprite_class, NULL,
	.gvt = &Red_Pillar_gvt,
	.gcRefs = Red_Pillar_gcRefs,
	.gcRefCount = 34,
	.qualified = "entity.interactive::Red_Pillar",
};

Red_Pillar *Red_Pillar_new(As3Xml *_xml, Player *_p, Any _parent)
{
	if (!Red_Pillar_inited)
		Red_Pillar_static_init();
	Red_Pillar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Red_Pillar_class;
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
	self->state = 0;
	self->s_disappearing = 3;
	self->s_dead = 2;
	self->s_dying = 1;
	self->s_alive = 0;
	self->pixel_push = 0;
	self->retract_speed = 0.4;
	Red_Pillar_ctor(self, _xml, _p, _parent);
	return self;
}

void Red_Pillar_ctor(Red_Pillar *self, As3Xml *_xml, Player *_p, Any _parent)
{
	Number _t1;
	self->cid = CLASS_ID_RED_PILLAR;
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	/* AD DANIMS */
	FlxSprite_loadGraphic((FlxSprite *)self, Red_Pillar_red_pillar_sprite, true, false, 16, 80, false);
	V_FlxSprite_addAnimation(self, "move", LIST_NUMS(1, 2), 8, true);
	V_FlxSprite_addAnimation(self, "stuck", LIST_NUMS(0), 0, true);
	self->retract_speed = 0.7;
	FlxSprite_play((FlxSprite *)self, "stuck", false);
	/* need to add */
	AS3_STORE_FIELD(FlxSprite *, self, self->ripple, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->ripple, Red_Pillar_red_pillar_ripple_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self->ripple, "move", LIST_NUMS(0, 1), 8, true);
	FlxSprite_play((FlxSprite *)self->ripple, "move", false);
	AS3_NN(FlxSprite *, self->ripple)->visible = false;
	AS3_NN(FlxSprite *, self->ripple)->x = self->x;
	AS3_NN(FlxSprite *, self->ripple)->y = ((((self->y + self->height) + Registry_HEADER_HEIGHT) - AS3_NN(FlxSprite *, self->ripple)->height) + 1);
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->exists = false;
	}
	self->immovable = true;
	AS3_STORE_FIELD(Player *, self, self->player, _p);
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(self->x, ((self->y + Registry_HEADER_HEIGHT) + 16), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->active_region, 16, 16, AS3_UINT(0x000000), false, NULL);
	AS3_STORE_WB_ANY(self->parent, _parent);
	dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, _parent, "sortables"), "add", 1, (Any[]){any_obj(self->ripple)});
}

void Red_Pillar_update(Red_Pillar *self)
{
	int _s1;
	Number _t2;
	AS3_SELF(self);
	if (self->state == self->s_dying) {
		if (!(FlxObject_get_flickering((FlxObject *)self))) {
			Registry_Event_Nr_Red_Pillars_Broken++;
			_t2 = parseInt(Xml_attr(self->xml, "frame"));
			_s1 = (_t2 == 1) ? 0 : (_t2 == 2) ? 1 : (_t2 == 3) ? 2 : (_t2 == 4) ? 3 : -1;
			switch (_s1) {
			case 0:
			case 1:
				if (Registry_Event_Nr_Red_Pillars_Broken == 4) {
					Registry_E_Load_Cutscene = true;
					Registry_CURRENT_CUTSCENE = Cutscene_Red_Cave_North;
				}
				Xml_setAttr(self->xml, "alive", "false");
				break;
			case 2:
				Registry_E_Load_Cutscene = true;
				Registry_CURRENT_CUTSCENE = Cutscene_Red_Cave_Left;
				Xml_setAttr(self->xml, "alive", "false");
				break;
			case 3:
				Registry_E_Load_Cutscene = true;
				Registry_CURRENT_CUTSCENE = Cutscene_Red_Cave_Right;
				Xml_setAttr(self->xml, "alive", "false");
				break;
				;
			}
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
			self->exists = false;
		}
	}
	if (((self->state == self->s_alive) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->active_region, false, NULL)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
		Red_Pillar_hit((Red_Pillar *)self);
		FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
		FlxSprite_play((FlxSprite *)self, "hit", false);
	}
	if (self->state == self->s_disappearing) {
		AS3_NN(Player *, self->player)->invincible = true;
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible == false) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			Player_be_idle((Player *)self->player);
		}
		self->pixel_push += self->retract_speed;
		self->framePixels_y_push = AS3_INT(self->pixel_push);
		if (self->framePixels_y_push == self->height) {
			self->state = self->s_dying;
			AS3_NN(FlxSprite *, self->ripple)->exists = false;
		}
	} else {
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Red_Pillar_hit(Red_Pillar *self)
{
	AS3_SELF(self);
	FlxObject_flicker((FlxObject *)self, 1.5);
	FlxSprite_play((FlxSprite *)self, "move", false);
	self->state = self->s_disappearing;
	AS3_NN(FlxSprite *, self->ripple)->visible = true;
}

void Red_Pillar_destroy(Red_Pillar *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->ripple), any_bool(true)});
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, (AS3_STORE_FIELD(FlxSprite *, self, self->ripple, NULL)));
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Red_Pillar_inited;
void Red_Pillar_static_init(void)
{
	if (Red_Pillar_inited)
		return;
	Red_Pillar_inited = true;
	FlxSprite_static_init();
}
