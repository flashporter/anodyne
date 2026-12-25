/* entity/decoration/Solid_Sprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Solid_Sprite_red_cave_left_sprite[] = "res/sprites/decoration/red_cave_left.png";
const char Solid_Sprite_trees_sprites[] = "res/sprites/decoration/TREE.png";
static const GameVT Solid_Sprite_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Solid_Sprite_update,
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
static const As3GcRef Solid_Sprite_gcRefs[] = {
	{(uint16_t)offsetof(Solid_Sprite, cameras), 0},
	{(uint16_t)offsetof(Solid_Sprite, velocity), 0},
	{(uint16_t)offsetof(Solid_Sprite, acceleration), 0},
	{(uint16_t)offsetof(Solid_Sprite, drag), 0},
	{(uint16_t)offsetof(Solid_Sprite, maxVelocity), 0},
	{(uint16_t)offsetof(Solid_Sprite, scrollFactor), 0},
	{(uint16_t)offsetof(Solid_Sprite, _point), 0},
	{(uint16_t)offsetof(Solid_Sprite, _rect), 0},
	{(uint16_t)offsetof(Solid_Sprite, last), 0},
	{(uint16_t)offsetof(Solid_Sprite, path), 0},
	{(uint16_t)offsetof(Solid_Sprite, origin), 0},
	{(uint16_t)offsetof(Solid_Sprite, offset), 0},
	{(uint16_t)offsetof(Solid_Sprite, scale), 0},
	{(uint16_t)offsetof(Solid_Sprite, blend), 0},
	{(uint16_t)offsetof(Solid_Sprite, framePixels), 0},
	{(uint16_t)offsetof(Solid_Sprite, _animations), 0},
	{(uint16_t)offsetof(Solid_Sprite, _curAnim), 0},
	{(uint16_t)offsetof(Solid_Sprite, _callback), 1},
	{(uint16_t)offsetof(Solid_Sprite, _pixels), 0},
	{(uint16_t)offsetof(Solid_Sprite, _flashPoint), 0},
	{(uint16_t)offsetof(Solid_Sprite, _flashRect), 0},
	{(uint16_t)offsetof(Solid_Sprite, _flashRect2), 0},
	{(uint16_t)offsetof(Solid_Sprite, _flashPointZero), 0},
	{(uint16_t)offsetof(Solid_Sprite, _colorTransform), 0},
	{(uint16_t)offsetof(Solid_Sprite, _matrix), 0},
	{(uint16_t)offsetof(Solid_Sprite, parabola_thing), 0},
	{(uint16_t)offsetof(Solid_Sprite, my_shadow), 0},
	{(uint16_t)offsetof(Solid_Sprite, sfx), 1},
	{(uint16_t)offsetof(Solid_Sprite, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Solid_Sprite, xml), 0},
	{(uint16_t)offsetof(Solid_Sprite, type_str), 0},
	{(uint16_t)offsetof(Solid_Sprite, player), 0},
	{(uint16_t)offsetof(Solid_Sprite, active_region), 0},
};
const As3Class Solid_Sprite_class = {
	"Solid_Sprite", &FlxSprite_class, NULL,
	.gvt = &Solid_Sprite_gvt,
	.gcRefs = Solid_Sprite_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.decoration::Solid_Sprite",
};

Solid_Sprite *Solid_Sprite_new(As3Xml *_xml, bool is_cutscene, Player *_player)
{
	if (!Solid_Sprite_inited)
		Solid_Sprite_static_init();
	Solid_Sprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Solid_Sprite_class;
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
	Solid_Sprite_ctor(self, _xml, is_cutscene, _player);
	return self;
}

void Solid_Sprite_ctor(Solid_Sprite *self, As3Xml *_xml, bool is_cutscene, Player *_player)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	FlxPoint *_t3;
	self->cid = CLASS_ID_SOLID_SPRITE;
	self->x = parseInt(Xml_attr(_xml, "x"));
	self->y = parseInt(Xml_attr(_xml, "y"));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(const char *, self, self->type_str, Xml_attr(_xml, "type"));
	self->dame_frame = AS3_INT(parseInt(Xml_attr(_xml, "frame")));
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->x, self->y, NULL));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	if ((as3_streq(self->type_str, "red_cave_l_ss") && (Registry_CURRENT_GRID_X != 3)) && (Registry_CURRENT_GRID_Y > 3)) {
		self->immovable = true;
		if (!is_cutscene && !(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Red_Cave_Left)))) {
			self->exists = false;
		} else {
			FlxSprite_loadGraphic((FlxSprite *)self, Solid_Sprite_red_cave_left_sprite, true, false, 64, 64, false);
			self->width = 56;
			self->height = 28;
			AS3_NN(FlxPoint *, self->offset)->y = 32;
			self->y += 32;
			AS3_NN(FlxPoint *, self->offset)->x = 4;
			self->x += 4;
			if (is_cutscene) {
				V_FlxSprite_addAnimation(self, "a", LIST_NUMS(0), 20, true);
				FlxSprite_play((FlxSprite *)self, "a", false);
				_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
			}
		}
	} else if (as3_streq(self->type_str, "red_cave_l_ss")) {
		/* CENTRAL ACTUALLY. */
		self->immovable = true;
		FlxSprite_loadGraphic((FlxSprite *)self, Solid_Sprite_red_cave_left_sprite, true, false, 64, 64, false);
		self->width = 56;
		self->height = 28;
		AS3_NN(FlxPoint *, self->offset)->y = 32;
		self->y += 32;
		AS3_NN(FlxPoint *, self->offset)->x = 4;
		self->x += 4;
	} else if (as3_streq(self->type_str, "red_cave_r_ss")) {
		self->immovable = true;
		if (!is_cutscene && !(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Red_Cave_Right)))) {
			self->exists = false;
		} else {
			FlxSprite_loadGraphic((FlxSprite *)self, Solid_Sprite_red_cave_left_sprite, true, false, 64, 64, false);
			self->width = 56;
			self->height = 28;
			AS3_NN(FlxPoint *, self->offset)->y = 32;
			self->y += 32;
			AS3_NN(FlxPoint *, self->offset)->x = 4;
			self->x += 4;
			if (is_cutscene) {
				V_FlxSprite_addAnimation(self, "a", LIST_NUMS(0), 20, true);
				FlxSprite_play((FlxSprite *)self, "a", false);
				_t2 = self->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
			}
		}
	} else if (as3_streq(self->type_str, "red_cave_n_ss")) {
		self->immovable = true;
		if (!is_cutscene && !(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Red_Cave_North)))) {
			self->exists = false;
		} else {
			FlxSprite_loadGraphic((FlxSprite *)self, Solid_Sprite_red_cave_left_sprite, true, false, 64, 64, false);
			self->width = 56;
			self->height = 28;
			AS3_NN(FlxPoint *, self->offset)->y = 32;
			self->y += 32;
			AS3_NN(FlxPoint *, self->offset)->x = 4;
			self->x += 4;
			if (is_cutscene) {
				V_FlxSprite_addAnimation(self, "a", LIST_NUMS(0), 20, true);
				FlxSprite_play((FlxSprite *)self, "a", false);
				_t3 = self->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
			}
		}
	} else if (as3_streq(self->type_str, "blocker")) {
		self->immovable = true;
		FlxSprite_makeGraphic((FlxSprite *)self, 64, 4, AS3_UINT(0x00000000), false, NULL);
	} else if (as3_streq(self->type_str, "vblock")) {
		self->immovable = true;
		FlxSprite_makeGraphic((FlxSprite *)self, 4, 16, AS3_UINT(0x00000000), false, NULL);
	} else if (as3_streq(self->type_str, "tree")) {
		/* Change the w/h of this draw call if you want the max size of a tree (or whatever) to be bigger/smaller */
		FlxSprite_loadGraphic((FlxSprite *)self, Solid_Sprite_trees_sprites, true, false, 64, 64, false);
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->dame_frame));
		self->immovable = true;
		switch (self->dame_frame) {
		case 0:
			/* Set where the hitbox is and its size */
			Solid_Sprite_set_props((Solid_Sprite *)self, 16, 32, 32, 32);
			break;
		default:
			break;
			;
		}
	} else if (as3_streq(self->type_str, "sign")) {
		FlxSprite_loadGraphic((FlxSprite *)self, NPC_note_rock, true, false, 16, 16, false);
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(parseInt(Xml_attr(self->xml, "frame"))));
		AS3_STORE_FIELD(FlxObject *, self, self->active_region, FlxObject_new((self->x - 2), (self->y + 14), 20, 5));
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		self->immovable = true;
	}
}

/**
 * Sets this solid sprites properites
 * @param	ox offset of the hitbox
 * @param	oy offset of the hitbox (y)
 * @param	w width of hitbox
 * @param	h
 */
void Solid_Sprite_set_props(Solid_Sprite *self, int32_t ox, int32_t oy, int32_t w, int32_t h)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->offset)->x = ox;
	AS3_NN(FlxPoint *, self->offset)->y = oy;
	self->width = w;
	self->height = h;
	self->x += ox;
	self->y += oy;
}

void Solid_Sprite_update(Solid_Sprite *self)
{
	AS3_SELF(self);
	if (self->player != NULL) {
		if (as3_streq(self->type_str, "blocker")) {
			if ((V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y > 0)) && (AS3_NN(Player *, self->player)->y < self->y)) {
				AS3_NN(Player *, self->player)->y = (self->y - AS3_NN(Player *, self->player)->height);
			} else if ((V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y < 0)) && (AS3_NN(Player *, self->player)->y > self->y)) {
				AS3_NN(Player *, self->player)->y = (self->y + self->height);
			}
		} else if (as3_streq(self->type_str, "vblock")) {
			if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
				if (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->x < 0) {
					AS3_NN(Player *, self->player)->x = (self->x + self->width);
				} else {
					AS3_NN(Player *, self->player)->x = (self->x - AS3_NN(Player *, self->player)->width);
				}
			}
		} else if (as3_streq(self->type_str, "tree")) {
			FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
		} else if (as3_streq(self->type_str, "sign")) {
			FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
			AS3_NN(FlxObject *, self->active_region)->x = (self->x - 2);
			AS3_NN(FlxObject *, self->active_region)->y = (self->y + 14);
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, self->active_region)) {
				if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)2) {
					/* r */
					/* DH.dialogue_popup("The sign points to the east but the words on it are faded."); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("solidsprite", 0)));
				} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)3) {
					/* l */
					/* DH.dialogue_popup("The sign points to the west but the words on it are faded."); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("solidsprite", 1)));
				} else if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) == (int64_t)4) {
					/* u/d */
					/* DH.dialogue_popup("The words on the sign are faded."); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("solidsprite", 2)));
				}
			}
		} else {
			FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Solid_Sprite_inited;
void Solid_Sprite_static_init(void)
{
	if (Solid_Sprite_inited)
		return;
	Solid_Sprite_inited = true;
	FlxSprite_static_init();
}
