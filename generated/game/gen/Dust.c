/* entity/gadget/Dust.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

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
const As3Class Dust_class = {
	"Dust", &FlxSprite_class, NULL,
	.gvt = &Dust_gvt,
};

Dust *Dust_new(int32_t _x, int32_t _y, As3Xml *_xml, Any _parent)
{
	if (!Dust_inited)
		Dust_static_init();
	Dust *self = as3_alloc_obj(sizeof *self);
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
	AS3_STORE_WB(const char *, self->HURT_SOUND_NAME, "generic_hurt");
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
	AS3_STORE_WB(Point *, self->midpoint, Point_alloc(0, 0));
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_WB(As3Xml *, self->xml, _xml);
	AS3_STORE_WB_ANY(self->parent, _parent);
	if (self->xml == NULL) {
		AS3_STORE_WB(As3Xml *, self->xml, Xml_parse("<Dust></Dust>"));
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
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	static As3DynSite _ds18;
	static As3DynSite _ds19;
	static As3DynSite _ds20;
	static As3DynSite _ds21;
	static As3DynSite _ds22;
	static As3DynSite _ds23;
	static As3DynSite _ds24;
	static As3DynSite _ds25;
	static As3DynSite _ds26;
	static As3DynSite _ds27;
	static As3DynSite _ds28;
	static As3DynSite _ds29;
	static As3DynSite _ds30;
	static As3DynSite _ds31;
	static As3DynSite _ds32;
	static As3DynSite _ds33;
	static As3DynSite _ds34;
	static As3DynSite _ds35;
	static As3DynSite _ds36;
	static As3DynSite _ds37;
	static As3DynSite _ds38;
	static As3DynSite _ds39;
	static As3DynSite _ds40;
	static As3DynSite _ds41;
	static As3DynSite _ds42;
	static As3DynSite _ds43;
	static As3DynSite _ds44;
	static As3DynSite _ds45;
	static As3DynSite _ds46;
	static As3DynSite _ds47;
	static As3DynSite _ds48;
	static As3DynSite _ds49;
	static As3DynSite _ds50;
	static As3DynSite _ds51;
	static As3DynSite _ds52;
	static As3DynSite _ds53;
	static As3DynSite _ds54;
	static As3DynSite _ds55;
	static As3DynSite _ds56;
	static As3DynSite _ds57;
	Propelled *propelled = NULL;
	FlxGroup *g = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if (self->velocity == NULL) {
		self->exists = false;
		return;
	}
	/* Set midpoint for collision with conveyer-type tiles. */
	self->midpoint->x = (self->x + 8);
	self->midpoint->y = (self->y + 8);
	if (!self->ON_CONVEYER) {
		AS3_NN(FlxPoint *, self->velocity)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
	}
	/* Check for overlap with a Propelled and if so,
	 * don't fall in a hole. If just poofed, then propel the Propelled. o_o*/
	for (_l1 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_propelled)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		propelled = ((Propelled *)List_getObj(_l1, _i1));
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
	if (!self->on_propelled && (!any_eq(any_obj(self), dyn_get_site(&_ds1, NULL, dyn_get_site(&_ds2, NULL, self->parent, "player"), "raft")))) {
		if (self->fell_in_hole) {
			FlxSprite_play((FlxSprite *)self, "poof", false);
			if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)4) {
				self->x = (-5000);
			}
		}
	}
	self->on_propelled = false;
	if (!any_eq(dyn_get_site(&_ds3, NULL, dyn_get_site(&_ds4, NULL, self->parent, "player"), "raft"), any_obj(self))) {
		FlxG_collide((FlxBasic *)self, ((FlxBasic *)any_to_obj(dyn_get_site(&_ds5, NULL, self->parent, "curMapBuf"))), any_obj(NULL));
		/* Can set ON_CONVEYER to true. */
	}
	/* If dust is on the conveyer and player touches it, then the
	 * played should ride on top of it */
	if (self->ON_CONVEYER) {
		if (((((any_eq(dyn_get_site(&_ds6, NULL, dyn_get_site(&_ds7, NULL, self->parent, "player"), "ON_RAFT"), any_bool(false)) && !any_eq(dyn_get_site(&_ds8, NULL, dyn_get_site(&_ds9, NULL, self->parent, "player"), "state"), dyn_get_site(&_ds10, NULL, dyn_get_site(&_ds11, NULL, self->parent, "player"), "S_AIR"))) && (any_to_num(dyn_get_site(&_ds12, NULL, dyn_get_site(&_ds13, NULL, dyn_get_site(&_ds14, NULL, self->parent, "player"), "midpoint"), "x")) < (self->x + self->width))) && (any_to_num(dyn_get_site(&_ds15, NULL, dyn_get_site(&_ds16, NULL, dyn_get_site(&_ds17, NULL, self->parent, "player"), "midpoint"), "x")) > self->x)) && (any_to_num(dyn_get_site(&_ds18, NULL, dyn_get_site(&_ds19, NULL, dyn_get_site(&_ds20, NULL, self->parent, "player"), "midpoint"), "y")) > self->y)) && (any_to_num(dyn_get_site(&_ds21, NULL, dyn_get_site(&_ds22, NULL, dyn_get_site(&_ds23, NULL, self->parent, "player"), "midpoint"), "y")) < (self->y + self->height))) {
			dyn_set_site(&_ds24, NULL, dyn_get_site(&_ds25, NULL, self->parent, "player"), "ON_RAFT", any_bool(true));
			dyn_set_site(&_ds26, NULL, dyn_get_site(&_ds27, NULL, self->parent, "player"), "raft", any_obj(self));
			dyn_callv_site(&_ds28, NULL, dyn_get_site(&_ds29, NULL, self->parent, "bg_sprites"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
			dyn_callv_site(&_ds30, NULL, dyn_get_site(&_ds31, NULL, self->parent, "player_group"), "add", 1, (Any[]){any_obj(self)});
			dyn_callv_site(&_ds32, NULL, dyn_get_site(&_ds33, NULL, self->parent, "player_group"), "move_to_front", 1, (Any[]){any_obj(self)});
		}
	}
	self->ON_CONVEYER = false;
	/* Collision with broom */
	if (((!(dyn_bool_site(&_ds34, NULL, dyn_get_site(&_ds35, NULL, dyn_get_site(&_ds36, NULL, self->parent, "player"), "broom"), "has_dust")) && any_to_bool(dyn_callv_site(&_ds37, NULL, dyn_get_site(&_ds38, NULL, dyn_get_site(&_ds39, NULL, self->parent, "player"), "broom"), "overlaps", 1, (Any[]){any_obj(self)}))) && !(dyn_bool_site(&_ds40, NULL, dyn_get_site(&_ds41, NULL, dyn_get_site(&_ds42, NULL, self->parent, "player"), "broom"), "just_released_dust"))) && (!any_eq(dyn_get_site(&_ds43, NULL, dyn_get_site(&_ds44, NULL, self->parent, "player"), "raft"), any_obj(self)))) {
		if (dyn_bool_site(&_ds45, NULL, dyn_get_site(&_ds46, NULL, dyn_get_site(&_ds47, NULL, self->parent, "player"), "broom"), "visible")) {
			Dust_hit((Dust *)self, "broom", AS3_UINT(any_to_num(dyn_get_site(&_ds48, NULL, dyn_get_site(&_ds49, NULL, dyn_get_site(&_ds50, NULL, dyn_get_site(&_ds51, NULL, self->parent, "player"), "broom"), "root"), "facing"))));
			dyn_set_site(&_ds52, NULL, dyn_get_site(&_ds53, NULL, dyn_get_site(&_ds54, NULL, self->parent, "player"), "broom"), "has_dust", any_bool(true));
			dyn_set_site(&_ds55, NULL, dyn_get_site(&_ds56, NULL, dyn_get_site(&_ds57, NULL, self->parent, "player"), "broom"), "dust", any_obj(self));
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
