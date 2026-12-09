/* Anodyne in Turkish (DH.c): the pause menu's language row goes en, ja, ko, es, tr, pt, it, zh-CN. The authors' cycle
   (settings_logic, ctr_settings 24) knows seven languages; Turkish is put between Spanish and Portuguese around it. */
#include <string.h>

#include "game/game.h"

static const int LANG_ROW = 24; /* ctr_settings while the language is chosen */

static bool lang_is(const char *a, const char *b)
{
	return a != NULL && b != NULL && strcmp(a, b) == 0;
}

/* the arrows beside the language: the authors move them 8 * 2 pixels to the left for the Spanish font; "Dil:" is three
   letters (of 6 pixels) shorter than "Idioma:", so the left one goes 18 more, the right one 6 more ("pt-BR" is the longest) */
static void tr_arrows(PauseState *self)
{
	static const int left[] = {0, 0, 8 * 2 + 18, 8 * 2 + 6};
	int k;
	for (k = 2; k <= 3; k++) {
		Any arrow = List_get(AS3_NN(FlxGroup *, self->selectors)->members, k);
		dyn_set(arrow, "x", any_num(any_to_num(dyn_get(arrow, "x")) - left[k]));
	}
}

/* as2c-base: 0226db1920cb */
void PauseState_settings_logic(PauseState *self)
{
	Keys *keys = AS3_NN(Keys *, Registry_keywatch);
	bool choosing = self->ctr_settings == LANG_ROW && !keys->JP_ACTION_1 && !keys->JP_ACTION_2;
	bool right = choosing && keys->JP_RIGHT && !keys->JP_LEFT;
	bool left = choosing && keys->JP_LEFT && !keys->JP_RIGHT;
	const char *before = DH_language_type;
	bool entering = self->ctr_settings != LANG_ROW;
	if (lang_is(before, "tr") && right) {
		DH_language_type = DH_LANG_es; /* the authors' next one after Spanish is Portuguese */
	} else if (lang_is(before, "tr") && left) {
		DH_language_type = DH_LANG_pt; /* and before Portuguese, Spanish */
	}
	PauseState_settings_logic__base(self);
	if ((right && lang_is(before, DH_LANG_es) && lang_is(DH_language_type, DH_LANG_pt))
		|| (left && lang_is(before, DH_LANG_pt) && lang_is(DH_language_type, DH_LANG_es))) {
		DH_language_type = "tr";
		PauseState_set_settings_text(self, false, self->entered_lang);
	}
	if (entering && self->ctr_settings == LANG_ROW && lang_is(DH_language_type, "tr")) {
		tr_arrows(self);
	}
}
