/* helper/Cutscene.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

int32_t Cutscene_Red_Cave_Left = 0;
int32_t Cutscene_Red_Cave_Right = 1;
int32_t Cutscene_Red_Cave_North = 2;
int32_t Cutscene_Terminal_Gate_Bedroom = 3;
int32_t Cutscene_Terminal_Gate_Redcave = 4;
int32_t Cutscene_Terminal_Gate_Crowd = 5;
int32_t Cutscene_Windmill_Opening = 6;

static const GameVT Cutscene_gvt = {
	.FlxBasic_destroy = (void *)Cutscene_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)Cutscene_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)Cutscene_create,
	.PushableFlxState_push = (void *)PushableFlxState_push,
};
static const As3GcRef Cutscene_gcRefs[] = {
	{(uint16_t)offsetof(Cutscene, cameras), 0},
	{(uint16_t)offsetof(Cutscene, members), 0},
	{(uint16_t)offsetof(Cutscene, draw_root), 0},
	{(uint16_t)offsetof(Cutscene, _sortIndex), 0},
	{(uint16_t)offsetof(Cutscene, parent), 1},
	{(uint16_t)offsetof(Cutscene, transition_in), 1},
	{(uint16_t)offsetof(Cutscene, transition_out), 1},
	{(uint16_t)offsetof(Cutscene, step_cutscene), 1},
	{(uint16_t)offsetof(Cutscene, tran_in_args), 0},
	{(uint16_t)offsetof(Cutscene, tran_out_args), 0},
	{(uint16_t)offsetof(Cutscene, pushee), 0},
	{(uint16_t)offsetof(Cutscene, entity_1), 0},
	{(uint16_t)offsetof(Cutscene, entity_2), 0},
	{(uint16_t)offsetof(Cutscene, entity_3), 0},
	{(uint16_t)offsetof(Cutscene, _parent), 1},
	{(uint16_t)offsetof(Cutscene, scene_1), 0},
	{(uint16_t)offsetof(Cutscene, scene_2), 0},
	{(uint16_t)offsetof(Cutscene, scene_3), 0},
	{(uint16_t)offsetof(Cutscene, fade), 0},
};
const As3Class Cutscene_class = {
	"Cutscene", &PushableFlxState_class, NULL,
	.gvt = &Cutscene_gvt,
	.gcRefs = Cutscene_gcRefs,
	.gcRefCount = 19,
	.qualified = "helper::Cutscene",
};

Cutscene *Cutscene_new(Any v_parent)
{
	Cutscene *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Cutscene_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	AS3_STORE_WB_ANY(self->transition_in, ANY_NULL);
	AS3_STORE_WB_ANY(self->transition_out, ANY_NULL);
	AS3_STORE_WB_ANY(self->step_cutscene, ANY_NULL);
	self->s_transition_in = (-1);
	self->s_in_progress = 0;
	self->s_transition_out = 2;
	self->s_done = 3;
	self->state = (-1);
	self->timer = NAN;
	self->timer_max = NAN;
	self->pushdown = 0;
	self->ctr_cutscene = 0;
	Cutscene_ctor(self, v_parent);
	return self;
}

void Cutscene_ctor(Cutscene *self, Any v_parent)
{
	AS3_STORE_FIELD(As3List *, self, self->tran_in_args, LIST_NUMS(1, 2));
	AS3_STORE_FIELD(As3List *, self, self->tran_out_args, LIST_NUMS(3, 4));
	SUPER(PushableFlxState_ctor((PushableFlxState *)self));
	AS3_STORE_WB_ANY(self->_parent, v_parent);
	V_FlxState_create(self);
}

/* Initialize the entities with each cutscene */
void Cutscene_create(Cutscene *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->transition_in, any_fn(self, (void *)Cutscene_do_nothing));
	AS3_STORE_WB_ANY(self->transition_out, any_fn(self, (void *)Cutscene_do_nothing));
	_t2 = Registry_CURRENT_CUTSCENE;
	_s1 = (_t2 == Cutscene_Red_Cave_Left) ? 0 : (_t2 == Cutscene_Red_Cave_North) ? 1 : (_t2 == Cutscene_Red_Cave_Right) ? 2 : (_t2 == Cutscene_Terminal_Gate_Bedroom) ? 3 : (_t2 == Cutscene_Terminal_Gate_Crowd) ? 4 : (_t2 == Cutscene_Terminal_Gate_Redcave) ? 5 : (_t2 == Cutscene_Windmill_Opening) ? 6 : -1;
	switch (_s1) {
	case 0:
		AS3_STORE_WB_ANY(self->transition_in, any_fn(self, (void *)Cutscene_red_in));
		AS3_STORE_WB_ANY(self->transition_out, any_fn(self, (void *)Cutscene_red_out));
		AS3_STORE_WB_ANY(self->step_cutscene, any_fn(self, (void *)Cutscene_step_red_cave));
		self->timer = (self->timer_max = 0.02);
		Cutscene_inst_red_cave_left((Cutscene *)self);
		/* Load the sprites and store 'em */
		/* Pick a section of map to load from the right map and load it */
		break;
	case 1:
		AS3_STORE_WB_ANY(self->transition_in, any_fn(self, (void *)Cutscene_red_in));
		AS3_STORE_WB_ANY(self->transition_out, any_fn(self, (void *)Cutscene_red_out));
		AS3_STORE_WB_ANY(self->step_cutscene, any_fn(self, (void *)Cutscene_step_red_cave));
		self->timer = (self->timer_max = 0.02);
		Cutscene_inst_red_cave_north((Cutscene *)self);
		break;
	case 2:
		AS3_STORE_WB_ANY(self->transition_in, any_fn(self, (void *)Cutscene_red_in));
		AS3_STORE_WB_ANY(self->transition_out, any_fn(self, (void *)Cutscene_red_out));
		AS3_STORE_WB_ANY(self->step_cutscene, any_fn(self, (void *)Cutscene_step_red_cave));
		self->timer = (self->timer_max = 0.02);
		Cutscene_inst_red_cave_right((Cutscene *)self);
		break;
	case 3:
	case 4:
	case 5:
		AS3_STORE_WB_ANY(self->transition_in, any_fn(self, (void *)Cutscene_terminal_gate_in));
		AS3_STORE_WB_ANY(self->transition_out, any_fn(self, (void *)Cutscene_terminal_gate_out));
		AS3_STORE_WB_ANY(self->step_cutscene, any_fn(self, (void *)Cutscene_step_terminal_gate));
		Cutscene_inst_terminal_gate((Cutscene *)self);
		break;
	case 6:
		AS3_STORE_WB_ANY(self->transition_in, any_fn(self, (void *)Cutscene_windmill_in));
		AS3_STORE_WB_ANY(self->transition_out, any_fn(self, (void *)Cutscene_windmill_out));
		AS3_STORE_WB_ANY(self->step_cutscene, any_fn(self, (void *)Cutscene_step_windmill_opening));
		Cutscene_inst_windmill((Cutscene *)self);
		break;
		;
	}
}

void Cutscene_update(Cutscene *self)
{
	AS3_SELF(self);
	if (self->state == self->s_transition_in) {
		dyn_callv_site(&_dx1, &Cutscene_class, self->transition_in, "apply", 2, (Any[]){any_obj(NULL), any_obj(self->tran_in_args)});
	} else if (self->state == self->s_in_progress) {
		any_callv(self->step_cutscene, 0, NULL);
	} else if (self->state == self->s_transition_out) {
		dyn_callv_site(&_dx2, &Cutscene_class, self->transition_out, "apply", 2, (Any[]){any_obj(NULL), any_obj(self->tran_out_args)});
	} else if (self->state == self->s_done) {
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void Cutscene_do_nothing(Cutscene *self)
{
	AS3_SELF(self);
}

void Cutscene_windmill_in(Cutscene *self, int32_t a, int32_t b)
{
	AS3_SELF(self);
	self->state = self->s_in_progress;
}

void Cutscene_windmill_out(Cutscene *self, int32_t a, int32_t b)
{
	AS3_SELF(self);
	self->state = self->s_done;
}

void Cutscene_step_windmill_opening(Cutscene *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	AS3_SELF(self);
	switch (self->ctr_cutscene) {
	case 0:
		Registry_volume_scale -= 0.01;
		FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxG_get_volume() * Registry_volume_scale));
		if (Registry_volume_scale <= 0) {
			Registry_volume_scale = 0;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_tap_ground));
			self->ctr_cutscene += 2;
		} else {
			Registry_volume_scale = 0;
		}
		break;
	case 1:
		break;
	case 2:
		self->ctr_cutscene++;
		AS3_NN(FlxSprite *, self->fade)->exists = true;
		FlxSprite_set_alpha(self->fade, 0);
		break;
	case 3:
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) + 0.01));
		if (FlxSprite_get_alpha(self->fade) == 1) {
			self->ctr_cutscene++;
			_t1 = self->entity_1, AS3_NN(FlxSprite *, _t1)->exists = (AS3_NN(FlxTilemap *, self->scene_1)->exists = true);
		}
		break;
	case 4:
		/* Move bedroom satue */
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) - 0.01));
		if ((FlxSprite_get_alpha(self->fade) <= 0.45) && (FlxSprite_get_alpha(self->fade) > 0.43)) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->red_cave_rise));
		}
		if (FlxSprite_get_alpha(self->fade) == 0) {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->entity_1), "y", 20, 0.2)) {
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
				FlxG_shake(0.05, 0.5, any_obj(NULL), true, 0);
				self->ctr_cutscene++;
			}
		}
		break;
	case 5:
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) + 0.01));
		if (FlxSprite_get_alpha(self->fade) == 1) {
			_t2 = self->entity_1, AS3_NN(FlxSprite *, _t2)->exists = (AS3_NN(FlxTilemap *, self->scene_1)->exists = false);
			_t3 = self->entity_2, AS3_NN(FlxSprite *, _t3)->exists = (AS3_NN(FlxTilemap *, self->scene_2)->exists = true);
			self->ctr_cutscene++;
		}
		break;
	case 6:
		/* move red stat */
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) - 0.01));
		if ((FlxSprite_get_alpha(self->fade) <= 0.45) && (FlxSprite_get_alpha(self->fade) > 0.43)) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->red_cave_rise));
		}
		if (FlxSprite_get_alpha(self->fade) == 0) {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->entity_2), "x", (((Number)4 * 16) + 32), 0.2)) {
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
				FlxG_shake(0.05, 0.5, any_obj(NULL), true, 0);
				self->ctr_cutscene++;
			}
		}
		break;
	case 7:
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) + 0.01));
		if (FlxSprite_get_alpha(self->fade) == 1) {
			_t4 = self->entity_2, AS3_NN(FlxSprite *, _t4)->exists = (AS3_NN(FlxTilemap *, self->scene_2)->exists = false);
			_t5 = self->entity_3, AS3_NN(FlxSprite *, _t5)->exists = (AS3_NN(FlxTilemap *, self->scene_3)->exists = true);
			self->ctr_cutscene++;
		}
		break;
	case 8:
		/* move blue stat */
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) - 0.01));
		if ((FlxSprite_get_alpha(self->fade) <= 0.45) && (FlxSprite_get_alpha(self->fade) > 0.43)) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->red_cave_rise));
		}
		if (FlxSprite_get_alpha(self->fade) == 0) {
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->entity_3), "x", (((Number)4 * 16) + 32), 0.2)) {
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
				FlxG_shake(0.05, 0.5, any_obj(NULL), true, 0);
				self->ctr_cutscene++;
			}
		}
		break;
	case 9:
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) + 0.01));
		if (FlxSprite_get_alpha(self->fade) == 1) {
			self->ctr_cutscene++;
			_t6 = self->entity_3, AS3_NN(FlxSprite *, _t6)->exists = (AS3_NN(FlxTilemap *, self->scene_3)->exists = false);
		}
		break;
	case 10:
		FlxSprite_set_alpha(self->fade, (FlxSprite_get_alpha(self->fade) - 0.01));
		if (Registry_volume_scale < 1) {
			Registry_volume_scale += 0.01;
		} else {
			Registry_volume_scale = 1;
		}
		FlxSound_set_volume(AS3_NN(SoundData *, Registry_sound_data)->current_song, (FlxG_get_volume() * Registry_volume_scale));
		if ((FlxSprite_get_alpha(self->fade) == 0) && (Registry_volume_scale == 1)) {
			self->state = self->s_transition_out;
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "WINDMILL");
		}
		break;
		;
	}
}

void Cutscene_red_out(Cutscene *self, int32_t a, int32_t b)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->state = self->s_done;
	_t2 = Registry_CURRENT_CUTSCENE;
	_s1 = (_t2 == Cutscene_Red_Cave_Left) ? 0 : (_t2 == Cutscene_Red_Cave_Right) ? 1 : (_t2 == Cutscene_Red_Cave_North) ? 2 : -1;
	switch (_s1) {
	case 0:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Red_Cave_Left, any_num(1));
		break;
	case 1:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Red_Cave_Right, any_num(1));
		break;
	case 2:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Red_Cave_North, any_num(1));
		break;
		;
	}
}

void Cutscene_red_in(Cutscene *self, int32_t a, int32_t b)
{
	AS3_SELF(self);
	self->state = self->s_in_progress;
	FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->red_cave_rise));
}

void Cutscene_step_red_cave(Cutscene *self)
{
	AS3_SELF(self);
	/* perform the rise effect. */
	if (self->ctr_cutscene == 0) {
		self->timer -= FlxG_elapsed;
		if (self->timer < 0) {
			self->pushdown--;
			AS3_NN(FlxSprite *, self->pushee)->framePixels_y_push = self->pushdown;
			self->timer = self->timer_max;
			FlxG_shake(0.05, 0.5, any_obj(NULL), true, 0);
			if (self->pushdown == 0) {
				self->ctr_cutscene = 1;
				self->timer = 1.5;
			}
		}
	} else if (self->ctr_cutscene == 1) {
		self->timer -= FlxG_elapsed;
		if (self->timer < 0) {
			self->ctr_cutscene++;
		}
	} else {
		self->state = self->s_transition_out;
	}
}

void Cutscene_terminal_gate_out(Cutscene *self, int32_t a, int32_t b)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->state = self->s_done;
	_t2 = Registry_CURRENT_CUTSCENE;
	_s1 = (_t2 == Cutscene_Terminal_Gate_Bedroom) ? 0 : (_t2 == Cutscene_Terminal_Gate_Redcave) ? 1 : (_t2 == Cutscene_Terminal_Gate_Crowd) ? 2 : -1;
	switch (_s1) {
	case 0:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Bedroom, any_num(1));
		break;
	case 1:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Redcave, any_num(1));
		break;
	case 2:
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Crowd, any_num(1));
		break;
		;
	}
}

void Cutscene_terminal_gate_in(Cutscene *self, int32_t a, int32_t b)
{
	AS3_SELF(self);
	self->state = self->s_in_progress;
}

void Cutscene_step_terminal_gate(Cutscene *self)
{
	Terminal_Gate *tg = NULL;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	tg = AS3_AS((void *)self->entity_1, Terminal_Gate);
	_t2 = Registry_CURRENT_CUTSCENE;
	_s1 = (_t2 == Cutscene_Terminal_Gate_Bedroom) ? 0 : (_t2 == Cutscene_Terminal_Gate_Redcave) ? 1 : (_t2 == Cutscene_Terminal_Gate_Crowd) ? 2 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_set_alpha(AS3_NN(Terminal_Gate *, tg)->gate_bedroom, (FlxSprite_get_alpha(AS3_NN(Terminal_Gate *, tg)->gate_bedroom) - 0.005));
		if (FlxSprite_get_alpha(AS3_NN(Terminal_Gate *, tg)->gate_bedroom) == 0) {
			self->state = self->s_transition_out;
		}
		break;
	case 1:
		FlxSprite_set_alpha(AS3_NN(Terminal_Gate *, tg)->gate_redcave, (FlxSprite_get_alpha(AS3_NN(Terminal_Gate *, tg)->gate_redcave) - 0.005));
		if (FlxSprite_get_alpha(AS3_NN(Terminal_Gate *, tg)->gate_redcave) == 0) {
			self->state = self->s_transition_out;
		}
		break;
	case 2:
		FlxSprite_set_alpha(AS3_NN(Terminal_Gate *, tg)->gate_crowd, (FlxSprite_get_alpha(AS3_NN(Terminal_Gate *, tg)->gate_crowd) - 0.005));
		if (FlxSprite_get_alpha(AS3_NN(Terminal_Gate *, tg)->gate_crowd) == 0) {
			self->state = self->s_transition_out;
		}
		break;
		;
	}
}

/**
 * loads a cutscenes view
 * @param	map_name The name of the map
 * @param	tileset the reference to the embedded tileste
 * @param	gx the top left grid coordinate of the view.
 * @param	gy see gx
 * @param	w	width of the view in tiles
 * @param	h	height ...
 * @param	off_gx	grid offset for the view to start.
 * @param	off_gy	 see off_gx
 * @return 	the requested tilemap for viewin'.
 */
FlxTilemap *Cutscene_load_cutscene_view(Cutscene *self, const char *map_name, const void *tileset, int32_t gx, int32_t gy, int32_t w, int32_t h, int32_t off_gx, int32_t off_gy)
{
	const char *CSV = NULL;
	FlxTilemap *tilemap = NULL;
	As3List *submap_data = NULL;
	int32_t i = 0;
	const char *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	CSV = ((CSV_Data_inited ? (void)0 : CSV_Data_static_init()), CSV_Data_getMap(map_name, 1));
	tilemap = FlxTilemap_new();
	FlxTilemap_loadMap((FlxTilemap *)tilemap, CSV, tileset, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	submap_data = List_new();
	for (i = 0; i < ((Number)w * h); i++) {
		List_push(AS3_NN(As3List *, submap_data), any_num(FlxTilemap_getTile((FlxTilemap *)tilemap, AS3_UINT((((Number)gx * 10) + (as3_mod(i, w)))), AS3_UINT((((Number)gy * 10) + (((Number)i / h)))))));
	}
	V_FlxBasic_destroy(tilemap);
	tilemap = FlxTilemap_new();
	_t1 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(submap_data, 10, false)), FlxTilemap_loadMap((FlxTilemap *)tilemap, _t1, tileset, 16, 16, FlxTilemap_OFF, 0, 1, 1);
	_t2 = AS3_NN(FlxTilemap *, tilemap)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxTilemap *, tilemap)->scrollFactor)->y = 0);
	AS3_NN(FlxTilemap *, tilemap)->y = Registry_HEADER_HEIGHT;
	return tilemap;
	return NULL;
}

void Cutscene_inst_red_cave_left(Cutscene *self)
{
	Solid_Sprite *ss = NULL;
	FlxSprite *overlay = NULL;
	As3Xml *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	V_FlxGroup_add(self, (FlxBasic *)Cutscene_load_cutscene_view((Cutscene *)self, "REDSEA", TileData_Red_Sea_Tiles, 2, 4, 10, 10, 0, 0));
	ss = (_t1 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_fake_xml("Solid_Sprite", "48", "68", "red_cave_r_ss", "true", "0", "0")), Solid_Sprite_new(_t1, true, NULL));
	V_FlxGroup_add(self, (FlxBasic *)ss);
	AS3_STORE_FIELD(FlxSprite *, self, self->pushee, (FlxSprite *)ss);
	self->pushdown = (AS3_NN(Solid_Sprite *, ss)->framePixels_y_push = 64);
	overlay = FlxSprite_new(0, 20, Common_Sprites_redsea_blend);
	_t2 = AS3_NN(FlxSprite *, overlay)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, overlay)->scrollFactor)->y = 0);
	AS3_STORE_FIELD(const char *, AS3_NN(FlxSprite *, overlay), AS3_NN(FlxSprite *, overlay)->blend, "hardlight");
	V_FlxGroup_add(self, (FlxBasic *)overlay);
}

void Cutscene_inst_red_cave_right(Cutscene *self)
{
	Solid_Sprite *ss = NULL;
	FlxSprite *overlay = NULL;
	As3Xml *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	V_FlxGroup_add(self, (FlxBasic *)Cutscene_load_cutscene_view((Cutscene *)self, "REDSEA", TileData_Red_Sea_Tiles, 4, 4, 10, 10, 0, 0));
	ss = (_t1 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_fake_xml("Solid_Sprite", "48", "68", "red_cave_r_ss", "true", "0", "0")), Solid_Sprite_new(_t1, true, NULL));
	V_FlxGroup_add(self, (FlxBasic *)ss);
	overlay = FlxSprite_new(0, 20, Common_Sprites_redsea_blend);
	V_FlxGroup_add(self, (FlxBasic *)overlay);
	AS3_STORE_FIELD(const char *, AS3_NN(FlxSprite *, overlay), AS3_NN(FlxSprite *, overlay)->blend, "hardlight");
	_t2 = AS3_NN(FlxSprite *, overlay)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, overlay)->scrollFactor)->y = 0);
	AS3_STORE_FIELD(FlxSprite *, self, self->pushee, (FlxSprite *)ss);
	self->pushdown = (AS3_NN(Solid_Sprite *, ss)->framePixels_y_push = 64);
}

void Cutscene_inst_red_cave_north(Cutscene *self)
{
	Solid_Sprite *ss = NULL;
	FlxSprite *overlay = NULL;
	As3Xml *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	V_FlxGroup_add(self, (FlxBasic *)Cutscene_load_cutscene_view((Cutscene *)self, "REDSEA", TileData_Red_Sea_Tiles, 3, 3, 10, 10, 0, 0));
	ss = (_t1 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_fake_xml("Solid_Sprite", "48", "68", "red_cave_n_ss", "true", "0", "0")), Solid_Sprite_new(_t1, true, NULL));
	V_FlxGroup_add(self, (FlxBasic *)ss);
	AS3_STORE_FIELD(FlxSprite *, self, self->pushee, (FlxSprite *)ss);
	overlay = FlxSprite_new(0, 20, Common_Sprites_redsea_blend);
	V_FlxGroup_add(self, (FlxBasic *)overlay);
	AS3_STORE_FIELD(const char *, AS3_NN(FlxSprite *, overlay), AS3_NN(FlxSprite *, overlay)->blend, "hardlight");
	_t2 = AS3_NN(FlxSprite *, overlay)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, overlay)->scrollFactor)->y = 0);
	self->pushdown = (AS3_NN(Solid_Sprite *, ss)->framePixels_y_push = 64);
}

void Cutscene_inst_terminal_gate(Cutscene *self)
{
	Terminal_Gate *tg = NULL;
	FlxGroup *grp = NULL;
	As3Xml *_t1;
	AS3_SELF(self);
	V_FlxGroup_add(self, (FlxBasic *)Cutscene_load_cutscene_view((Cutscene *)self, "WINDMILL", TileData_Terminal_Tiles, 0, 2, 10, 10, 0, 0));
	tg = (_t1 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_fake_xml("Terminal_Gate", "30", "50", "n", "true", "0", "0")), Terminal_Gate_new(_t1, AS3_ANY_TO(Player *, dyn_get_site(&_dx3, &Cutscene_class, self->_parent, "player"), &Player_class), self->_parent, true));
	grp = FlxGroup_new(0);
	V_FlxGroup_add(grp, (FlxBasic *)AS3_NN(Terminal_Gate *, tg)->button);
	V_FlxGroup_add(grp, (FlxBasic *)AS3_NN(Terminal_Gate *, tg)->gate_bedroom);
	V_FlxGroup_add(grp, (FlxBasic *)AS3_NN(Terminal_Gate *, tg)->gate_crowd);
	V_FlxGroup_add(grp, (FlxBasic *)AS3_NN(Terminal_Gate *, tg)->gate_redcave);
	FlxGroup_setAll((FlxGroup *)grp, "scrollFactor", any_obj(FlxPoint_new(0, 0)), true);
	V_FlxGroup_add(self, (FlxBasic *)grp);
	AS3_STORE_FIELD(FlxSprite *, self, self->entity_1, (FlxSprite *)tg);
}

void Cutscene_inst_windmill(Cutscene *self)
{
	AS3_SELF(self);
	List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening, any_num(1));
	AS3_STORE_FIELD(FlxTilemap *, self, self->scene_1, Cutscene_load_cutscene_view((Cutscene *)self, "BEDROOM", TileData__Bedroom_Tiles, 4, 0, 10, 10, 0, 0));
	AS3_STORE_FIELD(FlxSprite *, self, self->entity_1, FlxSprite_new(((Number)5 * 16), (((Number)2 * 16) + 20), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->entity_1, Dungeon_Statue_statue_bedroom_embed, true, false, 32, 48, false);
	FlxSprite_set_frame(self->entity_1, 0);
	AS3_STORE_FIELD(FlxTilemap *, self, self->scene_2, Cutscene_load_cutscene_view((Cutscene *)self, "REDCAVE", TileData_REDCAVE_Tiles, 6, 2, 10, 10, 0, 0));
	AS3_STORE_FIELD(FlxSprite *, self, self->entity_2, FlxSprite_new(((Number)4 * 16), (((Number)4 * 16) + 20), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->entity_2, Dungeon_Statue_statue_bedroom_embed, true, false, 32, 48, false);
	FlxSprite_set_frame(self->entity_2, 1);
	AS3_STORE_FIELD(FlxTilemap *, self, self->scene_3, Cutscene_load_cutscene_view((Cutscene *)self, "CROWD", TileData__Crowd_Tiles, 9, 4, 10, 10, 0, 0));
	AS3_STORE_FIELD(FlxSprite *, self, self->entity_3, FlxSprite_new(((Number)4 * 16), (((Number)2 * 16) + 20), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->entity_3, Dungeon_Statue_statue_bedroom_embed, true, false, 32, 48, false);
	FlxSprite_set_frame(self->entity_3, 2);
	AS3_STORE_FIELD(FlxSprite *, self, self->fade, FlxSprite_new(0, 20, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->fade, 160, 160, 0xff000000u, false, NULL);
	FlxSprite_set_alpha(self->fade, 1);
	V_FlxGroup_add(self, (FlxBasic *)self->scene_1);
	V_FlxGroup_add(self, (FlxBasic *)self->entity_1);
	V_FlxGroup_add(self, (FlxBasic *)self->scene_2);
	V_FlxGroup_add(self, (FlxBasic *)self->entity_2);
	V_FlxGroup_add(self, (FlxBasic *)self->scene_3);
	V_FlxGroup_add(self, (FlxBasic *)self->entity_3);
	V_FlxGroup_add(self, (FlxBasic *)self->fade);
	FlxGroup_setAll((FlxGroup *)self, "scrollFactor", any_obj(FlxPoint_new(0, 0)), true);
	FlxGroup_setAll((FlxGroup *)self, "exists", any_bool(false), true);
}

void Cutscene_destroy(Cutscene *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->entity_1, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->entity_2, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->entity_3, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->pushee, NULL);
	AS3_STORE_FIELD(As3List *, self, self->tran_in_args, NULL);
	AS3_STORE_FIELD(As3List *, self, self->tran_out_args, NULL);
	AS3_STORE_WB_ANY(self->transition_in, any_obj(NULL));
	AS3_STORE_WB_ANY(self->transition_out, any_obj(NULL));
	AS3_STORE_WB_ANY(self->step_cutscene, any_obj(NULL));
	AS3_STORE_FIELD(FlxTilemap *, self, self->scene_1, NULL);
	AS3_STORE_FIELD(FlxTilemap *, self, self->scene_2, NULL);
	AS3_STORE_FIELD(FlxTilemap *, self, self->scene_3, NULL);
	SUPER(PushableFlxState_destroy((PushableFlxState *)self));
}

void Cutscene_static_init(void)
{
}
