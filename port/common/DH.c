/* Anodyne in Turkish ("tr"), beside the authors' seven languages. The lines are in tr_dialogue.h (port/lang/make_tr.py
   writes it from port/lang/tr/); the letters the Spanish font lacks are in port/assets/res/font/es_white.png
   (port/lang/make_font.py), after its last letter: Registry.es_string gets them here. Turkish uses that font
   (EventScripts.c) and comes between Spanish and Portuguese in the pause menu (PauseState.c). The save keeps "tr" as
   it keeps the other languages. */
#include <string.h>

#include "game/game.h"
#include "tr_dialogue.h"

static const char TR_CODE[] = "tr";

/* the Spanish font's letters and the Turkish ones after them: the order of make_tr.py's TR_LETTERS */
static const char TR_FONT_LETTERS[] =
	"ªÂâàÀáÁãÃçÇéÉêÊÍíóôÓÔõúÚüÜÑñabcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ’1234567890.:,; ' \"(!?)+-   */=$]¡¿ŒœËëÈèÎîÏïùÙìò"
	"öÖğĞıİşŞ";

static bool is_tr(const char *lang)
{
	return lang != NULL && strcmp(lang, TR_CODE) == 0;
}

/* Registry.DIALOGUE[npc][area][scene] = {dialogue: [...]} in Turkish: new objects, the English ones stay as they are */
static void tr_fill_dialogue(void)
{
	As3Dict *top = (As3Dict *)any_to_obj(Registry_DIALOGUE);
	As3Dict *npc = NULL;
	As3Dict *area = NULL;
	const char *npc_name = NULL;
	const char *area_name = NULL;
	size_t k;
	for (k = 0; k < sizeof TR_SCENES / sizeof TR_SCENES[0]; k++) {
		const struct TrScene *s = &TR_SCENES[k];
		if (npc_name == NULL || strcmp(npc_name, s->npc) != 0) {
			npc = Dict_new();
			Dict_sets(top, s->npc, any_obj(npc));
			npc_name = s->npc;
			area_name = NULL;
		}
		if (area_name == NULL || strcmp(area_name, s->area) != 0) {
			Any a = Dict_gets(npc, s->area);
			if (a.tag == ANY_T_OBJ) {
				area = (As3Dict *)any_to_obj(a);
			} else {
				area = Dict_new();
				Dict_sets(npc, s->area, any_obj(area));
			}
			area_name = s->area;
		}
		Dict_sets(area, s->scene, any_obj(Dict_of(1, "dialogue", any_obj(List_ofStrs(TR_LINES + s->first, (uint32_t)s->count)))));
	}
}

/* as2c-base: 44ffa1af648a */
void DH_init_dialogue_state(bool only_change_dialogue)
{
	if (!is_tr(DH_language_type)) {
		DH_init_dialogue_state__base(only_change_dialogue);
		return;
	}
	/* the state (who said what) is the English one: the scenes are the same */
	DH_language_type = DH_LANG_en;
	DH_init_dialogue_state__base(only_change_dialogue);
	DH_language_type = TR_CODE;
	tr_fill_dialogue();
}

/* as2c-base: 560a25e598d7 */
void DH_set_language(const char *lang_string)
{
	Registry_es_string = TR_FONT_LETTERS;
	if (!is_tr(lang_string)) {
		DH_set_language__base(lang_string);
		return;
	}
	/* as Spanish: its font, its line length */
	DialogueState_Max_Line_Size = 24;
	DH_language_type = TR_CODE;
	if ((Registry_PLAYSTATE != NULL) && (AS3_NN(PlayState *, Registry_PLAYSTATE)->dialogue_state != NULL)) {
		DialogueState_create_bitmap_text((DialogueState *)(AS3_NN(PlayState *, Registry_PLAYSTATE)->dialogue_state));
	}
	DH_init_dialogue_state(true);
	if ((Registry_PLAYSTATE != NULL) && (AS3_NN(PlayState *, Registry_PLAYSTATE)->pause_state != NULL)) {
		PauseState_set_pausemenu_labels((PauseState *)(AS3_NN(PlayState *, Registry_PLAYSTATE)->pause_state));
	}
}
