/* data/TileData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char TileData_Debug_Tiles[] = "res/tilemaps/mockup_tiles.png";
const char TileData__Apartment_Tiles[] = "res/tilemaps/apartment_tilemap.png";
const char TileData__Bedroom_Tiles[] = "res/tilemaps/bedroom_tilemap.png";
const char TileData__Fields_Tiles[] = "res/tilemaps/fields_tilemap.png";
const char TileData__Street_Tiles[] = "res/tilemaps/street_tilemap.png";
const char TileData__Overworld_Tiles[] = "res/tilemaps/overworld_tilemap.png";
const char TileData__Beach_Tiles[] = "res/tilemaps/beach_tilemap.png";
const char TileData_Blank_Tiles[] = "res/tilemaps/blank_tiles.png";
const char TileData_Cliff_Tiles[] = "res/tilemaps/cliff_tilemap.png";
const char TileData__Crowd_Tiles[] = "res/tilemaps/crowd_tilemap.png";
const char TileData__Circus_Tiles[] = "res/tilemaps/circus_tilemap.png";
const char TileData_Forest_Tiles[] = "res/tilemaps/forest_tilemap.png";
const char TileData__Hotel_Tiles[] = "res/tilemaps/hotel_tilemap.png";
const char TileData_Red_Sea_Tiles[] = "res/tilemaps/redsea_tiles.png";
const char TileData_REDCAVE_Tiles[] = "res/tilemaps/redcave_tiles.png";
const char TileData__Nexus_Tiles[] = "res/tilemaps/nexus_tilemap.png";
const char TileData__Windmill_Tiles[] = "res/tilemaps/windmill_tilemap.png";
const char TileData_Terminal_Tiles[] = "res/tilemaps/terminal_tilemap.png";
const char TileData_Cell_Tiles[] = "res/tilemaps/cell_tilemap.png";
const char TileData_BlackWhite_Tiles[] = "res/tilemaps/blackwhite_tilemap.png";
const char TileData_Blue_Tiles[] = "res/tilemaps/blue_tilemap.png";
const char TileData_Happy_Tiles[] = "res/tilemaps/happy_tilemap.png";
const char TileData_Space_Tiles[] = "res/tilemaps/space_tilemap.png";
const char TileData_Suburb_Tiles[] = "res/tilemaps/suburb_tilemap.png";
const char TileData_Go_Tiles[] = "res/tilemaps/go_tilemap.png";
const char TileData_Minimap_Tiles[] = "res/tilemaps/minimap_tiles.png";
const char TileData_Shoreline_Anims[] = "res/sprites/animtiles/shoreline.png";
const char TileData_Beach_Anims[] = "res/sprites/animtiles/beach_anims.png";
const char TileData_Conveyer_Anims[] = "res/sprites/animtiles/conveyer_anim_tiles.png";
const char TileData_Water_Edge_Anims[] = "res/sprites/animtiles/water_edges.png";
const char TileData_Torch_Pillar_Anims[] = "res/sprites/animtiles/torch_pillars.png";
const char TileData_Windmill_Drops_Anims[] = "res/sprites/animtiles/windmill_drops.png";
const char TileData_Terminal_Anims[] = "res/sprites/animtiles/terminal.png";
const char TileData_Happy_Anims[] = "res/sprites/animtiles/happy_anims.png";
const char TileData_Cell_Anims[] = "res/sprites/animtiles/cell_anims.png";
const char TileData_Suburbs_Anims[] = "res/sprites/animtiles/suburbs_anims.png";
const char TileData_Forest_Anims[] = "res/sprites/animtiles/forest_anims.png";
const char TileData_Fields_Anims[] = "res/sprites/animtiles/fields_anims.png";
const char TileData_Go_Anims[] = "res/sprites/animtiles/go_anims.png";
const char TileData_Flame_Anims[] = "res/sprites/animtiles/flame_anims.png";
const void *TileData_Tiles;
int32_t TileData_Overworld_Tileset_Width = 10;
int32_t TileData_Overworld_Tilemap_Solid_Rows = 4;
int32_t TileData_Overworld_Tilemap_Special_Row_offset = 4;
int32_t TileData_Overworld_Tilemap_Nonsolid_Row_offset = 5;
int32_t TileData_Overworld_Tilemap_Nr_Rows = 10;
bool TileData_CUR_MAP_HAS_CONVEYERS = false;
As3List *TileData_HOLE_INDICES;
Any TileData_animtiles_indices_dict = {.tag = ANY_T_NULL};
const char *TileData_mapcompare = "aaaaaaaaaa";
int32_t TileData_tilecompare = 0;

const As3Class TileData_class = {
	"TileData", NULL, (void *(*)(void))TileData_new,
};

TileData *TileData_new(void)
{
	if (!TileData_inited)
		TileData_static_init();
	TileData *self = as3_alloc_obj(sizeof *self);
	self->klass = &TileData_class;
	TileData_ctor(self);
	return self;
}

void TileData_ctor(TileData *self)
{
}

void TileData_setTileset(const char *MapName)
{
	if (as3_streq(MapName, "BEDROOM")) {
		TileData_Tiles = TileData__Bedroom_Tiles;
	} else if (as3_streq(MapName, "APARTMENT")) {
		TileData_Tiles = TileData__Apartment_Tiles;
	} else if (as3_streq(MapName, "FIELDS")) {
		TileData_Tiles = TileData__Fields_Tiles;
	} else if (as3_streq(MapName, "STREET")) {
		TileData_Tiles = TileData__Street_Tiles;
	} else if (as3_streq(MapName, "OVERWORLD")) {
		TileData_Tiles = TileData__Overworld_Tiles;
	} else if (as3_streq(MapName, "BEACH")) {
		TileData_Tiles = TileData__Beach_Tiles;
	} else if (as3_streq(MapName, "BLANK")) {
		TileData_Tiles = TileData_Blank_Tiles;
	} else if (as3_streq(MapName, "REDSEA")) {
		TileData_Tiles = TileData_Red_Sea_Tiles;
	} else if (as3_streq(MapName, "DEBUG")) {
		TileData_Tiles = TileData_Debug_Tiles;
	} else if (as3_streq(MapName, "REDCAVE")) {
		TileData_Tiles = TileData_REDCAVE_Tiles;
	} else if (as3_streq(MapName, "TERMINAL")) {
		TileData_Tiles = TileData_Terminal_Tiles;
	} else if (as3_streq(MapName, "HOTEL")) {
		TileData_Tiles = TileData__Hotel_Tiles;
	} else if (as3_streq(MapName, "NEXUS")) {
		TileData_Tiles = TileData__Nexus_Tiles;
	} else if (as3_streq(MapName, "CROWD")) {
		TileData_Tiles = TileData__Crowd_Tiles;
	} else if (as3_streq(MapName, "CIRCUS")) {
		TileData_Tiles = TileData__Circus_Tiles;
	} else if (as3_streq(MapName, "CLIFF")) {
		TileData_Tiles = TileData_Cliff_Tiles;
	} else if (as3_streq(MapName, "WINDMILL")) {
		TileData_Tiles = TileData__Windmill_Tiles;
	} else if (as3_streq(MapName, "FOREST")) {
		TileData_Tiles = TileData_Forest_Tiles;
	} else if (as3_streq(MapName, "TRAIN")) {
		TileData_Tiles = TileData_Cell_Tiles;
	} else if (as3_streq(MapName, "DRAWER")) {
		TileData_Tiles = TileData_BlackWhite_Tiles;
	} else if (as3_streq(MapName, "BLUE")) {
		TileData_Tiles = TileData_Blue_Tiles;
	} else if (as3_streq(MapName, "HAPPY")) {
		TileData_Tiles = TileData_Happy_Tiles;
	} else if (as3_streq(MapName, "SPACE")) {
		TileData_Tiles = TileData_Space_Tiles;
	} else if (as3_streq(MapName, "SUBURB")) {
		TileData_Tiles = TileData_Suburb_Tiles;
	} else if (as3_streq(MapName, "GO")) {
		TileData_Tiles = TileData_Go_Tiles;
	} else {
		TileData_Tiles = TileData_Debug_Tiles;
	}
}

/**
 * Produce an animated tile sprite based on the map name, and the index of the tile
 * (With respect to the tileset)
 * @param x  x-coord in WORLD SPACE
 * @return 1 if sprite added, 0 if not.
 */
int32_t TileData_make_anim_tile(FlxGroup *anim_tile_group, const char *MapName, int32_t tileType, int32_t x, int32_t y)
{
	static As3DynSite _ds1;
	FlxSprite *anim_tile = NULL;
	/* Check if this map even has animated tiles */
	if (dyn_has_in(AS3_SCOPE_PUBLIC, TileData_animtiles_indices_dict, any_str(MapName))) {
		/* Check whether this tile type doesn't need an animated tile */
		if (any_eq(dyn_callv_site(&_ds1, &TileData_class, dyn_index_in(&TileData_class, TileData_animtiles_indices_dict, any_str(MapName)), "indexOf", 1, (Any[]){any_num(tileType)}), any_num((-1)))) {
			return 0;
		}
	} else {
		return 0;
	}
	anim_tile = FlxSprite_new(x, y, NULL);
	/* This will be our animated tile. */
	if (as3_streq(MapName, "BEACH")) {
		/* If we're in the BEACH */
		if ((((tileType == 250) || (tileType == 251)) || (tileType == 252)) || (tileType >= 260)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Shoreline_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 251:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 4, true);
			break;
		case 261:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 4, true);
			break;
		case 252:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35)), 4, true);
			break;
		case 262:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(36), any_num(37), any_num(38), any_num(39), any_num(40), any_num(41)), 4, true);
			break;
		case 272:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(42), any_num(43), any_num(44), any_num(45), any_num(46), any_num(47)), 4, true);
			break;
		case 250:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17)), 4, true);
			break;
		case 260:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(18), any_num(19), any_num(20), any_num(21), any_num(22), any_num(23)), 4, true);
			break;
		case 270:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(24), any_num(25), any_num(26), any_num(27), any_num(28), any_num(29)), 4, true);
			break;
			;
		}
		if ((tileType <= 151) || (((tileType >= 253) && (tileType <= 257)))) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Beach_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 109:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1)), 4, true);
			break;
		case 116:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(2), any_num(3)), 4, true);
			break;
		case 117:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(4), any_num(5)), 4, true);
			break;
		case 118:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(6), any_num(7)), 4, true);
			break;
		case 119:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(8), any_num(9)), 4, true);
			break;
		case 141:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(10), any_num(11)), 4, true);
			break;
		case 142:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(12), any_num(13)), 4, true);
			break;
		case 143:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(14), any_num(15)), 4, true);
			break;
		case 144:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(16), any_num(17)), 4, true);
			break;
		case 145:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(18), any_num(19)), 4, true);
			break;
		case 150:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(20), any_num(21)), 4, true);
			break;
		case 151:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(22), any_num(23)), 4, true);
			break;
		case 253:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(24), any_num(25)), 4, true);
			break;
		case 254:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(26), any_num(27)), 4, true);
			break;
		case 255:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(28), any_num(29)), 4, true);
			break;
		case 256:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(30), any_num(31)), 4, true);
			break;
		case 257:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(32), any_num(33)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "DEBUG")) {
		/* R D L U NONE */
		/* CONVEYER TILE TEST. */
		if ((tileType <= 20) && (tileType >= 16)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Conveyer_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 16:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(4)), 4, true);
			break;
		case 17:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(1), any_num(5)), 4, true);
			break;
		case 18:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(2), any_num(6)), 4, true);
			break;
		case 19:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(3), any_num(7)), 4, true);
			break;
		case 20:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(8), any_num(9)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "REDCAVE")) {
		if ((tileType >= 16) && (tileType <= 19)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Conveyer_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 16:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(16), any_num(17), any_num(18)), 4, true);
			break;
		case 17:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(20), any_num(21), any_num(22)), 4, true);
			break;
		case 18:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(24), any_num(25), any_num(26)), 4, true);
			break;
		case 19:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(28), any_num(29), any_num(30)), 4, true);
			break;
			;
		}
		if ((tileType == 30) || (tileType == 32)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Flame_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 30:
		case 32:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 6, true);
			break;
			;
		}
		if ((tileType >= 70) && (tileType <= 76)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Water_Edge_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 70:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(10), any_num(11)), 4, true);
			break;
		case 71:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(12), any_num(13)), 4, true);
			break;
		case 72:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(14), any_num(15)), 4, true);
			break;
		case 73:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(16), any_num(17)), 4, true);
			break;
		case 74:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(18), any_num(19)), 4, true);
			break;
		case 75:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(20), any_num(21)), 4, true);
			break;
		case 76:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(22), any_num(23)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "WINDMILL")) {
		if (tileType == 130) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Windmill_Drops_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 130:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 10, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "FOREST")) {
		if (tileType == 110) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Forest_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 110:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 3, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "GO")) {
		if (((tileType == 50) || (tileType == 130)) || (tileType >= 190)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Go_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 50:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(60), any_num(61)), 3, true);
			break;
		case 130:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(54), any_num(55), any_num(56)), 4, true);
			break;
		case 190:
			/* red right */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 4, true);
			break;
		case 191:
			/* red up */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(18), any_num(19), any_num(20)), 4, true);
			break;
		case 192:
			/* blue left */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(36), any_num(37), any_num(38)), 4, true);
			break;
		case 193:
			/* blue up */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(42), any_num(43), any_num(44)), 4, true);
			break;
		case 194:
			/* mix up */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(48), any_num(49), any_num(50)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "TRAIN")) {
		if (tileType == 3) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Cell_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 3:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1)), 3, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "FIELDS")) {
		if ((tileType == 250) || (tileType == 246)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Fields_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 246:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(10), any_num(11)), 3, true);
			break;
		case 250:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 3, true);
			break;
			;
		}
		if ((tileType >= 270) && (tileType <= 273)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Conveyer_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 270:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(48), any_num(49), any_num(50)), 4, true);
			break;
		case 271:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(52), any_num(53), any_num(54)), 4, true);
			break;
		case 272:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(56), any_num(57), any_num(58)), 4, true);
			break;
		case 273:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(60), any_num(61), any_num(62)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "SUBURB")) {
		if ((((tileType == 68) || (tileType == 69)) || (tileType == 78)) || (tileType == 79)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Suburbs_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 68:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(2)), 4, true);
			break;
		case 69:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(1), any_num(3)), 4, true);
			break;
		case 78:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(4), any_num(6)), 4, true);
			break;
		case 79:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(5), any_num(7)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "CIRCUS")) {
		if ((tileType == 41) || (tileType == 46)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Torch_Pillar_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 41:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(3), any_num(4), any_num(5)), 7, true);
			break;
		case 46:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 7, true);
			break;
			;
		}
		if ((tileType >= 111) && (tileType <= 114)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Conveyer_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 111:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(32), any_num(33), any_num(34)), 4, true);
			break;
		case 112:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(36), any_num(37), any_num(38)), 4, true);
			break;
		case 113:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(40), any_num(41), any_num(42)), 4, true);
			break;
		case 114:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(44), any_num(45), any_num(46)), 4, true);
			break;
			;
		}
		if ((tileType >= 111) && (tileType <= 114)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Conveyer_Anims, true, false, 16, 16, false);
		}
		/*switch (tileType) {
		 case 111:
		 anim_tile.addAnimation("a", [16, 17, 18], 4, true); break;
		 case 112:
		 anim_tile.addAnimation("a", [20, 21, 22], 4, true); break;
		 case 113:
		 anim_tile.addAnimation("a", [24, 25, 26], 4, true); break;
		 case 114:
		 anim_tile.addAnimation("a", [28, 29, 30], 4, true); break;
		 }*/
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "HOTEL")) {
		if ((tileType >= 180) && (tileType <= 183)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Conveyer_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 180:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(32), any_num(33), any_num(34)), 4, true);
			break;
		case 181:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(36), any_num(37), any_num(38)), 4, true);
			break;
		case 182:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(40), any_num(41), any_num(42)), 4, true);
			break;
		case 183:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(44), any_num(45), any_num(46)), 4, true);
			break;
			;
		}
		if ((tileType >= 190) && (tileType <= 194)) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Water_Edge_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 190:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1)), 4, true);
			break;
		case 191:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(2), any_num(3)), 4, true);
			break;
		case 192:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(4), any_num(5)), 4, true);
			break;
		case 193:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(6), any_num(7)), 4, true);
			break;
		case 194:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(8), any_num(9)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "TERMINAL")) {
		if ((((tileType >= 20) && (tileType <= 22))) || (((tileType >= 150) && (tileType <= 153)))) {
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Terminal_Anims, true, false, 16, 16, false);
		}
		switch (tileType) {
		case 20:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(12), any_num(13), any_num(14)), 3, true);
			break;
		case 21:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(15), any_num(16), any_num(17)), 3, true);
			break;
		case 22:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(18), any_num(19), any_num(20)), 3, true);
			break;
		case 150:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 4, true);
			break;
		case 151:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(3), any_num(4), any_num(5)), 4, true);
			break;
		case 152:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(6), any_num(7), any_num(8)), 4, true);
			break;
		case 153:
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(9), any_num(10), any_num(11)), 4, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else if (as3_streq(MapName, "HAPPY")) {
		FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Happy_Anims, true, false, 16, 16, false);
		switch (tileType) {
		case 21:
			/* burning tree single */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(10), any_num(11), any_num(12)), 7, true);
			break;
		case 20:
		case 30:
			/* normal tree single */
			/* normal tree multiple */
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Happy_Started))) {
				if ((Registry_CURRENT_GRID_X == 4) && (Registry_CURRENT_GRID_Y == 1)) {
					if (tileType == 20) {
						V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(10), any_num(11), any_num(12)), 7, true);
					} else {
						V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 7, true);
					}
				} else if ((Registry_CURRENT_GRID_X == 1) && (Registry_CURRENT_GRID_Y == 2)) {
					if (tileType == 20) {
						V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(10), any_num(11), any_num(12)), 7, true);
					} else {
						V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 7, true);
					}
				} else {
					anim_tile = NULL;
				}
			} else {
				anim_tile = NULL;
			}
			break;
		case 31:
			/* burning tree multiple */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1), any_num(2)), 7, true);
			break;
		case 40:
			/* right */
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Go_Anims, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(0), any_num(1)), 5, true);
			break;
		case 41:
			FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Go_Anims, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(6), any_num(7)), 5, true);
			break;
			;
		}
		if (anim_tile != NULL) {
			FlxSprite_play((FlxSprite *)anim_tile, "a", false);
		}
	} else if (as3_streq(MapName, "BLUE")) {
		FlxSprite_loadGraphic((FlxSprite *)anim_tile, TileData_Go_Anims, true, false, 16, 16, false);
		switch (tileType) {
		case 30:
			/* left */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(36), any_num(37), any_num(38)), 6, true);
			break;
		case 31:
			/* down */
			V_FlxSprite_addAnimation(anim_tile, "a", LIST(any_num(30), any_num(31), any_num(32)), 6, true);
			break;
			;
		}
		FlxSprite_play((FlxSprite *)anim_tile, "a", false);
	} else {
		/* Catches errors where we forget to add an else if block for some map */
		anim_tile = NULL;
	}
	/* Make sure the tile is valid before we add it */
	if ((anim_tile != NULL) && (AS3_NN(FlxSprite *, anim_tile)->_curAnim != NULL)) {
		V_FlxGroup_add(anim_tile_group, (FlxBasic *)anim_tile);
		return 1;
	}
	return 0;
	return 0;
}

void TileData_set_tile_properties(FlxTilemap *curMapBuf)
{
	static As3DynSite _ds1;
	int32_t j = 0;
	As3List *no_tiles_yet = NULL;
	Number _t1;
	TileData_CUR_MAP_HAS_CONVEYERS = false;
	TileData_HOLE_INDICES = List_new();
	j = 0;
	no_tiles_yet = LIST(any_str("DEBUG"));
	if (as3_streq(Registry_CURRENT_MAP_NAME, "OVERWORLD")) {
		for (_t1 = ((Number)TileData_Overworld_Tilemap_Nonsolid_Row_offset * TileData_Overworld_Tileset_Width), j = AS3_INT(_t1), _t1; j < ((Number)TileData_Overworld_Tilemap_Nr_Rows * TileData_Overworld_Tileset_Width); j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(((Number)TileData_Overworld_Tilemap_Special_Row_offset * TileData_Overworld_Tileset_Width)), (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT((((Number)TileData_Overworld_Tilemap_Special_Row_offset * TileData_Overworld_Tileset_Width) + 2)), (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)), any_obj(NULL), NULL, 1);
		/* 10 11 20 21 */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 10, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 2);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 20, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 2);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "CLIFF")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 150, FlxObject_NONE, any_obj(NULL), NULL, 10);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 177, FlxObject_NONE, any_obj(NULL), NULL, 13);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 220, FlxObject_NONE, any_obj(NULL), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 210, FlxObject_NONE, any_fn(NULL, (void *)TileData_ladder), &Player_class, 2);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "FOREST")) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 80, FlxObject_NONE, any_obj(NULL), NULL, 60);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 110, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 134, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 4);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TERMINAL")) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 120, FlxObject_NONE, any_obj(NULL), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 126, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 127, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 127, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 21, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 136, FlxObject_NONE, any_obj(NULL), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 146, FlxObject_NONE, any_obj(NULL), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 150, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 2);
		for (j = 61; j < 65; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		}
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BEACH")) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 200, FlxObject_NONE, any_obj(NULL), NULL, 50);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 250, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 25);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 261, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 270, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 272, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "HAPPY")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 60, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 70, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 110, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 10);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "NEXUS")) {
		for (j = 30; j < 150; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 44, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 4);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "STREET")) {
		for (j = 29; j < 80; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 0, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 1, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 2, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		for (j = 3; j < 16; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		}
		for (j = 17; j < 39; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		for (j = 24; j < 62; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 5, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_down), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 37, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "CROWD")) {
		for (j = 40; j < 150; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		for (j = 43; j < 50; j++) {
			List_push(AS3_NN(As3List *, TileData_HOLE_INDICES), any_num(j));
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 80, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 81, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 82, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 90, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 91, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 92, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 100, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		/* curMapBuf.setTileProperties(65, FlxObject.NONE, TileData.thin_left); */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 70, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)), any_obj(NULL), NULL, 1);
		/* Fixes issue for now */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 64, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_right), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 62, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 72, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 140, FlxObject_NONE, any_fn(NULL, (void *)TileData_ladder), &Player_class, 1);
		/* Ladder */
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "APARTMENT")) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		for (j = 150; j < 300; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 255, FlxObject_NONE, any_fn(NULL, (void *)TileData_ladder), &Player_class, 1);
		/* Ladder */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 257, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 258, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 259, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 265, FlxObject_NONE, any_fn(NULL, (void *)TileData_ladder), &Player_class, 1);
		/* Ladder */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 266, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 267, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 268, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 269, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		/* Only hard CITYLIGHT tile (to prevent weird things) */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 271, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_left), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 272, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_right), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 275, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_up), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 157, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_up), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 158, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_up), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 276, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		/* These are the lighter outside walls */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 277, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 278, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 279, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		for (j = 160; j < 190; j++) {
			/* normal hole cases */
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		}
		for (j = 280; j < 300; j++) {
			/* CITYLIGHT tiles = holes */
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 190, FlxObject_NONE, any_fn(NULL, (void *)TileData_slow), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 191, FlxObject_NONE, any_fn(NULL, (void *)TileData_slow), &Player_class, 1);
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 206, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 231, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "CIRCUS")) {
		for (j = 60; j < 200; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		for (j = 70; j < 80; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		}
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 110, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 111, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 112, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 113, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 114, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 66, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 67, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 67, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 69, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "HOTEL")) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		for (j = 80; j < 220; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		for (j = 90; j < 120; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		}
		for (j = 180; j < 184; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		}
		for (j = 190; j < 195; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 131, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 210, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), NULL, 1);
	} else if (List_indexOf(AS3_NN(As3List *, no_tiles_yet), any_str(Registry_CURRENT_MAP_NAME)) != (-1)) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 1, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 2, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 3, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 10, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 11, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 4, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 5, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 6, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 7, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 8, FlxObject_NONE, any_fn(NULL, (void *)TileData_slow), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 9, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 12, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_down), NULL, 1);
		/* um this cn be abstracted to 'thin' */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 13, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_right), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 14, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_up), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 15, FlxObject_NONE, any_fn(NULL, (void *)TileData_thin_left), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 16, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 17, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 18, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 19, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 20, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 21, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 32, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		for (j = 36; j <= 48; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		List_push(AS3_NN(As3List *, TileData_HOLE_INDICES), any_num(9));
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE")) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 1, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 2, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 3, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 13);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 16, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 4);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 20, FlxObject_NONE, any_fn(NULL, (void *)TileData_slow), &Player_class, 6);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 26, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 27, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 28, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		/* everything else to nothing for now */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 29, FlxObject_NONE, any_obj(NULL), NULL, 64);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 40, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 50, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 60, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 70, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 7);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 92, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 30, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 31, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 32, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "REDSEA")) {
		for (j = 49; j < 129; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) {
		TileData_CUR_MAP_HAS_CONVEYERS = true;
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 200, FlxObject_NONE, any_obj(NULL), NULL, 64);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 203, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 204, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 205, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 250, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 270, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 4);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
		for (j = 100; j < 150; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 110, FlxObject_NONE, any_fn(NULL, (void *)TileData_ladder), &Player_class, 1);
		/* Ladder */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 111, FlxObject_NONE, any_fn(NULL, (void *)TileData_ladder), &Player_class, 1);
		/* Ladder */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 130, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), &Player_class, 1);
		TileData_CUR_MAP_HAS_CONVEYERS = true;
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		/* CELL!!! */
		for (j = 40; j < 70; j++) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, AS3_UINT(j), FlxObject_NONE, any_obj(NULL), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 14, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 2);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 70, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 2);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 80, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 2);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "DRAWER")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 1, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 2, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 3, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 20);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 30, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 25, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 71, FlxObject_NONE, any_obj(NULL), NULL, 41);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 120, FlxObject_NONE, any_obj(NULL), NULL, 23);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 150, FlxObject_NONE, any_obj(NULL), NULL, 2);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 162, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 168, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 170, FlxObject_NONE, any_obj(NULL), NULL, 3);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 181, FlxObject_NONE, any_obj(NULL), NULL, 2);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 196, FlxObject_NONE, any_obj(NULL), NULL, 2);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLUE")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 60, FlxObject_NONE, any_obj(NULL), NULL, 10);
		/* 40 to 69 */
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 70, FlxObject_NONE, any_fn(NULL, (void *)TileData_spike), &Player_class, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 110, FlxObject_NONE, any_fn(NULL, (void *)TileData_hole), NULL, 10);
		/* 110 to 119 */
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SPACE")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 80, FlxObject_NONE, any_obj(NULL), NULL, 30);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 12, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 25, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 110, FlxObject_NONE, any_fn(NULL, (void *)TileData_ladder), &Player_class, 10);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 120, FlxObject_NONE, any_obj(NULL), NULL, 2);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 90, FlxObject_NONE, any_obj(NULL), NULL, 80);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "GO")) {
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 90, FlxObject_NONE, any_obj(NULL), NULL, 40);
		/* 50 rdlu */
		if (any_eq(any_obj(curMapBuf), dyn_get_site(&_ds1, &TileData_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "curMapBuf"))) {
			FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 0, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY)), any_obj(NULL), NULL, 1);
		}
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 50, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 4);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 130, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 140, FlxObject_NONE, any_obj(NULL), NULL, 1);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 170, FlxObject_NONE, any_obj(NULL), NULL, 14);
		FlxTilemap_setTileProperties((FlxTilemap *)curMapBuf, 194, FlxObject_NONE, any_fn(NULL, (void *)TileData_conveyer), &Player_class, 1);
		TileData_CUR_MAP_HAS_CONVEYERS = true;
	}
}

void TileData_conveyer(FlxTile *tile, Any o)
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
	static As3DynSite _ds58;
	static As3DynSite _ds59;
	static As3DynSite _ds60;
	static As3DynSite _ds61;
	static As3DynSite _ds62;
	static As3DynSite _ds63;
	static As3DynSite _ds64;
	static As3DynSite _ds65;
	static As3DynSite _ds66;
	static As3DynSite _ds67;
	static As3DynSite _ds68;
	static As3DynSite _ds69;
	static As3DynSite _ds70;
	static As3DynSite _ds71;
	static As3DynSite _ds72;
	static As3DynSite _ds73;
	static As3DynSite _ds74;
	static As3DynSite _ds75;
	static As3DynSite _ds76;
	static As3DynSite _ds77;
	static As3DynSite _ds78;
	static As3DynSite _ds79;
	static As3DynSite _ds80;
	static As3DynSite _ds81;
	static As3DynSite _ds82;
	static As3DynSite _ds83;
	static As3DynSite _ds84;
	static As3DynSite _ds85;
	static As3DynSite _ds86;
	static As3DynSite _ds87;
	static As3DynSite _ds88;
	static As3DynSite _ds89;
	static As3DynSite _ds90;
	static As3DynSite _ds91;
	static As3DynSite _ds92;
	static As3DynSite _ds93;
	static As3DynSite _ds94;
	static As3DynSite _ds95;
	static As3DynSite _ds96;
	static As3DynSite _ds97;
	static As3DynSite _ds98;
	static As3DynSite _ds99;
	static As3DynSite _ds100;
	static As3DynSite _ds101;
	static As3DynSite _ds102;
	static As3DynSite _ds103;
	static As3DynSite _ds104;
	static As3DynSite _ds105;
	static As3DynSite _ds106;
	static As3DynSite _ds107;
	static As3DynSite _ds108;
	static As3DynSite _ds109;
	static As3DynSite _ds110;
	static As3DynSite _ds111;
	static As3DynSite _ds112;
	static As3DynSite _ds113;
	static As3DynSite _ds114;
	static As3DynSite _ds115;
	static As3DynSite _ds116;
	static As3DynSite _ds117;
	static As3DynSite _ds118;
	static As3DynSite _ds119;
	static As3DynSite _ds120;
	static As3DynSite _ds121;
	static As3DynSite _ds122;
	static As3DynSite _ds123;
	static As3DynSite _ds124;
	static As3DynSite _ds125;
	static As3DynSite _ds126;
	if (!(dyn_bool_site(&_ds1, &TileData_class, o, "has_tile_callbacks"))) {
		return;
	}
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, o, any_str("cid")))) {
		return;
	}
	if (TileData_CUR_MAP_HAS_CONVEYERS) {
		if (any_eq(dyn_get_site(&_ds2, &TileData_class, o, "cid"), any_num(CLASS_ID_PLAYER))) {
			if (!(TileData_pt_in_tile(AS3_INT(any_to_num(dyn_get_site(&_ds3, &TileData_class, dyn_get_site(&_ds4, &TileData_class, o, "midpoint"), "x"))), AS3_INT(any_to_num(dyn_get_site(&_ds5, &TileData_class, dyn_get_site(&_ds6, &TileData_class, o, "midpoint"), "y"))), tile))) {
				return;
			}
			if (!(dyn_bool_site(&_ds7, &TileData_class, o, "ON_RAFT"))) {
				/* If we're not on the raft we're sinking. set in dust collision */
				dyn_set_site(&_ds8, &TileData_class, o, "IS_SINKING", any_bool(true));
				dyn_set_site(&_ds9, &TileData_class, o, "slow_mul", any_num(0.5));
			}
			TileData_tilecompare = (int32_t)(AS3_NN(FlxTile *, tile)->index_);
			TileData_mapcompare = Registry_CURRENT_MAP_NAME;
			if (as3_streq(TileData_mapcompare, "WINDMILL")) {
				if (TileData_tilecompare == 130) {
					dyn_set_site(&_ds10, &TileData_class, o, "IS_SINKING", any_bool(false));
					dyn_set_site(&_ds11, &TileData_class, o, "slow_mul", any_num(1));
					dyn_set_site(&_ds12, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
				}
			} else if (as3_streq(TileData_mapcompare, "FOREST")) {
				if (TileData_tilecompare == 110) {
					dyn_set_site(&_ds13, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
				} else if (TileData_tilecompare == 134) {
					dyn_set_site(&_ds14, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))));
				} else if (TileData_tilecompare == 135) {
					dyn_set_site(&_ds15, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))));
				} else if (TileData_tilecompare == 136) {
					dyn_set_site(&_ds16, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))));
				} else if (TileData_tilecompare == 137) {
					dyn_set_site(&_ds17, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))));
				}
			} else if (as3_streq(TileData_mapcompare, "REDCAVE") || as3_streq(TileData_mapcompare, "DEBUG")) {
				switch (TileData_tilecompare) {
				case 16:
					dyn_set_site(&_ds18, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))));
					break;
				case 17:
					dyn_set_site(&_ds19, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))));
					break;
				case 18:
					dyn_set_site(&_ds20, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))));
					break;
				case 19:
					dyn_set_site(&_ds21, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))));
					break;
				case 20:
					dyn_set_site(&_ds22, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
					break;
				case 26:
				case 28:
					dyn_set_site(&_ds23, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
					break;
					;
				}
			} else if (as3_streq(TileData_mapcompare, "CIRCUS")) {
				switch (TileData_tilecompare) {
				case 110:
					dyn_set_site(&_ds24, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
					break;
				case 111:
					dyn_set_site(&_ds25, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))));
					break;
				case 112:
					dyn_set_site(&_ds26, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))));
					break;
				case 113:
					dyn_set_site(&_ds27, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))));
					break;
				case 114:
					dyn_set_site(&_ds28, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))));
					break;
					;
				}
			} else if (as3_streq(TileData_mapcompare, "APARTMENT")) {
				switch (TileData_tilecompare) {
				case 206:
				case 231:
					dyn_set_site(&_ds29, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
					break;
					;
				}
			} else if (as3_streq(TileData_mapcompare, "HOTEL")) {
				switch (TileData_tilecompare) {
				case 180:
					dyn_set_site(&_ds30, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))));
					break;
				case 181:
					dyn_set_site(&_ds31, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))));
					break;
				case 182:
					dyn_set_site(&_ds32, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))));
					break;
				case 183:
					dyn_set_site(&_ds33, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))));
					break;
				case 131:
					dyn_set_site(&_ds34, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
					break;
					;
				}
			} else if (as3_streq(TileData_mapcompare, "BEACH")) {
				dyn_set_site(&_ds35, &TileData_class, o, "IS_SINKING", any_bool(false));
				dyn_set_site(&_ds36, &TileData_class, o, "slow_mul", any_num(1));
				dyn_set_site(&_ds37, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
			} else if (as3_streq(TileData_mapcompare, "FIELDS")) {
				if (TileData_tilecompare == 250) {
					dyn_set_site(&_ds38, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
				} else if (TileData_tilecompare == 270) {
					dyn_set_site(&_ds39, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))));
				} else if (TileData_tilecompare == 271) {
					dyn_set_site(&_ds40, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))));
				} else if (TileData_tilecompare == 272) {
					dyn_set_site(&_ds41, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))));
				} else if (TileData_tilecompare == 273) {
					dyn_set_site(&_ds42, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))));
				}
			} else if (as3_streq(TileData_mapcompare, "GO")) {
				if ((TileData_tilecompare == 130) || (TileData_tilecompare == 194)) {
					dyn_set_site(&_ds43, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
				}
			} else if (as3_streq(TileData_mapcompare, "TERMINAL")) {
				dyn_set_site(&_ds44, &TileData_class, o, "IS_SINKING", any_bool(false));
				dyn_set_site(&_ds45, &TileData_class, o, "slow_mul", any_num(1));
				dyn_set_site(&_ds46, &TileData_class, o, "ON_CONVEYER", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
			}
		} else if (any_eq(dyn_get_site(&_ds47, &TileData_class, o, "cid"), any_num(CLASS_ID_DUST))) {
			if (!(TileData_pt_in_tile(AS3_INT(any_to_num(dyn_get_site(&_ds48, &TileData_class, dyn_get_site(&_ds49, &TileData_class, o, "midpoint"), "x"))), AS3_INT(any_to_num(dyn_get_site(&_ds50, &TileData_class, dyn_get_site(&_ds51, &TileData_class, o, "midpoint"), "y"))), tile))) {
				return;
			}
			dyn_set_site(&_ds52, &TileData_class, o, "ON_CONVEYER", any_bool(true));
			/* Set this to true. It gets reset at the end of the dust's update call. */
			if (as3_streq(Registry_CURRENT_MAP_NAME, "CIRCUS")) {
				dyn_set_site(&_ds53, &TileData_class, dyn_get_site(&_ds54, &TileData_class, o, "velocity"), "x", dyn_set_site(&_ds55, &TileData_class, dyn_get_site(&_ds56, &TileData_class, o, "velocity"), "y", any_num(0)));
				/* rdlu */
				switch (AS3_NN(FlxTile *, tile)->index_) {
				case 111:
					dyn_set_site(&_ds57, &TileData_class, dyn_get_site(&_ds58, &TileData_class, o, "velocity"), "x", any_num(10));
					break;
				case 112:
					dyn_set_site(&_ds59, &TileData_class, dyn_get_site(&_ds60, &TileData_class, o, "velocity"), "y", any_num(10));
					break;
				case 113:
					dyn_set_site(&_ds61, &TileData_class, dyn_get_site(&_ds62, &TileData_class, o, "velocity"), "x", any_num((-10)));
					break;
				case 114:
					dyn_set_site(&_ds63, &TileData_class, dyn_get_site(&_ds64, &TileData_class, o, "velocity"), "y", any_num((-10)));
					break;
					;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "HOTEL")) {
				dyn_set_site(&_ds65, &TileData_class, dyn_get_site(&_ds66, &TileData_class, o, "velocity"), "x", dyn_set_site(&_ds67, &TileData_class, dyn_get_site(&_ds68, &TileData_class, o, "velocity"), "y", any_num(0)));
				switch (AS3_NN(FlxTile *, tile)->index_) {
				case 180:
					dyn_set_site(&_ds69, &TileData_class, dyn_get_site(&_ds70, &TileData_class, o, "velocity"), "x", any_num(10));
					break;
				case 181:
					dyn_set_site(&_ds71, &TileData_class, dyn_get_site(&_ds72, &TileData_class, o, "velocity"), "y", any_num(10));
					break;
				case 182:
					dyn_set_site(&_ds73, &TileData_class, dyn_get_site(&_ds74, &TileData_class, o, "velocity"), "x", any_num((-10)));
					break;
				case 183:
					dyn_set_site(&_ds75, &TileData_class, dyn_get_site(&_ds76, &TileData_class, o, "velocity"), "y", any_num((-10)));
					break;
					;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "FOREST")) {
				dyn_set_site(&_ds77, &TileData_class, dyn_get_site(&_ds78, &TileData_class, o, "velocity"), "x", dyn_set_site(&_ds79, &TileData_class, dyn_get_site(&_ds80, &TileData_class, o, "velocity"), "y", any_num(0)));
				switch (AS3_NN(FlxTile *, tile)->index_) {
				case 134:
					dyn_set_site(&_ds81, &TileData_class, dyn_get_site(&_ds82, &TileData_class, o, "velocity"), "x", any_num(10));
					break;
				case 135:
					dyn_set_site(&_ds83, &TileData_class, dyn_get_site(&_ds84, &TileData_class, o, "velocity"), "y", any_num(10));
					break;
				case 136:
					dyn_set_site(&_ds85, &TileData_class, dyn_get_site(&_ds86, &TileData_class, o, "velocity"), "x", any_num((-10)));
					break;
				case 137:
					dyn_set_site(&_ds87, &TileData_class, dyn_get_site(&_ds88, &TileData_class, o, "velocity"), "y", any_num((-10)));
					break;
					;
				}
			} else if (as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) {
				dyn_set_site(&_ds89, &TileData_class, dyn_get_site(&_ds90, &TileData_class, o, "velocity"), "x", dyn_set_site(&_ds91, &TileData_class, dyn_get_site(&_ds92, &TileData_class, o, "velocity"), "y", any_num(0)));
				switch (AS3_NN(FlxTile *, tile)->index_) {
				case 270:
					dyn_set_site(&_ds93, &TileData_class, dyn_get_site(&_ds94, &TileData_class, o, "velocity"), "x", any_num(10));
					break;
				case 271:
					dyn_set_site(&_ds95, &TileData_class, dyn_get_site(&_ds96, &TileData_class, o, "velocity"), "y", any_num(10));
					break;
				case 272:
					dyn_set_site(&_ds97, &TileData_class, dyn_get_site(&_ds98, &TileData_class, o, "velocity"), "x", any_num((-10)));
					break;
				case 273:
					dyn_set_site(&_ds99, &TileData_class, dyn_get_site(&_ds100, &TileData_class, o, "velocity"), "y", any_num((-10)));
					break;
					;
				}
			} else {
				dyn_set_site(&_ds101, &TileData_class, dyn_get_site(&_ds102, &TileData_class, o, "velocity"), "x", dyn_set_site(&_ds103, &TileData_class, dyn_get_site(&_ds104, &TileData_class, o, "velocity"), "y", any_num(0)));
				switch (AS3_NN(FlxTile *, tile)->index_) {
				case 16:
					dyn_set_site(&_ds105, &TileData_class, dyn_get_site(&_ds106, &TileData_class, o, "velocity"), "y", any_num(0));
					dyn_set_site(&_ds107, &TileData_class, dyn_get_site(&_ds108, &TileData_class, o, "velocity"), "x", any_num(10));
					break;
				case 17:
					dyn_set_site(&_ds109, &TileData_class, dyn_get_site(&_ds110, &TileData_class, o, "velocity"), "x", any_num(0));
					dyn_set_site(&_ds111, &TileData_class, dyn_get_site(&_ds112, &TileData_class, o, "velocity"), "y", any_num(10));
					break;
				case 18:
					dyn_set_site(&_ds113, &TileData_class, dyn_get_site(&_ds114, &TileData_class, o, "velocity"), "y", any_num(0));
					dyn_set_site(&_ds115, &TileData_class, dyn_get_site(&_ds116, &TileData_class, o, "velocity"), "x", any_num((-10)));
					break;
				case 19:
					dyn_set_site(&_ds117, &TileData_class, dyn_get_site(&_ds118, &TileData_class, o, "velocity"), "x", any_num(0));
					dyn_set_site(&_ds119, &TileData_class, dyn_get_site(&_ds120, &TileData_class, o, "velocity"), "y", any_num((-10)));
					break;
					;
				}
			}
		} else if (any_eq(dyn_get_site(&_ds121, &TileData_class, o, "cid"), any_num(CLASS_ID_TRADE_NPC))) {
			if (!(TileData_pt_in_tile(AS3_INT(any_to_num(dyn_get_site(&_ds122, &TileData_class, dyn_get_site(&_ds123, &TileData_class, o, "midpoint"), "x"))), AS3_INT(any_to_num(dyn_get_site(&_ds124, &TileData_class, dyn_get_site(&_ds125, &TileData_class, o, "midpoint"), "y"))), tile))) {
				return;
			}
			dyn_set_site(&_ds126, &TileData_class, o, "ON_CONVEYER", any_bool(true));
		}
	}
}

void TileData_thin_down(FlxTile *tile, FlxObject *o)
{
	int32_t off_x = 0;
	int32_t off_y = 0;
	int32_t tx = 0;
	int32_t ty = 0;
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	if ((AS3_NN(FlxObject *, o)->x + AS3_NN(FlxObject *, o)->width) < tx) {
		return;
	}
	if (AS3_NN(FlxObject *, o)->x > ((int64_t)tx + 16)) {
		return;
	}
	if ((AS3_NN(FlxObject *, o)->y + AS3_NN(FlxObject *, o)->height) > ((int64_t)ty + 13)) {
		AS3_NN(FlxObject *, o)->y = (((int64_t)ty + 13) - AS3_NN(FlxObject *, o)->height);
		AS3_NN(FlxPoint *, AS3_NN(FlxObject *, o)->velocity)->y = 0;
	}
}

void TileData_thin_up(FlxTile *tile, FlxObject *o)
{
	int32_t off_x = 0;
	int32_t off_y = 0;
	int32_t tx = 0;
	int32_t ty = 0;
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	if ((AS3_NN(FlxObject *, o)->x + AS3_NN(FlxObject *, o)->width) < tx) {
		return;
	}
	if (AS3_NN(FlxObject *, o)->x > ((int64_t)tx + 16)) {
		return;
	}
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	if (AS3_NN(FlxObject *, o)->y < ((int64_t)ty + 3)) {
		AS3_NN(FlxObject *, o)->y = (Number)(((int64_t)ty + 4));
		AS3_NN(FlxPoint *, AS3_NN(FlxObject *, o)->velocity)->y = 0;
	}
}

void TileData_thin_left(FlxTile *tile, FlxObject *o)
{
	int32_t off_y = 0;
	int32_t ty = 0;
	int32_t off_x = 0;
	int32_t tx = 0;
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	if ((AS3_NN(FlxObject *, o)->y + AS3_NN(FlxObject *, o)->height) < ty) {
		return;
	}
	if (AS3_NN(FlxObject *, o)->y > ((int64_t)ty + 16)) {
		return;
	}
	if (AS3_NN(FlxObject *, o)->x < ((int64_t)tx + 3)) {
		AS3_NN(FlxObject *, o)->x = (Number)(((int64_t)tx + 4));
		AS3_NN(FlxPoint *, AS3_NN(FlxObject *, o)->velocity)->x = 0;
	}
}

void TileData_thin_right(FlxTile *tile, FlxObject *o)
{
	int32_t off_x = 0;
	int32_t tx = 0;
	int32_t off_y = 0;
	int32_t ty = 0;
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	if ((AS3_NN(FlxObject *, o)->y + AS3_NN(FlxObject *, o)->height) < ty) {
		return;
	}
	if (AS3_NN(FlxObject *, o)->y > ((int64_t)ty + 16)) {
		return;
	}
	if ((AS3_NN(FlxObject *, o)->x + AS3_NN(FlxObject *, o)->width) > ((int64_t)tx + 13)) {
		AS3_NN(FlxObject *, o)->x = (((int64_t)tx + 13) - AS3_NN(FlxObject *, o)->width);
		AS3_NN(FlxPoint *, AS3_NN(FlxObject *, o)->velocity)->x = 0;
	}
}

/* fine tune hitboxes on these */
void TileData_hole(FlxTile *tile, Any p)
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
	static As3DynSite _ds58;
	static As3DynSite _ds59;
	static As3DynSite _ds60;
	static As3DynSite _ds61;
	static As3DynSite _ds62;
	static As3DynSite _ds63;
	static As3DynSite _ds64;
	static As3DynSite _ds65;
	static As3DynSite _ds66;
	static As3DynSite _ds67;
	static As3DynSite _ds68;
	static As3DynSite _ds69;
	int32_t off_y = 0;
	int32_t ty = 0;
	int32_t off_x = 0;
	int32_t tx = 0;
	int32_t t_height = 0;
	if (!(dyn_bool_site(&_ds1, &TileData_class, p, "has_tile_callbacks"))) {
		return;
	}
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, p, any_str("cid")))) {
		return;
	}
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	tx += 4;
	ty += 5;
	if (any_eq(dyn_get_site(&_ds2, &TileData_class, p, "cid"), any_num(CLASS_ID_PLAYER))) {
		tx -= 4;
		if (any_eq(dyn_get_site(&_ds3, &TileData_class, p, "state"), dyn_get_site(&_ds4, &TileData_class, p, "S_AIR"))) {
			return;
		}
		t_height = 4;
		if (any_eq(dyn_get_site(&_ds5, &TileData_class, p, "facing"), any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))))) {
			t_height = 1;
		}
		if (((((any_to_num(dyn_get_site(&_ds6, &TileData_class, p, "y")) < ((int64_t)ty + t_height))) && ((any_to_num(any_add(dyn_get_site(&_ds7, &TileData_class, p, "y"), dyn_get_site(&_ds8, &TileData_class, p, "height"))) > ty))) && ((any_to_num(dyn_get_site(&_ds9, &TileData_class, p, "x")) < ((int64_t)tx + 11)))) && ((any_to_num(any_add(dyn_get_site(&_ds10, &TileData_class, p, "x"), dyn_get_site(&_ds11, &TileData_class, p, "width"))) > ((int64_t)tx + 5)))) {
			/* 6 0 */
			dyn_set_site(&_ds12, &TileData_class, p, "isFalling", any_bool(true));
			dyn_set_site(&_ds13, &TileData_class, dyn_get_site(&_ds14, &TileData_class, p, "fall_pt"), "x", any_num(((int64_t)tx + 7)));
			dyn_set_site(&_ds15, &TileData_class, dyn_get_site(&_ds16, &TileData_class, p, "fall_pt"), "y", any_num(((int64_t)ty - 5)));
		}
	} else if (any_eq(dyn_get_site(&_ds17, &TileData_class, p, "cid"), any_num(CLASS_ID_DUST)) && !any_eq(p, dyn_get_site(&_ds18, &TileData_class, dyn_get_site(&_ds19, &TileData_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "raft"))) {
		if (((((any_to_num(dyn_get_site(&_ds20, &TileData_class, p, "y")) < ((int64_t)ty + 4))) && ((any_to_num(any_add(dyn_get_site(&_ds21, &TileData_class, p, "y"), dyn_get_site(&_ds22, &TileData_class, p, "height"))) > ty))) && ((any_to_num(dyn_get_site(&_ds23, &TileData_class, p, "x")) < ((int64_t)tx + 6)))) && ((any_to_num(any_add(dyn_get_site(&_ds24, &TileData_class, p, "x"), dyn_get_site(&_ds25, &TileData_class, p, "width"))) > tx))) {
			if (any_eq(dyn_get_site(&_ds26, &TileData_class, p, "frame"), any_num(0))) {
				dyn_set_site(&_ds27, &TileData_class, p, "fell_in_hole", any_bool(true));
			}
		}
	} else if (any_eq(dyn_get_site(&_ds28, &TileData_class, p, "cid"), any_num(CLASS_ID_DASHTRAP))) {
		if (((((any_to_num(dyn_get_site(&_ds29, &TileData_class, p, "y")) < ((int64_t)ty + 4))) && ((any_to_num(any_add(dyn_get_site(&_ds30, &TileData_class, p, "y"), dyn_get_site(&_ds31, &TileData_class, p, "height"))) > ty))) && ((any_to_num(dyn_get_site(&_ds32, &TileData_class, p, "x")) < ((int64_t)tx + 6)))) && ((any_to_num(any_add(dyn_get_site(&_ds33, &TileData_class, p, "x"), dyn_get_site(&_ds34, &TileData_class, p, "width"))) > tx))) {
			dyn_set_site(&_ds35, &TileData_class, p, "touching", any_num((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))));
		}
	} else if (any_eq(dyn_get_site(&_ds36, &TileData_class, p, "cid"), any_num(CLASS_ID_SILVERFISH))) {
		if (((((any_to_num(dyn_get_site(&_ds37, &TileData_class, p, "y")) < ((int64_t)ty + 4))) && ((any_to_num(any_add(dyn_get_site(&_ds38, &TileData_class, p, "y"), dyn_get_site(&_ds39, &TileData_class, p, "height"))) > ty))) && ((any_to_num(dyn_get_site(&_ds40, &TileData_class, p, "x")) < ((int64_t)tx + 6)))) && ((any_to_num(any_add(dyn_get_site(&_ds41, &TileData_class, p, "x"), dyn_get_site(&_ds42, &TileData_class, p, "width"))) > tx))) {
			Xml_setAttr(any_to_xml(dyn_get_site(&_ds43, &TileData_class, p, "xml")), "alive", "false");
			Registry_GRID_ENEMIES_DEAD++;
			dyn_set_site(&_ds44, &TileData_class, p, "exists", any_bool(false));
		}
	} else if (any_eq(dyn_get_site(&_ds45, &TileData_class, p, "cid"), any_num(CLASS_ID_PERSON))) {
		if (((((any_to_num(dyn_get_site(&_ds46, &TileData_class, p, "y")) < ((int64_t)ty + 11))) && ((any_to_num(any_add(dyn_get_site(&_ds47, &TileData_class, p, "y"), dyn_get_site(&_ds48, &TileData_class, p, "height"))) > ty))) && ((any_to_num(dyn_get_site(&_ds49, &TileData_class, p, "x")) < ((int64_t)tx + 8)))) && ((any_to_num(any_add(dyn_get_site(&_ds50, &TileData_class, p, "x"), dyn_get_site(&_ds51, &TileData_class, p, "width"))) > tx))) {
			Xml_setAttr(any_to_xml(dyn_get_site(&_ds52, &TileData_class, p, "xml")), "alive", "false");
			Registry_GRID_ENEMIES_DEAD++;
			dyn_set_site(&_ds53, &TileData_class, p, "exists", any_bool(false));
		}
	} else {
		/* probably an enemy, try to make them not walk on the hole */
		/* FUCK IT THEY DDISAPPEAR */
		dyn_set_site(&_ds54, &TileData_class, dyn_get_site(&_ds55, &TileData_class, p, "velocity"), "x", any_num((any_to_num(dyn_get_site(&_ds56, &TileData_class, dyn_get_site(&_ds57, &TileData_class, p, "velocity"), "x")) * 0.25)));
		dyn_set_site(&_ds58, &TileData_class, dyn_get_site(&_ds59, &TileData_class, p, "velocity"), "y", any_num((any_to_num(dyn_get_site(&_ds60, &TileData_class, dyn_get_site(&_ds61, &TileData_class, p, "velocity"), "y")) * 0.25)));
		if (((((any_to_num(dyn_get_site(&_ds62, &TileData_class, p, "y")) < ((int64_t)ty + 4))) && ((any_to_num(any_add(dyn_get_site(&_ds63, &TileData_class, p, "y"), dyn_get_site(&_ds64, &TileData_class, p, "height"))) > ty))) && ((any_to_num(dyn_get_site(&_ds65, &TileData_class, p, "x")) < ((int64_t)tx + 6)))) && ((any_to_num(any_add(dyn_get_site(&_ds66, &TileData_class, p, "x"), dyn_get_site(&_ds67, &TileData_class, p, "width"))) > tx))) {
			Xml_setAttr(any_to_xml(dyn_get_site(&_ds68, &TileData_class, p, "xml")), "alive", "false");
			Registry_GRID_ENEMIES_DEAD++;
			dyn_set_site(&_ds69, &TileData_class, p, "exists", any_bool(false));
		}
	}
}

void TileData_slow(FlxTile *tile, Player *p)
{
	int32_t off_y = 0;
	int32_t ty = 0;
	int32_t off_x = 0;
	int32_t tx = 0;
	if (!(AS3_NN(Player *, p)->has_tile_callbacks)) {
		return;
	}
	/* add general stuff */
	if (AS3_NN(Player *, p)->state == AS3_NN(Player *, p)->S_AIR) {
		return;
	}
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	if (((((AS3_NN(Player *, p)->y < ((int64_t)ty + 16))) && (((AS3_NN(Player *, p)->y + AS3_NN(Player *, p)->height) > ty))) && ((AS3_NN(Player *, p)->x < ((int64_t)tx + 16)))) && (((AS3_NN(Player *, p)->x + AS3_NN(Player *, p)->width) > tx))) {
		AS3_NN(Player *, p)->slow_mul = 0.5;
	}
}

void TileData_spike(FlxTile *tile, Player *p)
{
	int32_t off_y = 0;
	int32_t ty = 0;
	int32_t off_x = 0;
	int32_t tx = 0;
	if (!(AS3_NN(Player *, p)->has_tile_callbacks)) {
		return;
	}
	/* add general stuff */
	if (AS3_NN(Player *, p)->state == AS3_NN(Player *, p)->S_AIR) {
		return;
	}
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	if (((((AS3_NN(Player *, p)->y < ((int64_t)ty + 11))) && (((AS3_NN(Player *, p)->y + AS3_NN(Player *, p)->height) > ((int64_t)ty + 6)))) && ((AS3_NN(Player *, p)->x < ((int64_t)tx + 12)))) && (((AS3_NN(Player *, p)->x + AS3_NN(Player *, p)->width) > ((int64_t)tx + 6)))) {
		Player_touchDamage((Player *)p, 1, " ");
	}
}

void TileData_ladder(FlxTile *tile, Player *p)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	int32_t off_y = 0;
	int32_t ty = 0;
	int32_t off_x = 0;
	int32_t tx = 0;
	int32_t diff = 0;
	if (!(AS3_NN(Player *, p)->has_tile_callbacks)) {
		return;
	}
	/* add general stuff */
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
		ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / (any_to_num(dyn_get_site(&_ds1, &TileData_class, dyn_get_site(&_ds2, &TileData_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "map_bg_2"), "widthInTiles")))))) * 16) + 20));
		tx = AS3_INT(((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, any_to_num(dyn_get_site(&_ds3, &TileData_class, dyn_get_site(&_ds4, &TileData_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "map_bg_2"), "widthInTiles"))))) * 16));
	}
	if (((((AS3_NN(Player *, p)->y < ((int64_t)ty + 16))) && (((AS3_NN(Player *, p)->y + AS3_NN(Player *, p)->height) > ty))) && ((AS3_NN(Player *, p)->x < ((int64_t)tx + 16)))) && (((AS3_NN(Player *, p)->x + AS3_NN(Player *, p)->width) > tx))) {
		/* Deal with jumping onto ladder */
		if (AS3_NN(Player *, p)->state == AS3_NN(Player *, p)->S_AIR) {
			return;
			diff = AS3_INT((AS3_NN(FlxPoint *, AS3_NN(Player *, p)->offset)->y - AS3_NN(Player *, p)->DEFAULT_Y_OFFSET));
			AS3_NN(Player *, p)->y -= diff;
			AS3_NN(FlxPoint *, AS3_NN(Player *, p)->offset)->y = AS3_NN(Player *, p)->DEFAULT_Y_OFFSET;
		}
		AS3_NN(Player *, p)->state = AS3_NN(Player *, p)->S_LADDER;
	}
}

bool TileData_pt_in_tile(int32_t x, int32_t y, FlxTile *tile)
{
	int32_t off_x = 0;
	int32_t off_y = 0;
	int32_t tx = 0;
	int32_t ty = 0;
	off_x = AS3_INT(((Number)Registry_CURRENT_GRID_X * 160));
	off_y = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	tx = AS3_INT((((Number)(AS3_INT(as3_mod(AS3_NN(FlxTile *, tile)->mapIndex, 10))) * 16) + off_x));
	ty = AS3_INT((((Number)(AS3_INT(((Number)(AS3_NN(FlxTile *, tile)->mapIndex) / 10))) * 16) + off_y));
	return ((((((y <= ((int64_t)ty + 16))) && ((y >= ty))) && ((x <= ((int64_t)tx + 16)))) && ((x >= tx))));
	return false;
}

bool TileData_inited;
void TileData_static_init(void)
{
	if (TileData_inited)
		return;
	TileData_inited = true;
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
	TileData_HOLE_INDICES = List_new();
	TileData_animtiles_indices_dict = (_t1 = any_obj(LIST(any_num(109), any_num(116), any_num(117), any_num(118), any_num(119), any_num(141), any_num(142), any_num(143), any_num(144), any_num(145), any_num(150), any_num(151), any_num(250), any_num(251), any_num(252), any_num(253), any_num(254), any_num(255), any_num(256), any_num(257), any_num(260), any_num(261), any_num(262), any_num(270), any_num(272))), _t2 = any_obj(LIST(any_num(16), any_num(17), any_num(18), any_num(19), any_num(20))), _t3 = any_obj(LIST(any_num(16), any_num(17), any_num(18), any_num(19), any_num(30), any_num(32), any_num(70), any_num(71), any_num(72), any_num(73), any_num(74), any_num(75), any_num(76))), _t4 = any_obj(LIST(any_num(130), any_num(130))), _t5 = any_obj(LIST(any_num(41), any_num(46), any_num(111), any_num(112), any_num(113), any_num(114))), _t6 = any_obj(LIST(any_num(180), any_num(181), any_num(182), any_num(183), any_num(190), any_num(191), any_num(192), any_num(193), any_num(194))), _t7 = any_obj(LIST(any_num(20), any_num(21), any_num(22), any_num(150), any_num(151), any_num(152), any_num(153))), _t8 = any_obj(LIST(any_num(20), any_num(21), any_num(30), any_num(31), any_num(40), any_num(41))), _t9 = any_obj(LIST(any_num(30), any_num(31), any_num(35))), _t10 = any_obj(LIST(any_num(50), any_num(130), any_num(190), any_num(191), any_num(192), any_num(193), any_num(194))), _t11 = any_obj(LIST(any_num(110), any_num(110))), _t12 = any_obj(LIST(any_num(68), any_num(69), any_num(78), any_num(79))), _t13 = any_obj(LIST(any_num(246), any_num(250), any_num(270), any_num(271), any_num(272), any_num(273))), any_obj(Dict_of(14, "BEACH", _t1, "DEBUG", _t2, "REDCAVE", _t3, "WINDMILL", _t4, "CIRCUS", _t5, "HOTEL", _t6, "TERMINAL", _t7, "HAPPY", _t8, "BLUE", _t9, "GO", _t10, "FOREST", _t11, "SUBURB", _t12, "FIELDS", _t13, "TRAIN", any_obj(LIST(any_num(3), any_num(3))))));
}
