/* states/MinimapState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Any MinimapState_visited = {.tag = ANY_T_NULL};
As3List *MinimapState_minimap_strings;
As3List *MinimapState_minimap_areas;

static const GameVT MinimapState_gvt = {
	.FlxBasic_destroy = (void *)MinimapState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)MinimapState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)PushableFlxState_create,
	.PushableFlxState_push = (void *)MinimapState_push,
};
static const As3GcRef MinimapState_gcRefs[] = {
	{(uint16_t)offsetof(MinimapState, cameras), 0},
	{(uint16_t)offsetof(MinimapState, members), 0},
	{(uint16_t)offsetof(MinimapState, draw_root), 0},
	{(uint16_t)offsetof(MinimapState, _sortIndex), 0},
	{(uint16_t)offsetof(MinimapState, parent), 1},
	{(uint16_t)offsetof(MinimapState, minimap), 0},
	{(uint16_t)offsetof(MinimapState, entrance), 0},
	{(uint16_t)offsetof(MinimapState, player_marker), 0},
};
const As3Class MinimapState_class = {
	"MinimapState", &PushableFlxState_class, (void *(*)(void))MinimapState_new,
	.gvt = &MinimapState_gvt,
	.gcRefs = MinimapState_gcRefs,
	.gcRefCount = 8,
};

MinimapState *MinimapState_new(void)
{
	if (!MinimapState_inited)
		MinimapState_static_init();
	MinimapState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MinimapState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->blank_tile_index = 9;
	self->sw = 160;
	self->sh = 180;
	self->is_finished = false;
	self->player_marker_blink_timer = 0;
	self->player_marker_blink_timer_max = 0.4;
	self->has_map = false;
	self->nr_times_coords_set = 0;
	self->invalid = false;
	MinimapState_ctor(self);
	return self;
}

void MinimapState_ctor(MinimapState *self)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->entrance, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->player_marker, FlxSprite_new(0, 0, NULL));
	SUPER(PushableFlxState_ctor((PushableFlxState *)self));
	As3_traceOn ? as3_trace("Initializing Minimap") : (void)0;
	AS3_STORE_FIELD(FlxTilemap *, self, self->minimap, FlxTilemap_new());
	FlxTilemap_loadMap((FlxTilemap *)self->minimap, "0,2", TileData_Minimap_Tiles, 7, 7, FlxTilemap_OFF, 0, 1, 1);
	MinimapState_reset_minimap((MinimapState *)self);
	V_FlxGroup_add(self, (FlxBasic *)self->minimap);
	V_FlxGroup_add(self, (FlxBasic *)self->entrance);
	V_FlxGroup_add(self, (FlxBasic *)self->player_marker);
	FlxGroup_setAll((FlxGroup *)self, "scrollFactor", any_obj(FlxPoint_new(0, 0)), true);
}

void MinimapState_save_delete_routine(void)
{
	Any _t1;
	As3List *_t2;
	Any _t3;
	As3List *_t4;
	Any _t5;
	As3List *_t6;
	Any _t7;
	As3List *_t8;
	Any _t9;
	As3List *_t10;
	Any _t11;
	As3List *_t12;
	Any _t13;
	As3List *_t14;
	Any _t15;
	As3List *_t16;
	Any _t17;
	As3List *_t18;
	Any _t19;
	As3List *_t20;
	Any _t21;
	As3List *_t22;
	Any _t23;
	As3List *_t24;
	Any _t25;
	As3List *_t26;
	Any _t27;
	As3List *_t28;
	Any _t29;
	As3List *_t30;
	Any _t31;
	As3List *_t32;
	Any _t33;
	As3List *_t34;
	const void *_t35;
	_t1 = MinimapState_visited, _t2 = List_new(), dyn_index_set_in(&MinimapState_class, _t1, any_str("STREET"), any_obj(_t2));
	_t3 = MinimapState_visited, _t4 = List_new(), dyn_index_set_in(&MinimapState_class, _t3, any_str("BEDROOM"), any_obj(_t4));
	_t5 = MinimapState_visited, _t6 = List_new(), dyn_index_set_in(&MinimapState_class, _t5, any_str("CROWD"), any_obj(_t6));
	_t7 = MinimapState_visited, _t8 = List_new(), dyn_index_set_in(&MinimapState_class, _t7, any_str("REDCAVE"), any_obj(_t8));
	_t9 = MinimapState_visited, _t10 = List_new(), dyn_index_set_in(&MinimapState_class, _t9, any_str("APARTMENT"), any_obj(_t10));
	_t11 = MinimapState_visited, _t12 = List_new(), dyn_index_set_in(&MinimapState_class, _t11, any_str("CIRCUS"), any_obj(_t12));
	_t13 = MinimapState_visited, _t14 = List_new(), dyn_index_set_in(&MinimapState_class, _t13, any_str("HOTEL"), any_obj(_t14));
	_t15 = MinimapState_visited, _t16 = List_new(), dyn_index_set_in(&MinimapState_class, _t15, any_str("FOREST"), any_obj(_t16));
	_t17 = MinimapState_visited, _t18 = List_new(), dyn_index_set_in(&MinimapState_class, _t17, any_str("CLIFF"), any_obj(_t18));
	_t19 = MinimapState_visited, _t20 = List_new(), dyn_index_set_in(&MinimapState_class, _t19, any_str("BEACH"), any_obj(_t20));
	_t21 = MinimapState_visited, _t22 = List_new(), dyn_index_set_in(&MinimapState_class, _t21, any_str("REDSEA"), any_obj(_t22));
	_t23 = MinimapState_visited, _t24 = List_new(), dyn_index_set_in(&MinimapState_class, _t23, any_str("OVERWORLD"), any_obj(_t24));
	_t25 = MinimapState_visited, _t26 = List_new(), dyn_index_set_in(&MinimapState_class, _t25, any_str("FIELDS"), any_obj(_t26));
	_t27 = MinimapState_visited, _t28 = List_new(), dyn_index_set_in(&MinimapState_class, _t27, any_str("SPACE"), any_obj(_t28));
	_t29 = MinimapState_visited, _t30 = List_new(), dyn_index_set_in(&MinimapState_class, _t29, any_str("TERMINAL"), any_obj(_t30));
	_t31 = MinimapState_visited, _t32 = List_new(), dyn_index_set_in(&MinimapState_class, _t31, any_str("SUBURB"), any_obj(_t32));
	_t33 = MinimapState_visited, _t34 = List_new(), dyn_index_set_in(&MinimapState_class, _t33, any_str("TRAIN"), any_obj(_t34));
	_t35 = &MinimapState_class, AS3_STORE_WB(As3List *, MinimapState_minimap_strings, LIST(any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str("")));
}

FlxTilemap *MinimapState_get_minimap(MinimapState *self)
{
	AS3_SELF(self);
	if (self->has_map) {
		return self->minimap;
	}
	return NULL;
	return NULL;
}

void MinimapState_reset_minimap(MinimapState *self)
{
	int32_t idx = 0;
	FlxTilemap *tmap = NULL;
	int32_t i = 0;
	const char *_t1;
	Any _t2;
	const char *_t3;
	As3List *_t4;
	AS3_SELF(self);
	self->nr_times_coords_set = 0;
	self->is_finished = false;
	if (dyn_has_in(AS3_SCOPE_PUBLIC, (*((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), &CSV_Data_minimap_csv)), any_str(Registry_CURRENT_MAP_NAME))) {
		FlxSprite_makeGraphic((FlxSprite *)self->player_marker, 3, 3, 0xffff5949u, false, NULL);
		FlxSprite_makeGraphic((FlxSprite *)self->entrance, 3, 3, 0xff0d52afu, false, NULL);
	}
	idx = List_indexOf(AS3_NN(As3List *, MinimapState_minimap_areas), any_str(Registry_CURRENT_MAP_NAME));
	if (idx == (-1)) {
		self->visible = false;
		self->invalid = true;
		self->has_map = false;
		return;
	}
	self->visible = true;
	FlxTilemap_null_buffer((FlxTilemap *)self->minimap, 0);
	/* Force a redraw? */
	_t1 = any_coerce_str(as3_newv(any_to_classref(dyn_index_in(&MinimapState_class, (*((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), &CSV_Data_minimap_csv)), any_str(Registry_CURRENT_MAP_NAME))), 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->minimap, _t1, TileData_Minimap_Tiles, 7, 7, FlxTilemap_OFF, 0, 1, 1);
	MinimapState_set_coords((MinimapState *)self, self->minimap);
	/* Set alignment of minimap */
	tmap = FlxTilemap_new();
	/* If we have not yet initialized this according to the serialized */
	/* minimap state, then mark all rooms as not visited */
	if (as3_streq(any_to_str(List_get(MinimapState_minimap_strings, idx)), "") || any_is_null(List_get(MinimapState_minimap_strings, idx))) {
		for (i = 0; (int64_t)i < (int64_t)(AS3_NN(FlxTilemap *, self->minimap)->totalTiles); i++) {
			dyn_callv_site(&_dx1, &MinimapState_class, dyn_index_in(&MinimapState_class, MinimapState_visited, any_str(Registry_CURRENT_MAP_NAME)), "push", 1, (Any[]){any_num(0)});
		}
		/* Otherwise use a dirty hack to get the visited data */
	} else {
		FlxTilemap_loadMap((FlxTilemap *)tmap, any_coerce_str(List_get(MinimapState_minimap_strings, idx)), TileData_Minimap_Tiles, 7, 7, FlxTilemap_OFF, 0, 1, 1);
		_t2 = MinimapState_visited, _t3 = Registry_CURRENT_MAP_NAME, _t4 = FlxTilemap_getData((FlxTilemap *)tmap, false), dyn_index_set_in(&MinimapState_class, _t2, any_str(_t3), any_obj(_t4));
	}
	V_FlxBasic_draw(self->minimap);
	/* Maybe redraw?? */
	MinimapState_update_map((MinimapState *)self);
	/* Make rooms invisible if not visited yet */
	MinimapState_set_marker_coords((MinimapState *)self);
	/* Set entrance/player spot etc */
}

void MinimapState_update(MinimapState *self)
{
	AS3_SELF(self);
	self->player_marker_blink_timer += FlxG_elapsed;
	if (self->player_marker_blink_timer > self->player_marker_blink_timer_max) {
		AS3_NN(FlxSprite *, self->player_marker)->visible = !(AS3_NN(FlxSprite *, self->player_marker)->visible);
		self->player_marker_blink_timer = 0;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void MinimapState_stuff_for_pause_state(MinimapState *self)
{
	const char *_t1;
	AS3_SELF(self);
	if (dyn_has_in(AS3_SCOPE_PUBLIC, (*((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), &CSV_Data_minimap_csv)), any_str(Registry_CURRENT_MAP_NAME))) {
		/* UPdate a room as visited */
		MinimapState_update_visited_array((MinimapState *)self, Registry_CURRENT_MAP_NAME, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y);
		/* Reload the uncovered rooms */
		_t1 = any_coerce_str(as3_newv(any_to_classref(dyn_index_in(&MinimapState_class, (*((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), &CSV_Data_minimap_csv)), any_str(Registry_CURRENT_MAP_NAME))), 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->minimap, _t1, TileData_Minimap_Tiles, 7, 7, FlxTilemap_OFF, 0, 1, 1);
		/* Redraw the map */
		MinimapState_update_map((MinimapState *)self);
		/* MOve markers */
		MinimapState_set_marker_coords((MinimapState *)self);
	}
}

void MinimapState_push(MinimapState *self, FlxState *_parent)
{
	const char *_t1;
	As3List *_t2;
	int32_t _t3;
	const char *_t4;
	AS3_SELF(self);
	if (List_indexOf(AS3_NN(As3List *, MinimapState_minimap_areas), any_str(Registry_CURRENT_MAP_NAME)) != (-1)) {
		self->is_finished = false;
		_t1 = any_coerce_str(as3_newv(any_to_classref(dyn_index_in(&MinimapState_class, (*((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), &CSV_Data_minimap_csv)), any_str(Registry_CURRENT_MAP_NAME))), 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->minimap, _t1, TileData_Minimap_Tiles, 7, 7, FlxTilemap_OFF, 0, 1, 1);
		MinimapState_update_visited_array((MinimapState *)self, Registry_CURRENT_MAP_NAME, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y);
		MinimapState_update_map((MinimapState *)self);
		_t2 = MinimapState_minimap_strings, _t3 = List_indexOf(AS3_NN(As3List *, MinimapState_minimap_areas), any_str(Registry_CURRENT_MAP_NAME)), _t4 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(((As3List *)any_to_obj(dyn_index_in(&MinimapState_class, MinimapState_visited, any_str(Registry_CURRENT_MAP_NAME)))), (int32_t)(AS3_NN(FlxTilemap *, self->minimap)->widthInTiles), false)), List_set(_t2, _t3, any_str(_t4));
		MinimapState_set_marker_coords((MinimapState *)self);
	}
	SUPER(PushableFlxState_push((PushableFlxState *)self, _parent));
}

void MinimapState_init_minimap(MinimapState *self)
{
	FlxTilemap *_t1;
	FlxSprite *_t2;
	const char *_t3;
	As3List *_t4;
	int32_t _t5;
	const char *_t6;
	FlxTilemap *_t7;
	FlxSprite *_t8;
	AS3_SELF(self);
	if (List_indexOf(AS3_NN(As3List *, MinimapState_minimap_areas), any_str(Registry_CURRENT_MAP_NAME)) != (-1)) {
		self->invalid = false;
		self->is_finished = false;
		self->has_map = true;
		_t1 = self->minimap, AS3_NN(FlxTilemap *, _t1)->visible = ((_t2 = self->player_marker, AS3_NN(FlxSprite *, _t2)->visible = (AS3_NN(FlxSprite *, self->entrance)->visible = true)));
		AS3_NN(FlxSprite *, self->player_marker)->exists = true;
		MinimapState_reset_minimap((MinimapState *)self);
		_t3 = any_coerce_str(as3_newv(any_to_classref(dyn_index_in(&MinimapState_class, (*((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), &CSV_Data_minimap_csv)), any_str(Registry_CURRENT_MAP_NAME))), 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->minimap, _t3, TileData_Minimap_Tiles, 7, 7, FlxTilemap_OFF, 0, 1, 1);
		MinimapState_update_visited_array((MinimapState *)self, Registry_CURRENT_MAP_NAME, Registry_CURRENT_GRID_X, Registry_CURRENT_GRID_Y);
		_t4 = MinimapState_minimap_strings, _t5 = List_indexOf(AS3_NN(As3List *, MinimapState_minimap_areas), any_str(Registry_CURRENT_MAP_NAME)), _t6 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(((As3List *)any_to_obj(dyn_index_in(&MinimapState_class, MinimapState_visited, any_str(Registry_CURRENT_MAP_NAME)))), (int32_t)(AS3_NN(FlxTilemap *, self->minimap)->widthInTiles), false)), List_set(_t4, _t5, any_str(_t6));
		MinimapState_update_map((MinimapState *)self);
		MinimapState_set_marker_coords((MinimapState *)self);
	} else {
		self->has_map = false;
		self->invalid = true;
		_t7 = self->minimap, AS3_NN(FlxTilemap *, _t7)->visible = ((_t8 = self->player_marker, AS3_NN(FlxSprite *, _t8)->visible = (AS3_NN(FlxSprite *, self->entrance)->visible = false)));
		AS3_NN(FlxSprite *, self->player_marker)->exists = false;
	}
}

void MinimapState_set_coords(MinimapState *self, FlxTilemap *map)
{
	AS3_SELF(self);
	AS3_NN(FlxTilemap *, self->minimap)->x = (60 + ((Number)((100 - AS3_NN(FlxTilemap *, map)->width)) / 2));
	AS3_NN(FlxTilemap *, self->minimap)->y = (Registry_HEADER_HEIGHT + ((Number)((100 - AS3_NN(FlxTilemap *, map)->height)) / 2));
}

void MinimapState_destroy(MinimapState *self)
{
	AS3_SELF(self);
	/* Calls the level up, destroys all things added to this state */
	SUPER(PushableFlxState_destroy((PushableFlxState *)self));
}

void MinimapState_update_visited_array(MinimapState *self, const char *mapName, int32_t gx, int32_t gy)
{
	int32_t idx = 0;
	As3List *_t1;
	int32_t _t2;
	const char *_t3;
	AS3_SELF(self);
	if (!self->invalid) {
		if (self->minimap == NULL) {
			return;
		}
		idx = AS3_INT((((Number)gy * (AS3_NN(FlxTilemap *, self->minimap)->widthInTiles)) + gx));
		As3_traceOn ? as3_trace(AS3_CAT("Updated!", " ", as3_num_str(gx), " ", as3_num_str(gy))) : (void)0;
		dyn_index_set_in(&MinimapState_class, dyn_index_in(&MinimapState_class, MinimapState_visited, any_str(mapName)), any_num(idx), any_num(1));
		/* Update the serialized map state */
		_t1 = MinimapState_minimap_strings, _t2 = List_indexOf(AS3_NN(As3List *, MinimapState_minimap_areas), any_str(Registry_CURRENT_MAP_NAME)), _t3 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(((As3List *)any_to_obj(dyn_index_in(&MinimapState_class, MinimapState_visited, any_str(Registry_CURRENT_MAP_NAME)))), (int32_t)(AS3_NN(FlxTilemap *, self->minimap)->widthInTiles), false)), List_set(_t1, _t2, any_str(_t3));
	}
}

void MinimapState_update_map(MinimapState *self)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; i < ((Number)(AS3_NN(FlxTilemap *, self->minimap)->widthInTiles) * (AS3_NN(FlxTilemap *, self->minimap)->heightInTiles)); i++) {
		if (!any_eq(any_num(1), dyn_index_in(&MinimapState_class, dyn_index_in(&MinimapState_class, MinimapState_visited, any_str(Registry_CURRENT_MAP_NAME)), any_num(i)))) {
			FlxTilemap_setTileByIndex((FlxTilemap *)self->minimap, AS3_UINT(i), AS3_UINT(self->blank_tile_index), true);
		}
	}
}

void MinimapState_set_marker_coords(MinimapState *self)
{
	AS3_SELF(self);
	if (self->nr_times_coords_set < 2) {
		self->nr_times_coords_set++;
		AS3_NN(FlxSprite *, self->entrance)->x = ((AS3_NN(FlxTilemap *, self->minimap)->x + 2) + ((Number)Registry_CURRENT_GRID_X * 7));
		AS3_NN(FlxSprite *, self->entrance)->y = ((AS3_NN(FlxTilemap *, self->minimap)->y + 2) + ((Number)Registry_CURRENT_GRID_Y * 7));
	}
	AS3_NN(FlxSprite *, self->player_marker)->x = ((AS3_NN(FlxTilemap *, self->minimap)->x + 2) + ((Number)Registry_CURRENT_GRID_X * 7));
	AS3_NN(FlxSprite *, self->player_marker)->y = ((AS3_NN(FlxTilemap *, self->minimap)->y + 2) + ((Number)Registry_CURRENT_GRID_Y * 7));
}

bool MinimapState_inited;
void MinimapState_static_init(void)
{
	if (MinimapState_inited)
		return;
	MinimapState_inited = true;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	Any _t12;
	Any _t13;
	Any _t14;
	Any _t15;
	Any _t16;
	MinimapState_visited = (_t1 = any_obj(List_new()), _t2 = any_obj(List_new()), _t3 = any_obj(List_new()), _t4 = any_obj(List_new()), _t5 = any_obj(List_new()), _t6 = any_obj(List_new()), _t7 = any_obj(List_new()), _t8 = any_obj(List_new()), _t9 = any_obj(List_new()), _t10 = any_obj(List_new()), _t11 = any_obj(List_new()), _t12 = any_obj(List_new()), _t13 = any_obj(List_new()), _t14 = any_obj(List_new()), _t15 = any_obj(List_new()), _t16 = any_obj(List_new()), any_obj(Dict_of(17, "STREET", _t1, "BEDROOM", _t2, "REDCAVE", _t3, "CROWD", _t4, "APARTMENT", _t5, "CIRCUS", _t6, "HOTEL", _t7, "FIELDS", _t8, "CLIFF", _t9, "OVERWORLD", _t10, "BEACH", _t11, "REDSEA", _t12, "FOREST", _t13, "SUBURB", _t14, "TRAIN", _t15, "SPACE", _t16, "TERMINAL", any_obj(List_new()))));
	MinimapState_minimap_strings = LIST(any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""), any_str(""));
	MinimapState_minimap_areas = LIST(any_str("STREET"), any_str("BEDROOM"), any_str("REDCAVE"), any_str("CROWD"), any_str("APARTMENT"), any_str("CIRCUS"), any_str("HOTEL"), any_str("FIELDS"), any_str("CLIFF"), any_str("OVERWORLD"), any_str("BEACH"), any_str("REDSEA"), any_str("FOREST"), any_str("SUBURB"), any_str("TRAIN"), any_str("SPACE"), any_str("TERMINAL"));
}
