/* data/Common_Sprites.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Common_Sprites_shadow_sprite_8_8[] = "res/sprites/decoration/shadows/8x8_shadow.png";
const char Common_Sprites_space_bg[] = "res/sprites/decoration/SPACE_BG.png";
const char Common_Sprites_briar_Bg[] = "res/sprites/decoration/briar_BG.png";
const char Common_Sprites_nexus_bg[] = "res/sprites/decoration/nexus_bg.png";
const char Common_Sprites_shadow_sprite_28_10[] = "res/sprites/decoration/shadows/28x10_shadow.png";
const char Common_Sprites_static_shader[] = "helper/static.pbj";
const char Common_Sprites_debug_overlay[] = "res/sprites/decoration/overlays/debug_overlay.png";
const char Common_Sprites_windmill_overlay[] = "res/sprites/decoration/overlays/windmill_overlay.png";
const char Common_Sprites_happy_blend[] = "res/sprites/decoration/overlays/happy_overlay.png";
const char Common_Sprites_redsea_blend[] = "res/sprites/decoration/overlays/redsea_overlay.png";
const char Common_Sprites_ending_blend[] = "res/sprites/decoration/overlays/ending_overlay.png";
const char Common_Sprites_forest_blend[] = "res/sprites/decoration/overlays/forest_overlay.png";
const char Common_Sprites_cliff_blend[] = "res/sprites/decoration/overlays/cliff_overlay.png";
const char Common_Sprites_apartment_Blend[] = "res/sprites/decoration/overlays/apartment_overlay.png";
const char Common_Sprites_beach_blend[] = "res/sprites/decoration/overlays/beach_overlay.png";
const char Common_Sprites_space_blend[] = "res/sprites/decoration/overlays/space_overlay.png";
const char Common_Sprites_hotel_blend[] = "res/sprites/decoration/overlays/hotel_overlay.png";
const char Common_Sprites_roof_blend[] = "res/sprites/decoration/overlays/hotel_roof_overlay.png";
const char Common_Sprites_suburbs_Blend[] = "res/sprites/decoration/overlays/suburbs_overlay.png";
const char Common_Sprites_bedroom_Blend[] = "res/sprites/decoration/overlays/bedroom_overlay.png";
const char Common_Sprites_blue_blend[] = "res/sprites/decoration/overlays/blue_overlay.png";
const char Common_Sprites_circus_blend[] = "res/sprites/decoration/overlays/circus_overlay.png";
const char Common_Sprites_windmill2_Blend[] = "res/sprites/decoration/overlays/windmill_overlay2.png";
const char Common_Sprites_terminal_blend[] = "res/sprites/decoration/overlays/terminal_overlay.png";
const char Common_Sprites_street_blend[] = "res/sprites/decoration/overlays/street_overlay.png";
const char Common_Sprites_nexus_Blend[] = "res/sprites/decoration/overlays/nexus_overlay.png";
const char Common_Sprites_crowd_blend[] = "res/sprites/decoration/overlays/crowd_overlay.png";
const char Common_Sprites_go_blend[] = "res/sprites/decoration/overlays/go_overlay.png";
const char Common_Sprites_redcave_blend[] = "res/sprites/decoration/overlays/redcave_overlay .png";
Bitmap *Common_Sprites_static_map;

const As3Class Common_Sprites_class = {
	"Common_Sprites", NULL, (void *(*)(void))Common_Sprites_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "data::Common_Sprites",
};

Common_Sprites *Common_Sprites_new(void)
{
	Common_Sprites *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Common_Sprites_class;
	Common_Sprites_ctor(self);
	return self;
}

/* Embedded sprites common to multiple entities, e.g., shadows */
void Common_Sprites_ctor(Common_Sprites *self)
{
}

void Common_Sprites_init(void)
{
	uint32_t alpha = 0;
	uint32_t gray = 0;
	int32_t maxalpha = 0;
	int32_t maxgray = 0;
	int32_t i = 0;
	int32_t j = 0;
	int32_t _t1;
	int32_t _t2;
	Common_Sprites_static_map = Bitmap_new(BitmapData_new(320, 320, true, AS3_UINT(0x00000000)), "auto", false);
	maxalpha = 80;
	maxgray = 80;
	for (i = 0; i < 320; i++) {
		for (j = 0; j < 320; j++) {
			alpha = AS3_UINT((_t1 = maxalpha, (_t1 * Math_random())));
			gray = AS3_UINT((_t2 = maxgray, (_t2 * Math_random())));
			BitmapData_setPixel32((BitmapData *)(Bitmap_get_bitmapData(Common_Sprites_static_map)), j, i, AS3_UINT(((((((int32_t)((uint32_t)(int32_t)(alpha) << (24 & 31)))) | (int32_t)((gray))) | (((int32_t)((uint32_t)(int32_t)(gray) << (8 & 31))))) | (((int32_t)((uint32_t)(int32_t)(gray) << (16 & 31)))))));
		}
	}
}

void Common_Sprites_static_init(void)
{
}
