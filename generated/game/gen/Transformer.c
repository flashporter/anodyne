/* entity/player/Transformer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

const char Transformer_embed_selector[] = "res/sprites/inventory/selector.png";
static const GameVT Transformer_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Transformer_update,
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
static const As3GcRef Transformer_gcRefs[] = {
	{(uint16_t)offsetof(Transformer, cameras), 0},
	{(uint16_t)offsetof(Transformer, velocity), 0},
	{(uint16_t)offsetof(Transformer, acceleration), 0},
	{(uint16_t)offsetof(Transformer, drag), 0},
	{(uint16_t)offsetof(Transformer, maxVelocity), 0},
	{(uint16_t)offsetof(Transformer, scrollFactor), 0},
	{(uint16_t)offsetof(Transformer, _point), 0},
	{(uint16_t)offsetof(Transformer, _rect), 0},
	{(uint16_t)offsetof(Transformer, last), 0},
	{(uint16_t)offsetof(Transformer, path), 0},
	{(uint16_t)offsetof(Transformer, origin), 0},
	{(uint16_t)offsetof(Transformer, offset), 0},
	{(uint16_t)offsetof(Transformer, scale), 0},
	{(uint16_t)offsetof(Transformer, blend), 0},
	{(uint16_t)offsetof(Transformer, framePixels), 0},
	{(uint16_t)offsetof(Transformer, _animations), 0},
	{(uint16_t)offsetof(Transformer, _curAnim), 0},
	{(uint16_t)offsetof(Transformer, _callback), 1},
	{(uint16_t)offsetof(Transformer, _pixels), 0},
	{(uint16_t)offsetof(Transformer, _flashPoint), 0},
	{(uint16_t)offsetof(Transformer, _flashRect), 0},
	{(uint16_t)offsetof(Transformer, _flashRect2), 0},
	{(uint16_t)offsetof(Transformer, _flashPointZero), 0},
	{(uint16_t)offsetof(Transformer, _colorTransform), 0},
	{(uint16_t)offsetof(Transformer, _matrix), 0},
	{(uint16_t)offsetof(Transformer, parabola_thing), 0},
	{(uint16_t)offsetof(Transformer, my_shadow), 0},
	{(uint16_t)offsetof(Transformer, sfx), 1},
	{(uint16_t)offsetof(Transformer, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Transformer, selector), 0},
	{(uint16_t)offsetof(Transformer, selected), 0},
	{(uint16_t)offsetof(Transformer, map), 0},
	{(uint16_t)offsetof(Transformer, g_off), 0},
	{(uint16_t)offsetof(Transformer, p), 0},
	{(uint16_t)offsetof(Transformer, parent), 1},
	{(uint16_t)offsetof(Transformer, okay_places), 0},
	{(uint16_t)offsetof(Transformer, okay_rooms), 0},
};
const As3Class Transformer_class = {
	"Transformer", &FlxSprite_class, NULL,
	.gvt = &Transformer_gvt,
	.gcRefs = Transformer_gcRefs,
	.gcRefCount = 37,
	.qualified = "entity.player::Transformer",
};

Transformer *Transformer_new(Player *_p, Any _parent)
{
	if (!Transformer_inited)
		Transformer_static_init();
	Transformer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Transformer_class;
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
	self->s_idle = 0;
	self->s_ready = (-1);
	self->s_has_one = 1;
	self->s_transforming = 2;
	self->is_playstate = false;
	self->did_init = false;
	self->dontfuckgindoanything = true;
	Transformer_ctor(self, _p, _parent);
	return self;
}

void Transformer_ctor(Transformer *self, Player *_p, Any _parent)
{
	Any _t1;
	Any _t2;
	Any _t3;
	AS3_STORE_FIELD(FlxSprite *, self, self->selector, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->selected, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, FlxTilemap_new());
	AS3_STORE_FIELD(Point *, self, self->g_off, Point_alloc(0, 0));
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	AS3_STORE_FIELD(Player *, self, self->p, _p);
	AS3_STORE_WB_ANY(self->parent, _parent);
	Transformer_reset_next((Transformer *)self);
	FlxSprite_loadGraphic((FlxSprite *)self->selector, Transformer_embed_selector, true, false, 16, 16, false);
	FlxSprite_loadGraphic((FlxSprite *)self->selected, Transformer_embed_selector, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self->selected, "a", LIST_NUMS(1), 0, true);
	V_FlxSprite_addAnimation(self->selector, "a", LIST_NUMS(0, 1), 4, true);
	FlxSprite_play((FlxSprite *)self->selector, "a", false);
	FlxSprite_play((FlxSprite *)self->selected, "a", false);
	self->visible = false;
	AS3_NN(FlxSprite *, self->selector)->visible = false;
	AS3_NN(FlxSprite *, self->selected)->visible = false;
	AS3_STORE_FIELD(As3List *, self, self->okay_places, LIST(any_str("GO"), any_str("CIRCUS"), any_str("HOTEL"), any_str("APARTMENT")));
	AS3_STORE_FIELD(As3List *, self, self->okay_rooms, (_t1 = any_point(Point_alloc(2, 3)), _t2 = any_point(Point_alloc(7, 0)), _t3 = any_point(Point_alloc(8, 11)), LIST(_t1, _t2, _t3, any_point(Point_alloc(8, 7)))));
}

void Transformer_update(Transformer *self)
{
	int32_t hh = 0;
	int _s1;
	int32_t _t2;
	FlxSprite *_t3;
	AS3_SELF(self);
	if (Registry_FUCK_IT_MODE_ON && Input_justPressed((Input *)FlxG_keys, "T")) {
		As3_traceOn ? as3_trace("Transformer.as: GE_EVENTS: BEAT GAME IS NOW TRUE") : (void)0;
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Finished_Game, any_bool(true));
	}
	/* Extra nexus and drawer hardcoded check... */
	if (!self->did_init) {
		Transformer_reset_next((Transformer *)self);
		self->did_init = true;
	}
	/* hack */
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx1, &Transformer_class, self->parent, "curMapBuf"), &FlxTilemap_class));
	self->g_off->x = ((Number)Registry_CURRENT_GRID_X * 160);
	self->g_off->y = (((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT);
	_t2 = self->state;
	_s1 = (_t2 == self->s_idle) ? 0 : (_t2 == self->s_ready) ? 1 : (_t2 == self->s_transforming) ? 2 : -1;
	switch (_s1) {
	case 0:
		break;
	case 1:
	case 2:
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_get_facing((FlxSprite *)self->p));
		hh = Registry_HEADER_HEIGHT;
		if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
			self->x = AS3_NN(Player *, self->p)->x;
			self->y = (AS3_NN(Player *, self->p)->y - 16);
		} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) {
			self->x = (AS3_NN(Player *, self->p)->x - 16);
			self->y = AS3_NN(Player *, self->p)->y;
		} else if (FlxSprite_get_facing((FlxSprite *)self) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) {
			self->x = (AS3_NN(Player *, self->p)->x + 16);
			self->y = AS3_NN(Player *, self->p)->y;
		} else {
			self->x = AS3_NN(Player *, self->p)->x;
			self->y = (AS3_NN(Player *, self->p)->y + 16);
		}
		if (as3_mod(self->x, 16) <= 10) {
			self->x -= as3_mod(self->x, 16);
		} else {
			self->x += ((16 - as3_mod(self->x, 16)));
		}
		if (as3_mod(((self->y - hh)), 16) <= 7) {
			self->y -= (as3_mod(((self->y - hh)), 16));
		} else {
			self->y += ((16 - as3_mod(((self->y - hh)), 16)));
		}
		AS3_NN(FlxSprite *, self->selector)->x = self->x;
		AS3_NN(FlxSprite *, self->selector)->y = self->y;
		break;
		;
	}
	if (Registry_E_Transformer_On) {
		Registry_E_Transformer_On = false;
	}
	if (Registry_E_Transformer_Off) {
		Registry_E_Transformer_Off = false;
		_t3 = self->selector, AS3_NN(FlxSprite *, _t3)->visible = (AS3_NN(FlxSprite *, self->selected)->visible = false);
		self->state = self->s_idle;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

/* called by player */
void Transformer_use_item(Transformer *self)
{
	int32_t i = 0;
	int32_t _x = 0;
	int32_t _y = 0;
	int32_t tt1 = 0;
	int32_t _x2 = 0;
	int32_t _y2 = 0;
	int32_t tt2 = 0;
	AS3_SELF(self);
	if (as3_streq(AS3_NN(SoundData *, Registry_sound_data)->current_song_name, "BRIARFIGHT")) {
		return;
	}
	/* If we finished the game, use swap everywhere */
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Finished_Game))) {
		self->dontfuckgindoanything = false;
		if (as3_streq(Registry_CURRENT_MAP_NAME, "DRAWER") && (Registry_CURRENT_GRID_Y >= 9)) {
			self->dontfuckgindoanything = true;
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS") && (Registry_CURRENT_GRID_Y <= 3)) {
			self->dontfuckgindoanything = true;
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK") && (Registry_CURRENT_GRID_Y >= 7)) {
			self->dontfuckgindoanything = true;
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SPACE") && (Registry_CURRENT_GRID_Y >= 5)) {
			self->dontfuckgindoanything = true;
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN") && (Registry_CURRENT_GRID_Y >= 8)) {
			self->dontfuckgindoanything = true;
		} else if ((as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB") && (Registry_CURRENT_GRID_Y >= 5)) && (Registry_CURRENT_GRID_X == 2)) {
			self->dontfuckgindoanything = true;
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "DEBUG")) {
			self->dontfuckgindoanything = true;
		}
		/* Otherwise, only activate swap in certain rooms. */
	} else {
		for (i = 0; i < 4; i++) {
			if ((as3_streq(Registry_CURRENT_MAP_NAME, any_to_str(List_get(self->okay_places, i))) && any_eq(any_num(Registry_CURRENT_GRID_X), dyn_get_site(&_dx2, &Transformer_class, List_get(self->okay_rooms, i), "x"))) && any_eq(any_num(Registry_CURRENT_GRID_Y), dyn_get_site(&_dx3, &Transformer_class, List_get(self->okay_rooms, i), "y"))) {
				if (as3_streq(Registry_CURRENT_MAP_NAME, "GO")) {
					if (any_eq(dyn_get_site(&_dx5, &Transformer_class, dyn_get_site(&_dx4, &Transformer_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) && (any_to_num(dyn_get_site(&_dx7, &Transformer_class, dyn_get_site(&_dx6, &Transformer_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "y")) < ((((Number)Registry_CURRENT_GRID_Y * 160) + 20) + 32))) {
						self->dontfuckgindoanything = true;
						break;
					}
				}
				self->dontfuckgindoanything = false;
				break;
			} else {
				self->dontfuckgindoanything = true;
			}
		}
	}
	/* If we get here and have the swap non-activated, show messsage. */
	if (self->dontfuckgindoanything) {
		if (as3_streq(Registry_CURRENT_MAP_NAME, "DRAWER")) {
			/* Weird old overworld area */
			/* DH.dialogue_popup("The swap won't work here."); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 1)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS") && (Registry_CURRENT_GRID_Y <= 3)) {
			/* postgame.. */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 1)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK") && (Registry_CURRENT_GRID_Y >= 7)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 1)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SPACE") && (Registry_CURRENT_GRID_Y >= 5)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 1)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN") && (Registry_CURRENT_GRID_Y >= 7)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 1)));
		} else if ((as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB") && (Registry_CURRENT_GRID_Y >= 5)) && (Registry_CURRENT_GRID_X == 2)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 1)));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "DEBUG")) {
			/* DH.dialogue_popup("Sorry!"); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 0)));
		} else {
			/* DH.dialogue_popup("Young could not muster the strength to use the swap here."); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("swap", 2)));
		}
		return;
	}
	if (self->state == self->s_idle) {
		self->state = self->s_ready;
		AS3_NN(FlxSprite *, self->selector)->visible = true;
	} else if (self->state == self->s_ready) {
		AS3_NN(FlxSprite *, self->selected)->visible = true;
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_move_group, 1);
		AS3_NN(FlxSprite *, self->selected)->x = AS3_NN(FlxSprite *, self->selector)->x;
		AS3_NN(FlxSprite *, self->selected)->y = AS3_NN(FlxSprite *, self->selector)->y;
		self->state = self->s_transforming;
	} else if (self->state == self->s_transforming) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		_x = AS3_INT(((Number)((AS3_NN(FlxSprite *, self->selected)->x - self->g_off->x)) / 16));
		_y = AS3_INT(((Number)((AS3_NN(FlxSprite *, self->selected)->y - self->g_off->y)) / 16));
		tt1 = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_x), AS3_UINT(_y)));
		_x2 = AS3_INT(((Number)((AS3_NN(FlxSprite *, self->selector)->x - self->g_off->x)) / 16));
		_y2 = AS3_INT(((Number)((AS3_NN(FlxSprite *, self->selector)->y - self->g_off->y)) / 16));
		tt2 = (int32_t)(FlxTilemap_getTile((FlxTilemap *)self->map, AS3_UINT(_x2), AS3_UINT(_y2)));
		/* Switch tiles */
		/* trace("tt1: ", tt1, _x, _y); */
		/* trace("tt2: ", tt2, _x2, _y2); */
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_x), AS3_UINT(_y), AS3_UINT(tt2), true);
		FlxTilemap_setTile((FlxTilemap *)self->map, AS3_UINT(_x2), AS3_UINT(_y2), AS3_UINT(tt1), true);
		self->state = self->s_ready;
		AS3_NN(FlxSprite *, self->selected)->visible = false;
	}
}

/**
 * Updates grid coords if needed, also the current map buffer
 */
void Transformer_reset_next(Transformer *self)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	self->state = self->s_idle;
	_t1 = self->selected, AS3_NN(FlxSprite *, _t1)->visible = (AS3_NN(FlxSprite *, self->selector)->visible = false);
	if (Registry_is_playstate) {
		self->is_playstate = true;
		self->g_off->x = ((Number)Registry_CURRENT_GRID_X * 160);
		self->g_off->y = (((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT);
	} else {
		self->g_off->x = 0;
		self->g_off->y = Registry_HEADER_HEIGHT;
	}
	AS3_STORE_FIELD(FlxTilemap *, self, self->map, AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx8, &Transformer_class, self->parent, "curMapBuf"), &FlxTilemap_class));
}

bool Transformer_inited;
void Transformer_static_init(void)
{
	if (Transformer_inited)
		return;
	Transformer_inited = true;
	FlxSprite_static_init();
}
