/* entity/gadget/Dust.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */

const char Dust_DUST_SPRITE[] = "res/sprites/gadgets/dust.png";
const char Dust_S_DUST_POOF[] = "_up/_up/sfx/dustpoof.mp3";
FlxSound *Dust_dust_sound;
int32_t Dust_EMPTY_FRAME = 4;

static const GameVT Dust_gvt = {
	.FlxBasic_destroy = (void *)Dust_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Dust_update,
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
static const As3GcRef Dust_gcRefs[] = {
	{(uint16_t)offsetof(Dust, cameras), 0},
	{(uint16_t)offsetof(Dust, velocity), 0},
	{(uint16_t)offsetof(Dust, acceleration), 0},
	{(uint16_t)offsetof(Dust, drag), 0},
	{(uint16_t)offsetof(Dust, maxVelocity), 0},
	{(uint16_t)offsetof(Dust, scrollFactor), 0},
	{(uint16_t)offsetof(Dust, _point), 0},
	{(uint16_t)offsetof(Dust, _rect), 0},
	{(uint16_t)offsetof(Dust, last), 0},
	{(uint16_t)offsetof(Dust, path), 0},
	{(uint16_t)offsetof(Dust, origin), 0},
	{(uint16_t)offsetof(Dust, offset), 0},
	{(uint16_t)offsetof(Dust, scale), 0},
	{(uint16_t)offsetof(Dust, blend), 0},
	{(uint16_t)offsetof(Dust, framePixels), 0},
	{(uint16_t)offsetof(Dust, _animations), 0},
	{(uint16_t)offsetof(Dust, _curAnim), 0},
	{(uint16_t)offsetof(Dust, _callback), 1},
	{(uint16_t)offsetof(Dust, _pixels), 0},
	{(uint16_t)offsetof(Dust, _flashPoint), 0},
	{(uint16_t)offsetof(Dust, _flashRect), 0},
	{(uint16_t)offsetof(Dust, _flashRect2), 0},
	{(uint16_t)offsetof(Dust, _flashPointZero), 0},
	{(uint16_t)offsetof(Dust, _colorTransform), 0},
	{(uint16_t)offsetof(Dust, _matrix), 0},
	{(uint16_t)offsetof(Dust, parabola_thing), 0},
	{(uint16_t)offsetof(Dust, my_shadow), 0},
	{(uint16_t)offsetof(Dust, sfx), 1},
	{(uint16_t)offsetof(Dust, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Dust, xml), 0},
	{(uint16_t)offsetof(Dust, midpoint), 0},
	{(uint16_t)offsetof(Dust, parent), 1},
};
const As3Class Dust_class = {
	"Dust", &FlxSprite_class, NULL,
	.gvt = &Dust_gvt,
	.gcRefs = Dust_gcRefs,
	.gcRefCount = 32,
};

Dust *Dust_new(int32_t _x, int32_t _y, As3Xml *_xml, Any _parent)
{
	if (!Dust_inited)
		Dust_static_init();
	Dust *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dust_class;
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
	self->ON_CONVEYER = false;
	self->fell_in_hole = false;
	self->on_propelled = false;
	self->poofed_by_player_landing = false;
	self->T_NORMAL = 0;
	self->T_PUZZLE = 1;
	self->INCREMENTED_PUZCT = false;
	self->dame_frame = 0;
	Dust_ctor(self, _x, _y, _xml, _parent);
	return self;
}

/* dust blocks lasers but can be walked over! AH can move it too */
void Dust_ctor(Dust *self, int32_t _x, int32_t _y, As3Xml *_xml, Any _parent)
{
	self->cid = CLASS_ID_DUST;
	AS3_STORE_FIELD(Point *, self, self->midpoint, Point_alloc(0, 0));
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_WB_ANY(self->parent, _parent);
	if (self->xml == NULL) {
		AS3_STORE_FIELD(As3Xml *, self, self->xml, Xml_parse("<Dust></Dust>"));
	}
	FlxSprite_loadGraphic((FlxSprite *)self, Dust_DUST_SPRITE, true, false, 16, 16, false);
	FlxSound_loadEmbedded((FlxSound *)Dust_dust_sound, Dust_S_DUST_POOF, false, 0, 0);
	V_FlxSprite_addAnimation(self, "poof", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 13, false);
	V_FlxSprite_addAnimation(self, "unpoof", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 13, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Dust_on_anim_change));
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust))), any_obj(self));
	if (parseInt(Xml_attr(self->xml, "frame")) == 1) {
		self->dame_frame = self->T_PUZZLE;
	}
}

int32_t Dust_hit(Dust *self, const char *hitter, uint32_t player_dir)
{
	AS3_SELF(self);
	if (as3_streq(hitter, "broom") && self->visible) {
		FlxSprite_play((FlxSprite *)self, "poof", false);
		if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Swept_Dust)))) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Swept_Dust, any_bool(true));
			if (!Intra_is_test) {
				/* DH.dialogue_popup("Your broom is now full of dust!  Attack again to place it."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("dust", 0)));
			}
		}
		FlxSound_play((FlxSound *)Dust_dust_sound);
	}
	if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)4) {
		self->visible = false;
	}
	return Registry_HIT_NORMAL;
	return 0;
}

void Dust_update(Dust *self)
{
	Propelled *propelled = NULL;
	FlxGroup *g = NULL;
	FlxPoint *_t1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	if (self->velocity == NULL) {
		self->exists = false;
		return;
	}
	/* Set midpoint for collision with conveyer-type tiles. */
	self->midpoint->x = (self->x + 8);
	self->midpoint->y = (self->y + 8);
	if (!self->ON_CONVEYER) {
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	}
	/* Check for overlap with a Propelled and if so,
	 * don't fall in a hole. If just poofed, then propel the Propelled. o_o*/
	for (_l2 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_propelled)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		propelled = AS3_ITEM_TO(Propelled *, List_get(_l2, _i2), List_getObj(_l2, _i2), &Propelled_class);
		if (propelled != NULL) {
			if (V_FlxObject_overlaps(propelled, (FlxBasic *)self, false, NULL)) {
				/* Instead, if the propelled is inactive, turn it on, and remove teh dust */
				/* If the propelled is active do nothing */
				Propelled_turn_on((Propelled *)propelled);
				FlxSprite_play((FlxSprite *)self, "poof", false);
				if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)4) {
					self->x = (-5000);
					self->exists = false;
				}
				self->on_propelled = true;
				/*if (poofed_by_player_landing) {
				 propelled.propel_from_dust_poof();
				 }*/
			}
		}
	}
	if (!self->on_propelled && (!any_eq(any_obj(self), dyn_get_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, self->parent, "player"), "raft")))) {
		if (self->fell_in_hole) {
			FlxSprite_play((FlxSprite *)self, "poof", false);
			if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)4) {
				self->x = (-5000);
			}
		}
	}
	self->on_propelled = false;
	if (!any_eq(dyn_get_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, self->parent, "player"), "raft"), any_obj(self))) {
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx5, NULL, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
		/* Can set ON_CONVEYER to true. */
	}
	/* If dust is on the conveyer and player touches it, then the
	 * played should ride on top of it */
	if (self->ON_CONVEYER) {
		if (((((any_eq(dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, self->parent, "player"), "ON_RAFT"), any_bool(false)) && !any_eq(dyn_get_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, self->parent, "player"), "state"), dyn_get_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, self->parent, "player"), "S_AIR"))) && (any_to_num(dyn_get_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, self->parent, "player"), "midpoint"), "x")) < (self->x + self->width))) && (any_to_num(dyn_get_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, self->parent, "player"), "midpoint"), "x")) > self->x)) && (any_to_num(dyn_get_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, self->parent, "player"), "midpoint"), "y")) > self->y)) && (any_to_num(dyn_get_site(&_dx23, NULL, dyn_get_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, self->parent, "player"), "midpoint"), "y")) < (self->y + self->height))) {
			dyn_set_site(&_dx25, NULL, dyn_get_site(&_dx24, NULL, self->parent, "player"), "ON_RAFT", any_bool(true));
			dyn_set_site(&_dx27, NULL, dyn_get_site(&_dx26, NULL, self->parent, "player"), "raft", any_obj(self));
			dyn_callv_site(&_dx29, NULL, dyn_get_site(&_dx28, NULL, self->parent, "bg_sprites"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
			dyn_callv_site(&_dx31, NULL, dyn_get_site(&_dx30, NULL, self->parent, "player_group"), "add", 1, (Any[]){any_obj(self)});
			dyn_callv_site(&_dx33, NULL, dyn_get_site(&_dx32, NULL, self->parent, "player_group"), "move_to_front", 1, (Any[]){any_obj(self)});
		}
	}
	self->ON_CONVEYER = false;
	/* Collision with broom */
	if (((!(dyn_bool_site(&_dx36, NULL, dyn_get_site(&_dx35, NULL, dyn_get_site(&_dx34, NULL, self->parent, "player"), "broom"), "has_dust")) && any_to_bool(dyn_callv_site(&_dx39, NULL, dyn_get_site(&_dx38, NULL, dyn_get_site(&_dx37, NULL, self->parent, "player"), "broom"), "overlaps", 1, (Any[]){any_obj(self)}))) && !(dyn_bool_site(&_dx42, NULL, dyn_get_site(&_dx41, NULL, dyn_get_site(&_dx40, NULL, self->parent, "player"), "broom"), "just_released_dust"))) && (!any_eq(dyn_get_site(&_dx44, NULL, dyn_get_site(&_dx43, NULL, self->parent, "player"), "raft"), any_obj(self)))) {
		if (dyn_bool_site(&_dx47, NULL, dyn_get_site(&_dx46, NULL, dyn_get_site(&_dx45, NULL, self->parent, "player"), "broom"), "visible")) {
			Dust_hit((Dust *)self, "broom", AS3_UINT(any_to_num(dyn_get_site(&_dx51, NULL, dyn_get_site(&_dx50, NULL, dyn_get_site(&_dx49, NULL, dyn_get_site(&_dx48, NULL, self->parent, "player"), "broom"), "root"), "facing"))));
			dyn_set_site(&_dx54, NULL, dyn_get_site(&_dx53, NULL, dyn_get_site(&_dx52, NULL, self->parent, "player"), "broom"), "has_dust", any_bool(true));
			dyn_set_site(&_dx57, NULL, dyn_get_site(&_dx56, NULL, dyn_get_site(&_dx55, NULL, self->parent, "player"), "broom"), "dust", any_obj(self));
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Dust_destroy(Dust *self)
{
	AS3_SELF(self);
	/* Weird edge case: You die, sortables "cleaned", */
	/* but then the dust that is a raft becomes not a raft, */
	/* but is destroyed? so need to set this to false so you go away later */
	self->exists = false;
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Dust_on_anim_change(Dust *self, const char *name, int32_t a, int32_t b)
{
	AS3_SELF(self);
	if (as3_streq(name, "unpoof")) {
		if (self->dame_frame == self->T_PUZZLE) {
			if (!self->INCREMENTED_PUZCT) {
				self->INCREMENTED_PUZCT = true;
				Registry_GRID_PUZZLES_DONE++;
			}
		}
	}
}

bool Dust_inited;
void Dust_static_init(void)
{
	if (Dust_inited)
		return;
	Dust_inited = true;
	FlxSprite_static_init();
	Dust_dust_sound = FlxSound_new();
}
