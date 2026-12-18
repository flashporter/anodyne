/* entity/gadget/Console.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */

static const const char *const _table17[37] = {
	"TITLE", "BLANK", "NEXUS", "STREET", "OVERWORLD", "BEDROOM", "BEDROOMBOSS", "MITRA", "FIELDS", "BEACH", "REDSEA", "FOREST", "CLIFF", "REDCAVE", "REDCAVEBOSS", "CROWD",
	"CROWDBOSS", "WINDMILL", "SUBURB", "SPACE", "APARTMENT", "APARTMENTBOSS", "ROOF", "HOTEL", "HOTELBOSS", "CELL", "CIRCUS", "CIRCUSBOSS", "PRETERMINAL", "SAGEFIGHT", "TERMINAL", "GO",
	"HAPPYINIT", "HAPPY", "BLUE", "BRIARFIGHT", "ENDING",
};

const char Console_sprite_console[] = "res/sprites/gadgets/console.png";
const char Console_embed_windmill_inside[] = "res/sprites/gadgets/windmill_inside.png";
As3List *Console_sfxs;
As3List *Console_musicks;

static const GameVT Console_gvt = {
	.FlxBasic_destroy = (void *)Console_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Console_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_addAnimation = (void *)FlxSprite_addAnimation,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Console_gcRefs[] = {
	{(uint16_t)offsetof(Console, cameras), 0},
	{(uint16_t)offsetof(Console, velocity), 0},
	{(uint16_t)offsetof(Console, acceleration), 0},
	{(uint16_t)offsetof(Console, drag), 0},
	{(uint16_t)offsetof(Console, maxVelocity), 0},
	{(uint16_t)offsetof(Console, scrollFactor), 0},
	{(uint16_t)offsetof(Console, _point), 0},
	{(uint16_t)offsetof(Console, _rect), 0},
	{(uint16_t)offsetof(Console, last), 0},
	{(uint16_t)offsetof(Console, path), 0},
	{(uint16_t)offsetof(Console, origin), 0},
	{(uint16_t)offsetof(Console, offset), 0},
	{(uint16_t)offsetof(Console, scale), 0},
	{(uint16_t)offsetof(Console, blend), 0},
	{(uint16_t)offsetof(Console, framePixels), 0},
	{(uint16_t)offsetof(Console, _animations), 0},
	{(uint16_t)offsetof(Console, _curAnim), 0},
	{(uint16_t)offsetof(Console, _callback), 1},
	{(uint16_t)offsetof(Console, _pixels), 0},
	{(uint16_t)offsetof(Console, _flashPoint), 0},
	{(uint16_t)offsetof(Console, _flashRect), 0},
	{(uint16_t)offsetof(Console, _flashRect2), 0},
	{(uint16_t)offsetof(Console, _flashPointZero), 0},
	{(uint16_t)offsetof(Console, _colorTransform), 0},
	{(uint16_t)offsetof(Console, _matrix), 0},
	{(uint16_t)offsetof(Console, parabola_thing), 0},
	{(uint16_t)offsetof(Console, my_shadow), 0},
	{(uint16_t)offsetof(Console, sfx), 1},
	{(uint16_t)offsetof(Console, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Console, xml), 0},
	{(uint16_t)offsetof(Console, active_region), 0},
	{(uint16_t)offsetof(Console, p), 0},
	{(uint16_t)offsetof(Console, sound_bg), 0},
	{(uint16_t)offsetof(Console, sound_text), 0},
	{(uint16_t)offsetof(Console, sound_select_1), 0},
	{(uint16_t)offsetof(Console, sound_select_2), 0},
	{(uint16_t)offsetof(Console, snd_text), 0},
};
const As3Class Console_class = {
	"Console", &FlxSprite_class, NULL,
	.gvt = &Console_gvt,
	.gcRefs = Console_gcRefs,
	.gcRefCount = 37,
};

Console *Console_new(int32_t x, int32_t y, As3Xml *_xml, Player *_p)
{
	if (!Console_inited)
		Console_static_init();
	Console *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Console_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->mass = NAN;
	self->elasticity = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->pathSpeed = NAN;
	self->pathAngle = NAN;
	self->framePixels_y_push = 0;
	self->gx = 0;
	self->gy = 0;
	self->has_tile_callbacks = true;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_alpha = NAN;
	self->_bakedRotation = NAN;
	self->rotate_angle = 0;
	AS3_STORE_FIELD(const char *, self, self->HURT_SOUND_NAME, "generic_hurt");
	self->is_active = true;
	self->INCREMENTED_REGISTRY = false;
	self->did_init = false;
	self->do_sound_test = false;
	self->state = 0;
	self->S_SOUND = 1;
	self->soundtest_init = false;
	self->snd_ctr = 0;
	AS3_STORE_FIELD(const char *, self, self->snd_text, "Jukebox!\nMuzak\nSFX");
	self->snd_idx = 0;
	self->music_idx = 0;
	Console_ctor(self, x, y, _xml, _p);
	return self;
}

void Console_ctor(Console *self, int32_t x, int32_t y, As3Xml *_xml, Player *_p)
{
	self->cid = CLASS_ID_CONSOLE;
	SUPER(FlxSprite_ctor((FlxSprite *)self, x, y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
		FlxSprite_loadGraphic((FlxSprite *)self, Console_embed_windmill_inside, true, false, 48, 48, false);
		V_FlxSprite_addAnimation(self, "active", LIST(any_num(0), any_num(1)), 5, true);
		V_FlxSprite_addAnimation(self, "green", LIST(any_num(1)), 3, true);
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new((Number)(((int64_t)x + 16)), (Number)(((int64_t)y + 16)), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 24, 20, AS3_UINT(0x00ffffff), false, NULL);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK") && (Registry_CURRENT_GRID_Y >= 7)) {
		FlxSprite_loadGraphic((FlxSprite *)self, Console_sprite_console, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "spaz", LIST(any_num(0), any_num(1), any_num(2)), 20, true);
		FlxSprite_play((FlxSprite *)self, "spaz", false);
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(x, (Number)(((int64_t)y + 16)), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 16, 4, AS3_UINT(0x00ffffff), false, NULL);
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "DEBUG") && (Registry_CURRENT_GRID_Y < 3)) {
		FlxSprite_loadGraphic((FlxSprite *)self, Console_sprite_console, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "spaz", LIST(any_num(0), any_num(1), any_num(2)), 20, true);
		FlxSprite_play((FlxSprite *)self, "spaz", false);
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(x, (Number)(((int64_t)y + 16)), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, AS3_UINT(x), (uint32_t)(((int64_t)y + 16)), 0xffffffffu, false, NULL);
		self->do_sound_test = true;
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self, Console_sprite_console, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "active", LIST(any_num(0), any_num(1)), 5, true);
		V_FlxSprite_addAnimation(self, "green", LIST(any_num(2)), 3, true);
		AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(x, (Number)(((int64_t)y + 16)), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->active_region, 16, 4, AS3_UINT(0x00ffffff), false, NULL);
	}
	FlxSprite_play((FlxSprite *)self, "active", false);
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self->active_region, false);
	AS3_STORE_FIELD(Player *, self, self->p, _p);
	Xml_setAttr(self->xml, "p", "2");
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		FlxSprite_play((FlxSprite *)self, "green", false);
		self->is_active = false;
	}
	/* visible = false; */
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
}

void Console_update(Console *self)
{
	AS3_SELF(self);
	if (self->state == self->S_SOUND) {
		Console_sound_test((Console *)self);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	if (!self->is_active && !self->INCREMENTED_REGISTRY) {
		self->INCREMENTED_REGISTRY = true;
		Registry_GRID_PUZZLES_DONE++;
		FlxSprite_play((FlxSprite *)self, "green", false);
	}
	if (as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL") && !self->did_init) {
		self->did_init = true;
		dyn_callv_site(&_dx2, &Console_class, dyn_get_site(&_dx1, &Console_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "sortables"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
		dyn_callv_site(&_dx4, &Console_class, dyn_get_site(&_dx3, &Console_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
	}
	if (!as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->p, any_obj(NULL));
	}
	if ((V_FlxObject_overlaps(self->p, (FlxBasic *)self->active_region, false, NULL) && (FlxSprite_get_facing((FlxSprite *)self->p) == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) && ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 || AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2))) {
		if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening))) && as3_streq(Registry_CURRENT_MAP_NAME, "WINDMILL")) {
			Registry_E_Load_Cutscene = true;
			Registry_CURRENT_CUTSCENE = Cutscene_Windmill_Opening;
			self->is_active = false;
			Xml_setAttr(self->xml, "alive", "false");
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_small_health));
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "BLANK") && (Registry_CURRENT_GRID_Y >= 7)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_rock, DH_scene_rock_five, "NEXUS", (-1), false);
		} else if (self->do_sound_test) {
			self->state = self->S_SOUND;
			dyn_callv_site(&_dx6, &Console_class, dyn_get_site(&_dx5, &Console_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "be_idle", 0, NULL);
		} else {
			self->is_active = false;
			Xml_setAttr(self->xml, "alive", "false");
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_small_health));
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Console_sound_test(Console *self)
{
	PlayState *p = NULL;
	FlxPoint *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxBitmapFont *_t4;
	FlxSprite *_t5;
	FlxBitmapFont *_t6;
	FlxBitmapFont *_t7;
	const char *_t8;
	FlxBitmapFont *_t9;
	const char *_t10;
	AS3_SELF(self);
	if (self->soundtest_init == false) {
		AS3_STORE_FIELD(FlxSprite *, self, self->sound_bg, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->sound_bg, Checkpoint_checkpoint_save_box_sprite, true, false, 80, 29, false);
		_t1 = AS3_NN(FlxSprite *, self->sound_bg)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sound_bg)->scrollFactor)->y = 0);
		AS3_NN(FlxSprite *, self->sound_bg)->x = ((Number)((160 - AS3_NN(FlxSprite *, self->sound_bg)->width)) / 2);
		AS3_NN(FlxSprite *, self->sound_bg)->y = (20 + ((Number)((160 - AS3_NN(FlxSprite *, self->sound_bg)->height)) / 2));
		AS3_STORE_FIELD(FlxBitmapFont *, self, self->sound_text, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(self->snd_text, "center", AS3_INT((AS3_NN(FlxSprite *, self->sound_bg)->x + 5)), AS3_INT((AS3_NN(FlxSprite *, self->sound_bg)->y + 3)), NULL, "apple_black")));
		AS3_STORE_FIELD(FlxSprite *, self, self->sound_select_1, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->sound_select_1, PauseState_arrows_sprite, true, false, 7, 7, false);
		_t2 = self->sound_select_1, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->scrollFactor, FlxPoint_new(0, 0));
		V_FlxSprite_addAnimation(self->sound_select_1, "flash", LIST(any_num(0), any_num(1)), 12, true);
		FlxSprite_play((FlxSprite *)self->sound_select_1, "flash", false);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sound_select_1)->scale)->x = (-1);
		AS3_NN(FlxSprite *, self->sound_select_1)->x = (AS3_NN(FlxBitmapFont *, self->sound_text)->x + 4);
		AS3_NN(FlxSprite *, self->sound_select_1)->y = (AS3_NN(FlxBitmapFont *, self->sound_text)->y + 8);
		p = AS3_ANY_TO(PlayState *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), &PlayState_class);
		V_FlxGroup_add(AS3_NN(PlayState *, p)->fg_sprites, (FlxBasic *)self->sound_bg);
		V_FlxGroup_add(AS3_NN(PlayState *, p)->fg_sprites, (FlxBasic *)self->sound_text);
		V_FlxGroup_add(AS3_NN(PlayState *, p)->fg_sprites, (FlxBasic *)self->sound_select_1);
		self->soundtest_init = true;
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2 && ((((self->snd_ctr == 1)) || ((self->snd_ctr == 2))))) {
		_t3 = self->sound_bg, AS3_NN(FlxSprite *, _t3)->visible = ((_t4 = self->sound_text, AS3_NN(FlxBitmapFont *, _t4)->visible = (AS3_NN(FlxSprite *, self->sound_select_1)->visible = false)));
		dyn_set_site(&_dx10, &Console_class, dyn_get_site(&_dx9, &Console_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "state", dyn_get_site(&_dx8, &Console_class, dyn_get_site(&_dx7, &Console_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "S_GROUND"));
		self->state = 0;
		self->snd_ctr = 0;
		return;
	}
	if (self->snd_ctr == 0) {
		_t5 = self->sound_bg, AS3_NN(FlxSprite *, _t5)->visible = ((_t6 = self->sound_text, AS3_NN(FlxBitmapFont *, _t6)->visible = (AS3_NN(FlxSprite *, self->sound_select_1)->visible = true)));
		dyn_set_site(&_dx14, &Console_class, dyn_get_site(&_dx13, &Console_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "state", dyn_get_site(&_dx12, &Console_class, dyn_get_site(&_dx11, &Console_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "player"), "S_INTERACT"));
		self->snd_ctr = 1;
	} else if (self->snd_ctr == 1) {
		if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
			AS3_NN(FlxSprite *, self->sound_select_1)->y += 8;
			self->snd_ctr = 2;
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			self->snd_ctr = 3;
			AS3_NN(FlxSprite *, self->sound_select_1)->visible = false;
			_t7 = self->sound_text, FlxBitmapFont_set_text(_t7, (_t8 = AS3_CAT("MUSIC\n", as3_num_toString(self->music_idx, 10))));
		}
	} else if (self->snd_ctr == 2) {
		if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
			AS3_NN(FlxSprite *, self->sound_select_1)->y -= 8;
			self->snd_ctr = 1;
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			_t9 = self->sound_text, FlxBitmapFont_set_text(_t9, (_t10 = AS3_CAT("SFX\n\n", as3_num_toString(self->snd_idx, 10))));
			self->snd_ctr = 4;
			AS3_NN(FlxSprite *, self->sound_select_1)->visible = false;
		}
	} else if (self->snd_ctr == 3) {
		Console_do_music((Console *)self);
	} else if (self->snd_ctr == 4) {
		Console_do_sfx((Console *)self);
	}
}

void Console_do_sfx(Console *self)
{
	SoundData *s = NULL;
	FlxBitmapFont *_t1;
	const char *_t2;
	FlxBitmapFont *_t3;
	const char *_t4;
	AS3_SELF(self);
	if (Console_sfxs == NULL) {
		s = Registry_sound_data;
		Console_sfxs = LIST(any_obj(AS3_NN(SoundData *, s)->unlock), any_obj(AS3_NN(SoundData *, s)->open), any_obj(AS3_NN(SoundData *, s)->fall_in_hole), any_obj(AS3_NN(SoundData *, s)->push_block), any_obj(AS3_NN(SoundData *, s)->button_up), any_obj(AS3_NN(SoundData *, s)->button_down), any_obj(AS3_NN(SoundData *, s)->floor_crack), any_obj(AS3_NN(SoundData *, s)->get_treasure), any_obj(AS3_NN(SoundData *, s)->get_key), any_obj(AS3_NN(SoundData *, s)->dash_pad_1), any_obj(AS3_NN(SoundData *, s)->dash_pad_2), any_obj(AS3_NN(SoundData *, s)->spring_bounce), any_obj(AS3_NN(SoundData *, s)->puddle_up), any_obj(AS3_NN(SoundData *, s)->puddle_down), any_obj(AS3_NN(SoundData *, s)->puddle_step), any_obj(AS3_NN(SoundData *, s)->ladder_step), any_obj(AS3_NN(SoundData *, s)->sun_guy_death_l), any_obj(AS3_NN(SoundData *, s)->sun_guy_death_s), any_obj(AS3_NN(SoundData *, s)->sun_guy_scream), any_obj(AS3_NN(SoundData *, s)->sun_guy_charge), any_obj(AS3_NN(SoundData *, s)->player_jump_down), any_obj(AS3_NN(SoundData *, s)->player_jump_up), any_obj(AS3_NN(SoundData *, s)->enter_door), any_obj(AS3_NN(SoundData *, s)->player_hit_1), any_obj(AS3_NN(SoundData *, s)->broom_hit), any_obj(AS3_NN(SoundData *, s)->teleport_up), any_obj(AS3_NN(SoundData *, s)->teleport_down), any_obj(AS3_NN(SoundData *, s)->shieldy_hit), any_obj(AS3_NN(SoundData *, s)->shieldy_ineffective), any_obj(AS3_NN(SoundData *, s)->red_cave_rise), any_obj(AS3_NN(SoundData *, s)->redboss_moan), any_obj(AS3_NN(SoundData *, s)->small_wave), any_obj(AS3_NN(SoundData *, s)->big_wave), any_obj(AS3_NN(SoundData *, s)->redboss_death), any_obj(AS3_NN(SoundData *, s)->dog_dash), any_obj(AS3_NN(SoundData *, s)->talk_group), any_obj(AS3_NN(SoundData *, s)->wb_tap_ground), any_obj(AS3_NN(SoundData *, s)->wb_hit_ground), any_obj(AS3_NN(SoundData *, s)->wb_shoot), any_obj(AS3_NN(SoundData *, s)->wb_moan), any_obj(AS3_NN(SoundData *, s)->wb_moan_2), any_obj(AS3_NN(SoundData *, s)->talk_death), any_obj(AS3_NN(SoundData *, s)->teleguy_up), any_obj(AS3_NN(SoundData *, s)->teleguy_down), any_obj(AS3_NN(SoundData *, s)->gasguy_shoot), any_obj(AS3_NN(SoundData *, s)->gasguy_move), any_obj(AS3_NN(SoundData *, s)->rat_move), any_obj(AS3_NN(SoundData *, s)->sb_split), any_obj(AS3_NN(SoundData *, s)->sb_hurt), any_obj(AS3_NN(SoundData *, s)->sb_dash), any_obj(AS3_NN(SoundData *, s)->sb_ball_appear), any_obj(AS3_NN(SoundData *, s)->sf_move), any_obj(AS3_NN(SoundData *, s)->dustmaid_alert), any_obj(AS3_NN(SoundData *, s)->elevator_open), any_obj(AS3_NN(SoundData *, s)->elevator_close), any_obj(AS3_NN(SoundData *, s)->flame_pillar_group), any_obj(AS3_NN(SoundData *, s)->fireball_group), any_obj(AS3_NN(SoundData *, s)->get_small_health), any_obj(AS3_NN(SoundData *, s)->big_door_locked), any_obj(AS3_NN(SoundData *, s)->hitground1), any_obj(AS3_NN(SoundData *, s)->fall1), any_obj(AS3_NN(SoundData *, s)->slasher_atk), any_obj(AS3_NN(SoundData *, s)->on_off_laser_shoot), any_obj(AS3_NN(SoundData *, s)->dialogue_bloop), any_obj(AS3_NN(SoundData *, s)->cicada_chirp), any_obj(AS3_NN(SoundData *, s)->briar_shine_group), any_obj(AS3_NN(SoundData *, s)->stream_sound), any_obj(AS3_NN(SoundData *, s)->dust_explode_group), any_obj(AS3_NN(SoundData *, s)->mushroom_sound_group), any_obj(AS3_NN(SoundData *, s)->slime_walk_group), any_obj(AS3_NN(SoundData *, s)->slime_splash_group), any_obj(AS3_NN(SoundData *, s)->slime_shoot_group), any_obj(AS3_NN(SoundData *, s)->four_shooter_pop_group), any_obj(AS3_NN(SoundData *, s)->four_shooter_shoot_group), any_obj(AS3_NN(SoundData *, s)->mover_move_group), any_obj(AS3_NN(SoundData *, s)->mover_die_group), any_obj(AS3_NN(SoundData *, s)->bubble_group), any_obj(AS3_NN(SoundData *, s)->bubble_triple_group), any_obj(AS3_NN(SoundData *, s)->laser_pew_group), any_obj(AS3_NN(SoundData *, s)->menu_move_group), any_obj(AS3_NN(SoundData *, s)->menu_select_group), any_obj(AS3_NN(SoundData *, s)->pause_sound_group), any_obj(AS3_NN(SoundData *, s)->enemy_explode_1_group), any_obj(AS3_NN(SoundData *, s)->swing_broom_group), any_obj(AS3_NN(SoundData *, s)->water_step_group), any_obj(AS3_NN(SoundData *, s)->dialogue_blip_group), any_obj(AS3_NN(SoundData *, s)->sparkle_group), any_obj(AS3_NN(SoundData *, s)->dog_bark_group), any_obj((*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound))));
		/* Init array */
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
		self->snd_ctr = 2;
		FlxBitmapFont_set_text(self->sound_text, self->snd_text);
		AS3_NN(FlxSprite *, self->sound_select_1)->visible = true;
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT && (self->snd_idx < ((int64_t)(List_length(AS3_NN(As3List *, Console_sfxs))) - 1))) {
		self->snd_idx += 1;
		_t1 = self->sound_text, FlxBitmapFont_set_text(_t1, (_t2 = AS3_CAT("SFX\n\n", as3_num_toString(self->snd_idx, 10))));
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT && (self->snd_idx > 0)) {
		self->snd_idx -= 1;
		_t3 = self->sound_text, FlxBitmapFont_set_text(_t3, (_t4 = AS3_CAT("SFX\n\n", as3_num_toString(self->snd_idx, 10))));
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		if (any_to_bool(List_get(Console_sfxs, self->snd_idx))) {
			if (as3_streq("FlxSound", FlxU_getClassName(List_get(Console_sfxs, self->snd_idx), true))) {
				dyn_callv_site(&_dx15, &Console_class, List_get(Console_sfxs, self->snd_idx), "play", 0, NULL);
			} else {
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_ITEM_TO(FlxGroup *, List_get(Console_sfxs, self->snd_idx), List_getObj(Console_sfxs, self->snd_idx), &FlxGroup_class), 1);
			}
		}
	}
}

void Console_do_music(Console *self)
{
	FlxBitmapFont *_t1;
	const char *_t2;
	FlxBitmapFont *_t3;
	const char *_t4;
	AS3_SELF(self);
	if (Console_musicks == NULL) {
		Console_musicks = List_ofStrs(_table17, 37);
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_2) {
		self->snd_ctr = 1;
		AS3_NN(FlxSprite *, self->sound_select_1)->visible = true;
		FlxBitmapFont_set_text(self->sound_text, self->snd_text);
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_RIGHT && (self->music_idx < ((int64_t)(List_length(AS3_NN(As3List *, Console_musicks))) - 1))) {
		self->music_idx++;
		_t1 = self->sound_text, FlxBitmapFont_set_text(_t1, (_t2 = AS3_CAT("MUSIC\n", as3_num_toString(self->music_idx, 10))));
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_LEFT && (self->music_idx > 0)) {
		self->music_idx--;
		_t3 = self->sound_text, FlxBitmapFont_set_text(_t3, (_t4 = AS3_CAT("MUSIC\n", as3_num_toString(self->music_idx, 10))));
	}
	if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		SoundData_start_song_from_title((SoundData *)Registry_sound_data, any_coerce_str(List_get(Console_musicks, self->music_idx)));
	}
}

void Console_destroy(Console *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Console_inited;
void Console_static_init(void)
{
	if (Console_inited)
		return;
	Console_inited = true;
	FlxSprite_static_init();
}

