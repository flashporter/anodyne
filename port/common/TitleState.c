/* Anodyne: the first start asks for the arrow keys to make the window larger "until you cannot see any black", on an orange
   picture. This console has no window (and the arrow keys stopped the game there: NativeApplication.activeWindow is null).
   ADAPTATION: as in the author's own console build (Intra.is_ouya), the question is not asked. */
#include "game/game.h"

/* as2c-base: ed71822dc9d0 */
void TitleState_create(TitleState *self)
{
	Intra_did_window_config = true;
	TitleState_create__base(self);
}
