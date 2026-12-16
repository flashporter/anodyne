/* entity/gadget/Checkpoint.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */

const char Checkpoint_checkpoint_sprite[] = "res/sprites/gadgets/checkpoint.png";
const char Checkpoint_checkpoint_save_box_sprite[] = "res/sprites/inventory/checkpoint_save_box.png";
static const GameVT Checkpoint_gvt = {
	.FlxBasic_destroy = (void *)Checkpoint_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Checkpoint_update,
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
static const As3GcRef Checkpoint_gcRefs[] = {
	{(uint16_t)offsetof(Checkpoint, cameras), 0},
	{(uint16_t)offsetof(Checkpoint, velocity), 0},
	{(uint16_t)offsetof(Checkpoint, acceleration), 0},
	{(uint16_t)offsetof(Checkpoint, drag), 0},
	{(uint16_t)offsetof(Checkpoint, maxVelocity), 0},
	{(uint16_t)offsetof(Checkpoint, scrollFactor), 0},
	{(uint16_t)offsetof(Checkpoint, _point), 0},
	{(uint16_t)offsetof(Checkpoint, _rect), 0},
	{(uint16_t)offsetof(Checkpoint, last), 0},
	{(uint16_t)offsetof(Checkpoint, path), 0},
	{(uint16_t)offsetof(Checkpoint, origin), 0},
	{(uint16_t)offsetof(Checkpoint, offset), 0},
	{(uint16_t)offsetof(Checkpoint, scale), 0},
	{(uint16_t)offsetof(Checkpoint, blend), 0},
	{(uint16_t)offsetof(Checkpoint, framePixels), 0},
	{(uint16_t)offsetof(Checkpoint, _animations), 0},
	{(uint16_t)offsetof(Checkpoint, _curAnim), 0},
	{(uint16_t)offsetof(Checkpoint, _callback), 1},
	{(uint16_t)offsetof(Checkpoint, _pixels), 0},
	{(uint16_t)offsetof(Checkpoint, _flashPoint), 0},
	{(uint16_t)offsetof(Checkpoint, _flashRect), 0},
	{(uint16_t)offsetof(Checkpoint, _flashRect2), 0},
	{(uint16_t)offsetof(Checkpoint, _flashPointZero), 0},
	{(uint16_t)offsetof(Checkpoint, _colorTransform), 0},
	{(uint16_t)offsetof(Checkpoint, _matrix), 0},
	{(uint16_t)offsetof(Checkpoint, parabola_thing), 0},
	{(uint16_t)offsetof(Checkpoint, my_shadow), 0},
	{(uint16_t)offsetof(Checkpoint, sfx), 1},
	{(uint16_t)offsetof(Checkpoint, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Checkpoint, player), 0},
	{(uint16_t)offsetof(Checkpoint, parent), 1},
	{(uint16_t)offsetof(Checkpoint, xml), 0},
	{(uint16_t)offsetof(Checkpoint, save_dialog_bg), 0},
	{(uint16_t)offsetof(Checkpoint, save_dialog_text), 0},
	{(uint16_t)offsetof(Checkpoint, save_dialog_selector), 0},
};
const As3Class Checkpoint_class = {
	"Checkpoint", &FlxSprite_class, NULL,
	.gvt = &Checkpoint_gvt,
	.gcRefs = Checkpoint_gcRefs,
	.gcRefCount = 35,
};

Checkpoint *Checkpoint_new(Player *_player, Any _parent, As3Xml *_xml)
{
	if (!Checkpoint_inited)
		Checkpoint_static_init();
	Checkpoint *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Checkpoint_class;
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
	self->did_init = false;
	self->s_inactive = 0;
	self->s_stepped_on = 1;
	self->s_active = 2;
	self->s_dialog = 3;
	self->did_save = false;
	self->did_autosave = false;
	self->t_save = 0;
	self->tm_save = 0.1;
	self->saved_coords = false;
	self->ctr = 0;
	self->autosave_anim_ctr = 0;
	self->autosave_started = false;
	self->autosave_loop = true;
	self->player_hasnt_stepped_off = false;
	Checkpoint_ctor(self, _player, _parent, _xml);
	return self;
}

void Checkpoint_ctor(Checkpoint *self, Player *_player, Any _parent, As3Xml *_xml)
{
	Number _t1;
	FlxPoint *_t2;
	FlxSprite *_t3;
	const char *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxBitmapFont *_t7;
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, Checkpoint_checkpoint_sprite, true, false, 16, 16, false);
	if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
		V_FlxSprite_addAnimation(self, "inactive", LIST(any_num(4)), 0, true);
		V_FlxSprite_addAnimation(self, "stepped_on", LIST(any_num(5), any_num(6)), 12, true);
		V_FlxSprite_addAnimation(self, "active", LIST(any_num(5), any_num(6), any_num(7)), 10, false);
	} else {
		V_FlxSprite_addAnimation(self, "inactive", LIST(any_num(0)), 0, true);
		V_FlxSprite_addAnimation(self, "stepped_on", LIST(any_num(1), any_num(2)), 12, true);
		V_FlxSprite_addAnimation(self, "active", LIST(any_num(1), any_num(2), any_num(3)), 10, false);
	}
	self->width = (self->height = 8);
	_t2 = self->offset, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->offset)->y = 4);
	self->x += 4;
	self->y += 4;
	AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_bg, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->save_dialog_bg, Checkpoint_checkpoint_save_box_sprite, true, false, 80, 29, false);
	AS3_NN(FlxSprite *, self->save_dialog_bg)->x = ((Number)((160 - AS3_NN(FlxSprite *, self->save_dialog_bg)->width)) / 2);
	AS3_NN(FlxSprite *, self->save_dialog_bg)->y = (20 + ((Number)((160 - AS3_NN(FlxSprite *, self->save_dialog_bg)->height)) / 2));
	_t3 = self->save_dialog_bg, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->scrollFactor, FlxPoint_new(0, 0));
	/* save_dialog_text = EventScripts.init_bitmap_font("Save game?\n  Yes\n  No", "left", save_dialog_bg.x + 5, save_dialog_bg.y + 2, null, "apple_white"); */
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->save_dialog_text, (_t4 = ((DH_inited ? (void)0 : DH_static_init()), DH_lk("checkpoint", 0)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t4, "left", AS3_INT((AS3_NN(FlxSprite *, self->save_dialog_bg)->x + 5)), AS3_INT((AS3_NN(FlxSprite *, self->save_dialog_bg)->y + 2)), NULL, "apple_white"))));
	V_FlxSprite_set_color((FlxSprite *)self->save_dialog_text, AS3_UINT(0xffffff));
	AS3_NN(FlxBitmapFont *, self->save_dialog_text)->drop_shadow = true;
	AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_selector, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->save_dialog_selector, PauseState_arrows_sprite, true, false, 7, 7, false);
	_t5 = self->save_dialog_selector, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->scrollFactor, FlxPoint_new(0, 0));
	V_FlxSprite_addAnimation(self->save_dialog_selector, "flash", LIST(any_num(0), any_num(1)), 8, true);
	FlxSprite_play((FlxSprite *)self->save_dialog_selector, "flash", false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->save_dialog_selector)->scale)->x = (-1);
	dyn_callv_site(&_dx2, &Checkpoint_class, dyn_get_site(&_dx1, &Checkpoint_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->save_dialog_bg)});
	dyn_callv_site(&_dx4, &Checkpoint_class, dyn_get_site(&_dx3, &Checkpoint_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->save_dialog_text)});
	dyn_callv_site(&_dx6, &Checkpoint_class, dyn_get_site(&_dx5, &Checkpoint_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->save_dialog_selector)});
	_t6 = self->save_dialog_bg, AS3_NN(FlxSprite *, _t6)->visible = ((_t7 = self->save_dialog_text, AS3_NN(FlxBitmapFont *, _t7)->visible = (AS3_NN(FlxSprite *, self->save_dialog_selector)->visible = false)));
}

void Checkpoint_update(Checkpoint *self)
{
	int _s1;
	int32_t _t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	AS3_SELF(self);
	Checkpoint_oscillate_autosave((Checkpoint *)self);
	if (!self->did_init) {
		self->did_init = true;
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			self->player_hasnt_stepped_off = true;
		}
		if ((as3_streq(any_to_str(dyn_get_site(&_dx7, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area")), Registry_CURRENT_MAP_NAME) && any_eq(dyn_get_site(&_dx8, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x"), any_num(self->x))) && any_eq(dyn_get_site(&_dx9, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y"), any_num(self->y))) {
			FlxSprite_play((FlxSprite *)self, "active", false);
			self->state = self->s_active;
		} else {
			self->state = self->s_inactive;
			FlxSprite_play((FlxSprite *)self, "inactive", false);
		}
	}
	if (self->player_hasnt_stepped_off) {
		SUPER(FlxBasic_update((FlxBasic *)self));
		if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
			self->player_hasnt_stepped_off = false;
		}
		return;
	}
	/* Info popup */
	if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Did_A_Checkpoint)))) {
		if (!Intra_is_test && (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self), any_obj(self->player))) < 18)) {
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Did_A_Checkpoint, any_bool(true));
			Player_be_idle((Player *)self->player);
			/* DH.dialogue_popup("While standing on a checkpoint, press " + Registry.controls[Keys.IDX_ACTION_1] + " to save your progress and set it as your respawn point if you die."); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("checkpoint", 1)), " ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("checkpoint", 2))));
		}
	}
	/* Do autosave if close or in same room */
	/* if (!did_autosave) { */
	/* if (Registry.autosave_on) { */
	/* if (Registry.is_playstate || (Math.abs(x - player.x) < 48 && Math.abs(y - player.y) < 48)) { */
	/* did_autosave = true; */
	/* autosave_started = true; */
	/* Make save icon appear */
	/* Save.save(); */
	/* } */
	/* } */
	/* } */
	/* Behavior the same otherwise */
	_t2 = self->state;
	_s1 = (_t2 == self->s_inactive) ? 0 : (_t2 == self->s_stepped_on) ? 1 : (_t2 == self->s_active) ? 2 : (_t2 == self->s_dialog) ? 3 : -1;
	switch (_s1) {
	case 0:
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
			FlxSprite_play((FlxSprite *)self, "stepped_on", false);
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
			self->state = self->s_stepped_on;
		}
		break;
	case 1:
		/* Require player input to set checkpint. */
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->button_down));
			/* If this checkpoint is activated and it is not ou current one, */
			/* then refill the health of the palyer */
			if (!(((as3_streq(any_to_str(dyn_get_site(&_dx10, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area")), Registry_CURRENT_MAP_NAME) && any_eq(dyn_get_site(&_dx11, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x"), any_num(self->x))) && any_eq(dyn_get_site(&_dx12, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y"), any_num(self->y))))) {
				HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, self->player)->health_bar), 20);
			}
			Checkpoint_update_global_checkpoint((Checkpoint *)self);
			/* Ask the player if they want to save if autosave is not on. */
			if (!Registry_autosave_on) {
				self->state = self->s_dialog;
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
				Player_be_idle((Player *)self->player);
				_t3 = self->save_dialog_bg, AS3_NN(FlxSprite *, _t3)->visible = ((_t4 = self->save_dialog_selector, AS3_NN(FlxSprite *, _t4)->visible = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->visible = true)));
				AS3_NN(FlxSprite *, self->save_dialog_selector)->x = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->x + 4);
				AS3_NN(FlxSprite *, self->save_dialog_selector)->y = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->y + 8);
			} else {
				if (Registry_is_playstate || (((Math_abs((self->x - AS3_NN(Player *, self->player)->x)) < 48) && (Math_abs((self->y - AS3_NN(Player *, self->player)->y)) < 48)))) {
					self->did_autosave = true;
					self->autosave_started = true;
					/* Make save icon appear */
					Save_save();
				}
				self->did_save = true;
				self->state = self->s_active;
				FlxSprite_play((FlxSprite *)self, "active", false);
			}
		} else {
			if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
				self->state = self->s_inactive;
				FlxSprite_play((FlxSprite *)self, "inactive", false);
				if ((as3_streq(any_to_str(dyn_get_site(&_dx13, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area")), Registry_CURRENT_MAP_NAME) && any_eq(dyn_get_site(&_dx14, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x"), any_num(self->x))) && any_eq(dyn_get_site(&_dx15, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y"), any_num(self->y))) {
					FlxSprite_play((FlxSprite *)self, "active", false);
				}
			}
		}
		break;
	case 2:
		if (!self->did_save) {
			if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
				FlxSprite_play((FlxSprite *)self, "stepped_on", false);
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
				self->state = self->s_stepped_on;
			}
		} else {
			/* Timeout, lets you save again if you want to */
			if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
				self->t_save += FlxG_elapsed;
				if (self->t_save > self->tm_save) {
					self->t_save = 0;
					self->did_save = false;
				}
			}
		}
		break;
	case 3:
		AS3_NN(Player *, self->player)->invincible = true;
		AS3_NN(Player *, self->player)->invincible_timer = 0.1;
		if (self->ctr == 0) {
			if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN) {
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_move_group, 1);
				self->ctr++;
				AS3_NN(FlxSprite *, self->save_dialog_selector)->y += 8;
			}
		} else {
			if (AS3_NN(Keys *, Registry_keywatch)->JP_UP) {
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_move_group, 1);
				self->ctr--;
				AS3_NN(FlxSprite *, self->save_dialog_selector)->y -= 8;
			}
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			if (self->ctr == 0) {
				Save_save();
				self->autosave_started = true;
			}
			_t5 = self->save_dialog_bg, AS3_NN(FlxSprite *, _t5)->visible = ((_t6 = self->save_dialog_selector, AS3_NN(FlxSprite *, _t6)->visible = (AS3_NN(FlxBitmapFont *, self->save_dialog_text)->visible = false)));
			self->ctr = 0;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
			self->state = self->s_active;
			self->did_save = true;
			FlxSprite_play((FlxSprite *)self, "active", false);
		}
		/* something something dialog */
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Checkpoint_update_global_checkpoint(Checkpoint *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	if (self->saved_coords) {
		return;
	}
	self->saved_coords = true;
	dyn_set_site(&_dx16, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area", any_str(Registry_CURRENT_MAP_NAME));
	dyn_set_site(&_dx17, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x", any_num(self->x));
	dyn_set_site(&_dx18, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y", any_num(self->y));
	_t1 = any_to_str(dyn_get_site(&_dx19, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "area")), _t2 = any_to_str(dyn_get_site(&_dx20, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "x")), _t3 = any_to_str(dyn_get_site(&_dx21, &Checkpoint_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_checkpoint)), "y")), (As3_traceOn ? as3_trace(AS3_CAT("Check point updated: ", " ", _t1, " ", _t2, " ", _t3)) : (void)0);
}

void Checkpoint_oscillate_autosave(Checkpoint *self)
{
	AS3_SELF(self);
	if (self->autosave_started) {
		switch (self->autosave_anim_ctr) {
		case 0:
			dyn_set_site(&_dx23, &Checkpoint_class, dyn_get_site(&_dx22, &Checkpoint_class, self->parent, "autosave_icon"), "visible", any_bool(true));
			dyn_set_site(&_dx25, &Checkpoint_class, dyn_get_site(&_dx24, &Checkpoint_class, self->parent, "autosave_icon"), "alpha", any_num(1));
			self->autosave_anim_ctr++;
			break;
		case 1:
			dyn_set_site(&_dx27, &Checkpoint_class, dyn_get_site(&_dx26, &Checkpoint_class, self->parent, "autosave_icon"), "alpha", any_num((any_to_num(dyn_get_site(&_dx27, &Checkpoint_class, dyn_get_site(&_dx26, &Checkpoint_class, self->parent, "autosave_icon"), "alpha")) - (((Number)FlxG_elapsed / 3)))));
			if (any_to_num(dyn_get_site(&_dx29, &Checkpoint_class, dyn_get_site(&_dx28, &Checkpoint_class, self->parent, "autosave_icon"), "alpha")) < 0.03) {
				dyn_set_site(&_dx31, &Checkpoint_class, dyn_get_site(&_dx30, &Checkpoint_class, self->parent, "autosave_icon"), "visible", any_bool(false));
				self->autosave_started = false;
				self->autosave_anim_ctr = 0;
			}
			break;
			;
		}
	}
}

void Checkpoint_destroy(Checkpoint *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
	AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_bg, (AS3_STORE_FIELD(FlxSprite *, self, self->save_dialog_selector, NULL)));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->save_dialog_text, NULL);
	if (!any_is_null(dyn_get_site(&_dx32, &Checkpoint_class, self->parent, "autosave_icon"))) {
		dyn_set_site(&_dx34, &Checkpoint_class, dyn_get_site(&_dx33, &Checkpoint_class, self->parent, "autosave_icon"), "visible", any_bool(false));
	}
}

bool Checkpoint_inited;
void Checkpoint_static_init(void)
{
	if (Checkpoint_inited)
		return;
	Checkpoint_inited = true;
	FlxSprite_static_init();
}
