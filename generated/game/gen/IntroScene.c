/* states/IntroScene.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT IntroScene_gvt = {
	.FlxBasic_destroy = (void *)IntroScene_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)IntroScene_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)IntroScene_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)IntroScene_create,
};
static const As3GcRef IntroScene_gcRefs[] = {
	{(uint16_t)offsetof(IntroScene, cameras), 0},
	{(uint16_t)offsetof(IntroScene, members), 0},
	{(uint16_t)offsetof(IntroScene, draw_root), 0},
	{(uint16_t)offsetof(IntroScene, _sortIndex), 0},
	{(uint16_t)offsetof(IntroScene, darkness), 0},
	{(uint16_t)offsetof(IntroScene, dialogue_state), 0},
	{(uint16_t)offsetof(IntroScene, c_sprite), 0},
};
const As3Class IntroScene_class = {
	"IntroScene", &FlxState_class, (void *(*)(void))IntroScene_new,
	.gvt = &IntroScene_gvt,
	.gcRefs = IntroScene_gcRefs,
	.gcRefCount = 7,
	.qualified = "states::IntroScene",
};

IntroScene *IntroScene_new(void)
{
	IntroScene *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IntroScene_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	self->started_dialogue = false;
	self->popped_dialogue = false;
	self->light_timer = 2;
	self->t_csprite = 0;
	self->c_ctr = 0;
	IntroScene_ctor(self);
	return self;
}

void IntroScene_ctor(IntroScene *self)
{
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(DialogueState *, self, self->dialogue_state, DialogueState_new());
	SUPER(FlxState_ctor((FlxState *)self));
}

void IntroScene_create(IntroScene *self)
{
	const void *_t1;
	AS3_SELF(self);
	_t1 = &Registry_class, AS3_STORE_WB(Keys *, Registry_keywatch, Keys_new());
	V_FlxGroup_add(self, (FlxBasic *)Registry_keywatch);
	AS3_NN(Keys *, Registry_keywatch)->visible = false;
	FlxSprite_makeGraphic((FlxSprite *)self->darkness, 160, 180, 0xff000000u, false, NULL);
	AS3_STORE_WB(const char *, AS3_NN(FlxSprite *, self->darkness)->blend, "multiply");
	V_FlxGroup_add(self, (FlxBasic *)self->darkness);
	/* Registry.sound_data.stop_current_song(); */
	SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BLANK");
	Registry_ENTRANCE_PLAYER_X = (int32_t)(uint32_t)(((int64_t)397 - 320));
	Registry_ENTRANCE_PLAYER_Y = 107;
	Registry_CURRENT_MAP_NAME = "BLANK";
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->c_sprite, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(any_coerce_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), "center", 146, 165, NULL, "apple_white")));
	V_FlxSprite_set_color((FlxSprite *)self->c_sprite, AS3_UINT(0xff2222));
}

void IntroScene_update(IntroScene *self)
{
	FlxBitmapFont *_t1;
	AS3_SELF(self);
	self->light_timer -= FlxG_elapsed;
	if (!self->started_dialogue && (self->light_timer < 1)) {
		self->started_dialogue = true;
		/* handle edge case when we restart a new game */
		/* and the gamestate object isn'tnull */
		if (!any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)))) {
			dyn_set_site(&_dx1, &IntroScene_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
		}
		(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_sage, DH_scene_sage_blank_intro, 0);
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_sage, DH_scene_sage_blank_intro, "BLANK", (-1), false);
		/* DH.dialogue_popup("Young...^Young...^are you there?^ Wake up!"); */
		V_PushableFlxState_push(self->dialogue_state, AS3_AS((void *)self, FlxState));
		AS3_NN(FlxSprite *, AS3_NN(DialogueState *, self->dialogue_state)->blinky_box)->exists = false;
		V_FlxGroup_add(self, (FlxBasic *)self->c_sprite);
	} else if (!self->started_dialogue) {
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	self->t_csprite += FlxG_elapsed;
	if (AS3_NN(FlxBitmapFont *, self->c_sprite)->alive) {
		if (self->t_csprite > 0.6) {
			self->t_csprite = 0;
			_t1 = self->c_sprite, AS3_NN(FlxBitmapFont *, _t1)->alive = (AS3_NN(FlxBitmapFont *, self->c_sprite)->visible = false);
		}
	} else {
		if (self->t_csprite > 0.6) {
			self->t_csprite = 0;
			AS3_NN(FlxBitmapFont *, self->c_sprite)->visible = true;
			AS3_NN(FlxBitmapFont *, self->c_sprite)->alive = true;
		}
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		self->c_ctr++;
	}
	if (self->c_ctr > 3) {
		AS3_NN(FlxBitmapFont *, self->c_sprite)->exists = false;
		AS3_NN(FlxSprite *, AS3_NN(DialogueState *, self->dialogue_state)->blinky_box)->exists = true;
	}
	if (AS3_NN(DialogueState *, self->dialogue_state)->is_finished) {
		(DH_inited ? (void)0 : DH_static_init()), DH_update_current_scene_on_chunk_finish();
		if (!self->popped_dialogue) {
			self->popped_dialogue = true;
			self->light_timer = 2;
			AS3_NN(FlxBitmapFont *, self->c_sprite)->visible = false;
			PushableFlxState_pop((PushableFlxState *)self->dialogue_state, AS3_AS((void *)self, FlxState));
		}
		if (self->light_timer < 0.5) {
			Registry_E_Blank_Fade = true;
			FlxG_switchState((FlxState *)PlayState_new());
		}
	} else {
		if (Input_any((Input *)FlxG_keys)) {
			/* havent said to press anything yet */
			AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 = true;
		}
		V_FlxBasic_update(self->dialogue_state);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void IntroScene_draw(IntroScene *self)
{
	AS3_SELF(self);
	FlxSprite_fill((FlxSprite *)self->darkness, 0xff000000u);
	SUPER(FlxGroup_draw((FlxGroup *)self));
}

void IntroScene_destroy(IntroScene *self)
{
	AS3_SELF(self);
	FlxGroup_remove((FlxGroup *)self, (FlxBasic *)Registry_keywatch, true);
	V_FlxBasic_destroy(self->dialogue_state);
	AS3_STORE_FIELD(DialogueState *, self, self->dialogue_state, NULL);
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->c_sprite, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->darkness, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void IntroScene_static_init(void)
{
}
