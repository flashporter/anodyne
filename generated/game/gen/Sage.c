/* entity/interactive/npc/Sage.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */

typedef struct Sage_go_logic_env Sage_go_logic_env;
struct Sage_go_logic_env {
	void *up;
	Sage *self;
};
static void Sage_fn1(Sage_go_logic_env *_penv);
static Any Sage_fn1_thunk(void *_penv, int argc, const Any *argv);

const char Sage_sage_sprite[] = "res/sprites/npcs/sage.png";
static const GameVT Sage_gvt = {
	.FlxBasic_destroy = (void *)Sage_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Sage_update,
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
static const As3GcRef Sage_gcRefs[] = {
	{(uint16_t)offsetof(Sage, cameras), 0},
	{(uint16_t)offsetof(Sage, velocity), 0},
	{(uint16_t)offsetof(Sage, acceleration), 0},
	{(uint16_t)offsetof(Sage, drag), 0},
	{(uint16_t)offsetof(Sage, maxVelocity), 0},
	{(uint16_t)offsetof(Sage, scrollFactor), 0},
	{(uint16_t)offsetof(Sage, _point), 0},
	{(uint16_t)offsetof(Sage, _rect), 0},
	{(uint16_t)offsetof(Sage, last), 0},
	{(uint16_t)offsetof(Sage, path), 0},
	{(uint16_t)offsetof(Sage, origin), 0},
	{(uint16_t)offsetof(Sage, offset), 0},
	{(uint16_t)offsetof(Sage, scale), 0},
	{(uint16_t)offsetof(Sage, blend), 0},
	{(uint16_t)offsetof(Sage, framePixels), 0},
	{(uint16_t)offsetof(Sage, _animations), 0},
	{(uint16_t)offsetof(Sage, _curAnim), 0},
	{(uint16_t)offsetof(Sage, _callback), 1},
	{(uint16_t)offsetof(Sage, _pixels), 0},
	{(uint16_t)offsetof(Sage, _flashPoint), 0},
	{(uint16_t)offsetof(Sage, _flashRect), 0},
	{(uint16_t)offsetof(Sage, _flashRect2), 0},
	{(uint16_t)offsetof(Sage, _flashPointZero), 0},
	{(uint16_t)offsetof(Sage, _colorTransform), 0},
	{(uint16_t)offsetof(Sage, _matrix), 0},
	{(uint16_t)offsetof(Sage, parabola_thing), 0},
	{(uint16_t)offsetof(Sage, my_shadow), 0},
	{(uint16_t)offsetof(Sage, sfx), 1},
	{(uint16_t)offsetof(Sage, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Sage, player), 0},
	{(uint16_t)offsetof(Sage, parent), 1},
	{(uint16_t)offsetof(Sage, xml), 0},
	{(uint16_t)offsetof(Sage, logic), 1},
	{(uint16_t)offsetof(Sage, briar_ref), 0},
	{(uint16_t)offsetof(Sage, whitelayer), 0},
	{(uint16_t)offsetof(Sage, active_region), 0},
	{(uint16_t)offsetof(Sage, tl), 0},
	{(uint16_t)offsetof(Sage, blank), 1},
};
const As3Class Sage_class = {
	"Sage", &FlxSprite_class, NULL,
	.gvt = &Sage_gvt,
	.gcRefs = Sage_gcRefs,
	.gcRefCount = 38,
};

Sage *Sage_new(Player *_player, Any _parent, As3Xml *_xml)
{
	if (!Sage_inited)
		Sage_static_init();
	Sage *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sage_class;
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
	AS3_STORE_WB_ANY(self->logic, ANY_NULL);
	self->state_counter = 0;
	self->b1 = false;
	self->b2 = false;
	self->t_pushdown = 0;
	self->tm_pushdown = 1;
	self->pushdown_val = 0;
	self->ctr = 0;
	Sage_ctor(self, _player, _parent, _xml);
	return self;
}

void Sage_ctor(Sage *self, Player *_player, Any _parent, As3Xml *_xml)
{
	Number _t1;
	int _s2;
	const char *_t3;
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	AS3_STORE_WB_ANY(self->blank, any_obj(Dict_of(1, "played", any_bool(false))));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Sage_sage_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 6, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 6, true);
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(2), any_num(3)), 6, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 6, true);
	V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(6)), 0, true);
	V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(7)), 0, true);
	V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(7)), 0, true);
	V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(8)), 0, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Sage_on_anim_change));
	self->width = (self->height = 10);
	AS3_NN(FlxPoint *, self->offset)->x = 3;
	AS3_NN(FlxPoint *, self->offset)->y = 3;
	self->x += 3;
	self->y += 3;
	self->tl->x = ((Number)Registry_CURRENT_GRID_X * 160);
	self->tl->y = (((Number)Registry_CURRENT_GRID_Y * 160) + 20);
	FlxSprite_play((FlxSprite *)self, "idle_d", false);
	/* Pick the function that will be called (for map-specific events, etc) */
	_t3 = Registry_CURRENT_MAP_NAME;
	_s2 = as3_streq(_t3, "BLANK") ? 0 : as3_streq(_t3, "BEDROOM") ? 1 : as3_streq(_t3, "REDCAVE") ? 2 : as3_streq(_t3, "OVERWORLD") ? 3 : as3_streq(_t3, "NEXUS") ? 4 : as3_streq(_t3, "TERMINAL") ? 5 : as3_streq(_t3, "CROWD") ? 6 : as3_streq(_t3, "GO") ? 7 : -1;
	switch (_s2) {
	case 0:
		self->visible = false;
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_blank_logic));
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		break;
	case 1:
		/* Do not show up after being talked to once and having left bedroom */
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Left_BDR_After_Boss_Dead))) {
			self->exists = false;
		}
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_bedroom_logic));
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		break;
	case 2:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Left_RDC_After_Boss_Dead)) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED_KEY))) {
			self->exists = false;
		}
		FlxSprite_play((FlxSprite *)self, "idle_u", false);
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_redcave_logic));
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		break;
	case 3:
		/* Do not show up after sunboss dead */
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx))) {
			self->exists = false;
		}
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_overworld_logic));
		break;
	case 4:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Sage_Dead_Idx))) {
			self->exists = false;
		}
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_nexus_logic));
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		break;
	case 5:
		/* If all cards, sage should appear on the bridge for the fight, otherwise at terminal etrance. */
		Xml_setAttr(self->xml, "p", "2");
		if (as3_streq(Xml_attr(self->xml, "alive"), "false") || any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Sage_Dead_Idx), any_bool(true))) {
			self->exists = false;
		} else {
			AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_terminal_logic));
			List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		}
		break;
	case 6:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Left_CRD_After_Boss_Dead))) {
			self->exists = false;
		}
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_crowd_logic));
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		break;
	case 7:
		if (Registry_playtime < ((Number)15 * 60)) {
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_ENDING_SUB_15_M);
		}
		AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT((self->tl->x + 75));
		AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT((self->tl->y + 140));
		AS3_STORE_FIELD(FlxSprite *, self, self->briar_ref, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->briar_ref, Shadow_Briar_embed_briar, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self->briar_ref, "walk_d", LIST(any_num(0), any_num(1)), 4, true);
		V_FlxSprite_addAnimation(self->briar_ref, "walk_r", LIST(any_num(2), any_num(3)), 4, true);
		V_FlxSprite_addAnimation(self->briar_ref, "walk_u", LIST(any_num(4), any_num(5)), 4, true);
		V_FlxSprite_addAnimation(self->briar_ref, "walk_l", LIST(any_num(6), any_num(7)), 4, true);
		FlxSprite_play((FlxSprite *)self->briar_ref, "walk_d", false);
		AS3_NN(FlxSprite *, self->briar_ref)->x = (self->tl->x + ((Number)16 * 4));
		AS3_NN(FlxSprite *, self->briar_ref)->y = (self->tl->y + 60);
		AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push = 8;
		AS3_STORE_FIELD(FlxSprite *, self, self->whitelayer, FlxSprite_new(self->tl->x, self->tl->y, NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->whitelayer, 160, 160, 0xffffffffu, false, NULL);
		FlxSprite_set_alpha(self->whitelayer, 0);
		AS3_NN(FlxSprite *, self->whitelayer)->height = 2;
		dyn_callv_site(&_dx2, &Sage_class, dyn_get_site(&_dx1, &Sage_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->whitelayer)});
		dyn_callv_site(&_dx4, &Sage_class, dyn_get_site(&_dx3, &Sage_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->briar_ref)});
		self->visible = false;
		self->exists = true;
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Sage_gof_logic));
		dyn_callv_site(&_dx6, &Sage_class, dyn_get_site(&_dx5, &Sage_class, self->parent, "darkness"), "loadGraphic", 5, (Any[]){any_classref(Common_Sprites_ending_blend), any_bool(true), any_bool(false), any_num(160), any_num(160)});
		Registry_EVENT_CHANGE_DARKNESS_ALPHA_TARGET = 1;
		Registry_EVENT_CHANGE_DARKNESS_ALPHA = true;
		break;
		;
	}
	self->immovable = true;
	/* Where the player can talk to sage */
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(self->x, self->y, 20, 20));
}

void Sage_update(Sage *self)
{
	AS3_SELF(self);
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	if (any_eq(dyn_get_site(&_dx7, &Sage_class, self->parent, "state"), dyn_get_site(&_dx8, &Sage_class, self->parent, "S_NORMAL"))) {
		any_callv(self->logic, 0, NULL);
		SUPER(FlxBasic_update((FlxBasic *)self));
	}
}

/* The player controls Young again.  Jumps into water and swims up to the next screen.  Sees Briar swimming up off the top of the screen.  Young struggles up through the water, sinking, the sides of the canal are steep, so Young sinks all the way into the water> */
/* <Briar, from offscreen> */
/* Dude, Young. */
/* <briar swims over to where young sank, goes underwater and comes back up, with Young> */
/* Kick your feet.  Move your arms.  Jeez, you wouldn’t last a minute without me! */
void Sage_gof_logic(Sage *self)
{
	PlayState *p = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	if (AS3_NN(Player *, self->player)->y > (self->tl->y + 144)) {
		AS3_NN(Player *, self->player)->y = (self->tl->y + 144);
	}
	(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
	switch (self->state_counter) {
	case 0:
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)16 * 6))) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + ((Number)16 * 6));
		}
		if (AS3_NN(Player *, self->player)->x < (self->tl->x + 64)) {
			AS3_NN(Player *, self->player)->x = (self->tl->x + 64);
		}
		if (AS3_NN(Player *, self->player)->x > (self->tl->x + 88)) {
			AS3_NN(Player *, self->player)->x = (self->tl->x + 88);
		}
		AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push = 8;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->briar_ref)->velocity)->y = (-20);
		FlxSprite_play((FlxSprite *)self->briar_ref, "walk_u", false);
		if ((AS3_NN(Player *, self->player)->y < (self->tl->y + 140)) && (AS3_NN(Player *, self->player)->framePixels_y_push > 14)) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			self->state_counter = 1;
		}
		break;
	case 1:
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, "final", "", (-1), false);
		AS3_NN(Player *, self->player)->framePixels_y_push = 14;
		self->state_counter = 2;
		break;
	case 2:
		AS3_NN(Player *, self->player)->framePixels_y_push = 14;
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			AS3_NN(FlxSprite *, self->briar_ref)->y = (self->tl->y - 16);
			FlxSprite_play((FlxSprite *)self->briar_ref, "walk_d", false);
			FlxSprite_play((FlxSprite *)self->player, "idle_u", false);
			AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push = 14;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->briar_ref)->velocity)->y = 25;
			self->state_counter = 3;
		}
		break;
	case 3:
		AS3_NN(Player *, self->player)->framePixels_y_push = 14;
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_move_to_x_and_stop(self->briar_ref, 10, AS3_NN(Player *, self->player)->x);
		self->t_pushdown += FlxG_elapsed;
		if ((self->t_pushdown > 0.4) && (AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push < 14)) {
			AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push++;
			self->t_pushdown = 0;
		}
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->briar_ref), any_obj(self->player))) < 7) {
			FlxSprite_play((FlxSprite *)self->briar_ref, "idle_d", false);
			_t1 = AS3_NN(FlxSprite *, self->briar_ref)->velocity, AS3_NN(FlxPoint *, _t1)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->briar_ref)->velocity)->x = 0);
			self->state_counter = 4;
		}
		break;
	case 4:
		self->t_pushdown += FlxG_elapsed;
		AS3_NN(Player *, self->player)->framePixels_y_push = AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push;
		if ((self->t_pushdown > 0.3) && (AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push > 0)) {
			self->t_pushdown = 0;
			AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push--;
			AS3_NN(Player *, self->player)->framePixels_y_push = AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push;
		}
		/* after rising from water play dialogue */
		if (AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push == 6) {
			self->state_counter = 5;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, "final", "", (-1), false);
		}
		break;
	case 5:
		/* <Young starts treading water> */
		/* Well, come on, let’s go get a sandwich or something. */
		/* <briar swims up> */
		/* SAGE: <walks up from the right side after briar leaves> */
		/* You... you did adequately.  Until we meet again. */
		/* <you regain control of young and can swim upwards off the screen (I think we shld just make it so that you can’t go down without really explaining it). */
		/* Once you do that, Sage stands there for a second. */
		/* All the tiles waver (like gas guy effect) and fade to white, with sage just standing in a white screen. */
		/* Sage then walks back off to the right. */
		/* Fade to credits. */
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		AS3_NN(Player *, self->player)->framePixels_y_push = 6;
		if (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
			self->state_counter = 6;
			FlxSprite_play((FlxSprite *)self->player, "walk_r", false);
		}
		break;
	case 6:
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		AS3_NN(Player *, self->player)->framePixels_y_push = 6;
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "x", (self->tl->x + 85), 0.25)) {
			self->state_counter = 7;
			FlxSprite_play((FlxSprite *)self->player, "walk_l", false);
		}
		break;
	case 7:
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		AS3_NN(Player *, self->player)->framePixels_y_push = 6;
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->player), "x", (self->tl->x + 65), 0.25)) {
			self->state_counter = 8;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, "final", "", (-1), false);
			FlxSprite_play((FlxSprite *)self->player, "idle_u", false);
		}
		break;
	case 8:
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		AS3_NN(Player *, self->player)->framePixels_y_push = 6;
		if (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
			FlxSprite_play((FlxSprite *)self->briar_ref, "walk_u", false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->briar_ref)->velocity)->y = (-25);
			self->state_counter = 9;
		}
		break;
	case 9:
		if (AS3_NN(FlxSprite *, self->briar_ref)->y < (self->tl->y - 16)) {
			self->x = (self->tl->x + 160);
			self->y = AS3_NN(Player *, self->player)->y;
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			self->visible = true;
			AS3_NN(FlxPoint *, self->velocity)->x = (-24);
			self->state_counter = 10;
		}
		break;
	case 10:
		if (self->x < (self->tl->x + 128)) {
			FlxSprite_play((FlxSprite *)self->player, "idle_r", false);
			FlxSprite_play((FlxSprite *)self, "idle_l", false);
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_briar, "final", "", (-1), false);
			self->state_counter = 11;
		}
		break;
	case 11:
		AS3_NN(Player *, self->player)->framePixels_y_push = 6;
		if (AS3_NN(Player *, self->player)->y > (self->tl->y + 150)) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + 150);
		}
		if (AS3_NN(Player *, self->player)->x > (self->tl->x + 92)) {
			AS3_NN(Player *, self->player)->x = (self->tl->x + 92);
		}
		if (AS3_NN(Player *, self->player)->x < (self->tl->x + 68)) {
			AS3_NN(Player *, self->player)->x = (self->tl->x + 68);
		}
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + 80)) {
			FlxSprite_set_alpha((FlxSprite *)self->player, (FlxSprite_get_alpha((FlxSprite *)self->player) - 0.005));
		}
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + 8)) {
			self->state_counter = 12;
			FlxSprite_play((FlxSprite *)self, "idle_u", false);
			self->t_pushdown = 0;
		}
		break;
	case 12:
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + 8)) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + 8);
		}
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		FlxSprite_set_alpha((FlxSprite *)self->player, (FlxSprite_get_alpha((FlxSprite *)self->player) - 0.005));
		if (FlxSprite_get_alpha((FlxSprite *)self->player) < 0.005) {
			self->state_counter = 13;
		}
		break;
	case 13:
		self->t_pushdown += FlxG_elapsed;
		if (self->t_pushdown > 1) {
			self->state_counter = 14;
			self->t_pushdown = 0;
			Registry_GFX_WAVE_EFFECT_ON = true;
		}
		break;
	case 14:
		FlxSprite_set_alpha(self->whitelayer, (FlxSprite_get_alpha(self->whitelayer) + 0.002));
		if (FlxSprite_get_alpha(self->whitelayer) >= 1) {
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
			AS3_NN(FlxPoint *, self->velocity)->x = 10;
			dyn_set_site(&_dx10, &Sage_class, dyn_get_site(&_dx9, &Sage_class, self->parent, "black_overlay"), "alpha", any_add(dyn_get_site(&_dx10, &Sage_class, dyn_get_site(&_dx9, &Sage_class, self->parent, "black_overlay"), "alpha"), any_num(0.005)));
			if (any_to_num(dyn_get_site(&_dx12, &Sage_class, dyn_get_site(&_dx11, &Sage_class, self->parent, "black_overlay"), "alpha")) >= 1) {
				self->t_pushdown += FlxG_elapsed;
				Registry_volume_scale -= 0.0015;
				if ((self->t_pushdown > 3) && (Registry_volume_scale < 0.002)) {
					(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Finished_Game, any_bool(true));
					FlxG_switchState((FlxState *)EndingState_new());
				}
			}
		}
		break;
	default:
		if (FlxG_get_volume() < 0.002) {
			/* Registry.volume_scale = 1; */
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			FlxG_switchState((FlxState *)EndingState_new());
		}
		break;
		;
	}
}

void Sage_go_logic(Sage *self)
{
	AS3_SELF(self);
	Sage_go_logic_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	switch (self->state_counter) {
	case 0:
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)16 * 5))) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			Player_be_idle((Player *)self->player);
			self->state_counter += 1;
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("biar: so gald u cud make it lol!");
		}
		break;
	case 1:
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == true) {
			return;
		}
		self->x = (self->tl->x + 86);
		self->y = (self->tl->y + 160);
		self->visible = true;
		FlxSprite_play((FlxSprite *)self, "walk_u", false);
		dyn_set_site(&_dx13, &Sage_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
		(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("sag: heeeey dun forget me, lolz!");
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		self->state_counter += 1;
		break;
	case 2:
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
			AS3_NN(FlxPoint *, self->velocity)->y = (-20);
		}
		if (self->y < (self->tl->y + ((Number)16 * 6))) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			FlxSprite_play((FlxSprite *)self, "idle_u", false);
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("sage: Good work, now get out of here!");
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			self->state_counter += 1;
		}
		break;
	case 3:
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == true) {
			return;
		}
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		FlxSprite_play((FlxSprite *)self->player, "walk_u", false);
		FlxSprite_play((FlxSprite *)self->briar_ref, "walk_u", false);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->briar_ref)->velocity)->y = (-20);
		FlxSprite_set_alpha(self->briar_ref, (FlxSprite_get_alpha(self->briar_ref) - 0.005));
		FlxSprite_set_alpha((FlxSprite *)self->player, (FlxSprite_get_alpha((FlxSprite *)self->player) - 0.005));
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
		self->t_pushdown += FlxG_elapsed;
		if (self->t_pushdown > self->tm_pushdown) {
			self->t_pushdown = 0;
			if (self->pushdown_val < 16) {
				self->pushdown_val += 1;
			}
		}
		AS3_NN(FlxSprite *, self->briar_ref)->framePixels_y_push = self->pushdown_val;
		AS3_NN(Player *, self->player)->framePixels_y_push = self->pushdown_val;
		if (Registry_volume_scale > 0) {
			Registry_volume_scale -= 0.01;
		}
		if (AS3_NN(Player *, self->player)->y <= (self->tl->y + 2)) {
			AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y = 0;
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.005));
			if ((FlxSprite_get_alpha((FlxSprite *)self) <= 0) && (Registry_volume_scale <= 0)) {
				Registry_E_DESTROY_PLAYSTATE = true;
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				(Registry_inited ? (void)0 : Registry_static_init()), Registry_reset_events();
				(Registry_inited ? (void)0 : Registry_static_init()), Registry_reset_subgroups();
				self->state_counter += 1;
			}
		} else {
			AS3_NN(Player *, self->player)->y -= 0.4;
		}
		break;
	case 4:
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->big_door_locked));
		FlxG_flash(0xffffffffu, 3, any_fn4(_env, (void *)Sage_fn1, Sage_fn1_thunk, 0), false);
		/* Load some image of the area. */
		dyn_callv_site(&_dx15, &Sage_class, dyn_get_site(&_dx14, &Sage_class, self->parent, "header_group"), "setAll", 2, (Any[]){any_str("exists"), any_bool(false)});
		self->state_counter += 1;
		break;
	case 5:
		break;
		;
	}
}

void Sage_blank_logic(Sage *self)
{
	AS3_SELF(self);
	if (!(dyn_bool_site(&_dx16, &Sage_class, self->blank, "played"))) {
		dyn_set_site(&_dx17, &Sage_class, self->blank, "played", any_bool(true));
		if ((self->dame_frame == 0) && (((DH_inited ? (void)0 : DH_static_init()), DH_get_scene_position(DH_name_sage, DH_scene_sage_blank_intro, "")) == 1)) {
			Player_be_idle((Player *)self->player);
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(as3_str_add_any(((DH_inited ? (void)0 : DH_static_init()), DH_lookup_string("sage", "BLANK", "intro", 1)), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), ((DH_inited ? (void)0 : DH_static_init()), DH_lookup_string("sage", "BLANK", "intro", 2))));
			(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_sage, DH_scene_sage_blank_intro, 2);
		} else if ((self->dame_frame == 1) && (((DH_inited ? (void)0 : DH_static_init()), DH_get_scene_position(DH_name_sage, DH_scene_sage_blank_intro, "")) == 2)) {
			Player_be_idle((Player *)self->player);
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(as3_str_add_any(((DH_inited ? (void)0 : DH_static_init()), DH_lookup_string("sage", "BLANK", "intro", 3)), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)), ((DH_inited ? (void)0 : DH_static_init()), DH_lookup_string("sage", "BLANK", "intro", 4))));
			(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_sage, DH_scene_sage_blank_intro, 3);
		}
	}
}

void Sage_crowd_logic(Sage *self)
{
	AS3_SELF(self);
	switch (self->state_counter) {
	case 0:
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		Sage_wait_then_approach_player((Sage *)self, 46, 24, "walk_d", "idle_d", "idle_u", 20, 2, DH_scene_sage_crowd_one, DH_name_sage, any_obj(self));
		break;
	case 1:
		Sage_play_chunk_then_proceed((Sage *)self, DH_scene_sage_crowd_one);
		break;
	case 2:
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		Sage_idle((Sage *)self, DH_scene_sage_crowd_one);
		break;
		;
	}
}

void Sage_redcave_logic(Sage *self)
{
	AS3_SELF(self);
	switch (self->state_counter) {
	case 0:
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		Sage_wait_then_approach_player((Sage *)self, 28, 16, "walk_u", "idle_u", "idle_d", 20, 2, DH_scene_sage_crowd_one, DH_name_sage, any_obj(self));
		break;
	case 1:
		Sage_play_chunk_then_proceed((Sage *)self, DH_scene_sage_redcave_one);
		break;
	case 2:
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		Sage_idle((Sage *)self, DH_scene_sage_redcave_one);
		break;
		;
	}
}

void Sage_bedroom_logic(Sage *self)
{
	AS3_SELF(self);
	switch (self->state_counter) {
	case 0:
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		Sage_wait_then_approach_player((Sage *)self, 48, 24, "walk_l", "idle_l", "idle_r", 20, 2, DH_scene_sage_bedroom_after_boss, DH_name_sage, any_obj(self));
		break;
	case 1:
		Sage_play_chunk_then_proceed((Sage *)self, DH_scene_sage_bedroom_after_boss);
		break;
	case 2:
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		Sage_idle((Sage *)self, DH_scene_sage_bedroom_after_boss);
		break;
		;
	}
}

void Sage_nexus_logic(Sage *self)
{
	AS3_SELF(self);
	switch (self->state_counter) {
	case 0:
		/* Initial cutscene when entering from bLANK */
		Sage_wait_then_approach_player((Sage *)self, 64, 32, "walk_d", "idle_d", "idle_u", 20, 2, DH_scene_sage_nexus_enter_nexus, DH_name_sage, any_obj(self));
		break;
	case 1:
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		Sage_play_chunk_then_proceed((Sage *)self, DH_scene_sage_nexus_enter_nexus);
		break;
	case 2:
		/* Idle logic, messages change based on game state */
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_got_all_cards_inanarea)) && (((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_sage, DH_scene_sage_nexus_all_card_first, "")) == false)) {
			Sage_idle((Sage *)self, DH_scene_sage_nexus_all_card_first);
		} else if (any_eq(any_num(1), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening))) {
			Sage_idle((Sage *)self, DH_scene_sage_nexus_after_windmill);
		} else if ((any_eq(any_num(0), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening)) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx))) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx))) {
			Sage_idle((Sage *)self, DH_scene_sage_nexus_before_windmill);
		} else if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Bedroom_Boss_Dead_Idx))) {
			Sage_idle((Sage *)self, DH_scene_sage_nexus_after_bed);
		} else if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_ent_str))) {
			Sage_idle((Sage *)self, DH_scene_sage_nexus_after_ent_str);
		} else {
			Sage_idle((Sage *)self, DH_scene_sage_nexus_enter_nexus);
		}
		break;
		;
	}
}

void Sage_overworld_logic(Sage *self)
{
	AS3_SELF(self);
	switch (self->state_counter) {
	case 0:
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		Sage_wait_then_approach_player((Sage *)self, 56, 28, "walk_d", "idle_d", "idle_u", 20, 5, DH_scene_sage_overworld_bedroom_entrance, DH_name_sage, any_obj(self));
		break;
	case 1:
		AS3_NN(Player *, self->player)->invincible_timer = 0.3;
		AS3_NN(Player *, self->player)->invincible = true;
		Sage_play_chunk_then_proceed((Sage *)self, DH_scene_sage_overworld_bedroom_entrance);
		break;
	case 2:
		AS3_NN(Player *, self->player)->dontMove = true;
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		if (!self->b1 && Broom_is_active((Broom *)(AS3_NN(Player *, self->player)->broom))) {
			self->b1 = true;
		} else if (self->b1 && !(Broom_is_active((Broom *)(AS3_NN(Player *, self->player)->broom)))) {
			self->b1 = false;
			AS3_NN(Player *, self->player)->dontMove = false;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			self->state_counter++;
			List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		}
		break;
	case 3:
		Sage_play_chunk_then_proceed((Sage *)self, DH_scene_sage_overworld_bedroom_entrance);
		if (self->state_counter != 3) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		}
		break;
	case 4:
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		Sage_idle((Sage *)self, DH_scene_sage_overworld_bedroom_entrance);
		break;
	case 5:
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		self->state_counter = 4;
		;
	}
}

void Sage_terminal_logic(Sage *self)
{
	AS3_SELF(self);
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	self->immovable = true;
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
	if (self->ctr == 0) {
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) < 46) {
			/* play intro text at least once */
			if (((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_sage, DH_scene_sage_terminal_entrance, "")) == false) {
				dyn_set_site(&_dx18, &Sage_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				Player_be_idle((Player *)self->player);
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_terminal_entrance, "", (-1), false);
			}
			self->ctr++;
		}
	} else if (self->ctr == 1) {
		/* autoplay if you have 36 or more */
		if (((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) || (((((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) < 46) && (Registry_nr_growths >= 36)))) {
			Player_be_idle((Player *)self->player);
			if (Registry_nr_growths < 18) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_terminal_entrance, "", 1, false);
			} else if (Registry_nr_growths < 36) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_terminal_entrance, "", 2, false);
			} else {
				dyn_set_site(&_dx19, &Sage_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_terminal_etc, "", 0, false);
				self->ctr++;
			}
		}
	} else if (self->ctr == 2) {
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
			KeyBlock_sig_change = true;
			self->ctr++;
		}
	} else if (self->ctr == 3) {
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + 55)) {
			Xml_setAttr(self->xml, "alive", "false");
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_terminal_etc, "", 1, false);
			self->ctr++;
			Player_be_idle((Player *)self->player);
		} else if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("...");
		}
	} else if (self->ctr == 4) {
	}
}

/**
 * Wait, face the player, and talk if the player talks to them while standing on the ground
 * @param	scene
 */
void Sage_idle(Sage *self, const char *scene)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
	if (((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_are_facing_opposite(any_obj(self), any_obj(self->player)))) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->player), any_obj(self), "idle");
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, scene, "", (-1), false);
		Player_be_idle((Player *)self->player);
	}
}

void Sage_play_chunk_then_proceed(Sage *self, const char *scene)
{
	AS3_SELF(self);
	if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
		self->state_counter++;
		(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
	} else if (!((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, scene, "", (-1), false);
	}
}

/**
 * Helper for sage waiting then appraoching the player, dealing with dirty scene if needed
 * @param	init_distance	Distance at which NPC should approach player
 * @param	stop_distance	Distance at which NPC stops moving and plays final_anim
 * @param	init_anim	Anim played by NPC when moving to player
 * @param	final_anim	Anim played by NPC when stops moving
 * @param	init_player_anim	Anim played by player when NPC moves to player
 * @param	speed	Speed atwhich NPC moves to player
 * @param	skip_to	If scene is dirty, what to set state_coutner to
 * @param	scene	The name of the scene
 * @param	npc_name	Name of the NPC
 * @param	npc_ref	The reference of the npc that will be moving
 */
void Sage_wait_then_approach_player(Sage *self, int32_t init_distance, int32_t stop_distance, const char *init_anim, const char *final_anim, const char *init_player_anim, int32_t speed, int32_t skip_to, const char *scene, const char *npc_name, Any npc_ref)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), npc_ref)) < init_distance)) {
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		/* Freeze the player. */
		dyn_callv_site(&_dx20, &Sage_class, npc_ref, "play", 1, (Any[]){any_str(init_anim)});
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(npc_ref, any_obj(self->player), any_obj(self->velocity), speed);
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), npc_ref)) < stop_distance) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
			dyn_callv_site(&_dx21, &Sage_class, npc_ref, "play", 1, (Any[]){any_str(final_anim)});
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->y = (AS3_NN(FlxPoint *, self->velocity)->x = 0);
			self->state_counter++;
		}
		if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(npc_name, scene, "")) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
			self->state_counter = skip_to;
			_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->y = (AS3_NN(FlxPoint *, self->velocity)->x = 0);
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
			return;
		}
		FlxSprite_play((FlxSprite *)self->player, init_player_anim, false);
	}
}

void Sage_on_anim_change(Sage *self, const char *name, int32_t frame, int32_t index_)
{
	AS3_SELF(self);
	if (as3_streq(name, "walk_l") || as3_streq(name, "idle_l")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
	}
}

void Sage_destroy(Sage *self)
{
	AS3_SELF(self);
	if (self->briar_ref != NULL) {
		dyn_callv_site(&_dx23, &Sage_class, dyn_get_site(&_dx22, &Sage_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->briar_ref), any_bool(true)});
		V_FlxBasic_destroy(self->briar_ref);
		AS3_STORE_FIELD(FlxSprite *, self, self->briar_ref, NULL);
	}
	if (self->whitelayer != NULL) {
		dyn_callv_site(&_dx25, &Sage_class, dyn_get_site(&_dx24, &Sage_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->whitelayer), any_bool(true)});
		V_FlxBasic_destroy(self->whitelayer);
		AS3_STORE_FIELD(FlxSprite *, self, self->whitelayer, NULL);
	}
	(DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished();
	(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Sage_inited;
void Sage_static_init(void)
{
	if (Sage_inited)
		return;
	Sage_inited = true;
	FlxSprite_static_init();
}

static void Sage_fn1(Sage_go_logic_env *_penv)
{
	(void)_penv;
	Sage *self = _penv->self;
	(void)self;
	FlxG_switchState((FlxState *)EndingState_new());
}

static Any Sage_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Sage_fn1(_penv);
	return ANY_UNDEF;
}

