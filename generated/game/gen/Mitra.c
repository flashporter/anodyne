/* entity/interactive/npc/Mitra.as (translated by as2c: do not edit, fix the tool) */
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

typedef struct Mitra_overworld_logic_env Mitra_overworld_logic_env;
struct Mitra_overworld_logic_env {
	void *up;
	Mitra *self;
};
static void Mitra_fn1(Mitra_overworld_logic_env *_penv);
static Any Mitra_fn1_thunk(void *_penv, int argc, const Any *argv);

const char Mitra_bike_sprite[] = "res/sprites/npcs/bike.png";
const char Mitra_mitra_sprite[] = "res/sprites/npcs/mitra.png";
const char Mitra_mitra_on_bike_sprite[] = "res/sprites/npcs/mitra_bike.png";
static const GameVT Mitra_gvt = {
	.FlxBasic_destroy = (void *)Mitra_destroy,
	.FlxBasic_preUpdate = (void *)Mitra_preUpdate,
	.FlxBasic_update = (void *)Mitra_update,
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
static const As3GcRef Mitra_gcRefs[] = {
	{(uint16_t)offsetof(Mitra, cameras), 0},
	{(uint16_t)offsetof(Mitra, velocity), 0},
	{(uint16_t)offsetof(Mitra, acceleration), 0},
	{(uint16_t)offsetof(Mitra, drag), 0},
	{(uint16_t)offsetof(Mitra, maxVelocity), 0},
	{(uint16_t)offsetof(Mitra, scrollFactor), 0},
	{(uint16_t)offsetof(Mitra, _point), 0},
	{(uint16_t)offsetof(Mitra, _rect), 0},
	{(uint16_t)offsetof(Mitra, last), 0},
	{(uint16_t)offsetof(Mitra, path), 0},
	{(uint16_t)offsetof(Mitra, origin), 0},
	{(uint16_t)offsetof(Mitra, offset), 0},
	{(uint16_t)offsetof(Mitra, scale), 0},
	{(uint16_t)offsetof(Mitra, blend), 0},
	{(uint16_t)offsetof(Mitra, framePixels), 0},
	{(uint16_t)offsetof(Mitra, _animations), 0},
	{(uint16_t)offsetof(Mitra, _curAnim), 0},
	{(uint16_t)offsetof(Mitra, _callback), 1},
	{(uint16_t)offsetof(Mitra, _pixels), 0},
	{(uint16_t)offsetof(Mitra, _flashPoint), 0},
	{(uint16_t)offsetof(Mitra, _flashRect), 0},
	{(uint16_t)offsetof(Mitra, _flashRect2), 0},
	{(uint16_t)offsetof(Mitra, _flashPointZero), 0},
	{(uint16_t)offsetof(Mitra, _colorTransform), 0},
	{(uint16_t)offsetof(Mitra, _matrix), 0},
	{(uint16_t)offsetof(Mitra, parabola_thing), 0},
	{(uint16_t)offsetof(Mitra, my_shadow), 0},
	{(uint16_t)offsetof(Mitra, sfx), 1},
	{(uint16_t)offsetof(Mitra, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Mitra, player), 0},
	{(uint16_t)offsetof(Mitra, parent), 1},
	{(uint16_t)offsetof(Mitra, xml), 0},
	{(uint16_t)offsetof(Mitra, active_region), 0},
	{(uint16_t)offsetof(Mitra, sage_active_region), 0},
	{(uint16_t)offsetof(Mitra, bike), 0},
	{(uint16_t)offsetof(Mitra, sage), 0},
	{(uint16_t)offsetof(Mitra, logic), 1},
	{(uint16_t)offsetof(Mitra, tl), 0},
	{(uint16_t)offsetof(Mitra, bullet), 0},
};
const As3Class Mitra_class = {
	"Mitra", &FlxSprite_class, NULL,
	.gvt = &Mitra_gvt,
	.gcRefs = Mitra_gcRefs,
	.gcRefCount = 39,
};

Mitra *Mitra_new(Player *_player, Any _parent, As3Xml *_xml)
{
	if (!Mitra_inited)
		Mitra_static_init();
	Mitra *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Mitra_class;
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
	self->fields_state = 0;
	self->FS_cards = 1;
	self->FS_init = 2;
	self->gave_initial_hint = false;
	self->state_counter = 0;
	self->b1 = false;
	self->b2 = false;
	self->ctr = 0;
	self->GO_STATE_AFTER = 2;
	self->GO_STATE_DURING = 1;
	self->GO_STATE_BEFORE = 0;
	self->GO_STATE = 0;
	self->t = 0;
	self->tm = 2.5;
	self->repeats = 0;
	self->jumpedonce = false;
	self->gave_quest_hint = false;
	Mitra_ctor(self, _player, _parent, _xml);
	return self;
}

void Mitra_ctor(Mitra *self, Player *_player, Any _parent, As3Xml *_xml)
{
	Number _t1;
	int _s2;
	const char *_t3;
	self->cid = CLASS_ID_MITRA;
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	self->tl->x = ((Number)Registry_CURRENT_GRID_X * 160);
	self->tl->y = (20 + ((Number)Registry_CURRENT_GRID_Y * 160));
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	V_FlxSprite_addAnimation(self, "bike_d", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(self, "bike_u", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(self, "bike_idle_u", LIST(any_num(4)), 8, true);
	V_FlxSprite_addAnimation(self, "bike_r", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(self, "bike_l", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(6)), 8, true);
	V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(8)), 8, true);
	V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(7)), 8, true);
	V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(7)), 8, true);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Mitra_on_anim_change));
	FlxSprite_play((FlxSprite *)self, "idle_d", false);
	AS3_STORE_FIELD(FlxSprite *, self, self->bike, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->bike, Mitra_bike_sprite, true, false, 20, 20, false);
	V_FlxSprite_addAnimation(self->bike, "r", LIST(any_num(1)), 2, true);
	V_FlxSprite_addAnimation(self->bike, "d", LIST(any_num(0)), 2, true);
	V_FlxSprite_addAnimation(self->bike, "u", LIST(any_num(2)), 2, true);
	AS3_NN(FlxSprite *, self->bike)->visible = false;
	FlxSprite_play((FlxSprite *)self->bike, "r", false);
	AS3_NN(FlxSprite *, self->bike)->width = 16;
	AS3_NN(FlxSprite *, self->bike)->height = 10;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bike)->offset)->x = 2;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bike)->offset)->y = 11;
	dyn_callv_site(&_dx2, &Mitra_class, dyn_get_site(&_dx1, &Mitra_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->bike)});
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new(self->x, self->y, 20, 20));
	AS3_STORE_FIELD(FlxObject *, self, self->sage_active_region, FlxObject_new(self->x, self->y, 20, 20));
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
	_t3 = Registry_CURRENT_MAP_NAME;
	_s2 = as3_streq(_t3, "OVERWORLD") ? 0 : as3_streq(_t3, "FIELDS") ? 1 : as3_streq(_t3, "CLIFF") ? 2 : as3_streq(_t3, "GO") ? 3 : -1;
	switch (_s2) {
	case 0:
		Mitra_to_bike((Mitra *)self);
		if (self->dame_frame == 0) {
			Registry_EVENT_CHANGE_VOLUME_SCALE = true;
			Registry_EVENT_CHANGE_VOLUME_SCALE_TARGET = 0.3;
			AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Mitra_overworld_logic));
			self->visible = false;
			if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_mitra, DH_scene_mitra_overworld_initial_overworld, "")) {
				self->exists = false;
			}
		}
		break;
	case 1:
		AS3_NN(FlxSprite *, self->bike)->visible = true;
		AS3_NN(FlxSprite *, self->bike)->x = (self->x - 20);
		AS3_NN(FlxSprite *, self->bike)->y = (self->y + 20);
		if (((Registry_inited ? (void)0 : Registry_static_init()), Registry_all_bosses_dead()) && (Registry_nr_growths < 36)) {
			As3_traceOn ? as3_trace("Mitra.as : All bosses dead!") : (void)0;
			self->fields_state = self->FS_cards;
		}
		if (((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_mitra, DH_scene_mitra_fields_init, "FIELDS")) == false) {
			self->fields_state = self->FS_init;
		}
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Mitra_fields_logic));
		FlxSprite_loadGraphic((FlxSprite *)self, Mitra_mitra_sprite, true, false, 16, 16, false);
		break;
	case 2:
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Mitra_cliff_logic));
		self->x = (self->tl->x - 20);
		self->y = (self->tl->y + 70);
		Mitra_to_bike((Mitra *)self);
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
			self->exists = false;
		}
		break;
	case 3:
		/* Make a sage sprite */
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Blue_Done), any_bool(false))) {
			self->exists = false;
			break;
		}
		FlxSprite_loadGraphic((FlxSprite *)self, Mitra_mitra_on_bike_sprite, true, false, 20, 20, false);
		self->visible = false;
		AS3_STORE_FIELD(FlxSprite *, self, self->sage, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->sage, Sage_sage_sprite, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self->sage, "walk_d", LIST(any_num(0), any_num(1)), 6, true);
		V_FlxSprite_addAnimation(self->sage, "walk_r", LIST(any_num(2), any_num(3)), 6, true);
		V_FlxSprite_addAnimation(self->sage, "walk_l", LIST(any_num(2), any_num(3)), 6, true);
		V_FlxSprite_addAnimation(self->sage, "walk_u", LIST(any_num(4), any_num(5)), 6, true);
		V_FlxSprite_addAnimation(self->sage, "idle_d", LIST(any_num(6)), 0, true);
		V_FlxSprite_addAnimation(self->sage, "idle_r", LIST(any_num(7)), 0, true);
		V_FlxSprite_addAnimation(self->sage, "idle_l", LIST(any_num(7)), 0, true);
		V_FlxSprite_addAnimation(self->sage, "idle_u", LIST(any_num(8)), 0, true);
		AS3_NN(FlxSprite *, self->sage)->visible = false;
		dyn_callv_site(&_dx4, &Mitra_class, dyn_get_site(&_dx3, &Mitra_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->sage)});
		AS3_STORE_FIELD(FlxSprite *, self, self->bullet, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->bullet, Sage_Boss_embed_sage_attacks, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self->bullet, "a", LIST(any_num(0), any_num(1)), 8, true);
		FlxSprite_play((FlxSprite *)self->bullet, "a", false);
		dyn_callv_site(&_dx6, &Mitra_class, dyn_get_site(&_dx5, &Mitra_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->bullet)});
		AS3_STORE_WB_ANY(self->logic, any_fn(self, (void *)Mitra_go_logic));
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_go_mitra), any_bool(true))) {
			self->GO_STATE = self->GO_STATE_AFTER;
			FlxSprite_loadGraphic((FlxSprite *)self, Mitra_mitra_sprite, true, false, 16, 16, false);
			AS3_NN(FlxSprite *, self->sage)->x = ((self->tl->x + 32) + 8);
			AS3_NN(FlxSprite *, self->sage)->y = ((self->tl->y + ((Number)7 * 16)) + 2);
			AS3_NN(FlxSprite *, self->sage)->visible = true;
			AS3_NN(FlxSprite *, self->bike)->visible = true;
			self->visible = true;
			AS3_NN(FlxSprite *, self->bike)->x = ((self->tl->x + ((Number)6 * 16)) + 2);
			AS3_NN(FlxSprite *, self->bike)->y = (self->tl->y + ((Number)7 * 16));
			self->x = ((self->tl->x + ((Number)6 * 16)) + 2);
			self->y = ((self->tl->y + ((Number)8 * 16)) - 20);
		}
		break;
		;
	}
}

void Mitra_preUpdate(Mitra *self)
{
	AS3_SELF(self);
	if (FlxObject_get_solid((FlxObject *)self)) {
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx7, &Mitra_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Mitra_update(Mitra *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx8, &Mitra_class, self->parent, "state"), dyn_get_site(&_dx9, &Mitra_class, self->parent, "S_NORMAL"))) {
		any_callv(self->logic, 0, NULL);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Mitra_go_logic(Mitra *self)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	if (self->GO_STATE == self->GO_STATE_BEFORE) {
		if (((self->ctr == 0) && (AS3_NN(Player *, self->player)->x < (self->tl->x + ((Number)7 * 16)))) && (AS3_NN(Player *, self->player)->y < (self->tl->y + ((Number)7 * 16)))) {
			/* Move into place. */
			self->ctr = 1;
		}
		if (self->ctr == 1) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			AS3_NN(Player *, self->player)->x += 1;
			FlxSprite_play((FlxSprite *)self->player, "walk_r", false);
			if (AS3_NN(Player *, self->player)->x > (self->tl->x + ((Number)7 * 16))) {
				AS3_NN(Player *, self->player)->x = (self->tl->x + ((Number)7 * 16));
				self->ctr++;
			}
		} else if (self->ctr == 2) {
			if (AS3_NN(Player *, self->player)->y > (self->tl->y + ((Number)7 * 16))) {
				AS3_NN(Player *, self->player)->y -= 1;
				FlxSprite_play((FlxSprite *)self->player, "walk_u", false);
			} else if (AS3_NN(Player *, self->player)->y < ((self->tl->y + ((Number)7 * 16)) - 3)) {
				AS3_NN(Player *, self->player)->y += 1;
				FlxSprite_play((FlxSprite *)self->player, "walk_d", false);
			} else {
				FlxSprite_play((FlxSprite *)self->player, "idle_r", false);
				AS3_NN(Player *, self->player)->y = (self->tl->y + ((Number)7 * 16));
				self->visible = true;
				FlxSprite_play((FlxSprite *)self, "bike_l", false);
				AS3_NN(FlxPoint *, self->velocity)->x = (-45);
				self->x = (self->tl->x + 160);
				self->y = (self->tl->y + ((Number)5 * 16));
				self->ctr++;
			}
		} else if (self->ctr == 3) {
			if (self->x < (AS3_NN(Player *, self->player)->x - 24)) {
				AS3_NN(FlxPoint *, self->velocity)->y = 45;
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
				FlxSprite_play((FlxSprite *)self, "bike_d", false);
				if (self->y > (AS3_NN(Player *, self->player)->y - 4)) {
					FlxSprite_loadGraphic((FlxSprite *)self, Mitra_mitra_sprite, true, false, 16, 16, false);
					AS3_NN(FlxPoint *, self->velocity)->y = 20;
					FlxSprite_play((FlxSprite *)self, "walk_d", false);
					AS3_NN(FlxSprite *, self->bike)->visible = true;
					AS3_NN(FlxSprite *, self->bike)->x = (AS3_NN(Player *, self->player)->x - 18);
					AS3_NN(FlxSprite *, self->bike)->y = (AS3_NN(Player *, self->player)->y + 10);
					self->ctr++;
				}
			}
		} else if (self->ctr == 4) {
			if (self->y > (AS3_NN(Player *, self->player)->y + AS3_NN(Player *, self->player)->height)) {
				AS3_NN(FlxPoint *, self->velocity)->y = 0;
				AS3_NN(FlxPoint *, self->velocity)->x = 20;
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
				if (self->x > AS3_NN(Player *, self->player)->x) {
					FlxSprite_play((FlxSprite *)self->player, "idle_d", false);
					FlxSprite_play((FlxSprite *)self, "idle_u", false);
					AS3_NN(FlxPoint *, self->velocity)->x = 0;
					AS3_NN(FlxSprite *, self->sage)->x = (self->tl->x + ((Number)4 * 16));
					AS3_NN(FlxSprite *, self->sage)->y = (self->tl->y + 160);
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sage)->velocity)->y = (-20);
					AS3_NN(FlxSprite *, self->sage)->visible = true;
					FlxSprite_play((FlxSprite *)self->sage, "walk_u", false);
					self->ctr++;
				}
			}
		} else if (self->ctr == 5) {
			if (AS3_NN(FlxSprite *, self->sage)->y < ((self->tl->y + ((Number)8 * 16)) - 8)) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sage)->velocity)->y = 0;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sage)->velocity)->x = (-20);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sage)->scale)->x = (-1);
				FlxSprite_play((FlxSprite *)self->sage, "walk_l", false);
				if (AS3_NN(FlxSprite *, self->sage)->x < ((self->tl->x + ((Number)2 * 16)) + 8)) {
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sage)->velocity)->x = 0;
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sage)->scale)->x = 1;
					FlxSprite_play((FlxSprite *)self->sage, "idle_r", false);
					self->GO_STATE = self->GO_STATE_DURING;
					self->ctr = 0;
					(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_sage, "one", 0);
				}
			}
		}
	} else if (self->GO_STATE == self->GO_STATE_DURING) {
		if (AS3_NN(Player *, self->player)->x > (self->tl->x + ((Number)9 * 16))) {
			AS3_NN(Player *, self->player)->x = (self->tl->x + ((Number)9 * 16));
		}
		if (AS3_NN(Player *, self->player)->x < (self->tl->x + 16)) {
			AS3_NN(Player *, self->player)->x = (self->tl->x + 16);
		}
		if (AS3_NN(Player *, self->player)->y > (self->tl->y + ((Number)9 * 16))) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + ((Number)9 * 16));
		}
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + 16)) {
			AS3_NN(Player *, self->player)->y = (self->tl->y + 16);
		}
		if (self->ctr == 0) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "one", "", (-1), false);
			self->ctr++;
			FlxSprite_play((FlxSprite *)self->player, "idle_l", false);
			FlxSprite_play((FlxSprite *)self, "idle_l", false);
			AS3_NN(FlxPoint *, self->scale)->x = (-1);
		} else if (self->ctr == 1) {
			FlxSprite_play((FlxSprite *)self->player, "idle_l", false);
			if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
				dyn_set_site(&_dx10, &Mitra_class, self->parent, "dialogue_latency", any_num((-1)));
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "one", "", (-1), false);
				self->repeats++;
				if (self->repeats == 6) {
					self->ctr++;
					FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_charge));
				}
			}
		} else if (self->ctr == 2) {
			AS3_NN(FlxSprite *, self->bullet)->x = (AS3_NN(FlxSprite *, self->sage)->x + AS3_NN(FlxSprite *, self->sage)->width);
			AS3_NN(FlxSprite *, self->bullet)->y = AS3_NN(FlxSprite *, self->sage)->y;
			FlxObject_flicker((FlxObject *)self->bullet, 0.1);
			self->t += FlxG_elapsed;
			if (self->t > self->tm) {
				self->t = 0;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bullet)->velocity)->x = 10;
				self->ctr++;
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->laser_pew_group, 1);
			}
			/* Fire bullet */
		} else if (self->ctr == 3) {
			if (AS3_NN(FlxSprite *, self->bullet)->x > (AS3_NN(FlxSprite *, self->bike)->x - 3)) {
				AS3_NN(FlxSprite *, self->bullet)->visible = false;
				FlxG_flash(0xffff0000u, 1, any_obj(NULL), false);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound(self->bullet, 0, 0);
				self->ctr = 6;
			}
			if (V_FlxObject_overlaps(self->bullet, (FlxBasic *)self->player, false, NULL)) {
				FlxG_flash(0xffff0000u, 1, any_obj(NULL), false);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound(self->bullet, 0, 0);
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
				AS3_NN(FlxSprite *, self->bullet)->visible = false;
				FlxSprite_play((FlxSprite *)self->player, "slumped", false);
				self->ctr = 4;
			}
			if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->bullet, false, NULL)) {
				FlxG_flash(0xffffffffu, 1, any_obj(NULL), false);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound(self->bullet, 0, 0);
				self->ctr = 4;
				AS3_NN(FlxSprite *, self->bullet)->visible = false;
			}
		} else if (self->ctr == 4) {
			/* Wares doesnt gets hit */
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 0, false);
			self->ctr = 5;
		} else if (self->ctr == 5) {
			if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
				dyn_set_site(&_dx11, &Mitra_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				self->ctr = 9;
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 1, false);
			}
		} else if (self->ctr == 6) {
			/* wares gets hit */
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 2, false);
			self->ctr++;
		} else if (self->ctr == 7) {
			AS3_NN(FlxPoint *, self->velocity)->x = (-20);
			AS3_NN(FlxPoint *, self->scale)->x = (-1);
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			if (self->x < AS3_NN(FlxSprite *, self->bike)->x) {
				FlxSprite_play((FlxSprite *)self, "idle_u", false);
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
				AS3_NN(FlxPoint *, self->scale)->x = 1;
				dyn_set_site(&_dx12, &Mitra_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 3, false);
				self->ctr++;
			}
		} else if (self->ctr == 8) {
			if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
				FlxSprite_play((FlxSprite *)self, "idle_l", false);
				AS3_NN(FlxPoint *, self->scale)->x = (-1);
				dyn_set_site(&_dx13, &Mitra_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 4, false);
				self->ctr++;
			}
		} else if (self->ctr == 9) {
			if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
				dyn_set_site(&_dx14, &Mitra_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 5, false);
				self->ctr = 10;
				self->GO_STATE = self->GO_STATE_AFTER;
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_go_mitra, any_bool(true));
			}
		}
	} else if (self->GO_STATE == self->GO_STATE_AFTER) {
		AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
		AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
		AS3_NN(FlxObject *, self->sage_active_region)->x = (AS3_NN(FlxSprite *, self->sage)->x - 2);
		AS3_NN(FlxObject *, self->sage_active_region)->y = (AS3_NN(FlxSprite *, self->sage)->y - 2);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->sage), any_obj(self->player), "idle");
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
		self->immovable = true;
		_t1 = self->sage, AS3_NN(FlxSprite *, _t1)->immovable = (AS3_NN(FlxSprite *, self->bike)->immovable = true);
		FlxG_collide((FlxBasic *)self->sage, (FlxBasic *)self->player, any_obj(NULL));
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		FlxG_collide((FlxBasic *)self->bike, (FlxBasic *)self->player, any_obj(NULL));
		if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
			/* mitra */
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Happy_Done))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_happy_posthappy_mitra, "", (-1), false);
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 7, false);
			}
		}
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->sage_active_region, false, NULL)) {
			AS3_NN(Player *, self->player)->actions_disabled = true;
		}
		if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->sage_active_region)) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Happy_Done))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_happy_posthappy_sage, "", (-1), false);
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, "hit", "", 6, false);
			}
		}
	}
}

void Mitra_cliff_logic(Mitra *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	if (self->state_counter == 0) {
		if ((AS3_NN(Player *, self->player)->y > (self->tl->y + 50)) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_LADDER)) {
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "MITRA");
			Player_be_idle((Player *)self->player);
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
			/* DH.dialogue_popup("Hey, Young!"); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 0)));
			self->state_counter = 1;
			self->x = ((self->tl->x + 160) + 20);
			self->y = (self->tl->y + 80);
		}
	} else if (self->state_counter == 1) {
		Player_be_idle((Player *)self->player);
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
			FlxSprite_play((FlxSprite *)self, "bike_l", false);
			AS3_NN(FlxPoint *, self->velocity)->x = (-37);
			self->state_counter = 2;
		}
	} else if (self->state_counter == 2) {
		if (self->x <= AS3_NN(Player *, self->player)->x) {
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			AS3_NN(FlxSprite *, self->bike)->x = (self->x - 1);
			AS3_NN(FlxSprite *, self->bike)->y = (self->y - 1);
			AS3_NN(FlxSprite *, self->bike)->visible = true;
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES))) {
				/* DH.dialogue_popup("Are those bike shoes for me?  Wow!  Thanks, Young!  I’ve been thinking about getting these, since Wares has those pedals where you can clip in bike shoes.  Here, Young, take my boots in exchange!  They have these cool springs that let you jump really high! You press " + Registry.controls[Keys.IDX_ACTION_2] + " to jump with them on!"); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 1)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 2))));
			} else {
				/* DH.dialogue_popup("Hi Young!  Notice anything new? ^... ^... Oh, well, I got new biking shoes, see!  They clip into Wares' pedals.  Since I’ll no longer be needing my old boots, I want you to have them, Young!  They have these cool springs that let you jump really high! You press " + Registry.controls[Keys.IDX_ACTION_2] + " to jump with them on!"); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 3)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 4))));
			}
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(true));
			Registry_bound_item_2 = "JUMP";
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES, any_bool(false));
			self->state_counter = 6;
			FlxSprite_loadGraphic((FlxSprite *)self, Mitra_mitra_sprite, true, false, 16, 16, false);
			FlxSprite_play((FlxSprite *)self, "idle_u", false);
			_t1 = self->offset, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->offset)->y = 0);
		}
	} else if (self->state_counter == 3) {
		if (!((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			Player_be_idle((Player *)self->player);
			/* DH.dialogue_popup("Alright, take care!"); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 5)));
			self->state_counter = 4;
		}
	} else if (self->state_counter == 4) {
		if (!((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
			AS3_NN(FlxPoint *, self->velocity)->x = 37;
			AS3_NN(FlxSprite *, self->bike)->visible = false;
			Mitra_to_bike((Mitra *)self);
			FlxSprite_play((FlxSprite *)self, "bike_r", false);
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			self->state_counter = 5;
		}
	} else if (self->state_counter == 5) {
		if (self->x > (self->tl->x + 160)) {
			self->exists = false;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
			Registry_E_FADE_AND_SWITCH = true;
			Registry_E_FADE_AND_SWITCH_SONG = "CLIFF";
			(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		}
	} else if (self->state_counter == 6) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
		self->immovable = true;
		AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
		AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		if (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_AIR) {
			self->jumpedonce = true;
		}
		if (((V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL) && (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			Player_be_idle((Player *)self->player);
			if (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_mitra, "smells")) == (-1)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_increment_property(DH_name_mitra, "smells");
				/* DH.dialogue_popup("Go on, try them out!  ^...They’re not THAT smelly."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 6)));
			} else {
				if (self->jumpedonce) {
					/* DH.dialogue_popup("Cool, huh?"); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 7)));
				}
			}
		}
		if (AS3_NN(Player *, self->player)->y < (self->tl->y + 49)) {
			self->state_counter = 3;
		}
		if (AS3_NN(Player *, self->player)->x > (self->tl->x + 135)) {
			if (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND) {
				self->state_counter = 3;
			}
			AS3_NN(Player *, self->player)->x = (self->tl->x + 135);
		}
	}
}

/* hints and shit */
void Mitra_fields_logic(Mitra *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->bike)->immovable = true;
	FlxG_collide((FlxBasic *)self->bike, (FlxBasic *)self->player, any_obj(NULL));
	if (self->fields_state == self->FS_cards) {
		/* Find next card thing to help with */
		Mitra_idle_card((Mitra *)self);
	} else if (self->fields_state == self->FS_init) {
		Mitra_idle_fields_init((Mitra *)self);
	} else {
		Mitra_idle_fields((Mitra *)self);
		/* Give hints about game, maybe */
		/* Orj ust talk in general */
	}
}

void Mitra_idle_fields_init(Mitra *self)
{
	AS3_SELF(self);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
	self->immovable = true;
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
		if (((DH_inited ? (void)0 : DH_static_init()), DH_get_scene_position(DH_name_mitra, DH_scene_mitra_fields_init, "")) < 2) {
			if (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_mitra, "wares")) != (-1)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_init, "", 0, false);
				(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_mitra, DH_scene_mitra_fields_init, 2);
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_init, "", 1, false);
				(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_mitra, DH_scene_mitra_fields_init, 2);
			}
		} else {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_init, "", (-1), false);
		}
	}
}

void Mitra_overworld_logic(Mitra *self)
{
	int32_t dx = 0;
	FlxPoint *_t1;
	AS3_SELF(self);
	Mitra_overworld_logic_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	switch (self->state_counter) {
	case 0:
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			self->state_counter++;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(self), any_obj(self->player), any_obj(self->velocity), 80);
			self->visible = true;
		} else {
			if (Math_abs((AS3_NN(Player *, self->player)->y - self->y)) < 48) {
				if (!Registry_EVENT_CHANGE_VOLUME_SCALE && !((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
					SoundData_start_song_from_title((SoundData *)Registry_sound_data, "MITRA");
					Registry_volume_scale = 1;
					self->x -= 20;
					/* Keep mitra off screen */
					AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
					FlxSprite_play((FlxSprite *)self->player, "idle_l", false);
					FlxSprite_play((FlxSprite *)self, "bike_r", false);
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_overworld_initial_overworld, "", (-1), false);
				} else {
				}
			}
		}
		break;
	case 1:
		/* Move down */
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		if (((AS3_NN(Player *, self->player)->x - self->x) < 24) && ((self->x > (((Number)Registry_CURRENT_GRID_X * 160) + 40)))) {
			self->state_counter++;
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			AS3_NN(FlxPoint *, self->velocity)->y = 80;
			FlxSprite_play((FlxSprite *)self, "bike_d", false);
		}
		break;
	case 2:
		/* move right */
		if ((self->y - AS3_NN(Player *, self->player)->y) > 24) {
			self->state_counter++;
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			AS3_NN(FlxPoint *, self->velocity)->x = 80;
			FlxSprite_play((FlxSprite *)self->player, "idle_d", false);
			FlxSprite_play((FlxSprite *)self, "bike_r", false);
		}
		break;
	case 3:
		/* Hit the wall, flash, shake, cahnge graphic */
		if (self->touching != FlxObject_NONE) {
			FlxG_shake(0.02, 0.3, any_obj(NULL), true, 0);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
			FlxSprite_loadGraphic((FlxSprite *)self, Mitra_mitra_sprite, true, false, 16, 16, false);
			self->width = (self->height = 10);
			AS3_NN(FlxPoint *, self->offset)->x = 3;
			AS3_NN(FlxPoint *, self->offset)->y = 3;
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			FlxSprite_play((FlxSprite *)self, "idle_r", false);
			/* Bike stuff */
			AS3_NN(FlxSprite *, self->bike)->visible = true;
			AS3_NN(FlxSprite *, self->bike)->x = (self->x - 4);
			AS3_NN(FlxSprite *, self->bike)->y = self->y;
			/* After flash, move left */
			FlxG_flash(0xffffffffu, 1.0, any_fn4(_env, (void *)Mitra_fn1, Mitra_fn1_thunk, 0), false);
		}
		break;
	case 4:
		/* walk up to player */
		if (self->x < (AS3_NN(Player *, self->player)->x + 3)) {
			self->x = AS3_NN(Player *, self->player)->x;
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			AS3_NN(FlxPoint *, self->velocity)->y = (-20);
			FlxSprite_play((FlxSprite *)self->player, "idle_d", false);
			FlxSprite_play((FlxSprite *)self, "walk_u", false);
			self->state_counter++;
		}
		break;
	case 5:
		/* Face player, talk */
		if (self->y < (AS3_NN(Player *, self->player)->y + 26)) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			FlxSprite_play((FlxSprite *)self, "idle_u", false);
			self->state_counter++;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_overworld_initial_overworld, "", (-1), false);
		}
		break;
	case 6:
		/* wait to be done */
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			self->state_counter++;
		}
		break;
	case 7:
		/* If player is below mitra, have mitra walk left/rght first before biking */
		/* nvm dont need it anymore */
		if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_mitra, DH_scene_mitra_overworld_initial_overworld, "")) {
			dx = AS3_INT((self->x - AS3_NN(Player *, self->player)->x));
			if (((AS3_NN(FlxPoint *, self->velocity)->x != 20) && (Math_abs(dx) < 20)) && (self->y < AS3_NN(Player *, self->player)->y)) {
				if ((dx < 20) && (dx > (-4))) {
					AS3_NN(FlxPoint *, self->velocity)->x = 20;
					FlxSprite_play((FlxSprite *)self, "walk_r", false);
				} else if ((dx > (-20)) && (dx < (-4))) {
					AS3_NN(FlxPoint *, self->velocity)->x = 20;
					FlxSprite_play((FlxSprite *)self, "walk_r", false);
				}
			} else {
				Player_be_idle((Player *)self->player);
				/* Touch the bike first */
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
				self->touching = FlxObject_NONE;
				AS3_NN(FlxPoint *, self->velocity)->x = 20;
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
				if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self), any_obj(self->bike))) < 8) {
					self->state_counter++;
					Mitra_to_bike((Mitra *)self);
					AS3_NN(FlxSprite *, self->bike)->visible = false;
					FlxSprite_play((FlxSprite *)self, "bike_d", false);
					AS3_NN(FlxPoint *, self->velocity)->y = 50;
					AS3_NN(FlxPoint *, self->velocity)->x = 0;
				}
			}
		} else {
			if ((false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) && (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self), any_obj(self->player))) > 48)) {
				Player_be_idle((Player *)self->player);
				(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_end(DH_name_mitra, DH_scene_mitra_overworld_initial_overworld);
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_overworld_initial_overworld, "", (-1), false);
				/* otherwise wait for interaction */
			} else {
				Mitra_idle((Mitra *)self, DH_scene_mitra_overworld_initial_overworld);
			}
		}
		break;
	case 8:
		/* When off map, change song back */
		if (self->y > (((Number)160 * (((int64_t)Registry_CURRENT_GRID_Y + 1))) + 30)) {
			Registry_volume_scale -= 0.02;
			if (Registry_volume_scale < 0.2) {
				(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
				(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
				AS3_NN(Player *, self->player)->ANIM_STATE = 7;
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "OVERWORLD");
				Registry_volume_scale = 1;
				self->exists = false;
			}
		}
		break;
		;
	}
}

void Mitra_idle(Mitra *self, const char *scene)
{
	AS3_SELF(self);
	self->immovable = true;
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
	if ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_are_facing_opposite(any_obj(self), any_obj(self->player)))) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->player), any_obj(self), "idle");
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, scene, "", (-1), false);
		if (as3_streq(scene, DH_scene_mitra_overworld_initial_overworld)) {
			/* If we heard the "wares" line then set a flag which */
			/* affects the init FIELDS scene for mitra */
			(DH_inited ? (void)0 : DH_static_init()), DH_increment_property(DH_name_mitra, "wares");
		}
	}
}

void Mitra_idle_card(Mitra *self)
{
	int32_t i = 0;
	int32_t j = 0;
	AS3_SELF(self);
	self->immovable = true;
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
	if ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_are_facing_opposite(any_obj(self), any_obj(self->player)))) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->player), any_obj(self), "idle");
		/* Give quest hint first till they go to cliff? */
		if (!self->gave_quest_hint) {
			self->gave_quest_hint = true;
			if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_QUEST_CLIFF), any_bool(false))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_quest_event, "", (-1), false);
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_QUEST_MITRA, any_bool(true));
				return;
			}
		}
		i = AS3_INT((36 * Math_random()));
		for (j = 0; j < 36; j++) {
			if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), AS3_INT(as3_mod((((int64_t)i + j)), 36)))))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_mitra, DH_scene_mitra_fields_card_hints, AS3_INT(as3_mod((((int64_t)i + j)), 36)));
				break;
			}
		}
		if (Registry_nr_growths == 0) {
			(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_mitra, DH_scene_mitra_fields_card_hints, 36);
		}
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_card_hints, "", (-1), false);
	}
}

void Mitra_idle_fields(Mitra *self)
{
	AS3_SELF(self);
	self->immovable = true;
	AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxObject *, self->active_region)->y = (self->y - 2);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
	if ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_are_facing_opposite(any_obj(self), any_obj(self->player)))) {
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->player), any_obj(self), "idle");
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES))) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES, any_bool(false));
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP, any_bool(true));
			Registry_bound_item_2 = "JUMP";
			/* DH.dialogue_popup("Wow, are those the biking shoes from Finty's shop?  You're giving them to me?  Thanks, Young, I really appreciate it!  Here, try out my old shoes in return--I think you'll find them really useful!  There's an engraving on the shoes that says \"Press " + Registry.controls[Keys.IDX_ACTION_2] + " to jump\".  I've never understood that, though, because there's no \"" + Registry.controls[Keys.IDX_ACTION_2] + "\" anywhere on the shoes..."); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 8)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 9)), any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("mitra", 10))));
		} else if (!self->gave_initial_hint) {
			self->gave_initial_hint = true;
			/* Before widmill event. */
			if (any_eq(any_num(0), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening))) {
				/* hint to go to beach (or forest) */
				if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx))) && !(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx)))) {
					if (Math_random() < 0.5) {
						(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 1, false);
					} else {
						(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 2, false);
					}
				} else if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx)) && !(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx)))) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 8, false);
				} else if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Redcave_Boss_Dead_Idx))) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Crowd_Boss_Dead_Idx))) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 7, false);
					/* hint to go to windmill */
				} else {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 3, false);
				}
			} else {
				/* If the bosses aren't all dead, hint to go past dungeon statues */
				if (!((Registry_inited ? (void)0 : Registry_static_init()), Registry_all_bosses_dead())) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 4, false);
					/* If don't have the transformer, hint to go to terminal */
				} else if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_TRANSFORMER)))) {
					/* No GO yet */
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 5, false);
					/* Otheriwse a hint for hte puzzle? */
				} else {
					/* got swap */
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_game_hints, "FIELDS", 6, false);
				}
			}
		} else if (!self->gave_quest_hint) {
			/* Give quest hint first till they go to cliff? */
			if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_QUEST_CLIFF), any_bool(false))) {
				if (true == ((DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_quest_event, "", (-1), false))) {
					self->gave_quest_hint = true;
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_QUEST_MITRA, any_bool(true));
				}
				return;
			}
		} else {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_fields_general_banter, "", (-1), false);
		}
	}
}

void Mitra_to_bike(Mitra *self)
{
	AS3_SELF(self);
	FlxSprite_loadGraphic((FlxSprite *)self, Mitra_mitra_on_bike_sprite, true, false, 20, 20, false);
	self->width = (self->height = 10);
	FlxSprite_centerOffsets((FlxSprite *)self, true);
}

void Mitra_on_anim_change(Mitra *self, const char *name, int32_t frame, int32_t index_)
{
	AS3_SELF(self);
	if ((as3_streq(name, "walk_l") || as3_streq(name, "bike_l")) || as3_streq(name, "idle_l")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
	}
}

void Mitra_destroy(Mitra *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx16, &Mitra_class, dyn_get_site(&_dx15, &Mitra_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->bike), any_bool(true)});
	V_FlxBasic_destroy(self->bike);
	AS3_STORE_FIELD(FlxSprite *, self, self->bike, NULL);
	if (self->sage != NULL) {
		dyn_callv_site(&_dx18, &Mitra_class, dyn_get_site(&_dx17, &Mitra_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->sage), any_bool(true)});
		V_FlxBasic_destroy(self->sage);
		AS3_STORE_FIELD(FlxSprite *, self, self->sage, NULL);
	}
	if (self->bullet != NULL) {
		dyn_callv_site(&_dx20, &Mitra_class, dyn_get_site(&_dx19, &Mitra_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->bullet), any_bool(true)});
		V_FlxBasic_destroy(self->bullet);
		AS3_STORE_FIELD(FlxSprite *, self, self->bullet, NULL);
	}
	V_FlxBasic_destroy(self->active_region);
	AS3_STORE_FIELD(FlxObject *, self, self->active_region, NULL);
	V_FlxBasic_destroy(self->sage_active_region);
	AS3_STORE_FIELD(FlxObject *, self, self->sage_active_region, NULL);
	(DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished();
	(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Mitra_inited;
void Mitra_static_init(void)
{
	if (Mitra_inited)
		return;
	Mitra_inited = true;
	FlxSprite_static_init();
}

static void Mitra_fn1(Mitra_overworld_logic_env *_penv)
{
	(void)_penv;
	Mitra *self = _penv->self;
	(void)self;
	self->state_counter++;
	AS3_NN(FlxPoint *, self->velocity)->x = (-20);
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	FlxSprite_play((FlxSprite *)self, "walk_l", false);
	FlxSprite_play((FlxSprite *)self->player, "idle_r", false);
}

static Any Mitra_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Mitra_fn1(_penv);
	return ANY_UNDEF;
}

