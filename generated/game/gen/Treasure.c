/* entity/gadget/Treasure.as (translated by as2c: do not edit, fix the tool) */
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

const char Treasure_S_TREASURE_SPRITE[] = "res/sprites/gadgets/treasureboxes.png";
const char Treasure_embed_jump_shoes[] = "res/sprites/inventory/item_jump_shoes.png";
const char Treasure_embed_long_attack[] = "res/sprites/inventory/item_long_attack.png";
const char Treasure_embed_wide_attack[] = "res/sprites/inventory/item_wide_attack.png";
const char Treasure_embed_transformer[] = "res/sprites/inventory/item_tranformer.png";
const char Treasure_embed_secret_trophies[] = "res/sprites/menu/secret_trophies.png";
int32_t Treasure_IDX_BROOM = 0;
int32_t Treasure_IDX_KEY = 1;
int32_t Treasure_IDX_GROWTH = 2;
int32_t Treasure_IDX_JUMP = 3;
int32_t Treasure_IDX_WIDE = 4;
int32_t Treasure_IDX_LONG = 5;
int32_t Treasure_IDX_SWAP = 6;
int32_t Treasure_IDX_goldenpoo = 7;
int32_t Treasure_IDX_can_of_spam = 8;
int32_t Treasure_IDX_missingno = 9;
int32_t Treasure_IDX_aus_heart = 10;
int32_t Treasure_IDX_electric = 11;
int32_t Treasure_IDX_kittystatue = 12;
int32_t Treasure_IDX_melos = 13;
int32_t Treasure_IDX_marina = 14;
int32_t Treasure_IDX_black = 15;
int32_t Treasure_IDX_red = 16;
int32_t Treasure_IDX_green = 17;
int32_t Treasure_IDX_blue = 18;
int32_t Treasure_IDX_white = 19;
int32_t Treasure_IDX_SECRETS_MAX = 40;
int32_t Treasure_IDX_NOTHING = 100;

static const GameVT Treasure_gvt = {
	.FlxBasic_destroy = (void *)Treasure_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Treasure_update,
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
static const As3GcRef Treasure_gcRefs[] = {
	{(uint16_t)offsetof(Treasure, cameras), 0},
	{(uint16_t)offsetof(Treasure, velocity), 0},
	{(uint16_t)offsetof(Treasure, acceleration), 0},
	{(uint16_t)offsetof(Treasure, drag), 0},
	{(uint16_t)offsetof(Treasure, maxVelocity), 0},
	{(uint16_t)offsetof(Treasure, scrollFactor), 0},
	{(uint16_t)offsetof(Treasure, _point), 0},
	{(uint16_t)offsetof(Treasure, _rect), 0},
	{(uint16_t)offsetof(Treasure, last), 0},
	{(uint16_t)offsetof(Treasure, path), 0},
	{(uint16_t)offsetof(Treasure, origin), 0},
	{(uint16_t)offsetof(Treasure, offset), 0},
	{(uint16_t)offsetof(Treasure, scale), 0},
	{(uint16_t)offsetof(Treasure, blend), 0},
	{(uint16_t)offsetof(Treasure, framePixels), 0},
	{(uint16_t)offsetof(Treasure, _animations), 0},
	{(uint16_t)offsetof(Treasure, _curAnim), 0},
	{(uint16_t)offsetof(Treasure, _callback), 1},
	{(uint16_t)offsetof(Treasure, _pixels), 0},
	{(uint16_t)offsetof(Treasure, _flashPoint), 0},
	{(uint16_t)offsetof(Treasure, _flashRect), 0},
	{(uint16_t)offsetof(Treasure, _flashRect2), 0},
	{(uint16_t)offsetof(Treasure, _flashPointZero), 0},
	{(uint16_t)offsetof(Treasure, _colorTransform), 0},
	{(uint16_t)offsetof(Treasure, _matrix), 0},
	{(uint16_t)offsetof(Treasure, parabola_thing), 0},
	{(uint16_t)offsetof(Treasure, my_shadow), 0},
	{(uint16_t)offsetof(Treasure, sfx), 1},
	{(uint16_t)offsetof(Treasure, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Treasure, xml), 0},
	{(uint16_t)offsetof(Treasure, parent), 1},
	{(uint16_t)offsetof(Treasure, item), 0},
	{(uint16_t)offsetof(Treasure, active_region), 0},
};
const As3Class Treasure_class = {
	"Treasure", &FlxSprite_class, NULL,
	.gvt = &Treasure_gvt,
	.gcRefs = Treasure_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.gadget::Treasure",
};

Treasure *Treasure_new(int32_t _x, int32_t _y, As3Xml *_xml, Any _parent)
{
	if (!Treasure_inited)
		Treasure_static_init();
	Treasure *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Treasure_class;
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
	self->CLOSED_BEDROOM = 0;
	self->OPEN_BEDROOM = 1;
	self->CLOSED_STREET = 0;
	self->OPEN_STREET = 1;
	self->item_flicker_timer = 1;
	self->item_flickered = false;
	self->start_growth_anim = false;
	self->ctr = 0;
	self->t = 0;
	self->dont_do_shit = false;
	Treasure_ctor(self, _x, _y, _xml, _parent);
	return self;
}

void Treasure_ctor(Treasure *self, int32_t _x, int32_t _y, As3Xml *_xml, Any _parent)
{
	int _s1;
	int32_t _t2;
	FlxSprite *_t3;
	int32_t _t4;
	const char *_t5;
	Number _t6;
	self->cid = CLASS_ID_TREASURE;
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(0, 0, NULL));
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->immovable = true;
	FlxSprite_loadGraphic((FlxSprite *)self, Treasure_S_TREASURE_SPRITE, true, false, 16, 16, false);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->CLOSED_BEDROOM));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "STREET")) {
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->CLOSED_STREET));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		FlxSprite_set_frame((FlxSprite *)self, 4);
	}
	self->CONTENT = AS3_INT(as3_str_num(Xml_attr(self->xml, "frame")));
	AS3_STORE_FIELD(FlxSprite *, self, self->item, FlxSprite_new(self->x, self->y, NULL));
	if ((self->CONTENT >= Treasure_IDX_goldenpoo) && (self->CONTENT <= Treasure_IDX_SECRETS_MAX)) {
		FlxSprite_loadGraphic((FlxSprite *)self->item, Treasure_embed_secret_trophies, true, false, 16, 16, false);
	}
	_t2 = self->CONTENT;
	_s1 = (_t2 == Treasure_IDX_BROOM) ? 0 : (_t2 == Treasure_IDX_KEY) ? 1 : (_t2 == Treasure_IDX_GROWTH) ? 2 : (_t2 == Treasure_IDX_LONG) ? 3 : (_t2 == Treasure_IDX_WIDE) ? 4 : (_t2 == Treasure_IDX_JUMP) ? 5 : (_t2 == Treasure_IDX_SWAP) ? 6 : (_t2 == Treasure_IDX_goldenpoo) ? 7 : (_t2 == Treasure_IDX_can_of_spam) ? 8 : (_t2 == Treasure_IDX_missingno) ? 9 : (_t2 == Treasure_IDX_kittystatue) ? 10 : (_t2 == Treasure_IDX_aus_heart) ? 11 : (_t2 == Treasure_IDX_electric) ? 12 : (_t2 == Treasure_IDX_melos) ? 13 : (_t2 == Treasure_IDX_marina) ? 14 : (_t2 == Treasure_IDX_black) ? 15 : (_t2 == Treasure_IDX_red) ? 16 : (_t2 == Treasure_IDX_green) ? 17 : (_t2 == Treasure_IDX_blue) ? 18 : (_t2 == Treasure_IDX_white) ? 19 : 20;
	switch (_s1) {
	case 0:
		FlxSprite_loadGraphic((FlxSprite *)self->item, Broom_Icon_Broom_Sprite, false, false, 16, 16, false);
		break;
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self->item, Key_C_KEY_SPRITE, false, false, 16, 16, false);
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self->item, PauseState_card_sheet_embed, false, false, 24, 24, false);
		_t3 = self->item, FlxSprite_set_frame(_t3, AS3_UINT((_t4 = Treasure_get_card_frame((Treasure *)self))));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->x = 0.5;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->y = 0.5;
		AS3_NN(FlxSprite *, self->item)->x -= 4;
		if ((self->xml != NULL) && as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			List_setU((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), FlxSprite_get_frame(self->item), any_num(1));
		}
		/* oops */
		if (as3_streq(Xml_attr(self->xml, "alive"), "false") && (FlxSprite_get_frame(self->item) != 4294967295u)) {
			if (any_eq(List_getU((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), FlxSprite_get_frame(self->item)), any_num(0))) {
				Registry_nr_growths++;
				List_setU((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), FlxSprite_get_frame(self->item), any_num(1));
			}
		}
		if (FlxSprite_get_frame(self->item) == 4294967295u) {
			FlxSprite_makeGraphic((FlxSprite *)self->item, 16, 16, 0xffff0000u, false, NULL);
		}
		_t5 = as3_num_str(FlxSprite_get_frame(self->item)), (As3_traceOn ? as3_trace(AS3_CAT("Loading card with frame ", " ", _t5)) : (void)0);
		if ((((int64_t)(FlxSprite_get_frame(self->item)) == (int64_t)Registry_CARD_GOLDMAN_IDX) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedshopkeeper))) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), Registry_CARD_GOLDMAN_IDX))) {
			self->CONTENT = Treasure_IDX_NOTHING;
		}
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self->item, Treasure_embed_long_attack, false, false, 16, 16, false);
		break;
	case 4:
		FlxSprite_loadGraphic((FlxSprite *)self->item, Treasure_embed_wide_attack, false, false, 16, 16, false);
		break;
	case 5:
		FlxSprite_loadGraphic((FlxSprite *)self->item, Treasure_embed_jump_shoes, false, false, 16, 16, false);
		break;
	case 6:
		FlxSprite_loadGraphic((FlxSprite *)self->item, Treasure_embed_transformer, false, false, 16, 16, false);
		break;
	case 7:
		FlxSprite_set_frame(self->item, 0);
		break;
	case 8:
		FlxSprite_set_frame(self->item, 1);
		break;
	case 9:
		FlxSprite_set_frame(self->item, 2);
		break;
	case 10:
		FlxSprite_set_frame(self->item, 5);
		break;
	case 11:
		FlxSprite_set_frame(self->item, 3);
		break;
	case 12:
		FlxSprite_set_frame(self->item, 4);
		break;
	case 13:
		FlxSprite_set_frame(self->item, 6);
		break;
	case 14:
		FlxSprite_set_frame(self->item, 7);
		break;
	case 15:
		FlxSprite_set_frame(self->item, 8);
		break;
	case 16:
		FlxSprite_set_frame(self->item, 9);
		break;
	case 17:
		FlxSprite_set_frame(self->item, 10);
		break;
	case 18:
		FlxSprite_set_frame(self->item, 11);
		break;
	case 19:
		FlxSprite_set_frame(self->item, 12);
		break;
	case 20:
		FlxSprite_makeGraphic((FlxSprite *)self->item, 16, 16, 0xff00ff00u, false, NULL);
		break;
		;
	}
	AS3_NN(FlxSprite *, self->item)->visible = false;
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		_t6 = (Number)(FlxSprite_get_frame((FlxSprite *)self)), FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(+(FlxSprite_get_frame((FlxSprite *)self))) + 1))), _t6;
	}
	FlxSprite_makeGraphic((FlxSprite *)self->active_region, 10, 3, AS3_UINT(0x00000000), false, NULL);
	AS3_NN(FlxSprite *, self->active_region)->x = (self->x + 3);
	AS3_NN(FlxSprite *, self->active_region)->y = (self->y + 16);
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
}

int32_t Treasure_get_card_frame(Treasure *self)
{
	int32_t _x = 0;
	int32_t _y = 0;
	As3List *a = NULL;
	Any o = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if (Registry_is_playstate) {
		_x = Registry_CURRENT_GRID_X;
		_y = Registry_CURRENT_GRID_Y;
	} else {
		_x = AS3_INT(parseInt(Xml_attr(self->xml, "x")));
		_y = AS3_INT(parseInt(Xml_attr(self->xml, "y")));
	}
	a = ((As3List *)any_to_obj(dyn_index_in(&Treasure_class, (*((PauseState_inited ? (void)0 : PauseState_static_init()), &PauseState_card_data)), any_str(Registry_CURRENT_MAP_NAME))));
	for (_l1 = list_values(a), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		o = List_get(_l1, _i1);
		if (any_eq(any_num(_x), dyn_get_site(&_dx1, &Treasure_class, o, "x")) && any_eq(any_num(_y), dyn_get_site(&_dx2, &Treasure_class, o, "y"))) {
			return AS3_INT(any_to_num(dyn_get_site(&_dx3, &Treasure_class, o, "id")));
		}
	}
	return (-1);
	return 0;
}

void Treasure_update(Treasure *self)
{
	Number _t1;
	AS3_SELF(self);
	if (AS3_NN(FlxSprite *, self->item)->visible) {
		if ((self->CONTENT == Treasure_IDX_GROWTH) && !self->start_growth_anim) {
			if (FlxSprite_get_frame(self->item) != 4294967295u) {
				if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), 48, any_num(1));
					(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_49TH_CARD);
				} else {
					List_setU((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), FlxSprite_get_frame(self->item), any_num(1));
				}
				dyn_set_site(&_dx7, &Treasure_class, dyn_get_site(&_dx6, &Treasure_class, self->parent, "player"), "state", dyn_get_site(&_dx5, &Treasure_class, dyn_get_site(&_dx4, &Treasure_class, self->parent, "player"), "S_GROUND"));
			}
			self->start_growth_anim = true;
		} else if (self->CONTENT == Treasure_IDX_NOTHING) {
			AS3_NN(FlxSprite *, self->item)->visible = false;
			dyn_callv_site(&_dx9, &Treasure_class, dyn_get_site(&_dx8, &Treasure_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "be_idle", 0, NULL);
			/* DH.dialogue_popup("Goldman: What? It's not there? That shopkeeper must have stolen it!"); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup_misc_any("treasure", 10);
		} else if (self->CONTENT != Treasure_IDX_GROWTH) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->item), "y", (self->y - 16), 0.5);
			if (!self->item_flickered) {
				dyn_set_site(&_dx13, &Treasure_class, dyn_get_site(&_dx12, &Treasure_class, self->parent, "player"), "state", dyn_get_site(&_dx11, &Treasure_class, dyn_get_site(&_dx10, &Treasure_class, self->parent, "player"), "S_GROUND"));
				self->item_flickered = true;
				FlxObject_flicker((FlxObject *)self->item, self->item_flicker_timer);
			}
			if (!(FlxObject_get_flickering((FlxObject *)self->item))) {
				AS3_NN(FlxSprite *, self->item)->visible = false;
			}
		}
	}
	FlxG_collide(AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx14, &Treasure_class, self->parent, "player"), &FlxBasic_class), (FlxBasic *)self, any_obj(NULL));
	if ((Treasure_frontTouches((Treasure *)self, AS3_ANY_TO(FlxSprite *, dyn_get_site(&_dx15, &Treasure_class, self->parent, "player"), &FlxSprite_class)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) && as3_streq(Xml_attr(self->xml, "alive"), "true")) {
		if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL") && any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening), any_num(0))) {
			self->dont_do_shit = true;
			/* DH.dialogue_popup("Some strange force stops this treasure box from being opened."); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("treasure", 0)));
		}
		if (self->dont_do_shit) {
			return;
		}
		dyn_callv_site(&_dx17, &Treasure_class, dyn_get_site(&_dx16, &Treasure_class, self->parent, "player"), "update_player_inventory", 1, (Any[]){any_obj(self)});
		AS3_NN(FlxSprite *, self->item)->visible = true;
		dyn_set_site(&_dx21, &Treasure_class, dyn_get_site(&_dx20, &Treasure_class, self->parent, "player"), "state", dyn_get_site(&_dx19, &Treasure_class, dyn_get_site(&_dx18, &Treasure_class, self->parent, "player"), "S_INTERACT"));
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_treasure));
		(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_is_200_percent();
		if (self->CONTENT == Treasure_IDX_BROOM) {
			Registry_bound_item_1 = "BROOM";
			/* DH.dialogue_popup("An engraving on the broom handle reads: \"Press " + Registry.controls[Keys.IDX_ACTION_1] + " to sweep.\""); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("treasure", 1)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("treasure", 2))));
		} else if ((self->CONTENT == Treasure_IDX_KEY) && as3_streq(Registry_CURRENT_MAP_NAME, "STREET")) {
			/* DH.dialogue_popup("This key may be used a single time to open up a locked barrier."); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup_misc_any("treasure", 3);
		} else if (self->CONTENT == Treasure_IDX_JUMP) {
			Registry_bound_item_2 = "JUMP";
			/* DH.dialogue_popup("A mysterious pair of boots has nothing but the branding on it, which says \"Press " + Registry.controls[Keys.IDX_ACTION_2]+"\"."); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("treasure", 4)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("treasure", 5))));
		} else if (self->CONTENT == Treasure_IDX_WIDE) {
			/* DH.dialogue_popup("A few words on the broom extension read \"Equip the WIDEN upgrade in the menu to have the broom release harmful dust to the left and right.\""); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup_misc_any("treasure", 6);
		} else if (self->CONTENT == Treasure_IDX_LONG) {
			/* DH.dialogue_popup("A few words on the broom extension read \"Equip the EXTEND upgrade in the menu for the broom to release harmful dust in front of the broom's normal reach.\""); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup_misc_any("treasure", 7);
		} else if (self->CONTENT == Treasure_IDX_SWAP) {
			/* DH.dialogue_popup("A note next to the broom extension: \"Hello, Young. Use this SWAP upgrade on two tiles to switch their places. It may be a while before you can use this everywhere, but it should serve you well for the time being.\""); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup_misc_any("treasure", 8);
		} else if (self->CONTENT == Treasure_IDX_goldenpoo) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_POO, any_bool(true));
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_GOLDEN_POO);
		} else if (self->CONTENT == Treasure_IDX_can_of_spam) {
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_Trophy_1);
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_SPAM, any_bool(true));
		} else if (self->CONTENT == Treasure_IDX_electric) {
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_Trophy_1);
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_ELECTRIC, any_bool(true));
		} else if (self->CONTENT == Treasure_IDX_missingno) {
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_Trophy_1);
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_MISSINGNO, any_bool(true));
		} else if (self->CONTENT == Treasure_IDX_aus_heart) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup_misc_any("treasure", 9);
			/* DH.dialogue_popup("YOU FOUND A HEART!!! Maximum Health increased by...zero."); */
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_AUS_HEART, any_bool(true));
		} else if (self->CONTENT == Treasure_IDX_kittystatue) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_KITTY, any_bool(true));
		} else if (self->CONTENT == Treasure_IDX_marina) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_MARINA, any_bool(true));
		} else if (self->CONTENT == Treasure_IDX_melos) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_MELOS, any_bool(true));
		} else if (self->CONTENT == Treasure_IDX_black) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLACK, any_bool(true));
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WHITE))) {
				(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_BW_CUBES);
			}
		} else if (self->CONTENT == Treasure_IDX_red) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED, any_bool(true));
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_RED_CUBE);
		} else if (self->CONTENT == Treasure_IDX_green) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_GREEN, any_bool(true));
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_GREEN_CUBE);
		} else if (self->CONTENT == Treasure_IDX_blue) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLUE, any_bool(true));
			(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_BLUE_CUBE);
		} else if (self->CONTENT == Treasure_IDX_white) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_WHITE, any_bool(true));
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLACK))) {
				(Achievements_inited ? (void)0 : Achievements_static_init()), Achievements_unlock(Achievements_A_GET_BW_CUBES);
			}
		}
		if ((self->CONTENT >= Treasure_IDX_goldenpoo) && (self->CONTENT < Treasure_IDX_SECRETS_MAX)) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_HAVE_A_SECRET, any_bool(true));
		}
		Xml_setAttr(self->xml, "alive", "false");
		_t1 = (Number)(FlxSprite_get_frame((FlxSprite *)self)), FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(+(FlxSprite_get_frame((FlxSprite *)self))) + 1))), _t1;
	}
	if (self->start_growth_anim) {
		Treasure_growth_anim((Treasure *)self);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Treasure_growth_anim(Treasure *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	switch (self->ctr) {
	case 0:
		self->ctr++;
		break;
	case 1:
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->x += ((0.5 * FlxG_elapsed));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->y += ((0.5 * FlxG_elapsed));
		if (AS3_NN(FlxSprite *, self->item)->y > ((((Number)Registry_CURRENT_GRID_Y * 160) + 20) + 80)) {
			AS3_NN(FlxSprite *, self->item)->y -= ((24 * FlxG_elapsed));
		} else {
			AS3_NN(FlxSprite *, self->item)->y += ((24 * FlxG_elapsed));
		}
		if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->x >= 1) {
			_t1 = AS3_NN(FlxSprite *, self->item)->scale, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->y = 1);
			self->ctr++;
		}
		break;
	case 2:
		self->t += FlxG_elapsed;
		if (self->t > 1) {
			self->t = 0;
			self->ctr++;
			if (AS3_NN(FlxSprite *, self->item)->y > ((((Number)Registry_CURRENT_GRID_Y * 160) + 20) + 80)) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->acceleration)->y = (-80);
				AS3_NN(FlxSprite *, self->item)->angularVelocity = 50;
				AS3_NN(FlxSprite *, self->item)->angularAcceleration = 200;
			} else {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->acceleration)->y = 80;
				AS3_NN(FlxSprite *, self->item)->angularVelocity = (-50);
				AS3_NN(FlxSprite *, self->item)->angularAcceleration = (-200);
			}
		}
		break;
	case 3:
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->x += (FlxG_elapsed * 3);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->item)->scale)->y += (FlxG_elapsed * 3);
		FlxSprite_set_alpha(self->item, (FlxSprite_get_alpha(self->item) - ((Number)FlxG_elapsed / 2)));
		if (FlxSprite_get_alpha(self->item) <= 0) {
			AS3_NN(FlxSprite *, self->item)->visible = false;
			self->ctr++;
		}
		break;
		;
	}
}

bool Treasure_frontTouches(Treasure *self, FlxSprite *o)
{
	AS3_SELF(self);
	return (((((AS3_NN(FlxSprite *, o)->x >= ((self->x - ((Number)Registry_TILE_WIDTH / 2)))) && (AS3_NN(FlxSprite *, o)->x <= ((self->x + ((Number)Registry_TILE_WIDTH / 2))))) && (AS3_NN(FlxSprite *, o)->y <= (((self->y + Registry_TILE_WIDTH) + 2)))) && (AS3_NN(FlxSprite *, o)->y >= (((self->y + Registry_TILE_WIDTH) - 3)))));
	return false;
}

void Treasure_destroy(Treasure *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
	if (self->active_region != NULL) {
		V_FlxBasic_destroy(self->active_region);
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->item, NULL);
}

bool Treasure_inited;
void Treasure_static_init(void)
{
	if (Treasure_inited)
		return;
	Treasure_inited = true;
	FlxSprite_static_init();
}
