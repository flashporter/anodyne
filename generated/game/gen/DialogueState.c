/* states/DialogueState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char DialogueState_menu_dialogue_box[] = "res/sprites/menu/dialogue_box.png";
const char DialogueState_real_menu_dialogue_Box[] = "res/sprites/menu/menudialogue_box.png";
const char DialogueState_menu_dialogue_blinky_box[] = "res/sprites/menu/dialogue_blinky_box.png";
int32_t DialogueState_Max_Line_Size = 21;
uint32_t DialogueState_box_align;

static const GameVT DialogueState_gvt = {
	.FlxBasic_destroy = (void *)PushableFlxState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)DialogueState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)DialogueState_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)DialogueState_create,
	.PushableFlxState_push = (void *)DialogueState_push,
};
static const As3GcRef DialogueState_gcRefs[] = {
	{(uint16_t)offsetof(DialogueState, cameras), 0},
	{(uint16_t)offsetof(DialogueState, members), 0},
	{(uint16_t)offsetof(DialogueState, draw_root), 0},
	{(uint16_t)offsetof(DialogueState, _sortIndex), 0},
	{(uint16_t)offsetof(DialogueState, parent), 1},
	{(uint16_t)offsetof(DialogueState, dialogue_box), 0},
	{(uint16_t)offsetof(DialogueState, dialogue), 0},
	{(uint16_t)offsetof(DialogueState, dialogue_shadow), 0},
	{(uint16_t)offsetof(DialogueState, lines), 0},
	{(uint16_t)offsetof(DialogueState, blinky_box), 0},
};
const As3Class DialogueState_class = {
	"DialogueState", &PushableFlxState_class, (void *(*)(void))DialogueState_new,
	.gvt = &DialogueState_gvt,
	.gcRefs = DialogueState_gcRefs,
	.gcRefCount = 10,
	.qualified = "states::DialogueState",
};

DialogueState *DialogueState_new(void)
{
	if (!DialogueState_inited)
		DialogueState_static_init();
	DialogueState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DialogueState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->is_finished = false;
	self->next_char_timer_max = 0.022;
	self->next_char_timer = 0.022;
	self->chunked_dialogue = false;
	self->cur_line_nr = 0;
	self->cur_char_nr = 0;
	self->nr_lines_in_buffer = 0;
	self->Max_Lines_In_Buffer = 3;
	self->s_writing = 0;
	self->max_lines_since_last_wait = 3;
	self->lines_since_last_wait = 0;
	self->did_initial_read = false;
	self->forced_input = false;
	self->s_bumping_up = 1;
	self->bump_timer_max = 0.2;
	self->bump_timer = 0.2;
	self->nr_bumps = 0;
	self->bump_state_ctr = 0;
	self->s_waiting = 2;
	self->s_done = 3;
	self->blinky_box_timer_max = 0.4;
	self->blinky_box_timer = 0.4;
	DialogueState_ctor(self);
	return self;
}

void DialogueState_ctor(DialogueState *self)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->dialogue_box, FlxSprite_new(0, 0, NULL));
	self->state = self->s_writing;
	AS3_STORE_FIELD(FlxSprite *, self, self->blinky_box, FlxSprite_new(0, 0, NULL));
	SUPER(PushableFlxState_ctor((PushableFlxState *)self));
	V_FlxState_create(self);
}

void DialogueState_create_bitmap_text(DialogueState *self)
{
	int32_t idx_1 = 0;
	int32_t idx_2 = 0;
	AS3_SELF(self);
	idx_1 = List_indexOf(AS3_NN(As3List *, self->members), any_obj(self->dialogue));
	idx_2 = List_indexOf(AS3_NN(As3List *, self->members), any_obj(self->dialogue_shadow));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->dialogue, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", AS3_INT((AS3_NN(FlxSprite *, self->dialogue_box)->x + 4)), AS3_INT((AS3_NN(FlxSprite *, self->dialogue_box)->y + 7)), NULL, "apple_white")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->dialogue_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "left", AS3_INT((AS3_NN(FlxSprite *, self->dialogue_box)->x + 4)), AS3_INT((AS3_NN(FlxSprite *, self->dialogue_box)->y + 7)), NULL, "apple_white")));
	if ((idx_1 != (-1)) && (idx_2 != (-1))) {
		List_set(self->members, idx_1, any_obj(self->dialogue));
		List_set(self->members, idx_2, any_obj(self->dialogue_shadow));
	}
	AS3_NN(FlxBitmapFont *, self->dialogue_shadow)->customSpacingY = 2;
	AS3_NN(FlxBitmapFont *, self->dialogue)->customSpacingY = 2;
	DialogueState_set_dialogue_box((DialogueState *)self);
}

void DialogueState_create(DialogueState *self)
{
	AS3_SELF(self);
	FlxSprite_loadGraphic((FlxSprite *)self->dialogue_box, DialogueState_menu_dialogue_box, false, false, 156, 44, false);
	V_FlxGroup_add(self, (FlxBasic *)self->dialogue_box);
	DialogueState_create_bitmap_text((DialogueState *)self);
	V_FlxGroup_add(self, (FlxBasic *)self->dialogue_shadow);
	V_FlxGroup_add(self, (FlxBasic *)self->dialogue);
	/* Blinky box for dialogue */
	FlxSprite_loadGraphic((FlxSprite *)self->blinky_box, DialogueState_menu_dialogue_blinky_box, true, false, 8, 8, false);
	V_FlxSprite_addAnimation(self->blinky_box, "a", LIST_NUMS(0), 10, true);
	FlxSprite_play((FlxSprite *)self->blinky_box, "a", false);
	AS3_NN(FlxSprite *, self->blinky_box)->visible = false;
	V_FlxGroup_add(self, (FlxBasic *)self->blinky_box);
	DialogueState_change_visibility((DialogueState *)self, false);
	FlxGroup_setAll((FlxGroup *)self, "scrollFactor", any_obj(FlxPoint_new(0, 0)), true);
	DialogueState_set_box_position((DialogueState *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
}

void DialogueState_draw(DialogueState *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_draw((FlxGroup *)self));
}

void DialogueState_set_dialogue_box(DialogueState *self)
{
	AS3_SELF(self);
	if (!any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE))) && any_eq(dyn_get_site(&_dx1, &DialogueState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "state"), dyn_get_site(&_dx2, &DialogueState_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "S_PAUSED"))) {
		V_FlxSprite_set_color((FlxSprite *)self->dialogue, AS3_UINT(0xFFFFFF));
		V_FlxSprite_set_color((FlxSprite *)self->dialogue_shadow, AS3_UINT(0x000000));
		FlxSprite_loadGraphic((FlxSprite *)self->dialogue_box, DialogueState_real_menu_dialogue_Box, false, false, 156, 44, false);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN") && !any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)))) {
		V_FlxSprite_set_color((FlxSprite *)self->dialogue, AS3_UINT(0xffffff));
		FlxSprite_makeGraphic((FlxSprite *)self->dialogue_box, 156, 44, 0xff000000u, false, NULL);
	} else {
		V_FlxSprite_set_color((FlxSprite *)self->dialogue, AS3_UINT(0xFFFFFF));
		V_FlxSprite_set_color((FlxSprite *)self->dialogue_shadow, AS3_UINT(0x000000));
		FlxSprite_loadGraphic((FlxSprite *)self->dialogue_box, DialogueState_menu_dialogue_box, false, false, 156, 44, false);
	}
}

void DialogueState_set_dialogue_box_align(uint32_t direction)
{
	DialogueState_box_align = direction;
}

void DialogueState_update(DialogueState *self)
{
	int32_t asdf = 0;
	As3List *chunks = NULL;
	int32_t i = 0;
	int _s1;
	int32_t _t2;
	FlxBitmapFont *_t3;
	const char *_t4;
	FlxBitmapFont *_t5;
	const char *_t6;
	FlxBitmapFont *_t7;
	const char *_t8;
	FlxBitmapFont *_t9;
	const char *_t10;
	AS3_SELF(self);
	if (!self->chunked_dialogue && !self->is_finished) {
		DialogueState_set_box_position((DialogueState *)self, DialogueState_box_align);
		AS3_STORE_FIELD(As3List *, self, self->lines, DialogueState_get_chunks((DialogueState *)self, Registry_cur_dialogue));
		self->chunked_dialogue = true;
		self->did_initial_read = false;
		DialogueState_change_visibility((DialogueState *)self, true);
		AS3_NN(FlxSprite *, self->blinky_box)->visible = false;
	}
	_t2 = self->state;
	_s1 = (_t2 == self->s_writing) ? 0 : (_t2 == self->s_bumping_up) ? 1 : (_t2 == self->s_waiting) ? 2 : (_t2 == self->s_done) ? 3 : -1;
	switch (_s1) {
	case 0:
		self->next_char_timer -= FlxG_elapsed;
		if (self->next_char_timer < 0) {
			self->next_char_timer = self->next_char_timer_max;
			if (AS3_NN(Keys *, Registry_keywatch)->ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->ACTION_2) {
				/* impatient!! */
				self->next_char_timer /= 2;
			}
			if ((self->cur_line_nr == 0) && (self->cur_char_nr == 0)) {
				_t3 = self->dialogue, FlxBitmapFont_set_text(_t3, (_t4 = DialogueState_get_next_char((DialogueState *)self, self->lines)));
			} else {
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->dialogue_blip_group, 1);
				_t5 = self->dialogue, FlxBitmapFont_set_text(_t5, (_t6 = AS3_CAT(FlxBitmapFont_get_text(self->dialogue), DialogueState_get_next_char((DialogueState *)self, self->lines))));
				if (Registry_FUCK_IT_MODE_ON) {
					for (asdf = 0; asdf < 10; asdf++) {
						if (self->state != self->s_writing) {
							break;
						}
						_t7 = self->dialogue, FlxBitmapFont_set_text(_t7, (_t8 = AS3_CAT(FlxBitmapFont_get_text(self->dialogue), DialogueState_get_next_char((DialogueState *)self, self->lines))));
					}
				}
			}
		}
		break;
	case 1:
		/* onnly enter this state with at least 2 or 3 lines. */
		/* bump */
		/* wait */
		/* bump */
		/* wait */
		if (self->bump_state_ctr == 0) {
			chunks = as3_str_split(AS3_NN(const char *, FlxBitmapFont_get_text(self->dialogue)), "\n", 0x7fffffff);
			FlxBitmapFont_set_text(self->dialogue, " \n");
			for (i = 1; i < self->Max_Lines_In_Buffer; i++) {
				FlxBitmapFont_set_text(self->dialogue, AS3_CAT(as3_str_add_any(FlxBitmapFont_get_text(self->dialogue), List_get(chunks, i))));
				FlxBitmapFont_set_text(self->dialogue, AS3_CAT(FlxBitmapFont_get_text(self->dialogue), "\n"));
			}
			AS3_NN(FlxBitmapFont *, self->dialogue)->y = self->bumped_y;
			self->bump_state_ctr = 1;
		} else {
			self->bump_timer -= FlxG_elapsed;
			if (self->bump_timer < 0) {
				self->bump_timer = self->bump_timer_max;
				if (Registry_FUCK_IT_MODE_ON) {
					self->bump_timer = 0.01;
				}
				/* Prevent empty string breaking FLxBitmapFont */
				_t9 = self->dialogue, FlxBitmapFont_set_text(_t9, (_t10 = as3_str_substring(AS3_NN(const char *, FlxBitmapFont_get_text(self->dialogue)), 2, 0x7fffffff)));
				AS3_NN(FlxBitmapFont *, self->dialogue)->y = self->base_y;
				self->state = self->s_writing;
				self->bump_state_ctr = 0;
			}
		}
		break;
	case 2:
		self->blinky_box_timer -= FlxG_elapsed;
		if (self->blinky_box_timer < 0) {
			self->blinky_box_timer = self->blinky_box_timer_max;
			AS3_NN(FlxSprite *, self->blinky_box)->visible = !(AS3_NN(FlxSprite *, self->blinky_box)->visible);
		}
		if (AS3_NN(Keys *, Registry_keywatch)->ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->ACTION_2) {
			/* When done */
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->dialogue_bloop));
			if (((int64_t)self->cur_line_nr == (int64_t)(List_length(AS3_NN(As3List *, self->lines)))) && ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2))) {
				self->is_finished = true;
				self->chunked_dialogue = false;
				self->cur_line_nr = (self->cur_char_nr = 0);
				self->nr_lines_in_buffer = 0;
				AS3_NN(FlxSprite *, self->blinky_box)->visible = false;
				self->state = self->s_done;
				Registry_cur_dialogue = "";
				DialogueState_change_visibility((DialogueState *)self, false);
			} else if (!self->forced_input && ((int64_t)self->cur_line_nr != (int64_t)(List_length(AS3_NN(As3List *, self->lines))))) {
				AS3_NN(FlxSprite *, self->blinky_box)->visible = false;
				self->state = self->s_bumping_up;
			} else if (self->forced_input) {
				AS3_NN(FlxSprite *, self->blinky_box)->visible = false;
				self->state = self->s_writing;
				self->forced_input = false;
			}
		}
		break;
	case 3:
		break;
		;
	}
	AS3_NN(FlxBitmapFont *, self->dialogue_shadow)->x = AS3_NN(FlxBitmapFont *, self->dialogue)->x;
	AS3_NN(FlxBitmapFont *, self->dialogue_shadow)->y = (AS3_NN(FlxBitmapFont *, self->dialogue)->y + 1);
	FlxBitmapFont_set_text(self->dialogue_shadow, FlxBitmapFont_get_text(self->dialogue));
	SUPER(FlxGroup_update((FlxGroup *)self));
}

As3List *DialogueState_get_chunks(DialogueState *self, const char *dialogue)
{
	As3List *lines = NULL;
	const char *line = NULL;
	As3List *punc = NULL;
	As3List *punc_chunks = NULL;
	int32_t pos = 0;
	const char *next_char = NULL;
	As3List *cc = NULL;
	const char *chunk = NULL;
	int32_t nr_forced_breaks = 0;
	int32_t cur_len = 0;
	const char *c = NULL;
	int32_t intermedIdx = 0;
	const char *intermedstring = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	lines = List_new();
	line = "";
	/* Split on [\n!?.] */
	punc = LIST(any_str("\n"), any_str("."), any_str("!"), any_str("。"), any_str("…"), any_str("？"), any_str("！"), any_str("?"));
	punc_chunks = List_new();
	/* Break dialogue into chunks by punctuation. Lone newlines become whitespace */
	for (pos = 0; pos < as3_strlen(AS3_NN(const char *, dialogue)); pos++) {
		line = AS3_CAT(line, as3_str_charAt(AS3_NN(const char *, dialogue), pos));
		if (List_indexOf(AS3_NN(As3List *, punc), any_str(as3_str_charAt(AS3_NN(const char *, dialogue), pos))) != (-1)) {
			if (as3_streq(as3_str_charAt(AS3_NN(const char *, dialogue), pos), "\n")) {
				line = as3_str_substring(AS3_NN(const char *, line), 0, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, line))) - 1)));
				if (as3_strlen(AS3_NN(const char *, line)) == 0) {
					line = " ";
				}
			} else {
				if (((int64_t)(as3_strlen(AS3_NN(const char *, dialogue))) - 1) > pos) {
					next_char = as3_str_charAt(AS3_NN(const char *, dialogue), (Number)(((int64_t)pos + 1)));
					/* Don't push this sentence chunk if the next character is in {.!?} , or */
					/* if the next character is not whittespace. */
					if ((List_indexOf(AS3_NN(As3List *, punc), any_str(next_char)) != (-1)) || !as3_streq(next_char, " ")) {
						continue;
						/* skips the pushing of current sentence */
						/* Double space = line break */
					} else if (as3_streq(next_char, " ")) {
						/* Skip one of the two whitespaces, and then end up pushing the line anyways */
						pos++;
					}
				}
			}
			List_push(AS3_NN(As3List *, punc_chunks), any_str(line));
			line = "";
		}
	}
	if (!as3_streq(line, "")) {
		List_push(AS3_NN(As3List *, punc_chunks), any_str(line));
	}
	line = "";
	cc = List_new();
	/* chunk chunks <_> */
	for (_l1 = list_values(punc_chunks), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		chunk = any_coerce_str(List_get(_l1, _i1));
		/* If this chunk fits, just push it into the list. */
		if (as3_strlen(AS3_NN(const char *, chunk)) <= DialogueState_Max_Line_Size) {
			/* Remove trailing whitespace if not a single character */
			nr_forced_breaks = 0;
			for (pos = 0; pos < as3_strlen(AS3_NN(const char *, chunk)); pos++) {
				if (as3_streq(as3_str_charAt(AS3_NN(const char *, chunk), pos), "^")) {
					nr_forced_breaks++;
				}
			}
			/* Prevent bitmap font error w/ empty str */
			if (((as3_streq(as3_str_charAt(AS3_NN(const char *, chunk), 0), " ") || as3_streq(as3_str_charAt(AS3_NN(const char *, chunk), 0), "　"))) && ((((int64_t)(as3_strlen(AS3_NN(const char *, chunk))) - nr_forced_breaks)) > 1)) {
				chunk = as3_str_substring(AS3_NN(const char *, chunk), 1, 0x7fffffff);
			}
			List_push(AS3_NN(As3List *, lines), any_str(chunk));
			continue;
		}
		/* Otherwise we gotta break it up */
		cc = as3_str_split(AS3_NN(const char *, chunk), " ", 0x7fffffff);
		cur_len = 0;
		for (_l2 = list_values(cc), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			c = any_coerce_str(List_get(_l2, _i2));
			/* make a new line if the current word doesnt fit */
			if (((int64_t)((int64_t)(as3_strlen(AS3_NN(const char *, line))) + (as3_strlen(AS3_NN(const char *, c)))) + 1) > DialogueState_Max_Line_Size) {
				if (as3_strlen(AS3_NN(const char *, line)) != 0) {
					List_push(AS3_NN(As3List *, lines), any_str(line));
				}
				if (as3_strlen(AS3_NN(const char *, c)) > DialogueState_Max_Line_Size) {
					intermedIdx = 0;
					intermedstring = c;
					while (as3_strlen(AS3_NN(const char *, intermedstring)) > DialogueState_Max_Line_Size) {
						List_push(AS3_NN(As3List *, lines), any_str(as3_str_substr(AS3_NN(const char *, c), ((Number)DialogueState_Max_Line_Size * intermedIdx), DialogueState_Max_Line_Size)));
						intermedIdx++;
						intermedstring = as3_str_substr(AS3_NN(const char *, c), ((Number)DialogueState_Max_Line_Size * intermedIdx), 0x7fffffff);
					}
					line = intermedstring;
				} else {
					line = c;
				}
			} else {
				if (as3_strlen(AS3_NN(const char *, line)) == 0) {
					line = AS3_CAT(line, c);
				} else {
					line = AS3_CAT(line, AS3_CAT(" ", c));
				}
			}
		}
		List_push(AS3_NN(As3List *, lines), any_str(line));
		line = "";
	}
	return lines;
	return NULL;
}

/* Return the next character in this line.
 * if we reach the end, return a new line and increment
 * the number of lines in the buffer, and change state
 * if needed. */
const char *DialogueState_get_next_char(DialogueState *self, As3List *lines)
{
	const char *line = NULL;
	AS3_SELF(self);
	line = any_coerce_str(List_get(lines, self->cur_line_nr));
	if (as3_streq(as3_str_charAt(AS3_NN(const char *, line), self->cur_char_nr), "^")) {
		self->cur_char_nr++;
		self->state = self->s_waiting;
		self->forced_input = true;
		return "";
		/* wait for input */
	}
	if (self->cur_char_nr >= as3_strlen(AS3_NN(const char *, line))) {
		self->cur_char_nr = 0;
		self->cur_line_nr++;
		self->nr_lines_in_buffer++;
		if (!self->did_initial_read) {
			if (self->nr_lines_in_buffer == self->Max_Lines_In_Buffer) {
				self->state = self->s_waiting;
				self->did_initial_read = true;
			} else if ((int64_t)self->cur_line_nr == (int64_t)(List_length(AS3_NN(As3List *, lines)))) {
				self->state = self->s_waiting;
				AS3_NN(FlxSprite *, self->blinky_box)->visible = true;
				self->blinky_box_timer = self->blinky_box_timer_max;
			}
		} else {
			self->lines_since_last_wait++;
			if ((self->lines_since_last_wait == self->max_lines_since_last_wait) || ((int64_t)self->cur_line_nr == (int64_t)(List_length(AS3_NN(As3List *, lines))))) {
				self->lines_since_last_wait = 0;
				self->state = self->s_waiting;
				AS3_NN(FlxSprite *, self->blinky_box)->visible = true;
				self->blinky_box_timer = self->blinky_box_timer_max;
			} else {
				self->state = self->s_bumping_up;
			}
		}
		/* read, read, read, wait */
		/* bump, read, bump, read, bump, read */
		/* wait */
		/* bump, read, bump, read */
		return "\n";
	} else {
		return as3_str_charAt(AS3_NN(const char *, line), self->cur_char_nr++);
	}
	return NULL;
}

void DialogueState_set_box_position(DialogueState *self, uint32_t position)
{
	AS3_SELF(self);
	if (position == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) {
		AS3_NN(FlxSprite *, self->dialogue_box)->y = ((180 - AS3_NN(FlxSprite *, self->dialogue_box)->height) - 2);
	} else if (position == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) {
		AS3_NN(FlxSprite *, self->dialogue_box)->y = 22;
	}
	AS3_NN(FlxSprite *, self->dialogue_box)->x = 2;
	AS3_NN(FlxBitmapFont *, self->dialogue)->x = (AS3_NN(FlxSprite *, self->dialogue_box)->x + 4);
	AS3_NN(FlxBitmapFont *, self->dialogue)->y = (AS3_NN(FlxSprite *, self->dialogue_box)->y + 7);
	if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
		AS3_NN(FlxBitmapFont *, self->dialogue)->y = (AS3_NN(FlxSprite *, self->dialogue_box)->y + 2);
	}
	self->base_y = AS3_INT(AS3_NN(FlxBitmapFont *, self->dialogue)->y);
	self->bumped_y = AS3_INT((AS3_NN(FlxBitmapFont *, self->dialogue)->y - 5));
	AS3_NN(FlxSprite *, self->blinky_box)->x = ((AS3_NN(FlxSprite *, self->dialogue_box)->x + AS3_NN(FlxSprite *, self->dialogue_box)->width) - 10);
	AS3_NN(FlxSprite *, self->blinky_box)->y = ((AS3_NN(FlxSprite *, self->dialogue_box)->y + AS3_NN(FlxSprite *, self->dialogue_box)->height) - 10);
}

void DialogueState_change_visibility(DialogueState *self, bool visible)
{
	FlxBitmapFont *_t1;
	FlxBitmapFont *_t2;
	FlxSprite *_t3;
	AS3_SELF(self);
	_t1 = self->dialogue_shadow, AS3_NN(FlxBitmapFont *, _t1)->visible = ((_t2 = self->dialogue, AS3_NN(FlxBitmapFont *, _t2)->visible = ((_t3 = self->dialogue_box, AS3_NN(FlxSprite *, _t3)->visible = (AS3_NN(FlxSprite *, self->blinky_box)->visible = visible)))));
}

void DialogueState_push(DialogueState *self, FlxState *_parent)
{
	AS3_SELF(self);
	FlxBitmapFont_set_text(self->dialogue, ".");
	SUPER(PushableFlxState_push((PushableFlxState *)self, _parent));
}

void DialogueState_reset(DialogueState *self)
{
	AS3_SELF(self);
	self->state = self->s_writing;
	self->is_finished = false;
	(DH_inited ? (void)0 : DH_static_init()), DH_update_current_scene_on_chunk_finish();
}

bool DialogueState_inited;
void DialogueState_static_init(void)
{
	if (DialogueState_inited)
		return;
	DialogueState_inited = true;
	DialogueState_box_align = (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN));
}
