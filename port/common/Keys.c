/* Anodyne: its texts name the keys from Registry.controls ("press C to save"); on this console they are called A and B,
   and the menu's key (Enter) START. The keys themselves stay C, X and ENTER (Intra.as has an old test on the key B).
   ADAPTATION: the console has no keyboard. */
#include "game/game.h"

static void rename_key(int32_t index, const char *from, const char *to)
{
	if (as3_streq(any_to_str(List_get(Registry_controls, index)), from)) {
		List_set(Registry_controls, index, any_str(to));
	}
}

/* as2c-base: 529c5683b0f3 */
void Keys_update(Keys *self)
{
	// the generated code sets up Registry at its first use, and this reads it before the base does
	if (!Registry_inited) {
		Registry_static_init();
	}
	rename_key(Keys_IDX_ACTION_1, "A", "C");
	rename_key(Keys_IDX_ACTION_2, "B", "X");
	rename_key(Keys_IDX_PAUSE, "START", "ENTER");
	Keys_update__base(self);
	rename_key(Keys_IDX_ACTION_1, "C", "A");
	rename_key(Keys_IDX_ACTION_2, "X", "B");
	rename_key(Keys_IDX_PAUSE, "ENTER", "START");
}
