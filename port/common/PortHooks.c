/* Anodyne: the lower screen, as in the Zelda games for this console. While you play: the rooms of this place, the brooms to
   touch and take, keys, cards. In the menu: the game's own menu (FlxGroup.c puts it into PortHooks_canvas), touched directly.
   A touch becomes what the pad would do: the cursor is put there, then the game gets its key.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

static const uint32_t NIGHT = 0xFF16161Cu, SLATE = 0xFF3F465Au, DARK = 0xFF22222Bu, PALE = 0xFFB9C4D6u, WHITE = 0xFFF2F2F2u,
	RED = 0xFFFF4040u, BLACK = 0xFF000000u;

enum { KEY_ENTER = 13, KEY_LEFT = 37, KEY_UP = 38, KEY_RIGHT = 39, KEY_DOWN = 40, KEY_OK = 67, KEY_BACK = 88 };
enum { PAGE_MAP = 0, PAGE_ITEMS, PAGE_CARDS, PAGE_SAVE, PAGE_CONFIG, PAGE_SECRETS, PAGE_CHEATS };
enum { MENU_X = 4, MENU_TOP = 20 }; /* the menu is the stage below its header, at 3 / 2 */

/* a key for the game: down for some pictures, then up, so that it sees one press */
static uint32_t pulseKey;
static int pulse;

static void press(uint32_t key)
{
	if (pulse == 0) {
		pulseKey = key;
		pulse = 8;
	}
}

/* what was touched in the menu and is not done yet */
static int wantPage = -1, wantItem = -1;
static int wait;

static void run_pulse(void)
{
	if (pulse > 0) {
		if (pulse > 4) {
			PortHooks_key(pulseKey);
		}
		pulse--;
	}
}

/* true once for every new touch of this area */
static bool tapped(int x, int y, int w, int h, const char *id, bool *lit)
{
	static char held[32];
	bool down = PortHooks_touchArea(x, y, w, h, id);
	if (lit != NULL) {
		*lit = down;
	}
	if (!down) {
		if (strcmp(held, id) == 0) {
			held[0] = 0;
		}
		return false;
	}
	if (strcmp(held, id) == 0) {
		return false;
	}
	snprintf(held, sizeof held, "%s", id);
	return true;
}

/* the English words of this screen in Turkish, when the game speaks Turkish (DH.c) */
static const char *say(const char *english, const char *turkish)
{
	return as3_streq(DH_language_type, "tr") ? turkish : english;
}

/* one letter of UTF-8 text, and the text after it */
static uint32_t next_letter(const char **s)
{
	const unsigned char *p = (const unsigned char *)*s;
	uint32_t c = *p++;
	int more = c >= 0xF0 ? 3 : c >= 0xE0 ? 2 : c >= 0xC0 ? 1 : 0;
	if (more > 0) {
		c &= 0x3Fu >> more;
	}
	while (more-- > 0 && (*p & 0xC0) == 0x80) {
		c = (c << 6) | (*p++ & 0x3F);
	}
	*s = (const char *)p;
	return c;
}

/* where the letter c is in the game's font of Latin letters (Registry.es_string), -1: not there */
static int es_index(uint32_t c)
{
	const char *f = Registry_es_string;
	int i = 0;
	while (*f != 0) {
		if (next_letter(&f) == c) {
			return i;
		}
		i++;
	}
	return -1;
}

/* text: the engine's font knows only ASCII. In Turkish, Spanish, Portuguese and Italian the text is written with the
   game's own font of their letters, res/font/es_white.png (6 x 8, 27 a row; Registry.es_string): twice as large from
   size 16 where the width allows. In the other languages only a text with other letters is. A text with a letter that
   font has not ("<") keeps the engine's font. */
static void label(BitmapData *dst, int x, int y, int w, const char *text, int size, uint32_t color, const char *align)
{
	const char *s;
	bool ascii = true, known = true;
	int longest = 0, n = 0;
	if (text == NULL) {
		return;
	}
	for (s = text; *s != 0;) {
		uint32_t c = next_letter(&s);
		if (c == '\n') {
			n = 0;
			continue;
		}
		ascii = ascii && c < 0x80;
		known = known && es_index(c) >= 0;
		n++;
		longest = n > longest ? n : longest;
	}
	const char *lang = DH_language_type;
	bool latin = as3_streq(lang, "tr") || as3_streq(lang, DH_LANG_es) || as3_streq(lang, DH_LANG_pt) || as3_streq(lang, DH_LANG_it);
	if (!known || (ascii && !latin)) {
		PortHooks_text(dst, x, y, w, text, size, color, align, NULL);
		return;
	}
	BitmapData *font = FlxG_addBitmap(Registry_C_FONT_ES_WHITE, false, false, NULL);
	int k = size / 8;
	while (k > 1 && longest * 6 * k > w) {
		k--;
	}
	k = k < 1 ? 1 : k;
	y += size > 8 * k ? (size - 8 * k) / 4 + (k == 2 ? 1 : 0) : 0;
	while (*text != 0) {
		n = 0;
		for (s = text; *s != 0 && *s != '\n';) {
			next_letter(&s);
			n++;
		}
		int lx = x;
		if (align != NULL && strcmp(align, "center") == 0) {
			lx = x + (w - n * 6 * k) / 2;
		} else if (align != NULL && strcmp(align, "right") == 0) {
			lx = x + w - n * 6 * k;
		}
		for (s = text; *s != 0 && *s != '\n'; lx += 6 * k) {
			int i = es_index(next_letter(&s));
			if (i >= 0) {
				PortHooks_pictureIn(dst, font, lx - (i % 27) * 6 * k, y - (i / 27) * 8 * k, k, lx, y, 6 * k, 8 * k);
			}
		}
		text = *s == '\n' ? s + 1 : s;
		y += 10 * k;
	}
}

static bool button(BitmapData *dst, int x, int y, int w, int h, const char *id, const char *text, const char *small)
{
	bool lit, tap = tapped(x, y, w, h, id, &lit);
	PortHooks_rect(dst, x, y, w, h, BLACK);
	PortHooks_rect(dst, x + 1, y + 1, w - 2, h - 2, lit ? RED : SLATE);
	PortHooks_rect(dst, x + 1, y + h - 4, w - 2, 3, lit ? 0xFFB02030u : DARK);
	int ty = y + h / 2 - (small != NULL ? 12 : 10);
	label(dst, x, ty, w, text, 16, WHITE, "center");
	if (small != NULL) {
		label(dst, x, ty + 18, w, small, 8, lit ? WHITE : PALE, "center");
	}
	return tap;
}

static const char *place_name(const char *map)
{
	/* map, English, Turkish (as port/lang/tr names them) */
	static const char *const names[][3] = {
		{"APARTMENT", "Apartment", "Apartman"}, {"BEACH", "Beach", "Sahil"}, {"BEDROOM", "Temple", "Tapınak"}, {"BLUE", "Blue", "Mavi"},
		{"CELL", "Cell", "Hücre"}, {"CIRCUS", "Circus", "Sirk"}, {"CLIFF", "Cliffs", "Uçurumlar"},
		{"CROWD", "Mountain Cavern", "Dağ Mağarası"}, {"FIELDS", "Fields", "Tarlalar"}, {"FOREST", "Deep Forest", "Derin Orman"},
		{"GO", "Go", "Go"}, {"HAPPY", "Happy", "Mutlu"}, {"HOTEL", "Hotel", "Otel"}, {"NEXUS", "The Nexus", "Nexus"},
		{"OVERWORLD", "Overworld", "Dış Dünya"}, {"REDCAVE", "Red Cave", "Kızıl Mağara"}, {"REDSEA", "Red Sea", "Kızıl Deniz"},
		{"SPACE", "Space", "Uzay"}, {"STREET", "Street", "Sokak"}, {"SUBURB", "Young Town", "Young Kasabası"},
		{"TERMINAL", "Terminal", "Terminal"}, {"TRAIN", "Cell", "Hücre"}, {"WINDMILL", "Windmill", "Yel Değirmeni"},
	};
	for (unsigned i = 0; map != NULL && i < sizeof names / sizeof names[0]; i++) {
		if (strcmp(map, names[i][0]) == 0) {
			return say(names[i][1], names[i][2]);
		}
	}
	return "";
}

static bool owns(int32_t item)
{
	return any_to_bool(List_get(Registry_inventory, item));
}

/* which of the four brooms is in the hand (PauseState.browse_logic) */
static int equipped(void)
{
	if (as3_streq(Registry_bound_item_1, "TRANSFORMER")) {
		return 3;
	}
	if (as3_streq(Registry_bound_effect, any_to_str(List_get(Registry_item_names, Registry_IDX_WIDEN)))) {
		return 2;
	}
	return as3_streq(Registry_bound_effect, any_to_str(List_get(Registry_item_names, Registry_IDX_LENGTHEN))) ? 1 : 0;
}

/* PauseState.equip_logic, without opening the menu */
static void equip(PlayState *s, int box)
{
	PauseState *p = s->pause_state;
	const int32_t what[4] = {Registry_IDX_BROOM, Registry_IDX_LENGTHEN, Registry_IDX_WIDEN, Registry_IDX_TRANSFORMER};
	if (!owns(what[box]) || equipped() == box) {
		return;
	}
	if (!p->init_parent) {
		p->parent = any_obj(s);
		p->init_parent = true;
	}
	Registry_bound_item_1 = any_to_str(List_get(Registry_item_names, box == 3 ? Registry_IDX_TRANSFORMER : Registry_IDX_BROOM));
	PauseState_set_passive_effect(p, box == 3 ? Registry_IDX_BROOM : what[box]);
	if (box == 3) {
		Registry_E_Transformer_On = true;
	} else {
		Registry_E_Transformer_Off = true;
	}
	SoundData_play_sound_group(Registry_sound_data, Registry_sound_data->menu_select_group, 1);
}

static void frame(BitmapData *dst, int x, int y, int w, int h)
{
	PortHooks_rect(dst, x, y, w, h, BLACK);
	PortHooks_rect(dst, x + 1, y + 1, w - 2, h - 2, SLATE);
}

static void sprite(BitmapData *dst, void *of, int x, int y, Number scale, Number alpha)
{
	const FlxSprite *s = of;
	if (s != NULL && s->framePixels != NULL) {
		PortHooks_picture(dst, s->framePixels, x, y, scale, alpha);
	}
}

/* the cards you found, where there is no map: all 49, a touch opens them */
static void collection(BitmapData *dst)
{
	BitmapData *sheet = FlxG_addBitmap(&PauseState_card_sheet_embed, false, false, NULL);
	if (sheet == NULL) {
		return;
	}
	for (int i = 0; i < 49; i++) {
		int f = any_to_num(List_get(Registry_card_states, i)) == 1 ? i : 49;
		BitmapData_copyPixels(dst, sheet, Rectangle_new(f % 6 * 24, f / 6 * 24, 24, 24), Point_new(9 + i % 7 * 27, 33 + i / 7 * 28), true);
	}
}

/* one of the three big keys; PauseState makes its picture only when its page opens */
static void big_key(BitmapData *dst, const PauseState *p, int i, int x, int y)
{
	const int32_t what[3] = {Registry_IDX_GREEN_KEY, Registry_IDX_RED_KEY, Registry_IDX_BLUE_KEY};
	FlxSprite *key = List_getObj(p->key_icons->members, i);
	if (key == NULL || !owns(what[i])) {
		PortHooks_rect(dst, x + 6, y + 6, 4, 4, DARK);
		return;
	}
	FlxSprite_set_frame(key, (uint32_t)(2 * i));
	FlxSprite_drawFrame(key, false);
	sprite(dst, key, x, y, 1, 1);
}

static void play_screen(BitmapData *dst, PlayState *s)
{
	char line[48];
	PauseState *p = s->pause_state;
	MinimapState *m = p->minimap;
	bool free = s->state == s->S_NORMAL;

	/* the map */
	label(dst, 8, 5, 196, place_name(Registry_CURRENT_MAP_NAME), 16, WHITE, "left");
	PortHooks_rect(dst, 4, 26, 200, 210, BLACK);
	PortHooks_rect(dst, 5, 27, 198, 208, DARK);
	BitmapData *rooms = PortHooks_canvasPicture();
	if (m != NULL && m->has_map && rooms != NULL) {
		/* a new room: the game uncovers it on the map only when the menu opens */
		static const char *map;
		static int gx, gy;
		if (map == NULL || strcmp(map, Registry_CURRENT_MAP_NAME) != 0 || gx != Registry_CURRENT_GRID_X || gy != Registry_CURRENT_GRID_Y) {
			map = Registry_CURRENT_MAP_NAME;
			gx = Registry_CURRENT_GRID_X;
			gy = Registry_CURRENT_GRID_Y;
			MinimapState_stuff_for_pause_state(m);
		}
		int w = m->minimap->width, h = m->minimap->height;
		Number z = w * 3 <= 190 && h * 3 <= 200 ? 3 : 2;
		PortHooks_picture(dst, rooms, 104 - (m->minimap->x + w / 2.0) * z, 131 - (m->minimap->y + h / 2.0) * z, z, 1);
	} else {
		collection(dst);
	}
	bool here = tapped(4, 26, 200, 210, "#map", NULL);
	if (here && s->state == s->S_DIALOGUE) {
		press(KEY_OK); /* the talk goes on */
	}

	/* the brooms */
	label(dst, 212, 5, 104, DH_lk("items", 0), 16, WHITE, "left");
	const int32_t what[4] = {Registry_IDX_BROOM, Registry_IDX_LENGTHEN, Registry_IDX_WIDEN, Registry_IDX_TRANSFORMER};
	static const char *const ids[4] = {"#broom0", "#broom1", "#broom2", "#broom3"};
	bool broom = owns(Registry_IDX_BROOM);
	for (int i = 0; i < 4; i++) {
		int x = 212 + i % 2 * 54, y = 26 + i / 2 * 50;
		bool has = owns(what[i]), on = broom && equipped() == i;
		PortHooks_rect(dst, x, y, 50, 46, on ? RED : BLACK);
		PortHooks_rect(dst, x + 2, y + 2, 46, 42, SLATE);
		if (tapped(x, y, 50, 46, ids[i], NULL) && free) {
			equip(s, i);
		}
		if (has) {
			sprite(dst, List_getObj(p->equip_boxes->members, i), x + 7, y + 5, 2, 1);
		} else {
			PortHooks_rect(dst, x + 9, y + 7, 32, 32, 0xFF363C4Eu);
		}
	}

	/* what you carry */
	frame(dst, 212, 128, 104, 44);
	label(dst, 218, 133, 60, say("KEYS", "ANAHTAR"), 8, PALE, "left");
	snprintf(line, sizeof line, "%d", (int)Registry_get_nr_keys());
	label(dst, 250, 129, 60, line, 16, WHITE, "right");
	int x = 216;
	if (as3_streq(Registry_bound_item_2, "JUMP")) {
		sprite(dst, p->jump_shoes, x, 152, 1, 1);
	}
	x += 20;
	if (p->trade_item != NULL && (owns(Registry_IDX_BOX) || owns(Registry_IDX_BIKE_SHOES))) {
		sprite(dst, p->trade_item, x, 152, 1, 1);
	}
	x += 20;
	for (int i = 0; i < 3; i++, x += 19) {
		big_key(dst, p, i, x, 152);
	}

	/* into the menu */
	int cards = 0;
	for (int i = 0; i < Registry_card_states->length; i++) {
		cards += any_to_num(List_get(Registry_card_states, i)) == 1;
	}
	snprintf(line, sizeof line, "%d", cards);
	bool toCards = button(dst, 212, 176, 50, 60, "#cards", line, DH_lk("cards", 0));
	if ((toCards || here) && free) {
		wantPage = toCards || !m->has_map ? PAGE_CARDS : PAGE_MAP;
		wait = 40;
		press(KEY_ENTER);
	}
	if (button(dst, 266, 176, 50, 60, "#menu", "+", say("MENU", "MENÜ")) && free) {
		press(KEY_ENTER);
	}
	if (s->autosave_icon != NULL && s->autosave_icon->visible && s->autosave_icon->exists) {
		sprite(dst, s->autosave_icon, 138, 8, 1, 1);
	}
}

/* the menu: the places on a page that the stylus can choose, in the stage's pixels, as the cursor's number */
typedef struct Spot { int item, x, y, w, h; } Spot;

static int spots_of(const PauseState *p, Spot *out)
{
	int n = 0;
	switch (p->base_index) {
	case PAGE_MAP:
		if (p->state == p->s_map && p->map_ctr == 1) {
			out[n++] = (Spot){0, 62, 148, 46, 18};
			out[n++] = (Spot){1, 108, 148, 50, 18};
		} else if (p->text_2->visible) {
			out[n++] = (Spot){2, 62, 130, 96, 22};
		}
		break;
	case PAGE_ITEMS:
		for (int i = 0; i < 4; i++) {
			out[n++] = (Spot){i, 62, 22 + 24 * i, 96, 24};
		}
		for (int i = 0; i < 5; i++) {
			const int x[6] = {60, 77, 94, 111, 127, 146};
			out[n++] = (Spot){10 + i, x[i], 126, x[i + 1] - x[i], 24};
		}
		break;
	case PAGE_CARDS:
		for (int i = 0; i < 12; i++) {
			out[n++] = (Spot){i, 65 + i % 3 * 30, 25 + i / 3 * 30, 30, 30};
		}
		break;
	case PAGE_SAVE:
		for (int i = 0; i < 4; i++) {
			const int y[5] = {27, 38, 54, 62, 72};
			out[n++] = (Spot){i, 62, y[i], 98, y[i + 1] - y[i]};
		}
		break;
	case PAGE_CONFIG:
		for (int i = 0; i < 7; i++) {
			const int y[8] = {27, 43, 67, 92, 114, 130, 141, 154};
			out[n++] = (Spot){i, 62, y[i], 98, y[i + 1] - y[i]};
		}
		break;
	}
	return n;
}

static bool in_page(const PauseState *p, int page)
{
	const int32_t of[5] = {p->s_map, p->s_equip, p->s_cards, p->s_save, p->s_settings};
	return page < 5 && p->state == of[page];
}

/* the cursor on this item, then the game's OK */
static void do_item(PauseState *p, int page, int item)
{
	FlxSprite *hand = List_getObj(p->selectors->members, 1);
	static const int32_t saveY[4] = {0, 8, 24, 32}, configY[7] = {0, 16, 40, 72, 88, 104, 112};
	switch (page) {
	case PAGE_MAP:
		if (item < 2 && p->map_ctr == 1) {
			p->map_cursor_idx = item;
			((FlxSprite *)List_getObj(p->selectors->members, 2))->x = p->text_3->x - 6 + (item == 0 ? -2 : 45);
		}
		break;
	case PAGE_ITEMS:
		p->equip_cursor_idx = item;
		if (item < 4) {
			hand->x = 80;
			hand->y = 30 + 24 * item;
		}
		break;
	case PAGE_CARDS:
		p->cards_cursor_idx = item;
		PauseState_card_pg_to_cards(p);
		break;
	case PAGE_SAVE:
		p->save_cursor_idx = item;
		hand->y = p->text_1->y + saveY[item];
		break;
	case PAGE_CONFIG:
		p->settings_cursor_idx = item;
		hand->y = p->text_1->y + configY[item];
		break;
	}
	press(KEY_OK);
}

static void menu_screen(BitmapData *dst, PauseState *p)
{
	PortHooks_picture(dst, PortHooks_canvasPicture(), MENU_X, -MENU_TOP * 1.5, 1.5, 1);
	bool settings = p->state == p->s_settings && p->ctr_settings != 0, talk = p->state == p->s_dialogue;
	int pages = owns(Registry_IDX_POO) || (p->text_categories != NULL && p->base_index >= PAGE_SECRETS) ? 6 : 5;

	/* what was asked for and waits for the game */
	if (wait > 0) {
		wait--;
	} else {
		wantPage = wantItem = -1;
	}
	if (pulse == 0 && wantPage >= 0 && !settings && !talk) {
		if (p->state == p->s_browse && p->base_index != wantPage) {
			p->base_index = wantPage;
			p->current_substate_visible = false;
			p->secret_counter = 0;
			p->menu_select_active->y = p->menu_select_inactive->y = 30 + 16 * wantPage;
		} else if (p->state == p->s_browse && p->current_substate_visible) {
			press(KEY_OK); /* into the page */
			if (wantItem < 0) {
				wantPage = -1;
			}
		} else if (in_page(p, wantPage) && wantItem >= 0) {
			do_item(p, wantPage, wantItem);
			wantPage = wantItem = -1;
		} else if (!in_page(p, wantPage)) {
			press(KEY_BACK); /* out of another page first */
		} else {
			wantPage = -1;
		}
	}

	/* the menu's words and the page next to them; each place is one area, so that a tap is told from the next one */
	static const char *const tabs[6] = {"#tab0", "#tab1", "#tab2", "#tab3", "#tab4", "#tab5"};
	for (int i = 0; i < pages; i++) {
		if (tapped(0, (int)((28 + 16 * i - MENU_TOP) * 1.5), MENU_X + 90, 24, tabs[i], NULL) && !settings && !talk) {
			wantPage = i;
			wantItem = -1;
			wait = 120;
		}
	}
	Spot spot[12];
	int spots = settings || talk ? 0 : spots_of(p, spot);
	for (int i = 0; i < spots; i++) {
		char id[16];
		snprintf(id, sizeof id, "#p%d", i);
		if (tapped((int)(MENU_X + spot[i].x * 1.5), (int)((spot[i].y - MENU_TOP) * 1.5), (int)(spot[i].w * 1.5), (int)(spot[i].h * 1.5), id, NULL)) {
			wantPage = p->base_index;
			wantItem = spot[i].item;
			wait = 120;
		}
	}

	/* the pad for what is left */
	enum { X = 250, W = 66 };
	if (button(dst, X, 4, W, 44, "#close", "X", say("CLOSE", "KAPAT")) && !settings && !talk) {
		wantPage = -1;
		press(KEY_ENTER);
	}
	bool cards = p->state == p->s_cards || p->base_index == PAGE_CARDS;
	if (cards || settings || p->state != p->s_browse) {
		bool left = button(dst, X, 56, 31, 44, "#left", "<", NULL), right = button(dst, X + 35, 56, 31, 44, "#right", ">", NULL);
		if ((left || right) && pulse == 0) {
			if (p->state == p->s_cards) { /* turn the page, wherever the cursor is */
				((FlxSprite *)List_getObj(p->selectors->members, 3))->visible = false;
				((FlxSprite *)List_getObj(p->selectors->members, 1))->visible = true;
				((FlxSprite *)List_getObj(p->selectors->members, 2))->visible = true;
				if (right || p->cur_cards_pg > 0) {
					press(right ? KEY_RIGHT : KEY_LEFT);
				}
			} else if (cards && !settings) {
				press(KEY_OK);
			} else {
				press(right ? KEY_RIGHT : KEY_LEFT);
			}
		}
	}
	if (button(dst, X, 108, W, 60, "#ok", "A", talk ? say("NEXT", "DEVAM") : say("OK", "TAMAM"))) {
		press(KEY_OK);
	}
	if (button(dst, X, 176, W, 60, "#back", "B", say("BACK", "GERİ"))) {
		press(KEY_BACK);
	}
}

static void title_screen(BitmapData *dst, TitleState *t)
{
	enum { TOP = 32 };
	if (t->state > 2) {
		wantPage = -1;
		if (t->state == t->S_NEXUS_SCROLL && t->ctr == 1 && PortHooks_frame / 32 % 4 != 0) {
			label(dst, 0, 96, 320, say("PRESS A", "A'YA BAS"), 32, PALE, "center");
		}
		if (tapped(0, 0, 320, 240, "#go", NULL)) {
			press(KEY_OK);
		}
		return;
	}
	if (t->state == 0) { /* no saved game; the game's own text names keys of a keyboard */
		if (button(dst, 60, 70, 200, 80, "#new", say("NEW GAME", "YENİ OYUN"), "A") && !t->transition_out) {
			press(KEY_OK);
		}
		return;
	}
	PortHooks_rect(dst, 32, 4, 256, 232, BLACK);
	PortHooks_rect(dst, 34, 6, 252, 228, DARK);
	PortHooks_picture(dst, PortHooks_canvasPicture(), 160 - 120, -TOP * 1.5, 1.5, 1);
	int line = t->text->characterHeight + t->text->customSpacingY;
	static const char *const ids[3] = {"#line1", "#line2", "#line3"};
	for (int i = 1; i <= 3; i++) {
		int y = (int)((t->text->y + i * line - TOP) * 1.5), h = (int)(line * 1.5);
		if (tapped(40, y - 1, 240, h, ids[i - 1], NULL) && !t->transition_out && pulse == 0) {
			if (t->state == 1 || i >= 2) {
				t->selector->y = t->text->y + i * line;
				press(KEY_OK);
			}
		}
	}
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	PlayState *s = PORT_STATE(PlayState);
	TitleState *t = PORT_STATE(TitleState);
	PortHooks_rect(dst, 0, 0, 320, 240, NIGHT);
	run_pulse();
	if (s == NULL || s->pause_state == NULL || s->pause_state->equip_boxes == NULL) {
		PortHooks_view(0, 0, 0, 0);
		if (t != NULL && t->text != NULL && t->selector != NULL) {
			title_screen(dst, t);
		} else if (tapped(0, 0, 320, 240, "#go", NULL)) {
			press(KEY_OK);
		}
		return true;
	}
	PortHooks_view(0, 60, 480, 480); /* the room: the stage (3 times the game) without its header */
	if (s->state == s->S_PAUSED) {
		menu_screen(dst, s->pause_state);
	} else {
		play_screen(dst, s);
	}
	return true;
}
