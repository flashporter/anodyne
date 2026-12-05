/* Anodyne in Turkish (DH.c): its text is drawn with the Spanish font, which has the Turkish letters here. */
#include <string.h>

#include "game/game.h"

/* as2c-base: 2d8d32172465 */
FlxBitmapFont *EventScripts_init_bitmap_font(const char *text, const char *alignment, int32_t x, int32_t y, Point *scrollFactor, const char *type)
{
	const char *lang = DH_language_type;
	FlxBitmapFont *b;
	if (lang == NULL || strcmp(lang, "tr") != 0) {
		return EventScripts_init_bitmap_font__base(text, alignment, x, y, scrollFactor, type);
	}
	DH_language_type = DH_LANG_es;
	b = EventScripts_init_bitmap_font__base(text, alignment, x, y, scrollFactor, type);
	DH_language_type = lang;
	return b;
}
