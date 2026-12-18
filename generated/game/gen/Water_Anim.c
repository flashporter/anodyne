/* entity/decoration/Water_Anim.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

bool Water_Anim_START_WATER_ANIM = false;
bool Water_Anim_UNALIVE = false;

static const GameVT Water_Anim_gvt = {
	.FlxBasic_destroy = (void *)Water_Anim_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Water_Anim_update,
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
static const As3GcRef Water_Anim_gcRefs[] = {
	{(uint16_t)offsetof(Water_Anim, cameras), 0},
	{(uint16_t)offsetof(Water_Anim, velocity), 0},
	{(uint16_t)offsetof(Water_Anim, acceleration), 0},
	{(uint16_t)offsetof(Water_Anim, drag), 0},
	{(uint16_t)offsetof(Water_Anim, maxVelocity), 0},
	{(uint16_t)offsetof(Water_Anim, scrollFactor), 0},
	{(uint16_t)offsetof(Water_Anim, _point), 0},
	{(uint16_t)offsetof(Water_Anim, _rect), 0},
	{(uint16_t)offsetof(Water_Anim, last), 0},
	{(uint16_t)offsetof(Water_Anim, path), 0},
	{(uint16_t)offsetof(Water_Anim, origin), 0},
	{(uint16_t)offsetof(Water_Anim, offset), 0},
	{(uint16_t)offsetof(Water_Anim, scale), 0},
	{(uint16_t)offsetof(Water_Anim, blend), 0},
	{(uint16_t)offsetof(Water_Anim, framePixels), 0},
	{(uint16_t)offsetof(Water_Anim, _animations), 0},
	{(uint16_t)offsetof(Water_Anim, _curAnim), 0},
	{(uint16_t)offsetof(Water_Anim, _callback), 1},
	{(uint16_t)offsetof(Water_Anim, _pixels), 0},
	{(uint16_t)offsetof(Water_Anim, _flashPoint), 0},
	{(uint16_t)offsetof(Water_Anim, _flashRect), 0},
	{(uint16_t)offsetof(Water_Anim, _flashRect2), 0},
	{(uint16_t)offsetof(Water_Anim, _flashPointZero), 0},
	{(uint16_t)offsetof(Water_Anim, _colorTransform), 0},
	{(uint16_t)offsetof(Water_Anim, _matrix), 0},
	{(uint16_t)offsetof(Water_Anim, parabola_thing), 0},
	{(uint16_t)offsetof(Water_Anim, my_shadow), 0},
	{(uint16_t)offsetof(Water_Anim, sfx), 1},
	{(uint16_t)offsetof(Water_Anim, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Water_Anim, xml), 0},
	{(uint16_t)offsetof(Water_Anim, player), 0},
	{(uint16_t)offsetof(Water_Anim, parent), 1},
	{(uint16_t)offsetof(Water_Anim, tl), 0},
	{(uint16_t)offsetof(Water_Anim, target_tiles), 0},
	{(uint16_t)offsetof(Water_Anim, target_tile_types), 0},
	{(uint16_t)offsetof(Water_Anim, map_ref), 0},
	{(uint16_t)offsetof(Water_Anim, map_name), 0},
	{(uint16_t)offsetof(Water_Anim, anim_tiles), 0},
};
const As3Class Water_Anim_class = {
	"Water_Anim", &AnoSprite_class, NULL,
	.gvt = &Water_Anim_gvt,
	.gcRefs = Water_Anim_gcRefs,
	.gcRefCount = 38,
};

Water_Anim *Water_Anim_new(As3List *args)
{
	if (!Water_Anim_inited)
		Water_Anim_static_init();
	Water_Anim *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Water_Anim_class;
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
	self->did_init = false;
	self->started = false;
	self->latency = 0.3;
	self->t = 0;
	self->anim_idx = 0;
	self->cur_idx = 0;
	Water_Anim_ctor(self, args);
	return self;
}

void Water_Anim_ctor(Water_Anim *self, As3List *args)
{
	int32_t gx = 0;
	int32_t gy = 0;
	int32_t i = 0;
	int _s1;
	const char *_t2;
	FlxGroup *_t3;
	const char *_t4;
	int32_t _t5;
	int32_t _t6;
	Number _t7;
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	AS3_STORE_FIELD(const char *, self, self->map_name, Registry_CURRENT_MAP_NAME);
	Water_Anim_START_WATER_ANIM = false;
	/* Reset this every tiemmmm */
	_t2 = self->map_name;
	_s1 = as3_streq(_t2, "DEBUG") ? 0 : as3_streq(_t2, "BLUE") ? 1 : as3_streq(_t2, "HAPPY") ? 2 : as3_streq(_t2, "GO") ? 3 : 4;
	switch (_s1) {
	case 0:
		AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(10), any_num(11), any_num(12), any_num(13), any_num(14)));
		AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(16), any_num(17), any_num(18), any_num(19), any_num(19)));
		self->latency = 0.3;
		break;
	case 1:
		AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(3), any_num(13), any_num(23), any_num(33), any_num(32), any_num(31), any_num(30)));
		AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(31), any_num(31), any_num(31), any_num(30), any_num(30), any_num(30), any_num(30)));
		self->latency = 0.3;
		break;
	case 2:
		AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(6), any_num(16), any_num(26), any_num(36), any_num(37), any_num(38), any_num(39)));
		AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(41), any_num(41), any_num(41), any_num(40), any_num(40), any_num(40), any_num(40)));
		self->latency = 0.3;
		break;
	case 3:
		gx = Registry_CURRENT_GRID_X;
		gy = Registry_CURRENT_GRID_Y;
		if ((gx == 0) && (gy == 2)) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Happy_Done))) {
				Xml_setAttr(self->xml, "alive", "true");
			}
			AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37), any_num(38), any_num(39)));
			AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(190)));
		} else if ((gx == 1) && (gy == 2)) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Happy_Done))) {
				Xml_setAttr(self->xml, "alive", "true");
			}
			AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37), any_num(27), any_num(17), any_num(7)));
			AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(190), any_num(191), any_num(191), any_num(191), any_num(191)));
		} else if ((gx == 2) && (gy == 1)) {
			self->latency = 0.2;
			AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(40), any_num(41), any_num(31), any_num(21), any_num(22), any_num(12), any_num(13), any_num(49), any_num(48), any_num(38), any_num(28), any_num(27), any_num(17), any_num(16), any_num(15), any_num(5), any_num(14), any_num(4)));
			AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(190), any_num(191), any_num(191), any_num(190), any_num(191), any_num(190), any_num(190), any_num(192), any_num(193), any_num(193), any_num(192), any_num(193), any_num(192), any_num(192), any_num(194), any_num(194), any_num(194), any_num(194)));
		} else if ((gx == 3) && (gy == 2)) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Blue_Done))) {
				Xml_setAttr(self->xml, "alive", "true");
			}
			AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(2), any_num(12), any_num(22), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37), any_num(38), any_num(39)));
			AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(193), any_num(193), any_num(193), any_num(193), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192)));
		} else if ((gx == 4) && (gy == 2)) {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Blue_Done))) {
				Xml_setAttr(self->xml, "alive", "true");
			}
			AS3_STORE_FIELD(As3List *, self, self->target_tiles, LIST(any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37), any_num(38), any_num(39)));
			AS3_STORE_FIELD(As3List *, self, self->target_tile_types, LIST(any_num(192), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192), any_num(192)));
		}
		break;
	case 4:
		self->exists = false;
		break;
		;
	}
	self->visible = false;
	AS3_STORE_FIELD(FlxGroup *, self, self->anim_tiles, FlxGroup_new(0));
	/* set up group and indices */
	/* TileData.make_anim_tile(anim_tiles,map_name,., */
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->target_tiles))); i++) {
		_t3 = self->anim_tiles, _t4 = self->map_name, _t5 = AS3_INT(any_to_num(List_get(self->target_tile_types, i))), _t6 = AS3_INT((self->tl->x + (16 * (as3_mod(any_to_num(List_get(self->target_tiles, i)), 10))))), ((TileData_inited ? (void)0 : TileData_static_init()), TileData_make_anim_tile(_t3, _t4, _t5, _t6, AS3_INT((_t7 = self->tl->y, (_t7 + ((Number)16 * (AS3_INT(((Number)(any_to_num(List_get(self->target_tiles, i))) / 10)))))))));
	}
	FlxGroup_setAll((FlxGroup *)self->anim_tiles, "visible", any_bool(false), true);
	dyn_callv_site(&_dx2, &Water_Anim_class, dyn_get_site(&_dx1, &Water_Anim_class, self->parent, "anim_tiles_group"), "add", 1, (Any[]){any_obj(self->anim_tiles)});
	/* If we activated this event already, the animated tiles should be visible. */
	if (as3_streq(Xml_attr(self->xml, "alive"), "true")) {
		FlxGroup_setAll((FlxGroup *)self->anim_tiles, "visible", any_bool(true), true);
		while (Water_Anim_set_next_tile((Water_Anim *)self)) {
		}
	}
}

bool Water_Anim_set_next_tile(Water_Anim *self)
{
	AS3_SELF(self);
	if ((int64_t)self->cur_idx < (int64_t)(List_length(AS3_NN(As3List *, self->target_tiles)))) {
		if (!any_eq(dyn_callv_site(&_dx3, &Water_Anim_class, dyn_index_in(&Water_Anim_class, (*((TileData_inited ? (void)0 : TileData_static_init()), &TileData_animtiles_indices_dict)), any_str(Registry_CURRENT_MAP_NAME)), "indexOf", 1, (Any[]){List_get(self->target_tile_types, self->cur_idx)}), any_num((-1)))) {
			dyn_set_site(&_dx4, &Water_Anim_class, List_get(AS3_NN(FlxGroup *, self->anim_tiles)->members, self->anim_idx), "visible", any_bool(true));
			self->anim_idx++;
		}
		dyn_callv_site(&_dx6, &Water_Anim_class, dyn_get_site(&_dx5, &Water_Anim_class, self->parent, "curMapBuf"), "setTileByIndex", 3, (Any[]){List_get(self->target_tiles, self->cur_idx), List_get(self->target_tile_types, self->cur_idx), any_bool(true)});
		self->cur_idx++;
		return true;
	}
	return false;
	return false;
}

void Water_Anim_update(Water_Anim *self)
{
	AS3_SELF(self);
	if (Water_Anim_UNALIVE) {
		Xml_setAttr(self->xml, "alive", "false");
		Water_Anim_UNALIVE = false;
	}
	if (Water_Anim_START_WATER_ANIM) {
		Water_Anim_START_WATER_ANIM = false;
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->started = true;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			Player_be_idle((Player *)self->player);
		}
	}
	if (self->started) {
		self->t += FlxG_elapsed;
		if (self->t > self->latency) {
			self->t = 0;
			if (!(Water_Anim_set_next_tile((Water_Anim *)self))) {
				/* When finished... */
				self->started = false;
				Xml_setAttr(self->xml, "alive", "true");
				if (!as3_streq(Registry_CURRENT_MAP_NAME, "BLUE")) {
					AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
				}
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Water_Anim_start(Water_Anim *self)
{
	AS3_SELF(self);
	if (as3_streq(Xml_attr(self->xml, "alive"), "true")) {
		return;
		/* Yeah no. */
	}
	self->started = true;
}

void Water_Anim_START_WATER_ANIMF(void)
{
	Water_Anim_START_WATER_ANIM = true;
}

void Water_Anim_destroy(Water_Anim *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->target_tile_types, NULL);
	AS3_STORE_FIELD(As3List *, self, self->target_tiles, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->anim_tiles, NULL);
	AS3_STORE_FIELD(FlxTilemap *, self, self->map_ref, NULL);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

/**
 * Takes a single screen's 10x10 tilemap
 * @param	map
 */
void Water_Anim_set_map(Water_Anim *self, FlxTilemap *map)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxTilemap *, self, self->map_ref, map);
}

bool Water_Anim_inited;
void Water_Anim_static_init(void)
{
	if (Water_Anim_inited)
		return;
	Water_Anim_inited = true;
	AnoSprite_static_init();
}
