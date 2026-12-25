/* entity/player/Miniminimap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char Miniminimap_embed_miniminimap_tiles[] = "res/tilemaps/mini_minimap_tiles.png";
static const GameVT Miniminimap_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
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
static const As3GcRef Miniminimap_gcRefs[] = {
	{(uint16_t)offsetof(Miniminimap, cameras), 0},
	{(uint16_t)offsetof(Miniminimap, velocity), 0},
	{(uint16_t)offsetof(Miniminimap, acceleration), 0},
	{(uint16_t)offsetof(Miniminimap, drag), 0},
	{(uint16_t)offsetof(Miniminimap, maxVelocity), 0},
	{(uint16_t)offsetof(Miniminimap, scrollFactor), 0},
	{(uint16_t)offsetof(Miniminimap, _point), 0},
	{(uint16_t)offsetof(Miniminimap, _rect), 0},
	{(uint16_t)offsetof(Miniminimap, last), 0},
	{(uint16_t)offsetof(Miniminimap, path), 0},
	{(uint16_t)offsetof(Miniminimap, origin), 0},
	{(uint16_t)offsetof(Miniminimap, offset), 0},
	{(uint16_t)offsetof(Miniminimap, scale), 0},
	{(uint16_t)offsetof(Miniminimap, blend), 0},
	{(uint16_t)offsetof(Miniminimap, framePixels), 0},
	{(uint16_t)offsetof(Miniminimap, _animations), 0},
	{(uint16_t)offsetof(Miniminimap, _curAnim), 0},
	{(uint16_t)offsetof(Miniminimap, _callback), 1},
	{(uint16_t)offsetof(Miniminimap, _pixels), 0},
	{(uint16_t)offsetof(Miniminimap, _flashPoint), 0},
	{(uint16_t)offsetof(Miniminimap, _flashRect), 0},
	{(uint16_t)offsetof(Miniminimap, _flashRect2), 0},
	{(uint16_t)offsetof(Miniminimap, _flashPointZero), 0},
	{(uint16_t)offsetof(Miniminimap, _colorTransform), 0},
	{(uint16_t)offsetof(Miniminimap, _matrix), 0},
	{(uint16_t)offsetof(Miniminimap, parabola_thing), 0},
	{(uint16_t)offsetof(Miniminimap, my_shadow), 0},
	{(uint16_t)offsetof(Miniminimap, sfx), 1},
	{(uint16_t)offsetof(Miniminimap, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Miniminimap, buffer), 0},
	{(uint16_t)offsetof(Miniminimap, minimap), 0},
	{(uint16_t)offsetof(Miniminimap, bm), 0},
	{(uint16_t)offsetof(Miniminimap, t), 0},
};
const As3Class Miniminimap_class = {
	"Miniminimap", &FlxSprite_class, (void *(*)(void))Miniminimap_new,
	.gvt = &Miniminimap_gvt,
	.gcRefs = Miniminimap_gcRefs,
	.gcRefCount = 33,
	.qualified = "entity.player::Miniminimap",
};

Miniminimap *Miniminimap_new(void)
{
	if (!Miniminimap_inited)
		Miniminimap_static_init();
	Miniminimap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Miniminimap_class;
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
	self->RED_IDX = 9;
	Miniminimap_ctor(self);
	return self;
}

void Miniminimap_ctor(Miniminimap *self)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self, 25, 20, AS3_UINT(0x00000000), false, NULL);
	/* visible = false; */
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	self->x = 55;
	self->y = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->bm, FlxSprite_new(0, 0, Miniminimap_embed_miniminimap_tiles));
	AS3_STORE_FIELD(FlxTilemap *, self, self->t, FlxTilemap_new());
}

/**
 *
 * @param	x_next
 * @param	y_next
 */
void Miniminimap_switch_rooms(Miniminimap *self, int32_t x_next, int32_t y_next)
{
	int32_t mx = 0;
	int32_t my = 0;
	int32_t cx = 0;
	int32_t cy = 0;
	AS3_SELF(self);
	if (self->visible == false) {
		return;
	}
	/* Find next room, get type, update map buffer */
	self->dirty = true;
	/* Max coords of minimap */
	mx = (int32_t)(uint32_t)(((int64_t)(AS3_NN(FlxTilemap *, self->minimap)->widthInTiles) - 1));
	my = (int32_t)(uint32_t)(((int64_t)(AS3_NN(FlxTilemap *, self->minimap)->heightInTiles) - 1));
	/* Try to find a 5x4 rectangle of things to show with the marker at (2,1). If not then offset it. */
	/* We're good */
	if ((((y_next >= 1) && ((((int64_t)my - y_next) >= 2))) && (x_next >= 2)) && ((((int64_t)mx - x_next)) >= 2)) {
		Miniminimap_update_graphics_routine((Miniminimap *)self, (int32_t)(uint32_t)(((int64_t)x_next - 2)), (int32_t)(uint32_t)(((int64_t)y_next - 1)), 7);
		/* Otherwise change the rectangle a bit */
	} else {
		if (x_next < 2) {
			cx = (int32_t)(uint32_t)(((int64_t)2 - x_next));
		} else if ((((int64_t)mx - x_next)) < 2) {
			cx = (int32_t)(uint32_t)(((int64_t)(-2) + (((int64_t)mx - x_next))));
		}
		if (y_next < 1) {
			cy = 1;
		} else if ((((int64_t)my - y_next)) < 2) {
			cy = (int32_t)(uint32_t)(((int64_t)(-2) + (((int64_t)my - y_next))));
		}
		Miniminimap_update_graphics_routine((Miniminimap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)x_next - 2) + cx)), (int32_t)(uint32_t)(((int64_t)((int64_t)y_next - 1) + cy)), AS3_INT(((7 + (((-(Number)cy) * 5))) - cx)));
		/* Edge cases fuuuuuuuuck */
	}
}

void Miniminimap_update_graphics_routine(Miniminimap *self, int32_t _x, int32_t _y, int32_t red_idx)
{
	int32_t w = 0;
	int32_t h = 0;
	Rectangle *source_rect = NULL;
	Point *dest_point = NULL;
	As3List *visited = NULL;
	As3List *data = NULL;
	int32_t t_idx = 0;
	int32_t tt = 0;
	int32_t i = 0;
	int32_t _t1;
	int32_t _t2;
	Point *_t3;
	Rectangle *_t4;
	Point *_t5;
	AS3_SELF(self);
	w = (int32_t)(AS3_NN(FlxTilemap *, self->minimap)->widthInTiles);
	h = (int32_t)(AS3_NN(FlxTilemap *, self->minimap)->heightInTiles);
	source_rect = Rectangle_alloc(0, 0, 5, 5);
	dest_point = Point_alloc(0, 0);
	visited = ((As3List *)any_to_obj(dyn_index_in(&Miniminimap_class, (*((MinimapState_inited ? (void)0 : MinimapState_static_init()), &MinimapState_visited)), any_str(Registry_CURRENT_MAP_NAME))));
	List_setN(visited, (((Number)w * Registry_CURRENT_GRID_Y) + Registry_CURRENT_GRID_X), any_num(1));
	data = FlxTilemap_getData((FlxTilemap *)self->t, false);
	/* tile idex */
	/* tile type */
	for (i = 0; i < 20; i++) {
		t_idx = AS3_INT(((_t1 = w, ((Number)_t1 * ((_t2 = _y, ((int64_t)_t2 + (AS3_INT(((Number)i / 5)))))))) + ((_x + (as3_mod(i, 5))))));
		tt = AS3_INT(List_getNum(data, t_idx));
		if (any_eq(List_get(visited, t_idx), any_num(0))) {
			tt = 0;
			/* Make it blank */
		}
		dest_point->x = (5 * (as3_mod(i, 5)));
		_t3 = dest_point, _t3->y = ((Number)5 * (AS3_INT(((Number)i / 5))));
		/* Miniminimap tileset is 20x25 pixels. Indexed by same values as the other minimap */
		source_rect->x = ((as3_mod(tt, 4)) * 5);
		_t4 = source_rect, _t4->y = ((Number)(AS3_INT(((Number)tt / 4))) * 5);
		BitmapData_copyPixels((BitmapData *)(FlxSprite_get_pixels((FlxSprite *)self)), (const BitmapData *)FlxSprite_get_pixels(self->bm), (*source_rect), (*dest_point), false);
	}
	source_rect->x = (Number)(((int64_t)5 + 1));
	source_rect->y = (Number)(((int64_t)10 + 1));
	source_rect->width = 3;
	source_rect->height = 3;
	dest_point->x = (((as3_mod(red_idx, 5)) * 5) + 1);
	_t5 = dest_point, _t5->y = (((Number)(AS3_INT(((Number)red_idx / 5))) * 5) + 1);
	BitmapData_copyPixels((BitmapData *)(FlxSprite_get_pixels((FlxSprite *)self)), (const BitmapData *)FlxSprite_get_pixels(self->bm), (*source_rect), (*dest_point), false);
	V_FlxBasic_draw(self);
}

/**
 * Switch to the next map, either make visible or not. Call AFTER updatin' minimap
 * Set bounds of map.
 * @param	next_map
 */
void Miniminimap_switch_map(Miniminimap *self)
{
	MinimapState *mms = NULL;
	FlxTilemap *_minimap = NULL;
	const char *s = NULL;
	AS3_SELF(self);
	mms = AS3_ANY_TO(MinimapState *, dyn_get_site(&_dx2, &Miniminimap_class, dyn_get_site(&_dx1, &Miniminimap_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "pause_state"), "minimap"), &MinimapState_class);
	_minimap = MinimapState_get_minimap((MinimapState *)mms);
	if (_minimap == NULL) {
		self->visible = false;
		return;
	}
	self->visible = true;
	s = any_coerce_str(as3_new_value(dyn_index_in(&Miniminimap_class, (*((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), &CSV_Data_minimap_csv)), any_str(Registry_CURRENT_MAP_NAME)), 0, NULL));
	AS3_STORE_FIELD(FlxTilemap *, self, self->t, FlxTilemap_new());
	FlxTilemap_loadMap((FlxTilemap *)self->t, s, Miniminimap_embed_miniminimap_tiles, 5, 5, FlxTilemap_OFF, 0, 1, 1);
	AS3_STORE_FIELD(FlxTilemap *, self, self->minimap, _minimap);
}

bool Miniminimap_inited;
void Miniminimap_static_init(void)
{
	if (Miniminimap_inited)
		return;
	Miniminimap_inited = true;
	FlxSprite_static_init();
}
