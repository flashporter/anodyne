/* entity/player/Foot_Overlay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Foot_Overlay_foot_test[] = "res/sprites/decoration/player_overlay_foot_test.png";
const char Foot_Overlay_APARTMENT_water[] = "res/sprites/decoration/overlay_APARTMENT_water.png";
const char Foot_Overlay_REDCAVE_water[] = "res/sprites/decoration/overlay_REDCAVE_water.png";
const char Foot_Overlay_REDSEA_water[] = "res/sprites/decoration/overlay_REDSEA.png";
const char Foot_Overlay_WINDMILL_water[] = "res/sprites/decoration/overlay_WINDMILL_water.png";
const char Foot_Overlay_FIELDS_grass[] = "res/sprites/decoration/overlay_FIELDS_grass.png";
const char Foot_Overlay_general_water[] = "res/sprites/decoration/overlay_water.png";
static const GameVT Foot_Overlay_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Foot_Overlay_update,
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
static const As3GcRef Foot_Overlay_gcRefs[] = {
	{(uint16_t)offsetof(Foot_Overlay, cameras), 0},
	{(uint16_t)offsetof(Foot_Overlay, velocity), 0},
	{(uint16_t)offsetof(Foot_Overlay, acceleration), 0},
	{(uint16_t)offsetof(Foot_Overlay, drag), 0},
	{(uint16_t)offsetof(Foot_Overlay, maxVelocity), 0},
	{(uint16_t)offsetof(Foot_Overlay, scrollFactor), 0},
	{(uint16_t)offsetof(Foot_Overlay, _point), 0},
	{(uint16_t)offsetof(Foot_Overlay, _rect), 0},
	{(uint16_t)offsetof(Foot_Overlay, last), 0},
	{(uint16_t)offsetof(Foot_Overlay, path), 0},
	{(uint16_t)offsetof(Foot_Overlay, origin), 0},
	{(uint16_t)offsetof(Foot_Overlay, offset), 0},
	{(uint16_t)offsetof(Foot_Overlay, scale), 0},
	{(uint16_t)offsetof(Foot_Overlay, blend), 0},
	{(uint16_t)offsetof(Foot_Overlay, framePixels), 0},
	{(uint16_t)offsetof(Foot_Overlay, _animations), 0},
	{(uint16_t)offsetof(Foot_Overlay, _curAnim), 0},
	{(uint16_t)offsetof(Foot_Overlay, _callback), 1},
	{(uint16_t)offsetof(Foot_Overlay, _pixels), 0},
	{(uint16_t)offsetof(Foot_Overlay, _flashPoint), 0},
	{(uint16_t)offsetof(Foot_Overlay, _flashRect), 0},
	{(uint16_t)offsetof(Foot_Overlay, _flashRect2), 0},
	{(uint16_t)offsetof(Foot_Overlay, _flashPointZero), 0},
	{(uint16_t)offsetof(Foot_Overlay, _colorTransform), 0},
	{(uint16_t)offsetof(Foot_Overlay, _matrix), 0},
	{(uint16_t)offsetof(Foot_Overlay, parabola_thing), 0},
	{(uint16_t)offsetof(Foot_Overlay, my_shadow), 0},
	{(uint16_t)offsetof(Foot_Overlay, sfx), 1},
	{(uint16_t)offsetof(Foot_Overlay, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Foot_Overlay, debug_tiles), 0},
	{(uint16_t)offsetof(Foot_Overlay, fields_tiles), 0},
	{(uint16_t)offsetof(Foot_Overlay, apartment_tiles), 0},
	{(uint16_t)offsetof(Foot_Overlay, redcave_tiles), 0},
	{(uint16_t)offsetof(Foot_Overlay, redsea_tiles), 0},
	{(uint16_t)offsetof(Foot_Overlay, circus_tiles), 0},
	{(uint16_t)offsetof(Foot_Overlay, windmill_tiles), 0},
	{(uint16_t)offsetof(Foot_Overlay, working_maps), 0},
	{(uint16_t)offsetof(Foot_Overlay, player), 0},
	{(uint16_t)offsetof(Foot_Overlay, map), 0},
	{(uint16_t)offsetof(Foot_Overlay, map_name), 0},
	{(uint16_t)offsetof(Foot_Overlay, player_midpoint), 0},
};
const As3Class Foot_Overlay_class = {
	"Foot_Overlay", &FlxSprite_class, NULL,
	.gvt = &Foot_Overlay_gvt,
	.gcRefs = Foot_Overlay_gcRefs,
	.gcRefCount = 41,
};

Foot_Overlay *Foot_Overlay_new(Player *_player)
{
	if (!Foot_Overlay_inited)
		Foot_Overlay_static_init();
	Foot_Overlay *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Foot_Overlay_class;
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
	self->cur_tile = (-1);
	self->X_OFF = (-4);
	self->Y_OFF = 0;
	self->W = 24;
	self->H = 24;
	Foot_Overlay_ctor(self, _player);
	return self;
}

void Foot_Overlay_ctor(Foot_Overlay *self, Player *_player)
{
	AS3_STORE_FIELD(As3List *, self, self->debug_tiles, LIST(any_num(2), any_num((-1))));
	AS3_STORE_FIELD(As3List *, self, self->fields_tiles, LIST(any_num(200), any_num(201), any_num(250), any_num(270), any_num(271), any_num(272), any_num(273), any_num((-1))));
	AS3_STORE_FIELD(As3List *, self, self->apartment_tiles, LIST(any_num(206), any_num(231), any_num((-1))));
	AS3_STORE_FIELD(As3List *, self, self->redcave_tiles, LIST(any_num(16), any_num(17), any_num(18), any_num(19), any_num(28), any_num((-1))));
	AS3_STORE_FIELD(As3List *, self, self->redsea_tiles, LIST(any_num(61), any_num(71), any_num((-1))));
	AS3_STORE_FIELD(As3List *, self, self->circus_tiles, LIST(any_num(110), any_num(111), any_num(112), any_num(113), any_num(114), any_num((-1))));
	AS3_STORE_FIELD(As3List *, self, self->windmill_tiles, LIST(any_num(130), any_num((-1))));
	AS3_STORE_FIELD(As3List *, self, self->working_maps, LIST(any_str("DEBUG"), any_str("FOREST"), any_str("TERMINAL"), any_str("GO"), any_str("FIELDS"), any_str("APARTMENT"), any_str("REDCAVE"), any_str("CIRCUS"), any_str("HOTEL"), any_str("WINDMILL"), any_str("BEACH"), any_str("REDSEA")));
	AS3_STORE_FIELD(FlxPoint *, self, self->player_midpoint, FlxPoint_new(0, 0));
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_FIELD(FlxPoint *, self, self->player_midpoint, FlxObject_getMidpoint((FlxObject *)self->player, self->player_midpoint));
	if (List_indexOf(AS3_NN(As3List *, self->working_maps), any_str(Registry_CURRENT_MAP_NAME)) == (-1)) {
		self->exists = false;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_foot_test, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
	V_FlxSprite_addAnimation(self, "foot_test", LIST(any_num(0), any_num(1)), 12, true);
	/* 200  - yello, 201 - green */
	V_FlxSprite_addAnimation(self, "FIELDS_yellow_stop", LIST(any_num(3)), 20, true);
	V_FlxSprite_addAnimation(self, "FIELDS_yellow_go", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(self, "FIELDS_green_stop", LIST(any_num(5)), 20, true);
	V_FlxSprite_addAnimation(self, "FIELDS_green_go", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(self, "REDCAVE_water", LIST(any_num(0)), 1, true);
	V_FlxSprite_addAnimation(self, "APARTMENT_water", LIST(any_num(0)), 5, true);
	V_FlxSprite_addAnimation(self, "WINDMILL_water", LIST(any_num(0), any_num(1)), 5, true);
	V_FlxSprite_addAnimation(self, "general_water", LIST(any_num(0)), 5, true);
	self->visible = false;
	AS3_STORE_FIELD(const char *, self, self->map_name, Registry_CURRENT_MAP_NAME);
}

/* When we change a map we need to reset some data */
/* so that things don't break. */
void Foot_Overlay_reset_anodyne(Foot_Overlay *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->map_name, Registry_CURRENT_MAP_NAME);
	if (List_indexOf(AS3_NN(As3List *, self->working_maps), any_str(Registry_CURRENT_MAP_NAME)) == (-1)) {
		self->exists = false;
	} else {
		self->exists = true;
	}
}

void Foot_Overlay_update(Foot_Overlay *self)
{
	int32_t tile_type = 0;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxPoint *, self, self->player_midpoint, FlxObject_getMidpoint((FlxObject *)self->player, self->player_midpoint));
	tile_type = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(((Number)(AS3_NN(FlxPoint *, self->player_midpoint)->x) / 16)), AS3_UINT(((Number)((AS3_NN(FlxPoint *, self->player_midpoint)->y - Registry_HEADER_HEIGHT)) / 16))));
	if (tile_type != self->cur_tile) {
		self->cur_tile = tile_type;
		Foot_Overlay_change_anim((Foot_Overlay *)self);
	}
	/* Player state takes precedence over tile type */
	if (AS3_NN(Player *, self->player)->state != self->cur_player_state) {
		self->cur_player_state = AS3_NN(Player *, self->player)->state;
		Foot_Overlay_change_anim((Foot_Overlay *)self);
	}
	if (AS3_NN(Player *, self->player)->ANIM_STATE != self->cur_player_anim_state) {
		self->cur_player_anim_state = AS3_NN(Player *, self->player)->ANIM_STATE;
		Foot_Overlay_change_anim((Foot_Overlay *)self);
	}
	if (FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
		self->x = (((AS3_NN(Player *, self->player)->x - AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->x) + self->X_OFF) + 1);
	} else if (FlxSprite_get_facing((FlxSprite *)self->player) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
		self->x = (((AS3_NN(Player *, self->player)->x - AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->x) + self->X_OFF) - 1);
	} else {
		self->x = ((AS3_NN(Player *, self->player)->x - AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->x) + self->X_OFF);
		/* SUBTrACTION DOESNTO COMMUTe */
		self->y = ((AS3_NN(Player *, self->player)->y - AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->y) + self->Y_OFF);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Foot_Overlay_change_anim(Foot_Overlay *self)
{
	AS3_SELF(self);
	FlxObject_flicker((FlxObject *)self, 0);
	/* Stop infinite flickering */
	self->visible = false;
	self->Y_OFF = 0;
	if (as3_streq(self->map_name, "DEBUG")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (List_indexOf(AS3_NN(As3List *, self->debug_tiles), any_num(self->cur_tile)) != (-1)) {
				if (self->cur_tile == 2) {
					self->visible = true;
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_foot_test, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					FlxSprite_play((FlxSprite *)self, "foot_test", false);
				}
			}
		}
	} else if (as3_streq(self->map_name, "FIELDS")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (List_indexOf(AS3_NN(As3List *, self->fields_tiles), any_num(self->cur_tile)) != (-1)) {
				if (self->cur_tile == 201) {
					self->Y_OFF = (-1);
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_FIELDS_grass, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					if ((AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->x == 0) && (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y == 0)) {
						self->visible = true;
						FlxSprite_play((FlxSprite *)self, "FIELDS_green_stop", false);
					} else {
						self->visible = true;
						FlxSprite_play((FlxSprite *)self, "FIELDS_green_go", false);
					}
				} else if (self->cur_tile == 200) {
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_FIELDS_grass, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					if ((AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->x == 0) && (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y == 0)) {
						/* visible = true; */
						FlxSprite_play((FlxSprite *)self, "FIELDS_yellow_stop", false);
					} else {
						/* visible = true; */
						FlxSprite_play((FlxSprite *)self, "FIELDS_yellow_go", false);
					}
				} else {
					/* It's a water tile */
					self->visible = true;
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_WINDMILL_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					FlxSprite_play((FlxSprite *)self, "WINDMILL_water", false);
					FlxObject_flicker((FlxObject *)self, (-1));
				}
			}
		}
	} else if (as3_streq(self->map_name, "APARTMENT")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (List_indexOf(AS3_NN(As3List *, self->apartment_tiles), any_num(self->cur_tile)) != (-1)) {
				if ((self->cur_tile == 231) || (self->cur_tile == 206)) {
					self->visible = true;
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_APARTMENT_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					FlxSprite_play((FlxSprite *)self, "APARTMENT_water", false);
					FlxObject_flicker((FlxObject *)self, (-1));
				}
			}
		}
	} else if (as3_streq(self->map_name, "REDCAVE")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (List_indexOf(AS3_NN(As3List *, self->redcave_tiles), any_num(self->cur_tile)) != (-1)) {
				if (((((self->cur_tile == 16) || (self->cur_tile == 17)) || (self->cur_tile == 18)) || (self->cur_tile == 19)) || (self->cur_tile == 28)) {
					self->visible = true;
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_REDCAVE_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					FlxSprite_play((FlxSprite *)self, "REDCAVE_water", false);
					FlxObject_flicker((FlxObject *)self, (-1));
				}
			}
		}
	} else if (as3_streq(self->map_name, "REDSEA")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (List_indexOf(AS3_NN(As3List *, self->redsea_tiles), any_num(self->cur_tile)) != (-1)) {
				if ((self->cur_tile == 61) || (self->cur_tile == 71)) {
					self->visible = true;
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_REDSEA_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					FlxSprite_play((FlxSprite *)self, "WINDMILL_water", false);
					FlxObject_flicker((FlxObject *)self, (-1));
				}
			}
		}
	} else if (as3_streq(self->map_name, "WINDMILL")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (List_indexOf(AS3_NN(As3List *, self->windmill_tiles), any_num(self->cur_tile)) != (-1)) {
				if (self->cur_tile == 130) {
					self->visible = true;
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_WINDMILL_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					FlxSprite_play((FlxSprite *)self, "WINDMILL_water", false);
					/* flicker( -1); */
				}
			}
		}
	} else if (as3_streq(self->map_name, "CIRCUS")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (List_indexOf(AS3_NN(As3List *, self->circus_tiles), any_num(self->cur_tile)) != (-1)) {
				if (((((self->cur_tile == 110) || (self->cur_tile == 111)) || (self->cur_tile == 112)) || (self->cur_tile == 113)) || (self->cur_tile == 114)) {
					self->visible = true;
					FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_general_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
					FlxSprite_play((FlxSprite *)self, "general_water", false);
					FlxObject_flicker((FlxObject *)self, (-1));
				}
			}
		}
	} else if (as3_streq(self->map_name, "BEACH")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if ((((self->cur_tile >= 140) && (self->cur_tile <= 146))) || (self->cur_tile >= 250)) {
				self->visible = true;
				FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_WINDMILL_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
				FlxSprite_play((FlxSprite *)self, "WINDMILL_water", false);
				FlxObject_flicker((FlxObject *)self, (-1));
			}
		}
	} else if (as3_streq(self->map_name, "FOREST")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if ((self->cur_tile == 110) || (((self->cur_tile >= 134) && (self->cur_tile <= 137)))) {
				self->visible = true;
				FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_general_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
				FlxSprite_play((FlxSprite *)self, "general_water", false);
				FlxObject_flicker((FlxObject *)self, (-1));
			}
		}
	} else if (as3_streq(self->map_name, "TERMINAL")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if ((self->cur_tile == 150) || (self->cur_tile == 151)) {
				self->visible = true;
				FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_WINDMILL_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
				FlxSprite_play((FlxSprite *)self, "WINDMILL_water", false);
				FlxObject_flicker((FlxObject *)self, (-1));
			}
		}
	} else if (as3_streq(self->map_name, "GO")) {
		if (self->cur_player_state == AS3_NN(Player *, self->player)->S_GROUND) {
			if ((self->cur_tile >= 50) && (self->cur_tile <= 53)) {
				self->visible = true;
				FlxSprite_loadGraphic((FlxSprite *)self, Foot_Overlay_WINDMILL_water, true, false, AS3_UINT(self->W), AS3_UINT(self->H), false);
				FlxSprite_play((FlxSprite *)self, "WINDMILL_water", false);
				FlxObject_flicker((FlxObject *)self, (-1));
			}
		}
	}
}

bool Foot_Overlay_inited;
void Foot_Overlay_static_init(void)
{
	if (Foot_Overlay_inited)
		return;
	Foot_Overlay_inited = true;
	FlxSprite_static_init();
}
