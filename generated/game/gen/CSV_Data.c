/* data/CSV_Data.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char CSV_Data_DEBUG_BG[] = "csv/DEBUG_BG.csv";
const char CSV_Data_DEBUG_BG2[] = "csv/DEBUG_BG2.csv";
const char CSV_Data_DEBUG_FG[] = "csv/DEBUG_FG.csv";
const char CSV_Data_BEDROOM_BG[] = "csv/BEDROOM_BG.csv";
const char CSV_Data_FOREST_BG[] = "csv/FOREST_BG.csv";
const char CSV_Data_FOREST_BG2[] = "csv/FOREST_BG2.csv";
const char CSV_Data_FOREST_FG[] = "csv/FOREST_FG.csv";
const char CSV_Data_FIELDS_BG[] = "csv/FIELDS_BG.csv";
const char CSV_Data_FIELDS_FG[] = "csv/FIELDS_FG.csv";
const char CSV_Data_STREET_BG[] = "csv/STREET_BG.csv";
const char CSV_Data_STREET_BG2[] = "csv/STREET_BG2.csv";
const char CSV_Data_STREET_FG[] = "csv/STREET_FG.csv";
const char CSV_Data_OVERWORLD_BG[] = "csv/OVERWORLD_BG.csv";
const char CSV_Data_OVERWORLD_BG2[] = "csv/OVERWORLD_BG2.csv";
const char CSV_Data_BEACH_BG[] = "csv/BEACH_BG.csv";
const char CSV_Data_BLANK_BG[] = "csv/BLANK_BG.csv";
const char CSV_Data_REDSEA_BG[] = "csv/REDSEA_BG.csv";
const char CSV_Data_REDSEA_FG[] = "csv/REDSEA_FG.csv";
const char CSV_Data_REDCAVE_BG[] = "csv/REDCAVE_BG.csv";
const char CSV_Data_REDCAVE_BG2[] = "csv/REDCAVE_BG2.csv";
const char CSV_Data_NEXUS_BG[] = "csv/NEXUS_BG.csv";
const char CSV_Data_NEXUS_FG[] = "csv/NEXUS_FG.csv";
const char CSV_Data_CROWD_BG[] = "csv/CROWD_BG.csv";
const char CSV_Data_CROWD_BG2[] = "csv/CROWD_BG2.csv";
const char CSV_Data_APARTMENT_BG[] = "csv/APARTMENT_BG.csv";
const char CSV_Data_APARTMENT_BG2[] = "csv/APARTMENT_BG2.csv";
const char CSV_Data_APARTMENT_FG[] = "csv/APARTMENT_FG.csv";
const char CSV_Data_TERMINAL_BG[] = "csv/TERMINAL_BG.csv";
const char CSV_Data_TERMINAL_BG2[] = "csv/TERMINAL_BG2.csv";
const char CSV_Data_HOTEL_BG[] = "csv/HOTEL_BG.csv";
const char CSV_Data_HOTEL_BG2[] = "csv/HOTEL_BG2.csv";
const char CSV_Data_HOTEL_FG[] = "csv/HOTEL_FG.csv";
const char CSV_Data_CELL_BG[] = "csv/TRAIN_BG.csv";
const char CSV_Data_CIRCUS_BG[] = "csv/CIRCUS_BG.csv";
const char CSV_Data_CIRCUS_FG[] = "csv/CIRCUS_FG.csv";
const char CSV_Data_WINDMILL_BG[] = "csv/WINDMILL_BG.csv";
const char CSV_Data_WINDMILL_BG2[] = "csv/WINDMILL_BG2.csv";
const char CSV_Data_GO_BG[] = "csv/GO_BG.csv";
const char CSV_Data_GO_BG2[] = "csv/GO_BG2.csv";
const char CSV_Data_HAPPY_BG[] = "csv/HAPPY_BG.csv";
const char CSV_Data_HAPPY_BG2[] = "csv/HAPPY_BG2.csv";
const char CSV_Data_BLUE_BG[] = "csv/BLUE_BG.csv";
const char CSV_Data_BLUE_BG2[] = "csv/BLUE_BG2.csv";
const char CSV_Data_SUBURB_BG[] = "csv/SUBURB_BG.csv";
const char CSV_Data_SPACE_BG[] = "csv/SPACE_BG.csv";
const char CSV_Data_SPACE_BG2[] = "csv/SPACE_BG2.csv";
const char CSV_Data_SPACE_FG[] = "csv/SPACE_FG.csv";
const char CSV_Data_CLIFF_BG[] = "csv/CLIFF_BG.csv";
const char CSV_Data_CLIFF_BG2[] = "csv/CLIFF_BG2.csv";
const char CSV_Data_DRAWER_BG[] = "csv/DRAWER_BG.csv";
const char CSV_Data_MM_Street[] = "csv/Minimap_Street.csv";
const char CSV_Data_MM_Bedroom[] = "csv/Minimap_Bedroom.csv";
const char CSV_Data_MM_Redcave[] = "csv/Minimap_Redcave.csv";
const char CSV_Data_MM_Crowd[] = "csv/Minimap_Crowd.csv";
const char CSV_Data_MM_Apartment[] = "csv/Minimap_Apartment.csv";
const char CSV_Data_MM_Hotel[] = "csv/Minimap_Hotel.csv";
const char CSV_Data_MM_Circus[] = "csv/Minimap_Circus.csv";
const char CSV_Data_MM_Fields[] = "csv/Minimap_Fields.csv";
const char CSV_Data_MM_Beach[] = "csv/Minimap_Beach.csv";
const char CSV_Data_MM_Cliff[] = "csv/Minimap_Cliff.csv";
const char CSV_Data_MM_Forest[] = "csv/Minimap_Forest.csv";
const char CSV_Data_MM_Overworld[] = "csv/Minimap_Overworld.csv";
const char CSV_Data_MM_Redsea[] = "csv/Minimap_Redsea.csv";
const char CSV_Data_MM_Suburb[] = "csv/Minimap_Suburb.csv";
const char CSV_Data_MM_Space[] = "csv/Minimap_Space.csv";
const char CSV_Data_MM_Train[] = "csv/Minimap_Cell.csv";
const char CSV_Data_MM_Terminal[] = "csv/Minimap_Terminal.csv";
Any CSV_Data_minimap_csv = {.tag = ANY_T_NULL};
As3List *CSV_Data_maps_with_fg;
As3List *CSV_Data_maps_with_bg2;

const As3Class CSV_Data_class = {
	"CSV_Data", NULL, (void *(*)(void))CSV_Data_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "data::CSV_Data",
};

CSV_Data *CSV_Data_new(void)
{
	if (!CSV_Data_inited)
		CSV_Data_static_init();
	CSV_Data *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CSV_Data_class;
	CSV_Data_ctor(self);
	return self;
}

void CSV_Data_ctor(CSV_Data *self)
{
}

/* it looks like you're adding a new CSV. */
/* did you make sure to add in the new tiles in TileData? */
/* How to add in a layer once it's been exported from DAME: */
/* 1.Make sure the file is included above ("Embed ...") - just follow the pattern */
/* 2. Depending on what you're adding, add that map's name to the arrays maps_with_fg or maps_with_bg2. */
/* 3. In the big if-statement head, find and insert the necessary code (use the "DEBUG" block as an example) */
/* 4. you should then be good to go. */
/* Layers: 0,1,2 : BG. 1 is collidable, others are decoration. 3: FG */
/**
 *
 * @param	mapName
 * @param	layer 0,1,2 Bg layers, 3 fg
 * @return "0", otherwise the CSV as a string.
 */
const char *CSV_Data_getMap(const char *mapName, int32_t layer)
{
	const char *CSV = NULL;
	CSV = "0,0";
	if (layer == 3) {
		if (List_indexOf(AS3_NN(As3List *, CSV_Data_maps_with_fg), any_str(mapName)) == (-1)) {
			return CSV;
		}
		/* else go down there and define the behavior */
	}
	if (layer == 2) {
		if (List_indexOf(AS3_NN(As3List *, CSV_Data_maps_with_bg2), any_str(mapName)) == (-1)) {
			return CSV;
		}
	}
	if (as3_streq(mapName, "DEBUG")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_DEBUG_BG2));
		} else if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_DEBUG_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_DEBUG_BG));
		}
	} else if (as3_streq(mapName, "BEDROOM")) {
		CSV = as3_obj_str(Embed_bytes(CSV_Data_BEDROOM_BG));
	} else if (as3_streq(mapName, "STREET")) {
		if (layer == 2) {
			return as3_obj_str(Embed_bytes(CSV_Data_STREET_BG2));
		} else if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_STREET_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_STREET_BG));
		}
	} else if (as3_streq(mapName, "FIELDS")) {
		if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_FIELDS_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_FIELDS_BG));
		}
	} else if (as3_streq(mapName, "OVERWORLD")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_OVERWORLD_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_OVERWORLD_BG));
		}
	} else if (as3_streq(mapName, "BEACH")) {
		CSV = as3_obj_str(Embed_bytes(CSV_Data_BEACH_BG));
	} else if (as3_streq(mapName, "BLANK")) {
		CSV = as3_obj_str(Embed_bytes(CSV_Data_BLANK_BG));
	} else if (as3_streq(mapName, "REDSEA")) {
		if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_REDSEA_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_REDSEA_BG));
		}
	} else if (as3_streq(mapName, "REDCAVE")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_REDCAVE_BG2));
		} else if (layer == 3) {
			/* CSV = new REDCAVE_FG(); */
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_REDCAVE_BG));
		}
	} else if (as3_streq(mapName, "NEXUS")) {
		if (layer == 2) {
			/* CSV = new NEXUS_BG2(); */
		} else if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_NEXUS_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_NEXUS_BG));
		}
	} else if (as3_streq(mapName, "CROWD")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_CROWD_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_CROWD_BG));
		}
	} else if (as3_streq(mapName, "APARTMENT")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_APARTMENT_BG2));
		} else if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_APARTMENT_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_APARTMENT_BG));
		}
	} else if (as3_streq(mapName, "HOTEL")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_HOTEL_BG2));
		} else if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_HOTEL_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_HOTEL_BG));
		}
	} else if (as3_streq(mapName, "CIRCUS")) {
		if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_CIRCUS_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_CIRCUS_BG));
		}
	} else if (as3_streq(mapName, "WINDMILL")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_WINDMILL_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_WINDMILL_BG));
		}
	} else if (as3_streq(mapName, "TRAIN")) {
		/* CELL!! */
		CSV = as3_obj_str(Embed_bytes(CSV_Data_CELL_BG));
	} else if (as3_streq(mapName, "FOREST")) {
		if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_FOREST_FG));
		} else if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_FOREST_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_FOREST_BG));
		}
	} else if (as3_streq(mapName, "BLUE")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_BLUE_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_BLUE_BG));
		}
	} else if (as3_streq(mapName, "HAPPY")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_HAPPY_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_HAPPY_BG));
		}
	} else if (as3_streq(mapName, "TERMINAL")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_TERMINAL_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_TERMINAL_BG));
		}
	} else if (as3_streq(mapName, "GO")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_GO_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_GO_BG));
		}
	} else if (as3_streq(mapName, "SUBURB")) {
		CSV = as3_obj_str(Embed_bytes(CSV_Data_SUBURB_BG));
	} else if (as3_streq(mapName, "CLIFF")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_CLIFF_BG2));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_CLIFF_BG));
		}
	} else if (as3_streq(mapName, "DRAWER")) {
		CSV = as3_obj_str(Embed_bytes(CSV_Data_DRAWER_BG));
	} else if (as3_streq(mapName, "SPACE")) {
		if (layer == 2) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_SPACE_BG2));
		} else if (layer == 3) {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_SPACE_FG));
		} else {
			CSV = as3_obj_str(Embed_bytes(CSV_Data_SPACE_BG));
		}
	}
	return CSV;
	return NULL;
}

bool CSV_Data_inited;
void CSV_Data_static_init(void)
{
	if (CSV_Data_inited)
		return;
	CSV_Data_inited = true;
	CSV_Data_minimap_csv = any_obj(Dict_of(17, "STREET", any_classref(CSV_Data_MM_Street), "BEDROOM", any_classref(CSV_Data_MM_Bedroom), "REDCAVE", any_classref(CSV_Data_MM_Redcave), "APARTMENT", any_classref(CSV_Data_MM_Apartment), "HOTEL", any_classref(CSV_Data_MM_Hotel), "CIRCUS", any_classref(CSV_Data_MM_Circus), "CROWD", any_classref(CSV_Data_MM_Crowd), "FIELDS", any_classref(CSV_Data_MM_Fields), "BEACH", any_classref(CSV_Data_MM_Beach), "CLIFF", any_classref(CSV_Data_MM_Cliff), "FOREST", any_classref(CSV_Data_MM_Forest), "OVERWORLD", any_classref(CSV_Data_MM_Overworld), "REDSEA", any_classref(CSV_Data_MM_Redsea), "SUBURB", any_classref(CSV_Data_MM_Suburb), "SPACE", any_classref(CSV_Data_MM_Space), "TRAIN", any_classref(CSV_Data_MM_Train), "TERMINAL", any_classref(CSV_Data_MM_Terminal)));
	CSV_Data_maps_with_fg = LIST(any_str("DEBUG"), any_str("SPACE"), any_str("STREET"), any_str("APARTMENT"), any_str("HOTEL"), any_str("NEXUS"), any_str("CIRCUS"), any_str("FOREST"), any_str("REDSEA"), any_str("FIELDS"));
	CSV_Data_maps_with_bg2 = LIST(any_str("TERMINAL"), any_str("SPACE"), any_str("DEBUG"), any_str("OVERWORLD"), any_str("HAPPY"), any_str("BLUE"), any_str("REDCAVE"), any_str("STREET"), any_str("APARTMENT"), any_str("HOTEL"), any_str("CROWD"), any_str("WINDMILL"), any_str("CLIFF"), any_str("FOREST"), any_str("GO"));
}
