/* entity/interactive/npc/Happy_NPC.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char Happy_NPC_embed_happy_npcs[] = "res/sprites/npcs/happy_npcs.png";
int32_t Happy_NPC_T_HOT = 0;
int32_t Happy_NPC_T_DUMP = 1;
int32_t Happy_NPC_T_GOLD = 2;
int32_t Happy_NPC_T_DRINK = 3;
int32_t Happy_NPC_T_BEAUTIFUL = 4;

static const GameVT Happy_NPC_gvt = {
	.FlxBasic_destroy = (void *)AnoSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Happy_NPC_update,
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
static const As3GcRef Happy_NPC_gcRefs[] = {
	{(uint16_t)offsetof(Happy_NPC, cameras), 0},
	{(uint16_t)offsetof(Happy_NPC, velocity), 0},
	{(uint16_t)offsetof(Happy_NPC, acceleration), 0},
	{(uint16_t)offsetof(Happy_NPC, drag), 0},
	{(uint16_t)offsetof(Happy_NPC, maxVelocity), 0},
	{(uint16_t)offsetof(Happy_NPC, scrollFactor), 0},
	{(uint16_t)offsetof(Happy_NPC, _point), 0},
	{(uint16_t)offsetof(Happy_NPC, _rect), 0},
	{(uint16_t)offsetof(Happy_NPC, last), 0},
	{(uint16_t)offsetof(Happy_NPC, path), 0},
	{(uint16_t)offsetof(Happy_NPC, origin), 0},
	{(uint16_t)offsetof(Happy_NPC, offset), 0},
	{(uint16_t)offsetof(Happy_NPC, scale), 0},
	{(uint16_t)offsetof(Happy_NPC, blend), 0},
	{(uint16_t)offsetof(Happy_NPC, framePixels), 0},
	{(uint16_t)offsetof(Happy_NPC, _animations), 0},
	{(uint16_t)offsetof(Happy_NPC, _curAnim), 0},
	{(uint16_t)offsetof(Happy_NPC, _callback), 1},
	{(uint16_t)offsetof(Happy_NPC, _pixels), 0},
	{(uint16_t)offsetof(Happy_NPC, _flashPoint), 0},
	{(uint16_t)offsetof(Happy_NPC, _flashRect), 0},
	{(uint16_t)offsetof(Happy_NPC, _flashRect2), 0},
	{(uint16_t)offsetof(Happy_NPC, _flashPointZero), 0},
	{(uint16_t)offsetof(Happy_NPC, _colorTransform), 0},
	{(uint16_t)offsetof(Happy_NPC, _matrix), 0},
	{(uint16_t)offsetof(Happy_NPC, parabola_thing), 0},
	{(uint16_t)offsetof(Happy_NPC, my_shadow), 0},
	{(uint16_t)offsetof(Happy_NPC, sfx), 1},
	{(uint16_t)offsetof(Happy_NPC, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Happy_NPC, xml), 0},
	{(uint16_t)offsetof(Happy_NPC, player), 0},
	{(uint16_t)offsetof(Happy_NPC, parent), 1},
	{(uint16_t)offsetof(Happy_NPC, tl), 0},
	{(uint16_t)offsetof(Happy_NPC, active_region), 0},
};
const As3Class Happy_NPC_class = {
	"Happy_NPC", &AnoSprite_class, NULL,
	.gvt = &Happy_NPC_gvt,
	.gcRefs = Happy_NPC_gcRefs,
	.gcRefCount = 34,
};

Happy_NPC *Happy_NPC_new(As3List *a)
{
	if (!Happy_NPC_inited)
		Happy_NPC_static_init();
	Happy_NPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Happy_NPC_class;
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
	self->t = 0;
	self->tm = 1.0;
	self->ctr = 0;
	Happy_NPC_ctor(self, a);
	return self;
}

void Happy_NPC_ctor(Happy_NPC *self, As3List *a)
{
	SUPER(AnoSprite_ctor((AnoSprite *)self, a));
	FlxSprite_loadGraphic((FlxSprite *)self, Happy_NPC_embed_happy_npcs, true, false, 16, 16, false);
	self->type = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	if ((self->type == 2) || (self->type == 4)) {
		/* woman */
		V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(6), any_num(7)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(0)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(2)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(4)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(6)), 4, true);
	} else if (self->type == 18) {
		/* dam like hoover dam DAMN */
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
		if (as3_streq(Registry_CURRENT_MAP_NAME, "BLUE")) {
			FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_blue_npcs, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "fall", LIST(any_num(10), any_num(11), any_num(12), any_num(13), any_num(14)), 7, false);
			FlxSprite_set_frame((FlxSprite *)self, 10);
		} else {
			V_FlxSprite_addAnimation(self, "fall", LIST(any_num(18), any_num(19), any_num(20), any_num(21), any_num(22)), 7, false);
			FlxSprite_set_frame((FlxSprite *)self, 18);
		}
	} else {
		V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(9), any_num(10)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(11), any_num(12)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(13), any_num(14)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(15), any_num(16)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(9)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(11)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(13)), 4, true);
		V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(15)), 4, true);
	}
	if (self->type != 18) {
		FlxSprite_play((FlxSprite *)self, "idle_d", false);
	}
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(0, 0, 20, 20));
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
}

void Happy_NPC_update(Happy_NPC *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	if (self->type == 18) {
		if (self->alive == false) {
			SUPER(FlxBasic_update((FlxBasic *)self));
			return;
		}
		if (as3_streq(Registry_CURRENT_MAP_NAME, "HAPPY")) {
			if (Registry_GRID_PUZZLES_DONE >= 1) {
				FlxSprite_play((FlxSprite *)self, "fall", false);
				self->alive = false;
				Xml_setAttr(self->xml, "alive", "false");
				Xml_setAttr(self->xml, "p", "2");
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLUE")) {
			if (Registry_GRID_PUZZLES_DONE >= 3) {
				FlxSprite_play((FlxSprite *)self, "fall", false);
				self->alive = false;
				Xml_setAttr(self->xml, "p", "2");
				Xml_setAttr(self->xml, "alive", "false");
			}
		}
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self->player, true);
	FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Happy_NPC_class, self->parent, "curMapBuf"), &FlxBasic_class), (FlxBasic *)self, any_obj(NULL));
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
		if (self->type == Happy_NPC_T_HOT) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_happy_npc, DH_scene_happy_npc_hot, "", (-1), false);
		}
		if (self->type == Happy_NPC_T_DUMP) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_happy_npc, DH_scene_happy_npc_dump, "", (-1), false);
		}
		if (self->type == Happy_NPC_T_GOLD) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_happy_npc, DH_scene_happy_npc_gold, "", (-1), false);
		}
		if (self->type == Happy_NPC_T_DRINK) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_happy_npc, DH_scene_happy_npc_drink, "", (-1), false);
		}
		if (self->type == Happy_NPC_T_BEAUTIFUL) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_happy_npc, DH_scene_happy_npc_beautiful, "", (-1), false);
		}
	}
	/* Behaviors */
	if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
		if (self->type == Happy_NPC_T_HOT) {
			Happy_NPC_pace((Happy_NPC *)self);
		} else if (self->type == Happy_NPC_T_DUMP) {
			Happy_NPC_run((Happy_NPC *)self);
		} else if (self->type == Happy_NPC_T_GOLD) {
			Happy_NPC_run((Happy_NPC *)self);
		} else if (self->type == Happy_NPC_T_DRINK) {
			Happy_NPC_run((Happy_NPC *)self);
		} else if (self->type == Happy_NPC_T_BEAUTIFUL) {
			Happy_NPC_pace((Happy_NPC *)self);
		}
	} else {
		_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Happy_NPC_pace(Happy_NPC *self)
{
	AS3_SELF(self);
	self->t += FlxG_elapsed;
	if (self->t > self->tm) {
		self->t = 0;
		if (self->ctr == 0) {
			if (Math_random() < 0.5) {
				self->ctr = 1;
				AS3_NN(FlxPoint *, self->velocity)->x = 20;
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
				Happy_NPC_random_idle((Happy_NPC *)self);
			}
		} else if (self->ctr == 1) {
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			if (Math_random() < 0.5) {
				self->ctr = 0;
				FlxSprite_play((FlxSprite *)self, "walk_l", false);
				AS3_NN(FlxPoint *, self->velocity)->x = (-20);
			} else {
				Happy_NPC_random_idle((Happy_NPC *)self);
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
			}
		}
	}
}

void Happy_NPC_run(Happy_NPC *self)
{
	AS3_SELF(self);
	self->t += FlxG_elapsed;
	if (self->t > self->tm) {
		self->t = 0;
		if (self->ctr == 0) {
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
			AS3_NN(FlxPoint *, self->velocity)->x = 40;
			self->ctr = 1;
		} else {
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			AS3_NN(FlxPoint *, self->velocity)->x = (-40);
			self->ctr = 0;
		}
	}
}

void Happy_NPC_random_idle(Happy_NPC *self)
{
	Number r = NAN;
	AS3_SELF(self);
	r = Math_random();
	if (r < 0.25) {
		FlxSprite_play((FlxSprite *)self, "idle_d", false);
	} else if (r < 0.5) {
		FlxSprite_play((FlxSprite *)self, "idle_r", false);
	} else if (r < 0.75) {
		FlxSprite_play((FlxSprite *)self, "idle_u", false);
	} else {
		FlxSprite_play((FlxSprite *)self, "idle_l", false);
	}
}

bool Happy_NPC_inited;
void Happy_NPC_static_init(void)
{
	if (Happy_NPC_inited)
		return;
	Happy_NPC_inited = true;
	AnoSprite_static_init();
}
