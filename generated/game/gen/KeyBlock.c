/* entity/gadget/KeyBlock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

const char KeyBlock_C_KEYBLOCK_SPRITE[] = "res/sprites/gadgets/keyhole.png";
const char KeyBlock_green_gate_embed[] = "res/sprites/gadgets/gate_green.png";
bool KeyBlock_sig_change = false;

static const GameVT KeyBlock_gvt = {
	.FlxBasic_destroy = (void *)KeyBlock_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)KeyBlock_update,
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
static const As3GcRef KeyBlock_gcRefs[] = {
	{(uint16_t)offsetof(KeyBlock, cameras), 0},
	{(uint16_t)offsetof(KeyBlock, velocity), 0},
	{(uint16_t)offsetof(KeyBlock, acceleration), 0},
	{(uint16_t)offsetof(KeyBlock, drag), 0},
	{(uint16_t)offsetof(KeyBlock, maxVelocity), 0},
	{(uint16_t)offsetof(KeyBlock, scrollFactor), 0},
	{(uint16_t)offsetof(KeyBlock, _point), 0},
	{(uint16_t)offsetof(KeyBlock, _rect), 0},
	{(uint16_t)offsetof(KeyBlock, last), 0},
	{(uint16_t)offsetof(KeyBlock, path), 0},
	{(uint16_t)offsetof(KeyBlock, origin), 0},
	{(uint16_t)offsetof(KeyBlock, offset), 0},
	{(uint16_t)offsetof(KeyBlock, scale), 0},
	{(uint16_t)offsetof(KeyBlock, blend), 0},
	{(uint16_t)offsetof(KeyBlock, framePixels), 0},
	{(uint16_t)offsetof(KeyBlock, _animations), 0},
	{(uint16_t)offsetof(KeyBlock, _curAnim), 0},
	{(uint16_t)offsetof(KeyBlock, _callback), 1},
	{(uint16_t)offsetof(KeyBlock, _pixels), 0},
	{(uint16_t)offsetof(KeyBlock, _flashPoint), 0},
	{(uint16_t)offsetof(KeyBlock, _flashRect), 0},
	{(uint16_t)offsetof(KeyBlock, _flashRect2), 0},
	{(uint16_t)offsetof(KeyBlock, _flashPointZero), 0},
	{(uint16_t)offsetof(KeyBlock, _colorTransform), 0},
	{(uint16_t)offsetof(KeyBlock, _matrix), 0},
	{(uint16_t)offsetof(KeyBlock, parabola_thing), 0},
	{(uint16_t)offsetof(KeyBlock, my_shadow), 0},
	{(uint16_t)offsetof(KeyBlock, sfx), 1},
	{(uint16_t)offsetof(KeyBlock, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(KeyBlock, type), 0},
	{(uint16_t)offsetof(KeyBlock, xml), 0},
	{(uint16_t)offsetof(KeyBlock, sentinel), 0},
	{(uint16_t)offsetof(KeyBlock, active_region), 0},
	{(uint16_t)offsetof(KeyBlock, player), 0},
	{(uint16_t)offsetof(KeyBlock, key_sprite), 0},
	{(uint16_t)offsetof(KeyBlock, explosion), 0},
};
const As3Class KeyBlock_class = {
	"KeyBlock", &FlxSprite_class, NULL,
	.gvt = &KeyBlock_gvt,
	.gcRefs = KeyBlock_gcRefs,
	.gcRefCount = 36,
};

KeyBlock *KeyBlock_new(int32_t _x, int32_t _y, int32_t _frame, Player *_player, As3Xml *_xml)
{
	if (!KeyBlock_inited)
		KeyBlock_static_init();
	KeyBlock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &KeyBlock_class;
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
	AS3_STORE_FIELD(const char *, self, self->type, "KeyBlock");
	self->O = 16;
	self->is_big = false;
	self->start_unlock_anim = false;
	self->ctr = 0;
	self->t = 0;
	self->tm = 0.8;
	KeyBlock_ctor(self, _x, _y, _frame, _player, _xml);
	return self;
}

/**
 *
 * @param	_x
 * @param	_y
 * @param	_frame frame type
 * @param	_xml  Reference to the sprites xml (if any)
 */
void KeyBlock_ctor(KeyBlock *self, int32_t _x, int32_t _y, int32_t _frame, Player *_player, As3Xml *_xml)
{
	self->cid = CLASS_ID_KEYBLOCK;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->sentinel, FlxSprite_new((self->x - 2), (self->y - 2), NULL));
	AS3_NN(FlxSprite *, self->sentinel)->immovable = true;
	FlxSprite_makeGraphic((FlxSprite *)self->sentinel, 20, 20, AS3_UINT(0x00ffffff), false, NULL);
	FlxSprite_loadGraphic((FlxSprite *)self, KeyBlock_C_KEYBLOCK_SPRITE, true, false, 16, 16, false);
	FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(_frame));
	self->immovable = true;
	if (_xml != NULL) {
		AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	}
	if (((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)2) && as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) {
		FlxSprite_loadGraphic((FlxSprite *)self, KeyBlock_green_gate_embed, true, false, 32, 16, false);
		V_FlxSprite_addAnimation(self, "open", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		self->is_big = true;
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
		switch (FlxSprite_get_frame((FlxSprite *)self)) {
		case 1:
			FlxSprite_loadGraphic((FlxSprite *)self, KeyBlock_green_gate_embed, true, false, 32, 16, false);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(7), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
			FlxSprite_set_frame((FlxSprite *)self, 7);
			break;
		case 2:
			/* blue */
			FlxSprite_loadGraphic((FlxSprite *)self, KeyBlock_green_gate_embed, true, false, 32, 16, false);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
			break;
		case 3:
			/* green */
			FlxSprite_loadGraphic((FlxSprite *)self, KeyBlock_green_gate_embed, true, false, 32, 16, false);
			FlxSprite_set_frame((FlxSprite *)self, 6);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(6), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
			break;
			;
		}
		/* redcave */
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
		self->is_big = true;
	} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)4) {
		/* card gate */
		FlxSprite_loadGraphic((FlxSprite *)self, KeyBlock_green_gate_embed, true, false, 32, 16, false);
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
		self->is_big = true;
		if (as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) {
			FlxSprite_set_frame((FlxSprite *)self, 8);
			/* 5 card door */
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(8), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TERMINAL")) {
			FlxSprite_set_frame((FlxSprite *)self, 14);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(14), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
			FlxSprite_set_frame((FlxSprite *)self, 9);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(9), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
			FlxSprite_set_frame((FlxSprite *)self, 10);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(10), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
			FlxSprite_set_frame((FlxSprite *)self, 13);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(13), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK")) {
			if ((Registry_CURRENT_GRID_Y > 3) && (Registry_CURRENT_GRID_Y < 7)) {
				/* 48 */
				/* frame = 12;' */
				FlxSprite_set_frame((FlxSprite *)self, 11);
				/* Changed so you cn get to the debug area with 47 */
				V_FlxSprite_addAnimation(self, "open", LIST(any_num(12), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
			} else if (Registry_CURRENT_GRID_Y >= 7) {
				FlxSprite_set_frame((FlxSprite *)self, 16);
				V_FlxSprite_addAnimation(self, "open", LIST(any_num(16), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
			} else {
				/* 47 */
				FlxSprite_set_frame((FlxSprite *)self, 11);
				V_FlxSprite_addAnimation(self, "open", LIST(any_num(11), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
			FlxSprite_set_frame((FlxSprite *)self, 15);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(15), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		}
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, self->sentinel);
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) {
		FlxSprite_loadGraphic((FlxSprite *)self, KeyBlock_green_gate_embed, true, false, 32, 16, false);
		FlxSprite_set_frame((FlxSprite *)self, 6);
		V_FlxSprite_addAnimation(self, "open", LIST(any_num(6), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 12, false);
		self->is_big = true;
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
	} else {
		V_FlxSprite_addAnimation(self, "open", LIST(any_num(self->O), any_num(((int64_t)self->O + 1)), any_num(((int64_t)self->O + 2)), any_num(((int64_t)self->O + 3)), any_num(((int64_t)self->O + 4))), 10, false);
		self->tm = 0.2;
	}
	AS3_STORE_FIELD(Player *, self, self->player, _player);
}

void KeyBlock_unlock(KeyBlock *self)
{
	AS3_SELF(self);
	FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->unlock));
	FlxSprite_play((FlxSprite *)self, "open", false);
	Xml_setAttr(self->xml, "alive", as3_bool_str(false));
	FlxObject_set_solid((FlxObject *)self, false);
}

void KeyBlock_update(KeyBlock *self)
{
	bool open_the_gate = false;
	Any _t1;
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if (Input_justPressed((Input *)FlxG_keys, "G") && Intra_is_test) {
		Registry_nr_growths += 18;
		As3_traceOn ? as3_trace(AS3_CAT("New growhts: ", " ", as3_num_str(Registry_nr_growths))) : (void)0;
	}
	if (!self->is_big) {
		if (FlxG_overlap((FlxBasic *)self->player, (FlxBasic *)self->sentinel, any_obj(NULL), any_obj(NULL))) {
			self->t -= FlxG_elapsed;
			if (((self->t < 0) && (((Registry_inited ? (void)0 : Registry_static_init()), Registry_get_nr_keys()) > 0)) && as3_streq(Xml_attr(self->xml, "alive"), as3_bool_str(true))) {
				KeyBlock_unlock((KeyBlock *)self);
				Xml_setAttr(self->xml, "alive", as3_bool_str(false));
				(Registry_inited ? (void)0 : Registry_static_init()), Registry_change_nr_keys((-1));
				_t1 = dyn_get_site(&_dx1, &KeyBlock_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "number_of_keys_text"), dyn_set_site(&_dx2, &KeyBlock_class, _t1, "text", any_str(AS3_CAT("x", as3_num_toString(((Registry_inited ? (void)0 : Registry_static_init()), Registry_get_nr_keys()), 10))));
			} else if ((((self->t < 0) && as3_streq(Xml_attr(self->xml, "alive"), "true")) && self->alive) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
				Player_be_idle((Player *)self->player);
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblock", 0)));
				self->alive = false;
			}
		} else {
			self->t = self->tm;
		}
	}
	if (KeyBlock_sig_change) {
		AS3_STORE_FIELD(FlxSprite *, self, self->explosion, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->explosion, EventScripts_small_explosion_sprite, true, false, 24, 24, false);
		AS3_NN(FlxSprite *, self->explosion)->x = (self->x + 4);
		AS3_NN(FlxSprite *, self->explosion)->y = (self->y - 4);
		dyn_callv_site(&_dx4, &KeyBlock_class, dyn_get_site(&_dx3, &KeyBlock_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "fg_sprites"), "add", 1, (Any[]){any_obj(self->explosion)});
		V_FlxSprite_addAnimation(self->explosion, "explode", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 12, false);
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->enemy_explode_1_group, 1);
		FlxSprite_play((FlxSprite *)self->explosion, "explode", false);
		KeyBlock_sig_change = false;
		FlxSprite_set_frame((FlxSprite *)self, 17);
	}
	if (self->is_big && as3_streq(Xml_attr(self->xml, "alive"), as3_bool_str(true))) {
		AS3_NN(FlxSprite *, self->sentinel)->x = (self->x + 6);
		AS3_NN(FlxSprite *, self->sentinel)->y = (self->y - 3);
		AS3_NN(FlxSprite *, self->sentinel)->width = 10;
		if (as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD") && (self->active_region == NULL)) {
			if ((V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_GREEN_KEY))) {
				self->start_unlock_anim = true;
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
			if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
				switch (FlxSprite_get_frame((FlxSprite *)self)) {
				case 0:
					if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_GREEN_KEY))) {
						self->start_unlock_anim = true;
					}
					break;
				case 6:
					/* red */
					if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED_KEY))) {
						self->start_unlock_anim = true;
					}
					break;
				case 7:
					if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLUE_KEY))) {
						self->start_unlock_anim = true;
					}
					break;
					;
				}
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) {
			if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
				if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED_KEY))) {
					self->start_unlock_anim = true;
				}
			}
		} else {
			/* It's a fuckin' card gate! */
			open_the_gate = false;
			if (as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) {
				/* 4 Cards */
				if (((Registry_nr_growths < 4) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 0)));
					/* DH.dialogue_popup("The gate stares, petrified. It won't open until it senses four cards..."); */
				} else if (((Registry_nr_growths >= 4) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 1)));
					/* DH.dialogue_popup("Sensing four cards, the gate decides to open."); */
					open_the_gate = true;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TERMINAL")) {
				if (((Registry_nr_growths < 36) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 2)));
					/* DH.dialogue_popup("The gate stubbornly remains in place."); */
				} else if (((Registry_nr_growths >= 36) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 3)));
					/* DH.dialogue_popup("The gate senses all of the cards, and decides to open."); */
					open_the_gate = true;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
				/* 8 */
				if (((Registry_nr_growths < 8) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 2)));
				} else if (((Registry_nr_growths >= 8) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 4)));
					open_the_gate = true;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
				/* 24 */
				if (((Registry_nr_growths < 24) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 2)));
				} else if (((Registry_nr_growths >= 24) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 4)));
					/* DH.dialogue_popup("The gate senses enough cards, and decides to open."); */
					open_the_gate = true;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
				/* 16 */
				if (((Registry_nr_growths < 16) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 2)));
				} else if (((Registry_nr_growths >= 16) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 4)));
					/* DH.dialogue_popup("The gate senses enough, and decides to open."); */
					open_the_gate = true;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK")) {
				if ((Registry_CURRENT_GRID_Y > 3) && (Registry_CURRENT_GRID_Y < 7)) {
					if (((Registry_nr_growths < 47) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
						Player_be_idle((Player *)self->player);
						(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 2)));
					} else if (((Registry_nr_growths >= 47) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
						Player_be_idle((Player *)self->player);
						(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 5)));
						open_the_gate = true;
					}
				} else if (Registry_CURRENT_GRID_Y >= 7) {
					if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
						/* DH.dialogue_popup("It remains closed."); */
						(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 6)));
						Player_be_idle((Player *)self->player);
					}
				} else {
					if (((Registry_nr_growths < 47) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
						Player_be_idle((Player *)self->player);
						(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 2)));
					} else if (((Registry_nr_growths >= 47) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
						Player_be_idle((Player *)self->player);
						(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("keyblockgate", 5)));
						open_the_gate = true;
					}
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
				if (((Registry_nr_growths < 49) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("....");
				} else if (((Registry_nr_growths >= 49) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("!!!");
					open_the_gate = true;
				}
			}
			if ((((as3_streq(Xml_attr(self->xml, "alive"), "true") && !self->start_unlock_anim) && open_the_gate) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->sentinel, false, NULL)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
				self->start_unlock_anim = true;
				self->ctr = 4;
				/* Skip key shit */
			}
		}
		if (self->start_unlock_anim) {
			KeyBlock_unlock_anim((KeyBlock *)self);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void KeyBlock_destroy(KeyBlock *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, (AS3_STORE_FIELD(FlxSprite *, self, self->sentinel, NULL)));
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void KeyBlock_unlock_anim(KeyBlock *self)
{
	int32_t sub_ctr = 0;
	Number _t1;
	AS3_SELF(self);
	sub_ctr = 0;
	if (self->ctr == 0) {
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		Player_be_idle((Player *)self->player);
		AS3_STORE_FIELD(FlxSprite *, self, self->key_sprite, FlxSprite_new(AS3_NN(Player *, self->player)->x, (AS3_NN(Player *, self->player)->y - 16), NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->key_sprite, NPC_key_green_embed, true, false, 16, 16, false);
		FlxSprite_set_alpha(self->key_sprite, 0);
		dyn_callv_site(&_dx6, &KeyBlock_class, dyn_get_site(&_dx5, &KeyBlock_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "fg_sprites"), "add", 1, (Any[]){any_obj(self->key_sprite)});
		if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
			switch (FlxSprite_get_frame((FlxSprite *)self)) {
			case 0:
				FlxSprite_set_frame(self->key_sprite, 0);
				/* WHO NEED SCOMMENTS ANYWAYS */
				break;
			case 6:
				/* blue */
				FlxSprite_set_frame(self->key_sprite, 2);
				break;
			case 7:
				/* red */
				FlxSprite_set_frame(self->key_sprite, 4);
				break;
				;
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) {
			FlxSprite_set_frame(self->key_sprite, 2);
		} else {
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
		}
		self->ctr++;
	} else if (self->ctr == 1) {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->key_sprite, 1, 0.02)) {
			self->ctr++;
		}
	} else if (self->ctr == 2) {
		FlxObject_flicker((FlxObject *)self->key_sprite, 0.5);
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->key_sprite), "y", self->y, 0.2)) {
			sub_ctr++;
		}
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->key_sprite), "x", (self->x + 8), 0.2)) {
			sub_ctr++;
		}
		if (sub_ctr == 2) {
			self->ctr++;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->player_jump_down));
		}
	} else if (self->ctr == 3) {
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_alpha_to(self->key_sprite, 0, (-0.025))) {
			self->ctr++;
		}
	} else if ((self->ctr > 3) && (self->ctr < 9)) {
		self->t += FlxG_elapsed;
		if (self->t > self->tm) {
			As3_traceOn ? as3_trace(as3_num_str(self->ctr)) : (void)0;
			FlxG_shake(0.02, 0.3, any_obj(NULL), true, 0);
			self->t = 0;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
			self->ctr++;
			if (((((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)0) || ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)6)) || ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)7)) || ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) >= (int64_t)8)) {
				FlxSprite_set_frame((FlxSprite *)self, 1);
			} else {
				_t1 = (Number)(FlxSprite_get_frame((FlxSprite *)self)), FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(+(FlxSprite_get_frame((FlxSprite *)self))) + 1))), _t1;
			}
		}
	} else if (self->ctr == 9) {
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->open));
		if (((Registry_CURRENT_GRID_Y == 6) && as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) && Intra_is_release) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("A voice: Nice work! You've gotten as far as this demo goes. For the completionists, there are a total of 12 cards to find in this demo.");
		}
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		Xml_setAttr(self->xml, "alive", "false");
		FlxObject_set_solid((FlxObject *)self, false);
		self->start_unlock_anim = false;
		self->x -= 160;
		AS3_NN(FlxSprite *, self->sentinel)->x -= 160;
	}
}

bool KeyBlock_inited;
void KeyBlock_static_init(void)
{
	if (KeyBlock_inited)
		return;
	KeyBlock_inited = true;
	FlxSprite_static_init();
}
