/* Anodyne: a room in relief (platform/common/relief.h). The floor is one plane behind the screen; trees, bushes, walls and
   stones grow out of it towards you, row by row as who walks does (FlxSprite.c); water and holes lie below it, a cave goes in.
   Every room has a depth map of its own (port/depth, make_heights.py), used as it is: a depth for each pixel, no steps.
   ADAPTATION: Flash has no stereo picture; the left eye is the original room, pixel for pixel. */
#include "platform/flash/port_hooks.h"

/* the right eye's shift of the depth maps' 0 and 255, of the floor (85), and of what hangs over the heads; FlxGroup.c has the same numbers */
enum { FARTHEST = 6, NEAREST = -3, ON_FLOOR = 3, OVERHEAD = -2 };

/* the tile that is SEEN there, as drawTilemap reads it: the game changes _data for some doors without a new picture (solid_tile: one
   walks against the door's pad as against a wall). Read from _data the pads were trees (2026-12-05) */
static int tile_of(const void *map, int col, int row)
{
	const FlxTilemap *m = map;
	const Rectangle *r = List_getObj(m->_rects, row * (int)m->widthInTiles + col);
	return r != NULL ? (int)r->y / 16 * (m->_tiles->width / 16) + (int)r->x / 16 : 0;
}

/* the map in relief: the rooms of this state's maps. false: it has none (a menu's map, the small map) */
static bool relief_of(const FlxTilemap *self, Relief *r)
{
	const PlayState *s = PORT_STATE(PlayState);
	if (s == NULL || self == NULL || self->_tiles == NULL || self->_rects == NULL || self->_tileWidth != 16 || s->map == NULL || FlxG_camera == NULL) {
		return false;
	}
	const int across = (int)((s->map->widthInTiles + 9) / 10);
	*r = (Relief){.map = self, .sheet = self->_tiles, .tileW = 16, .tileH = 16, .cols = (int)self->widthInTiles, .rows = (int)self->heightInTiles, .tile = tile_of,
		.depth = Registry_CURRENT_MAP_NAME, .across = across, .farthest = FARTHEST, .nearest = NEAREST, .floor = ON_FLOOR};
	/* (curMapBuf and prevMapBuf are one room each, where it lies in the map) */
	r->first = (int)floor((self->y - Registry_HEADER_HEIGHT) / 160) * across + (int)floor(self->x / 160);
	return true;
}

typedef bool AN_ReliefOf(const FlxTilemap *map, Relief *r);
AN_ReliefOf *const AN_relief = relief_of; /* (FlxSprite.c) */

/* as2c-base: 63ec75f5c866 */
void FlxTilemap_draw(FlxTilemap *self)
{
	const PlayState *s = PORT_STATE(PlayState);
	Relief r;
	if (s == NULL || Stereo_maxShift <= 0 || (self != s->prevMapBuf && self != s->curMapBuf && self != s->map && self != s->map_bg_2 && self != s->map_fg)) {
		FlxTilemap_draw__base(self);
		return;
	}
	if (self->_flickerTimer == 0 && AN_relief(self, &r)) {
		Relief_draw(FlxG_camera->buffer, &r, (int)self->x - AS3_INT(FlxG_camera->scroll->x * self->scrollFactor->x),
			(int)self->y - AS3_INT(FlxG_camera->scroll->y * self->scrollFactor->y));
		return;
	}
	int32_t was = Stereo_enter((float)(self == s->map_fg ? OVERHEAD : ON_FLOOR) / 8.0f);
	FlxTilemap_draw__base(self);
	Stereo_leave(was);
}
