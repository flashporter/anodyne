/* entity/interactive/NPC.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */
static As3DynSite _dx59; /* a dynamic access's site */
static As3DynSite _dx60; /* a dynamic access's site */
static As3DynSite _dx61; /* a dynamic access's site */
static As3DynSite _dx62; /* a dynamic access's site */
static As3DynSite _dx63; /* a dynamic access's site */
static As3DynSite _dx64; /* a dynamic access's site */
static As3DynSite _dx65; /* a dynamic access's site */
static As3DynSite _dx66; /* a dynamic access's site */
static As3DynSite _dx67; /* a dynamic access's site */
static As3DynSite _dx68; /* a dynamic access's site */
static As3DynSite _dx69; /* a dynamic access's site */
static As3DynSite _dx70; /* a dynamic access's site */
static As3DynSite _dx71; /* a dynamic access's site */
static As3DynSite _dx72; /* a dynamic access's site */
static As3DynSite _dx73; /* a dynamic access's site */
static As3DynSite _dx74; /* a dynamic access's site */
static As3DynSite _dx75; /* a dynamic access's site */
static As3DynSite _dx76; /* a dynamic access's site */
static As3DynSite _dx77; /* a dynamic access's site */

static const Number _table18[32] = {
	8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
	0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15,
};
static const Number _table19[32] = {
	0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15,
	16, 17, 18, 19, 20, 21, 22, 23, 0, 1, 2, 3, 4, 5, 6, 7,
};
static const Number _table20[32] = {
	16, 17, 18, 19, 20, 21, 22, 23, 0, 1, 2, 3, 4, 5, 6, 7,
	8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
};

const char NPC_npc_spritesheet[] = "res/sprites/npcs/npc.png";
const char NPC_npc_biofilm[] = "res/sprites/gadgets/biofilm.png";
const char NPC_sage_statue[] = "res/sprites/npcs/sage_statue.png";
const char NPC_note_rock[] = "res/sprites/npcs/note_rock.png";
const char NPC_embed_cube_kings[] = "res/sprites/npcs/cube_kings.png";
const char NPC_key_green_embed[] = "res/sprites/gadgets/key_green.png";
const char NPC_key_sparkle_embed[] = "res/sprites/gadgets/key_sparkle.png";
const char NPC_embed_nexus_pad[] = "res/sprites/gadgets/nexus_pad.png";
const char NPC_embed_windmill_shell[] = "res/sprites/gadgets/windmill_shell.png";
const char NPC_embed_windmill_blade[] = "res/sprites/gadgets/windmill_blade.png";
const char NPC_embed_cell_bodies[] = "res/sprites/npcs/cell_bodies.png";
const char NPC_embed_trade_npcs[] = "res/sprites/npcs/trade_npcs.png";
const char NPC_embed_geoms[] = "res/sprites/npcs/geoms.png";
const char NPC_embed_randoms[] = "res/sprites/npcs/easter/randoms.png";
const char NPC_embed_smoke_red[] = "res/sprites/npcs/easter/smoke_red.png";
const char NPC_embed_blue_npcs[] = "res/sprites/npcs/blue_npcs.png";
const char NPC_embed_cliff_npcs[] = "res/sprites/npcs/cliffs_npcs.png";
const char NPC_embed_beach_npcs[] = "res/sprites/npcs/beach_npcs.png";
const char NPC_embed_hotel_npcs[] = "res/sprites/npcs/hotel_npcs.png";
As3List *NPC_windmill_info;
bool NPC_eyeboss_preview_played = false;

static const GameVT NPC_gvt = {
	.FlxBasic_destroy = (void *)NPC_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)NPC_update,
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
static const As3GcRef NPC_gcRefs[] = {
	{(uint16_t)offsetof(NPC, cameras), 0},
	{(uint16_t)offsetof(NPC, velocity), 0},
	{(uint16_t)offsetof(NPC, acceleration), 0},
	{(uint16_t)offsetof(NPC, drag), 0},
	{(uint16_t)offsetof(NPC, maxVelocity), 0},
	{(uint16_t)offsetof(NPC, scrollFactor), 0},
	{(uint16_t)offsetof(NPC, _point), 0},
	{(uint16_t)offsetof(NPC, _rect), 0},
	{(uint16_t)offsetof(NPC, last), 0},
	{(uint16_t)offsetof(NPC, path), 0},
	{(uint16_t)offsetof(NPC, origin), 0},
	{(uint16_t)offsetof(NPC, offset), 0},
	{(uint16_t)offsetof(NPC, scale), 0},
	{(uint16_t)offsetof(NPC, blend), 0},
	{(uint16_t)offsetof(NPC, framePixels), 0},
	{(uint16_t)offsetof(NPC, _animations), 0},
	{(uint16_t)offsetof(NPC, _curAnim), 0},
	{(uint16_t)offsetof(NPC, _callback), 1},
	{(uint16_t)offsetof(NPC, _pixels), 0},
	{(uint16_t)offsetof(NPC, _flashPoint), 0},
	{(uint16_t)offsetof(NPC, _flashRect), 0},
	{(uint16_t)offsetof(NPC, _flashRect2), 0},
	{(uint16_t)offsetof(NPC, _flashPointZero), 0},
	{(uint16_t)offsetof(NPC, _colorTransform), 0},
	{(uint16_t)offsetof(NPC, _matrix), 0},
	{(uint16_t)offsetof(NPC, parabola_thing), 0},
	{(uint16_t)offsetof(NPC, my_shadow), 0},
	{(uint16_t)offsetof(NPC, sfx), 1},
	{(uint16_t)offsetof(NPC, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(NPC, xml), 0},
	{(uint16_t)offsetof(NPC, parent), 1},
	{(uint16_t)offsetof(NPC, player), 0},
	{(uint16_t)offsetof(NPC, active_region), 1},
	{(uint16_t)offsetof(NPC, get_dialogue), 1},
	{(uint16_t)offsetof(NPC, sparkles), 0},
	{(uint16_t)offsetof(NPC, generic_update), 1},
	{(uint16_t)offsetof(NPC, windmill_blades), 0},
	{(uint16_t)offsetof(NPC, windmill_shell), 0},
	{(uint16_t)offsetof(NPC, lonk_bush), 0},
	{(uint16_t)offsetof(NPC, fields_easter_scene), 0},
};
const As3Class NPC_class = {
	"NPC", &FlxSprite_class, NULL,
	.gvt = &NPC_gvt,
	.gcRefs = NPC_gcRefs,
	.gcRefCount = 40,
};

NPC *NPC_new(As3Xml *_xml, Any _parent, Player *_player)
{
	if (!NPC_inited)
		NPC_static_init();
	NPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NPC_class;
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
	AS3_STORE_WB_ANY(self->get_dialogue, ANY_NULL);
	self->t = 0;
	self->tm = 0;
	self->ctr = 0;
	self->is_key = false;
	self->is_generic = false;
	AS3_STORE_WB_ANY(self->generic_update, ANY_NULL);
	self->radius = 0;
	self->rotational_velocity = 0.06;
	self->did_init = false;
	self->windmill_invis = 0.1;
	self->distance = 0;
	self->gen_id_sbr_blocker = 0;
	self->gen_id_happy_event = 1;
	self->gen_id_nexus_pad = 2;
	self->gen_id_windmill_stuff = 3;
	self->gen_id_cube_kings = 4;
	self->gen_id_eyeboss_preview = 5;
	self->gen_id_cliff_dog = 6;
	self->gen_id_quest_npc = 7;
	self->gen_id_easter_eggs = 8;
	self->gen_id_death_place = 9;
	self->gen_id_snowman = 10;
	self->gen_id_go_happy_blocker = 11;
	self->gen_id_hotelguy = 12;
	self->gen_id_hamster = 13;
	self->gen_id_chikapu = 14;
	self->gen_id_electric = 15;
	self->gen_id_marvin = 16;
	self->gen_id_melos = 17;
	self->gen_id_marina = 18;
	self->locked_ticks = 0;
	self->talk_tm = 3;
	self->talked = false;
	self->local_played_quest = false;
	NPC_ctor(self, _xml, _parent, _player);
	return self;
}

void NPC_ctor(NPC *self, As3Xml *_xml, Any _parent, Player *_player)
{
	int32_t i = 0;
	FlxSprite *blade = NULL;
	Point *center = NULL;
	FlxSprite *s = NULL;
	Number _t1;
	int _s2;
	const char *_t3;
	int _s4;
	Number _t5;
	int _s6;
	const char *_t7;
	int _s8;
	const char *_t9;
	int _s10;
	const char *_t11;
	self->cid = CLASS_ID_NPC_;
	AS3_STORE_FIELD(FlxGroup *, self, self->sparkles, FlxGroup_new(3));
	self->happy_tlx = AS3_INT((((Number)Registry_CURRENT_GRID_X * 160) + 80));
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_WB_ANY(self->parent, _parent);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->immovable = true;
	_t3 = as3_str_toString(AS3_NN(const char *, Xml_attr(self->xml, "type")));
	_s2 = as3_streq(_t3, "Cell_Body") ? 0 : as3_streq(_t3, "generic") ? 1 : as3_streq(_t3, "npc_test") ? 2 : as3_streq(_t3, "statue") ? 3 : as3_streq(_t3, "rock") ? 4 : as3_streq(_t3, "big_key") ? 5 : as3_streq(_t3, "biofilm") ? 6 : -1;
	switch (_s2) {
	case 0:
		/* exports from the Generic_NPC sprite in DAME. */
		/* The frame determines what actions it will have. */
		/* The mapping of DAME-frame to NPC is above */
		self->is_generic = true;
		FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_cell_bodies, true, false, 16, 16, false);
		AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_cell_body));
		AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2000), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
		dyn_callv_site(&_dx1, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(parseInt(Xml_attr(self->xml, "frame"))));
		break;
	case 1:
		self->is_generic = true;
		_t5 = parseInt(Xml_attr(self->xml, "frame"));
		_s4 = (_t5 == 0) ? 0 : (_t5 == 1) ? 1 : (_t5 == 2) ? 2 : (_t5 == self->gen_id_windmill_stuff) ? 3 : (_t5 == self->gen_id_cube_kings) ? 4 : (_t5 == self->gen_id_eyeboss_preview) ? 5 : (_t5 == self->gen_id_cliff_dog) ? 6 : (_t5 == self->gen_id_quest_npc) ? 7 : (_t5 == self->gen_id_easter_eggs) ? 8 : (_t5 == self->gen_id_death_place) ? 9 : (_t5 == self->gen_id_snowman) ? 10 : (_t5 == self->gen_id_go_happy_blocker) ? 11 : (_t5 == self->gen_id_hotelguy) ? 12 : (_t5 == self->gen_id_hamster) ? 13 : (_t5 == self->gen_id_chikapu) ? 14 : (_t5 == self->gen_id_electric) ? 15 : (_t5 == self->gen_id_marvin) ? 16 : (_t5 == self->gen_id_melos) ? 17 : (_t5 == self->gen_id_marina) ? 18 : 19;
		switch (_s4) {
		case 0:
			/* SBR blocker */
			Xml_setAttr(self->xml, "p", "2");
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_suburb_blocker));
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx2, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			FlxSprite_loadGraphic((FlxSprite *)self, Suburb_Walker_embed_suburb_folk, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(6), any_num(7)), 4, true);
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
			if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
				self->exists = false;
			}
			break;
		case 1:
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Happy_Started))) {
				self->exists = false;
			}
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_happy_event));
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx3, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			FlxSprite_makeGraphic((FlxSprite *)self, 1, 1, AS3_UINT(0x00123123), false, NULL);
			break;
		case 2:
			/* NEXUS Pad */
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_nexus_pad));
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx4, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_nexus_pad, true, false, 32, 32, false);
			self->width = 20;
			self->height = 16;
			AS3_NN(FlxPoint *, self->offset)->y = 6;
			self->y += 8;
			AS3_NN(FlxPoint *, self->offset)->x = 8;
			self->x += 8;
			if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
				V_FlxSprite_addAnimation(self, "on", LIST(any_num(3)), 12, true);
				V_FlxSprite_addAnimation(self, "off", LIST(any_num(2)), 12, true);
			} else {
				V_FlxSprite_addAnimation(self, "on", LIST(any_num(1)), 12, true);
				V_FlxSprite_addAnimation(self, "off", LIST(any_num(0)), 12, true);
			}
			FlxSprite_play((FlxSprite *)self, "off", false);
			break;
		case 3:
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx5, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_windmill));
			AS3_STORE_FIELD(As3List *, self, self->windmill_blades, List_new());
			for (i = 0; i < 3; i++) {
				blade = FlxSprite_new(0, 0, NULL);
				FlxSprite_loadGraphic((FlxSprite *)blade, NPC_embed_windmill_blade, true, false, 192, 192, false);
				switch (i) {
				case 1:
					V_FlxSprite_addAnimation(blade, "rotate", List_ofNums(_table18, 32), 20, true);
					FlxSprite_play((FlxSprite *)blade, "rotate", false);
					AS3_NN(FlxSprite *, blade)->_curFrame = AS3_UINT(any_to_num(List_get(NPC_windmill_info, 2)));
					AS3_NN(FlxSprite *, blade)->angle = any_to_num(List_get(NPC_windmill_info, 3));
					break;
				case 0:
					V_FlxSprite_addAnimation(blade, "rotate", List_ofNums(_table19, 32), 20, true);
					FlxSprite_play((FlxSprite *)blade, "rotate", false);
					AS3_NN(FlxSprite *, blade)->_curFrame = AS3_UINT(any_to_num(List_get(NPC_windmill_info, 0)));
					AS3_NN(FlxSprite *, blade)->angle = any_to_num(List_get(NPC_windmill_info, 1));
					break;
				case 2:
					V_FlxSprite_addAnimation(blade, "rotate", List_ofNums(_table20, 32), 20, true);
					FlxSprite_play((FlxSprite *)blade, "rotate", false);
					AS3_NN(FlxSprite *, blade)->_curFrame = AS3_UINT(any_to_num(List_get(NPC_windmill_info, 4)));
					AS3_NN(FlxSprite *, blade)->angle = any_to_num(List_get(NPC_windmill_info, 5));
					break;
					;
				}
				AS3_NN(FlxSprite *, blade)->visible = false;
				/* 0: Right, 1: up, 2: left, 3: down */
				dyn_callv_site(&_dx7, &NPC_class, dyn_get_site(&_dx6, &NPC_class, self->parent, "anim_tiles_group"), "add", 1, (Any[]){any_obj(blade)});
				/* Removed automagically. */
				List_push(AS3_NN(As3List *, self->windmill_blades), any_obj(blade));
			}
			AS3_STORE_FIELD(FlxSprite *, self, self->windmill_shell, FlxSprite_new(0, 0, NULL));
			FlxSprite_loadGraphic((FlxSprite *)self->windmill_shell, NPC_embed_windmill_shell, false, false, 48, 48, false);
			AS3_NN(FlxSprite *, self->windmill_shell)->x = (((Number)Registry_CURRENT_GRID_X * 160) + 32);
			AS3_NN(FlxSprite *, self->windmill_shell)->y = ((((Number)Registry_CURRENT_GRID_Y * 160) + 20) + 48);
			if (Registry_CURRENT_GRID_Y == 3) {
				AS3_NN(FlxSprite *, self->windmill_shell)->y -= 160;
			}
			dyn_callv_site(&_dx9, &NPC_class, dyn_get_site(&_dx8, &NPC_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->windmill_shell)});
			/* windmill_shell.visible = false; */
			center = Point_alloc((AS3_NN(FlxSprite *, self->windmill_shell)->x + 16), (AS3_NN(FlxSprite *, self->windmill_shell)->y + 16));
			dyn_set_site(&_dx10, &NPC_class, List_get(self->windmill_blades, 0), "x", any_num((center->x - 16)));
			dyn_set_site(&_dx11, &NPC_class, List_get(self->windmill_blades, 0), "y", any_num(((center->y - 192) + 32)));
			dyn_set_site(&_dx12, &NPC_class, List_get(self->windmill_blades, 1), "x", any_num(((center->x - 192) + 32)));
			dyn_set_site(&_dx13, &NPC_class, List_get(self->windmill_blades, 1), "y", any_num(((center->y - 192) + 32)));
			dyn_set_site(&_dx14, &NPC_class, List_get(self->windmill_blades, 2), "x", any_num(((center->x - 192) + 32)));
			dyn_set_site(&_dx15, &NPC_class, List_get(self->windmill_blades, 2), "y", any_num((center->y - 16)));
			FlxSprite_makeGraphic((FlxSprite *)self, 1, 1, AS3_UINT(0x00ffffff), false, NULL);
			break;
		case 4:
			/* marina_ANIMS_CUBE_KINGS */
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_cube_kings));
			/* add anmations ass needed */
			if (Registry_CURRENT_GRID_X < 5) {
				/* "gray" */
				FlxSprite_loadGraphic((FlxSprite *)self, Space_NPC_embed_space_npc, true, false, 32, 32, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(10), any_num(11)), 4, true);
				FlxSprite_play((FlxSprite *)self, "a", false);
				self->ctr = 0;
			} else {
				/* "color" */
				FlxSprite_loadGraphic((FlxSprite *)self, Space_NPC_embed_space_npc, true, false, 32, 32, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(12), any_num(13)), 4, true);
				FlxSprite_play((FlxSprite *)self, "a", false);
				self->ctr = 1;
			}
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new(self->x, ((self->y + 30) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx16, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(32), any_num(3), any_num(0x0000ff00)});
			break;
		case 5:
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new(self->x, ((self->y + 30) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx17, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(32), any_num(3), any_num(0x0000ff00)});
			FlxSprite_loadGraphic((FlxSprite *)self, Eye_Boss_eye_boss_water_sprite, true, false, 24, 24, false);
			V_FlxSprite_addAnimation(self, "blink", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(2), any_num(1), any_num(0)), 10, false);
			V_FlxSprite_addAnimation(self, "open", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 5, true);
			V_FlxSprite_addAnimation(self, "closed", LIST(any_num(3)), 0, true);
			FlxSprite_play((FlxSprite *)self, "closed", false);
			FlxSprite_set_alpha((FlxSprite *)self, 0);
			FlxSprite_set_frame((FlxSprite *)self, 3);
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_eyeboss_preview));
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Hotel_Boss_Dead_Idx))) {
				self->exists = false;
			}
			if (NPC_eyeboss_preview_played) {
				if (Math_random() > 0.3) {
					self->exists = false;
				}
			} else {
				NPC_eyeboss_preview_played = true;
			}
			break;
		case 6:
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx18, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			FlxSprite_loadGraphic((FlxSprite *)self, Dog_dog_sprite, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "walk", LIST(any_num(2), any_num(3)), 8, true);
			V_FlxSprite_addAnimation(self, "stop", LIST(any_num(0)), 12, true);
			FlxSprite_play((FlxSprite *)self, "stop", false);
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_cliff_dog));
			break;
		case 7:
			/* NPCs for the trade quest. (dialogue quest) */
			/* Need to be talked to in order, give you access to the shed */
			/* in northern GO that gives a hint to the post-game temple NW of OVERWORLD */
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx19, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_trade_npcs, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_quest_npc));
			_t7 = Registry_CURRENT_MAP_NAME;
			_s6 = as3_streq(_t7, "CLIFF") ? 0 : as3_streq(_t7, "BEACH") ? 1 : as3_streq(_t7, "FOREST") ? 2 : as3_streq(_t7, "FIELDS") ? 3 : as3_streq(_t7, "TRAIN") ? 4 : as3_streq(_t7, "SUBURB") ? 5 : as3_streq(_t7, "SPACE") ? 6 : as3_streq(_t7, "GO") ? 7 : -1;
			switch (_s6) {
			case 0:
				FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_cliff_npcs, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(1)), 2, true);
				V_FlxSprite_addAnimation(self, "move", LIST(any_num(1), any_num(3), any_num(1), any_num(5), any_num(1), any_num(1), any_num(1), any_num(0), any_num(2), any_num(0), any_num(4), any_num(0), any_num(0), any_num(1), any_num(1)), 3, false);
				break;
			case 1:
				FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_beach_npcs, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(0)), 2, true);
				V_FlxSprite_addAnimation(self, "turn", LIST(any_num(1)), 2, true);
				break;
			case 2:
				FlxSprite_loadGraphic((FlxSprite *)self, Forest_NPC_embed_forest_npcs, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(10), any_num(10), any_num(10), any_num(11), any_num(10), any_num(10), any_num(10), any_num(12)), 3, true);
				break;
			case 3:
				FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 32, 32, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(15), any_num(16), any_num(17), any_num(17), any_num(18), any_num(18)), 18, true);
				AS3_STORE_FIELD(FlxSprite *, self, self->lonk_bush, FlxSprite_new((self->x + 16), (self->y + 32), NULL));
				FlxSprite_loadGraphic((FlxSprite *)self->lonk_bush, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
				FlxSprite_set_frame(self->lonk_bush, 30);
				self->width = (self->height = 16);
				self->y += 16;
				AS3_NN(FlxPoint *, self->offset)->y = 16;
				dyn_callv_site(&_dx21, &NPC_class, dyn_get_site(&_dx20, &NPC_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->lonk_bush)});
				break;
			case 4:
				/* CELLc */
				FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_cell_bodies, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(8)), 0, true);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(8)), 0, true);
				V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(9)), 0, true);
				V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(10)), 0, true);
				V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(11)), 0, true);
				FlxSprite_play((FlxSprite *)self, "idle_d", false);
				break;
			case 5:
				FlxSprite_loadGraphic((FlxSprite *)self, Suburb_Walker_embed_suburb_folk, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(0), any_num(1)), 4, true);
				break;
			case 6:
				FlxSprite_loadGraphic((FlxSprite *)self, Space_NPC_embed_space_npc, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(0), any_num(10), any_num(1), any_num(11)), 10, true);
				break;
			case 7:
				FlxSprite_loadGraphic((FlxSprite *)self, NPC_note_rock, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "a", LIST(any_num(0)), 12, true);
				break;
				;
			}
			FlxSprite_play((FlxSprite *)self, "a", false);
			break;
		case 8:
			/* MARINA_ANIMS_GEOMS */
			_t9 = Registry_CURRENT_MAP_NAME;
			_s8 = as3_streq(_t9, "REDCAVE") ? 0 : as3_streq(_t9, "APARTMENT") ? 1 : as3_streq(_t9, "FIELDS") ? 2 : -1;
			switch (_s8) {
			case 0:
				/* smoking guy hidden in redcave */
				AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
				dyn_callv_site(&_dx22, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(36), any_num(36), any_num(0x0000ff00)});
				AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_easter));
				FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_smoke_red, false, true, 32, 32, false);
				break;
			case 1:
				/* Hidden something in roof of apartment */
				AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
				dyn_callv_site(&_dx23, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
				AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_easter));
				FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_randoms, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "APT", LIST(any_num(0)), 10, true);
				FlxSprite_play((FlxSprite *)self, "APT", false);
				break;
			case 2:
				/* Rabbit (Olive) */
				AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_easter));
				AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
				dyn_callv_site(&_dx24, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
				FlxSprite_loadGraphic((FlxSprite *)self, Forest_NPC_embed_forest_npcs, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(self, "idle", LIST(any_num(30)), 4, true);
				V_FlxSprite_addAnimation(self, "hop", LIST(any_num(32), any_num(33), any_num(32), any_num(33)), 4, false);
				break;
				;
			}
			break;
		case 9:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_death_place));
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx25, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			self->visible = false;
			break;
		case 10:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_snowman));
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx26, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_blue_npcs, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "melt", LIST(any_num(2), any_num(3), any_num(4), any_num(5), any_num(6)), 8, false);
			FlxSprite_set_frame((FlxSprite *)self, 0);
			if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
				FlxSprite_set_frame((FlxSprite *)self, 6);
			} else {
				Xml_setAttr(self->xml, "alive", "true");
				Xml_setAttr(self->xml, "p", "1");
			}
			break;
		case 11:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_go_happy_blocker));
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx27, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Blue_Done))) {
				self->exists = false;
			}
			FlxSprite_loadGraphic((FlxSprite *)self, Briar_Boss_embed_ground_thorn, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "a", LIST(any_num(7), any_num(11)), 8, true);
			FlxSprite_play((FlxSprite *)self, "a", false);
			self->y += 8;
			break;
		case 12:
			FlxSprite_loadGraphic((FlxSprite *)self, NPC_embed_hotel_npcs, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_hotel_guy));
			V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(0)), 8, true);
			V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(1)), 8, true);
			V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(2)), 8, true);
			V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(3)), 8, true);
			FlxSprite_play((FlxSprite *)self, "idle_u", false);
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx28, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			break;
		case 13:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_fields_easter));
			AS3_STORE_FIELD(const char *, self, self->fields_easter_scene, "hamster");
			FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx29, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			V_FlxSprite_addAnimation(self, "a", LIST(any_num(80), any_num(81)), 4, true);
			FlxSprite_play((FlxSprite *)self, "a", false);
			break;
		case 14:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_fields_easter));
			AS3_STORE_FIELD(const char *, self, self->fields_easter_scene, "chikapu");
			FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx30, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			V_FlxSprite_addAnimation(self, "a", LIST(any_num(82), any_num(83)), 4, true);
			FlxSprite_play((FlxSprite *)self, "a", false);
			break;
		case 15:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_fields_easter));
			AS3_STORE_FIELD(const char *, self, self->fields_easter_scene, "electric");
			FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx31, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			V_FlxSprite_addAnimation(self, "a", LIST(any_num(84), any_num(85)), 4, true);
			FlxSprite_play((FlxSprite *)self, "a", false);
			break;
		case 16:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_fields_easter));
			AS3_STORE_FIELD(const char *, self, self->fields_easter_scene, "marvin");
			FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx32, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			V_FlxSprite_addAnimation(self, "a", LIST(any_num(86), any_num(87)), 4, true);
			FlxSprite_play((FlxSprite *)self, "a", false);
			break;
		case 17:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_easter));
			AS3_STORE_FIELD(const char *, self, self->fields_easter_scene, "melos");
			FlxSprite_loadGraphic((FlxSprite *)self, EndingState_embed_dev_npcs, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx33, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			V_FlxSprite_addAnimation(self, "a", LIST(any_num(0)), 4, true);
			FlxSprite_play((FlxSprite *)self, "a", false);
			break;
		case 18:
			AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_gu_easter));
			AS3_STORE_FIELD(const char *, self, self->fields_easter_scene, "marina");
			FlxSprite_loadGraphic((FlxSprite *)self, EndingState_embed_dev_npcs, true, false, 16, 16, false);
			AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
			dyn_callv_site(&_dx34, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
			V_FlxSprite_addAnimation(self, "a", LIST(any_num(10)), 4, true);
			FlxSprite_play((FlxSprite *)self, "a", false);
			break;
		case 19:
			/* Load some graphic */
			/* Sets width/height */
			/* Set update function */
			break;
			;
		}
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, NPC_npc_spritesheet, true, false, 16, 16, false);
		AS3_STORE_WB_ANY(self->active_region, any_obj(FlxSprite_new((self->x - 2), ((self->y - 2) + Registry_HEADER_HEIGHT), NULL)));
		dyn_callv_site(&_dx35, &NPC_class, self->active_region, "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0x0000ff00)});
		AS3_STORE_WB_ANY(self->get_dialogue, any_fn(self, (void *)NPC_dialogue_test));
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, NPC_sage_statue, true, false, 16, 16, false);
		self->height = 16;
		/* offset.y = 16 - 8; */
		/* y += 16; */
		AS3_STORE_WB_ANY(self->active_region, any_obj(FlxObject_new(self->x, self->y, 20, 20)));
		AS3_STORE_WB_ANY(self->get_dialogue, any_fn(self, (void *)NPC_dialogue_statue));
		break;
	case 4:
		AS3_STORE_WB_ANY(self->get_dialogue, any_fn(self, (void *)NPC_dialogue_rock));
		if (as3_streq(Registry_CURRENT_MAP_NAME, "SPACE")) {
			FlxSprite_loadGraphic((FlxSprite *)self, Space_NPC_embed_space_npc, true, false, 16, 16, false);
			if (Registry_CURRENT_GRID_X > 5) {
				FlxSprite_set_frame((FlxSprite *)self, 31);
			} else {
				FlxSprite_set_frame((FlxSprite *)self, 30);
			}
		} else if (as3_streq(Registry_CURRENT_MAP_NAME, "TRAIN")) {
			FlxSprite_loadGraphic((FlxSprite *)self, NPC_note_rock, true, false, 16, 16, false);
			FlxSprite_set_frame((FlxSprite *)self, 1);
		} else {
			FlxSprite_loadGraphic((FlxSprite *)self, NPC_note_rock, true, false, 16, 16, false);
		}
		AS3_STORE_WB_ANY(self->active_region, any_obj(FlxObject_new(self->x, self->y, 20, 20)));
		break;
	case 5:
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			self->exists = false;
		}
		AS3_STORE_WB_ANY(self->active_region, any_obj(FlxObject_new(self->x, self->y, 20, 20)));
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		FlxSprite_loadGraphic((FlxSprite *)self, NPC_key_green_embed, false, false, 16, 16, false);
		_t11 = Registry_CURRENT_MAP_NAME;
		_s10 = as3_streq(_t11, "BEDROOM") ? 0 : as3_streq(_t11, "REDCAVE") ? 1 : as3_streq(_t11, "CROWD") ? 2 : -1;
		switch (_s10) {
		case 0:
			FlxSprite_set_frame((FlxSprite *)self, 0);
			break;
		case 1:
			FlxSprite_set_frame((FlxSprite *)self, 2);
			break;
		case 2:
			FlxSprite_set_frame((FlxSprite *)self, 4);
			break;
			;
		}
		self->width = 9;
		AS3_NN(FlxPoint *, self->offset)->x = 3;
		self->x += 3;
		self->tm = 0.8;
		for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->sparkles)); i++) {
			s = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)s, NPC_key_sparkle_embed, true, false, 7, 7, false);
			V_FlxSprite_addAnimation(s, "sparkle", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 8, false);
			FlxSprite_play((FlxSprite *)s, "sparkle", false);
			AS3_NN(FlxSprite *, s)->visible = false;
			V_FlxGroup_add(self->sparkles, (FlxBasic *)s);
		}
		AS3_STORE_FIELD(FlxSprite *, self, self->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", false, 8)));
		FlxSprite_set_frame(self->my_shadow, 1);
		Xml_setAttr(self->xml, "p", "2");
		dyn_callv_site(&_dx37, &NPC_class, dyn_get_site(&_dx36, &NPC_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->sparkles)});
		dyn_callv_site(&_dx39, &NPC_class, dyn_get_site(&_dx38, &NPC_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->my_shadow)});
		self->is_key = true;
		break;
	case 6:
		FlxSprite_loadGraphic((FlxSprite *)self, NPC_npc_biofilm, true, false, 32, 32, false);
		AS3_STORE_WB_ANY(self->active_region, any_obj(FlxObject_new(0, 0, 1, 1)));
		V_FlxSprite_addAnimation(self, "move", LIST(any_num(0)), 8, true);
		V_FlxSprite_addAnimation(self, "break", LIST(any_num(1)), 7, false);
		V_FlxSprite_addAnimation(self, "broken", LIST(any_num(1)), 2, false);
		if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
			FlxSprite_play((FlxSprite *)self, "broken", false);
			Registry_Event_Biofilm_Broken = true;
		} else {
			FlxSprite_play((FlxSprite *)self, "move", false);
		}
		self->is_generic = true;
		AS3_STORE_WB_ANY(self->generic_update, any_fn(self, (void *)NPC_update_biofilm));
		break;
		;
	}
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
}

void NPC_gu_fields_easter(NPC *self)
{
	AS3_SELF(self);
	self->immovable = true;
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, AS3_ANY_TO(FlxObject *, self->active_region, &FlxObject_class))) {
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, self->fields_easter_scene, "FIELDS", (-1), false);
	}
}

void NPC_gu_hotel_guy(NPC *self)
{
	AS3_SELF(self);
	self->immovable = true;
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, AS3_ANY_TO(FlxObject *, self->active_region, &FlxObject_class))) {
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, "one", "HOTEL", (-1), false);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
	}
}

void NPC_gu_go_happy_blocker(NPC *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx40, &NPC_class, self->parent, "state"), dyn_get_site(&_dx41, &NPC_class, self->parent, "S_TRANSITION"))) {
		return;
	}
	if (AS3_NN(Player *, self->player)->x < ((((Number)Registry_CURRENT_GRID_X * 160) + 16))) {
		AS3_NN(Player *, self->player)->x = (((Number)Registry_CURRENT_GRID_X * 160) + 16);
	}
	return;
}

void NPC_gu_snowman(NPC *self)
{
	int32_t gx = 0;
	int32_t gy = 0;
	int32_t pos = 0;
	AS3_SELF(self);
	if ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)7) {
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		if (((false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) && V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("...");
			Player_be_idle((Player *)self->player);
		}
		return;
	}
	gx = Registry_CURRENT_GRID_X;
	gy = Registry_CURRENT_GRID_Y;
	if ((((false == self->talked) && (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()))) && V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		if ((gx == 0) && (gy == 1)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_snowman_one, "", 0, false);
		} else if ((gx == 1) && (gy == 1)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_snowman_one, "", 2, false);
		} else if ((gx == 1) && (gy == 2)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_snowman_one, "", 4, false);
		}
		Player_be_idle((Player *)self->player);
		self->talked = true;
	}
	if (((false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) && (self->talked == true)) && ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)7)) {
		FlxSprite_play((FlxSprite *)self, "melt", false);
		Xml_setAttr(self->xml, "alive", "false");
	}
	self->talk_tm -= FlxG_elapsed;
	if ((false == self->talked) && (self->talk_tm < 0)) {
		self->talk_tm = 500000;
		Player_be_idle((Player *)self->player);
		if ((gx == 0) && (gy == 1)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_snowman_one, "", 1, false);
		} else if ((gx == 1) && (gy == 1)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_snowman_one, "", 3, false);
		} else if ((gx == 1) && (gy == 2)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_snowman_one, "", 5, false);
		}
	}
}

/* Area you enter if you die and don't continue. When passing through this, */
/* send game state to title screen after fading */
void NPC_gu_death_place(NPC *self)
{
	int32_t tl = 0;
	Any _t1;
	AS3_SELF(self);
	tl = AS3_INT((((Number)Registry_CURRENT_GRID_Y * 160) + 20));
	_t1 = dyn_get_site(&_dx42, &NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "darkness"), dyn_set_site(&_dx43, &NPC_class, _t1, "alpha", any_num(Math_max(0.8, ((Number)((AS3_NN(Player *, self->player)->y - tl)) / 120.0))));
	if ((any_to_num(dyn_get_site(&_dx45, &NPC_class, dyn_get_site(&_dx44, &NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "darkness"), "alpha")) > 0.95) && (((AS3_NN(Player *, self->player)->y - tl)) > 140)) {
		Registry_E_DESTROY_PLAYSTATE = true;
		(Registry_inited ? (void)0 : Registry_static_init()), Registry_cleanup_on_map_change();
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		/* Disabled when you chose "No" from death screen */
		FlxG_switchState((FlxState *)TitleState_new());
	}
}

void NPC_gu_easter(NPC *self)
{
	int _s1;
	const char *_t2;
	int _s3;
	const char *_t4;
	FlxPoint *_t5;
	FlxPoint *_t6;
	AS3_SELF(self);
	self->immovable = true;
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	if (V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		Player_be_idle((Player *)self->player);
		_t2 = Registry_CURRENT_MAP_NAME;
		_s1 = as3_streq(_t2, "REDCAVE") ? 0 : as3_streq(_t2, "APARTMENT") ? 1 : as3_streq(_t2, "FIELDS") ? 2 : as3_streq(_t2, "DEBUG") ? 3 : -1;
		switch (_s1) {
		case 0:
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_easter_egg, "", (-1), false);
			break;
		case 1:
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_easter_egg, "", (-1), false);
			break;
		case 2:
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_easter_egg, "", (-1), false);
			break;
		case 3:
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, self->fields_easter_scene, "", (-1), false);
			break;
			;
		}
	}
	_t4 = Registry_CURRENT_MAP_NAME;
	_s3 = as3_streq(_t4, "REDCAVE") ? 0 : as3_streq(_t4, "APARTMENT") ? 1 : as3_streq(_t4, "FIELDS") ? 2 : -1;
	switch (_s3) {
	case 0:
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_turn_on_effect(PlayState_GFX_DISCO);
		FlxSprite_set_alpha((FlxSprite *)self, (0.6 + (0.4 * Math_random())));
		_t5 = self->scale, AS3_NN(FlxPoint *, _t5)->x = (0.8 + (0.4 * Math_random()));
		_t6 = self->scale, AS3_NN(FlxPoint *, _t6)->y = (0.8 + (0.4 * Math_random()));
		break;
	case 1:
		break;
	case 2:
		if (self->ctr == 0) {
			FlxSprite_play((FlxSprite *)self, "idle", false);
			self->t += FlxG_elapsed;
			if (self->t > 1.4) {
				self->t = 0;
				self->ctr = 1;
			}
		} else if (self->ctr == 1) {
			FlxSprite_play((FlxSprite *)self, "hop", false);
			AS3_NN(FlxPoint *, self->scale)->x = 1;
			AS3_NN(FlxPoint *, self->velocity)->x = 25;
			self->ctr = 2;
		} else if (self->ctr == 2) {
			if ((int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames)->length) - 1) == (int64_t)self->_curFrame) {
				FlxSprite_play((FlxSprite *)self, "idle", false);
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
				self->ctr = 3;
			}
		} else if (self->ctr == 3) {
			self->t += FlxG_elapsed;
			if (self->t > 1.6) {
				self->t = 0;
				self->ctr = 4;
				AS3_NN(FlxPoint *, self->velocity)->x = (-25);
				AS3_NN(FlxPoint *, self->scale)->x = (-1);
				FlxSprite_play((FlxSprite *)self, "hop", false);
			}
		} else if (self->ctr == 4) {
			if ((int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames)->length) - 1) == (int64_t)self->_curFrame) {
				FlxSprite_play((FlxSprite *)self, "idle", false);
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
				self->ctr = 0;
			}
		}
		break;
		;
	}
}

/* Only play the Quest NPC dialogue once per entrance into the current room */
void NPC_gu_quest_npc(NPC *self)
{
	As3List *a = NULL;
	const char *n = NULL;
	bool b = false;
	AS3_SELF(self);
	self->immovable = true;
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	if (((false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) && V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		Player_be_idle((Player *)self->player);
		self->immovable = true;
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
		a = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States));
		n = Registry_CURRENT_MAP_NAME;
		b = false;
		if (as3_streq(n, "CLIFF") && any_eq(any_bool(false), List_get(a, Registry_GE_QUEST_BEACH))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_CLIFF, any_bool(true)));
			FlxSprite_play((FlxSprite *)self, "move", false);
		} else if ((as3_streq(n, "BEACH") && any_eq(any_bool(false), List_get(a, Registry_GE_QUEST_FOREST))) && any_eq(any_bool(true), List_get(a, Registry_GE_QUEST_CLIFF))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_BEACH, any_bool(true)));
		} else if ((as3_streq(n, "FOREST") && any_eq(any_bool(false), List_get(a, Registry_GE_QUEST_FIELDS))) && any_eq(any_bool(true), List_get(a, Registry_GE_QUEST_BEACH))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_FOREST, any_bool(true)));
		} else if ((as3_streq(n, "FIELDS") && any_eq(any_bool(false), List_get(a, Registry_GE_QUEST_CELL))) && any_eq(any_bool(true), List_get(a, Registry_GE_QUEST_FOREST))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_FIELDS, any_bool(true)));
		} else if ((as3_streq(n, "TRAIN") && any_eq(any_bool(false), List_get(a, Registry_GE_QUEST_SUBURB))) && any_eq(any_bool(true), List_get(a, Registry_GE_QUEST_FIELDS))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_CELL, any_bool(true)));
		} else if ((as3_streq(n, "SUBURB") && any_eq(any_bool(false), List_get(a, Registry_GE_QUEST_SPACE))) && any_eq(any_bool(true), List_get(a, Registry_GE_QUEST_CELL))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_SUBURB, any_bool(true)));
		} else if ((as3_streq(n, "SPACE") && any_eq(any_bool(false), List_get(a, Registry_GE_QUEST_GO))) && any_eq(any_bool(true), List_get(a, Registry_GE_QUEST_SUBURB))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_SPACE, any_bool(true)));
		} else if (as3_streq(n, "GO") && any_eq(any_bool(true), List_get(a, Registry_GE_QUEST_SPACE))) {
			b = any_to_bool(List_set(a, Registry_GE_QUEST_GO, any_bool(true)));
		}
		/* If the previous thing was done and the next is not done, play the event dialogue. */
		/* Otherwise, play normal dialogue. */
		if ((true == b) && (false == self->local_played_quest)) {
			self->local_played_quest = true;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_quest_event, n, (-1), false);
		} else {
			if ((as3_streq(n, "BEACH") || as3_streq(n, "FOREST")) || as3_streq(n, "CLIFF")) {
				if (as3_streq(n, "CLIFF")) {
					FlxSprite_play((FlxSprite *)self, "move", false);
				}
				if ((S_NPC_inited ? (void)0 : S_NPC_static_init()), S_NPC_check_to_play_second(DH_name_generic_npc, DH_scene_generic_npc_any_quest_normal, n)) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_second, n, (-1), false);
				} else {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_quest_normal, n, (-1), false);
				}
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_generic_npc_any_quest_normal, n, (-1), false);
			}
		}
		if (as3_streq(n, "TRAIN")) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
		}
		if (as3_streq(n, "BEACH")) {
			FlxSprite_play((FlxSprite *)self, "turn", false);
		}
	}
	/* for debugging */
	/* if (FlxG.keys.justPressed("W")) Registry.GE_States[Registry.GE_Bedroom_Boss_Dead_Idx] = true; */
	if (as3_streq(Registry_CURRENT_MAP_NAME, "FIELDS")) {
		AS3_NN(FlxSprite *, self->lonk_bush)->immovable = true;
		dyn_set_site(&_dx46, &NPC_class, self->active_region, "x", any_num((self->x - 2)));
		dyn_set_site(&_dx47, &NPC_class, self->active_region, "y", any_num((self->y - 2)));
		FlxG_collide((FlxBasic *)self->lonk_bush, (FlxBasic *)self->player, any_obj(NULL));
		if (((false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->lonk_bush, false, NULL)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_generic_npc, DH_scene_rank_bush, "", (-1), false);
		}
	}
	/* Other behavior, possibly.. */
}

/* Other behavior, possibly.. */
void NPC_gu_cliff_dog(NPC *self)
{
	AS3_SELF(self);
	self->t += FlxG_elapsed;
	if (self->ctr == 0) {
		/* Still left */
		if (self->t > 1) {
			if (Math_random() > 0.6) {
				self->t = 0;
				self->ctr = 1;
				FlxSprite_play((FlxSprite *)self, "walk", false);
				AS3_NN(FlxPoint *, self->scale)->x = 1;
				AS3_NN(FlxPoint *, self->velocity)->x = 15;
			}
		}
	} else if (self->ctr == 1) {
		/* move l -> r */
		if (self->t > 1) {
			self->t = 0;
			self->ctr = 3;
			FlxSprite_play((FlxSprite *)self, "stop", false);
			AS3_NN(FlxPoint *, self->scale)->x = 1;
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
		}
	} else if (self->ctr == 2) {
		/* move r _> l */
		if (self->t > 1) {
			self->t = 0;
			self->ctr = 0;
			AS3_NN(FlxPoint *, self->scale)->x = 1;
			FlxSprite_play((FlxSprite *)self, "stop", false);
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
		}
	} else {
		if (self->t > 1) {
			if (Math_random() > 0.6) {
				self->t = 0;
				self->ctr = 2;
				AS3_NN(FlxPoint *, self->scale)->x = (-1);
				FlxSprite_play((FlxSprite *)self, "walk", false);
				AS3_NN(FlxPoint *, self->velocity)->x = (-15);
			}
		}
	}
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	dyn_set_site(&_dx48, &NPC_class, self->active_region, "x", any_num((self->x - 2)));
	dyn_set_site(&_dx49, &NPC_class, self->active_region, "y", any_num((self->y - 2)));
	if (V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		Player_be_idle((Player *)self->player);
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_cliff_dog, DH_scene_cliff_dog_top_left, "", (-1), false);
	}
}

void NPC_gu_cell_body(NPC *self)
{
	AS3_SELF(self);
}

void NPC_gu_eyeboss_preview(NPC *self)
{
	AS3_SELF(self);
	switch (self->ctr) {
	case 0:
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.008));
		if (FlxSprite_get_alpha((FlxSprite *)self) >= 1) {
			self->ctr++;
			FlxSprite_play((FlxSprite *)self, "open", false);
		}
		break;
	case 1:
		if (self->finished) {
			self->ctr++;
			FlxSprite_play((FlxSprite *)self, "blink", false);
		}
		break;
	case 2:
		if (self->finished) {
			self->ctr++;
		}
		break;
	case 3:
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.05));
		break;
		;
	}
}

void NPC_gu_cube_kings(NPC *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	if (V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		switch (self->ctr) {
		case 0:
			/* gray */
			if (!((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
				Player_be_idle((Player *)self->player);
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_cube_king, DH_scene_cube_king_space_gray, "", (-1), false);
			}
			break;
		case 1:
			/* color */
			if (!((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_cube_king, DH_scene_cube_king_space_color, "", (-1), false);
			}
			break;
			;
		}
	}
}

void NPC_gu_windmill(NPC *self)
{
	FlxSprite *b = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	/* rotate the blades */
	/* RULD' */
	self->windmill_invis -= FlxG_elapsed;
	for (i = 0; i < 3; i++) {
		b = AS3_ITEM_TO(FlxSprite *, List_get(self->windmill_blades, i), List_getObj(self->windmill_blades, i), &FlxSprite_class);
		if (self->windmill_invis < 0) {
			AS3_NN(FlxSprite *, b)->visible = true;
		}
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening), any_num(0))) {
			As3_traceOn ? as3_trace(as3_num_str(1)) : (void)0;
			if (i == 0) {
				FlxSprite_set_frame(b, 0);
			}
			if (i == 1) {
				FlxSprite_set_frame(b, 8);
			}
			if (i == 2) {
				FlxSprite_set_frame(b, 16);
			}
		} else {
			if (AS3_NN(FlxSprite *, b)->_curAnim == NULL) {
				FlxSprite_play((FlxSprite *)b, "rotate", false);
			}
		}
		switch (i) {
		case 0:
			if ((int64_t)(AS3_NN(FlxSprite *, b)->_curFrame) >= (int64_t)24) {
				AS3_NN(FlxSprite *, b)->angle = 270;
			} else {
				AS3_NN(FlxSprite *, b)->angle = 0;
			}
			break;
		case 1:
			if ((int64_t)(AS3_NN(FlxSprite *, b)->_curFrame) >= (int64_t)16) {
				AS3_NN(FlxSprite *, b)->angle = 180;
			} else {
				AS3_NN(FlxSprite *, b)->angle = 270;
			}
			break;
		case 2:
			if ((int64_t)(AS3_NN(FlxSprite *, b)->_curFrame) >= (int64_t)8) {
				AS3_NN(FlxSprite *, b)->angle = 90;
			} else {
				AS3_NN(FlxSprite *, b)->angle = 180;
			}
			break;
			;
		}
		NPC_set_pos((NPC *)self, b);
		List_set(NPC_windmill_info, AS3_INT(((Number)2 * i)), any_num(AS3_NN(FlxSprite *, b)->_curFrame));
		List_set(NPC_windmill_info, AS3_INT((((Number)2 * i) + 1)), any_num(AS3_NN(FlxSprite *, b)->angle));
	}
}

void NPC_set_pos(NPC *self, FlxSprite *blade)
{
	Point *center = NULL;
	int _s1;
	Number _t2;
	AS3_SELF(self);
	center = Point_alloc((AS3_NN(FlxSprite *, self->windmill_shell)->x + 16), (AS3_NN(FlxSprite *, self->windmill_shell)->y + 16));
	_t2 = AS3_NN(FlxSprite *, blade)->angle;
	_s1 = (_t2 == 0) ? 0 : (_t2 == 90) ? 1 : (_t2 == 180) ? 2 : (_t2 == 270) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxSprite *, blade)->x = (center->x - 16);
		AS3_NN(FlxSprite *, blade)->y = ((center->y - 192) + 32);
		break;
	case 1:
		AS3_NN(FlxSprite *, blade)->x = (center->x - 16);
		AS3_NN(FlxSprite *, blade)->y = (center->y - 16);
		break;
	case 2:
		AS3_NN(FlxSprite *, blade)->x = ((center->x - 192) + 32);
		AS3_NN(FlxSprite *, blade)->y = (center->y - 16);
		break;
	case 3:
		AS3_NN(FlxSprite *, blade)->x = ((center->x - 192) + 32);
		AS3_NN(FlxSprite *, blade)->y = ((center->y - 192) + 32);
		break;
		;
	}
}

void NPC_gu_nexus_pad(NPC *self)
{
	AS3_SELF(self);
	/* If on, beep, if press c, warp */
	/* if off.. */
	/* off */
	if (!self->did_init) {
		self->did_init = true;
		dyn_callv_site(&_dx51, &NPC_class, dyn_get_site(&_dx50, &NPC_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
		dyn_callv_site(&_dx53, &NPC_class, dyn_get_site(&_dx52, &NPC_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
	}
	if (self->ctr == 0) {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
			self->ctr = 1;
			FlxSprite_play((FlxSprite *)self, "on", false);
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
		}
	} else {
		if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL))) {
			self->ctr = 0;
			FlxSprite_play((FlxSprite *)self, "off", false);
		}
		if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			NPC_load_nexus_data();
			dyn_set_site(&_dx54, &NPC_class, self->parent, "SWITCH_MAPS", any_bool(true));
		}
	}
}

void NPC_gu_happy_event(NPC *self)
{
	AS3_SELF(self);
	switch (self->ctr) {
	case 0:
		Registry_volume_scale -= 0.015;
		if ((AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND) && (AS3_NN(Player *, self->player)->x < self->happy_tlx)) {
			Registry_volume_scale = 0;
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->red_cave_rise));
			FlxG_shake(0.02, 1.0, any_obj(NULL), true, 0);
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_happy_npc, DH_scene_happy_npc_briar, "", (-1), false);
			Player_be_idle((Player *)self->player);
			self->ctr++;
		}
		break;
	case 1:
		FlxG_shake(0.02, 0.1, any_obj(NULL), true, 0);
		if ((((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) && !(AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->red_cave_rise)->playing)) {
			self->ctr++;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
			FlxG_flash(0xffff0000u, 1, any_obj(NULL), false);
			Registry_volume_scale = 1;
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Happy_Started, any_bool(true));
			dyn_callv_site(&_dx55, &NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "ext_make_anims", 0, NULL);
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "HAPPY");
			dyn_set_site(&_dx57, &NPC_class, dyn_get_site(&_dx56, &NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "darkness"), "visible", any_bool(true));
			(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		}
		break;
		;
	}
}

void NPC_gu_suburb_blocker(NPC *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx58, &NPC_class, self->active_region, "x", any_num((self->x - 2)));
	dyn_set_site(&_dx59, &NPC_class, self->active_region, "y", any_num((self->y - 2)));
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	if (self->ctr == 0) {
		if (any_eq(dyn_get_site(&_dx60, &NPC_class, self->parent, "state"), dyn_get_site(&_dx61, &NPC_class, self->parent, "S_NORMAL"))) {
			if ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
				Player_be_idle((Player *)self->player);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->player), any_obj(self), "walk");
				if (Registry_Event_Nr_Suburb_Killed < 6) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_blocker, DH_scene_suburb_blocker_one, "", 0, false);
				} else if (Registry_Event_Nr_Suburb_Killed < 9) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_blocker, DH_scene_suburb_blocker_one, "", 1, false);
				} else if (Registry_Event_Nr_Suburb_Killed < 10) {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_blocker, DH_scene_suburb_blocker_one, "", 2, false);
				} else {
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_suburb_blocker, DH_scene_suburb_blocker_one, "", 3, false);
					self->ctr = 1;
				}
			}
		}
	} else if (self->ctr == 1) {
		FlxObject_flicker((FlxObject *)self, 0.5);
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.01));
		if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
			self->ctr = 2;
		}
	} else if (self->ctr == 2) {
		Xml_setAttr(self->xml, "alive", "false");
		self->exists = false;
	}
}

void NPC_update_biofilm(NPC *self)
{
	AS3_SELF(self);
	if (!self->did_init) {
		self->did_init = true;
		dyn_callv_site(&_dx63, &NPC_class, dyn_get_site(&_dx62, &NPC_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self), any_bool(true)});
		dyn_callv_site(&_dx65, &NPC_class, dyn_get_site(&_dx64, &NPC_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
	}
	if (as3_streq(Xml_attr(self->xml, "alive"), "true") && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_ENTER_FALL)) {
		self->ctr = 1;
	}
	if (self->ctr == 0) {
	} else if (self->ctr == 1) {
		if (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->y < 16) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->broom_hit));
			FlxSprite_play((FlxSprite *)self, "break", false);
			Xml_setAttr(self->xml, "alive", "false");
			Registry_Event_Biofilm_Broken = true;
			self->ctr = 0;
		}
	}
}

void NPC_update(NPC *self)
{
	AS3_SELF(self);
	if (self->is_key) {
		NPC_big_key_update((NPC *)self);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	} else if (self->is_generic) {
		any_callv(self->generic_update, 0, NULL);
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	dyn_set_site(&_dx66, &NPC_class, self->active_region, "x", any_num((self->x - 2)));
	dyn_set_site(&_dx67, &NPC_class, self->active_region, "y", any_num((self->y - 2)));
	if (any_eq(dyn_get_site(&_dx68, &NPC_class, self->parent, "state"), dyn_get_site(&_dx69, &NPC_class, self->parent, "S_NORMAL"))) {
		if ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
			any_callv(self->get_dialogue, 0, NULL);
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->player), any_obj(self), "idle");
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void NPC_big_key_update(NPC *self)
{
	FlxSprite *sparkle = NULL;
	int32_t sub_ctr = 0;
	uint32_t _i1;
	As3List *_l1;
	FlxSprite *_t2;
	Number _t3;
	Number _t4;
	FlxSprite *_t5;
	Number _t6;
	Number _t7;
	Any _t8;
	int _s9;
	const char *_t10;
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->my_shadow)->x = self->x;
	AS3_NN(FlxSprite *, self->my_shadow)->y = self->y;
	/* Make sparkles */
	self->t += FlxG_elapsed;
	if (self->t > self->tm) {
		for (_l1 = AS3_NN(FlxGroup *, self->sparkles)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			sparkle = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			if (sparkle == NULL) {
				continue;
			}
			if (AS3_NN(FlxSprite *, sparkle)->finished) {
				AS3_NN(FlxSprite *, sparkle)->visible = true;
				_t2 = sparkle, AS3_NN(FlxSprite *, _t2)->x = (_t3 = (self->x - 2), (_t3 + (_t4 = ((self->width + 4)), (_t4 * Math_random()))));
				_t5 = sparkle, AS3_NN(FlxSprite *, _t5)->y = ((_t6 = (self->y - 3), (_t6 + (_t7 = ((self->height + 6)), (_t7 * Math_random())))) - AS3_NN(FlxPoint *, self->offset)->y);
				FlxSprite_play((FlxSprite *)sparkle, "sparkle", false);
				self->t = 0;
				/* Sparkles  come out faster and faster nad fasters */
				if ((self->ctr > 0) && (self->ctr < 4)) {
					As3_traceOn ? as3_trace(as3_num_str(self->tm)) : (void)0;
					if (self->tm > 0.15) {
						self->tm -= 0.06;
					}
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sparkle)->velocity)->y = 20;
					SoundData_play_sound_group_randomly((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->sparkle_group);
				}
				break;
			}
		}
	}
	sub_ctr = 0;
	switch (self->ctr) {
	case 0:
		/* Wait for player to interact */
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
		dyn_set_site(&_dx70, &NPC_class, self->active_region, "x", any_num((self->x - 2)));
		dyn_set_site(&_dx71, &NPC_class, self->active_region, "y", any_num((self->y - 2)));
		if (any_eq(dyn_get_site(&_dx72, &NPC_class, self->parent, "state"), dyn_get_site(&_dx73, &NPC_class, self->parent, "S_NORMAL"))) {
			if ((AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1 && V_FlxObject_overlaps(self->player, AS3_ANY_TO(FlxBasic *, self->active_region, &FlxBasic_class), false, NULL)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
				(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self->player), any_obj(self), "idle");
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
				self->ctr++;
				self->rotate_angle = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_angle(AS3_NN(Player *, self->player)->x, AS3_NN(Player *, self->player)->y, self->x, self->y));
				self->radius = (_t8 = any_point(Point_alloc((AS3_NN(Player *, self->player)->x + 5), (AS3_NN(Player *, self->player)->y + 5))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(_t8, any_obj(self))));
				AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
				FlxSprite_set_frame(self->my_shadow, 0);
				/* Chang einventory state */
				Xml_setAttr(self->xml, "alive", "false");
				_t10 = Registry_CURRENT_MAP_NAME;
				_s9 = as3_streq(_t10, "BEDROOM") ? 0 : as3_streq(_t10, "REDCAVE") ? 1 : as3_streq(_t10, "CROWD") ? 2 : -1;
				switch (_s9) {
				case 0:
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_GREEN_KEY, any_bool(true));
					break;
				case 1:
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_RED_KEY, any_bool(true));
					break;
				case 2:
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BLUE_KEY, any_bool(true));
					break;
					;
				}
			}
		}
		break;
	case 1:
		/* rotate */
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->offset), "y", 16, 0.3)) {
			sub_ctr++;
		}
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "radius", 40, 0.2)) {
			sub_ctr++;
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_rotate_about_center_of_sprite((FlxSprite *)self->player, any_obj(self), self->radius, self->rotational_velocity, 0, 0);
		if (sub_ctr == 2) {
			FlxSprite_set_frame(self->my_shadow, 2);
			self->ctr++;
			self->rotational_velocity *= 2;
		}
		break;
	case 2:
		/* slowly rotate higher/closer */
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->offset), "y", 64, 0.3)) {
			sub_ctr++;
		}
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "radius", 2, 0.14)) {
			sub_ctr++;
		}
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_rotate_about_center_of_sprite((FlxSprite *)self->player, any_obj(self), self->radius, self->rotational_velocity, 0, 0);
		if (sub_ctr == 2) {
			/* Play "ding" noise, */
			self->ctr++;
		}
		break;
	case 3:
		/* move higher while not rotating */
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->offset), "y", 70, 0.05)) {
			sub_ctr++;
		}
		if (sub_ctr == 1) {
			self->ctr++;
		}
		break;
	case 4:
		/* fly into player */
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->offset), "y", 16, 2.2)) {
			sub_ctr++;
		}
		/* Flash the screen */
		if (sub_ctr == 1) {
			FlxG_flash(0xffffffffu, 2.0, any_obj(NULL), false);
			FlxG_shake(0.02, 0.4, any_obj(NULL), true, 0);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_l));
			self->visible = false;
			AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
			self->ctr++;
		}
		break;
	case 5:
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		dyn_set_site(&_dx77, &NPC_class, dyn_get_site(&_dx76, &NPC_class, self->parent, "player"), "state", dyn_get_site(&_dx75, &NPC_class, dyn_get_site(&_dx74, &NPC_class, self->parent, "player"), "S_GROUND"));
		Xml_setAttr(self->xml, "alive", "false");
		self->exists = false;
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void NPC_dialogue_test(NPC *self)
{
	AS3_SELF(self);
	(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_test, DH_scene_test_debug_scene_1, "", (-1), false);
}

void NPC_dialogue_statue(NPC *self)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	Player_be_idle((Player *)self->player);
	_t2 = Registry_CURRENT_MAP_NAME;
	_s1 = as3_streq(_t2, "OVERWORLD") ? 0 : as3_streq(_t2, "NEXUS") ? 1 : as3_streq(_t2, "BEDROOM") ? 2 : as3_streq(_t2, "TERMINAL") ? 3 : as3_streq(_t2, "REDCAVE") ? 4 : -1;
	switch (_s1) {
	case 0:
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_statue, DH_scene_statue_overworld_bedroom_entrance, "", (-1), false);
		break;
	case 1:
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_statue, DH_scene_statue_nexus_enter_nexus, "", (-1), false);
		break;
	case 2:
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_statue, DH_scene_statue_bedroom_after_boss, "", (-1), false);
		break;
	case 3:
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_statue, "one", "", (-1), false);
		break;
	case 4:
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_statue, "one", "", (-1), false);
		break;
		;
	}
}

void NPC_dialogue_rock(NPC *self)
{
	const char *scene = NULL;
	int _s1;
	Number _t2;
	const char *_t3;
	const void *_t4;
	AS3_SELF(self);
	_t2 = parseInt(Xml_attr(self->xml, "frame"));
	_s1 = (_t2 == 0) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : (_t2 == 4) ? 4 : (_t2 == 5) ? 5 : -1;
	switch (_s1) {
	case 0:
		scene = DH_scene_rock_one;
		break;
	case 1:
		scene = DH_scene_rock_two;
		break;
	case 2:
		scene = DH_scene_rock_three;
		break;
	case 3:
		scene = DH_scene_rock_four;
		break;
	case 4:
		scene = DH_scene_rock_five;
		break;
	case 5:
		scene = DH_scene_rock_six;
		break;
		;
	}
	if ((DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_rock, scene, "", (-1), false)) {
		Player_be_idle((Player *)self->player);
		(DH_inited ? (void)0 : DH_static_init()), DH_increment_property(DH_name_rock, "times_talked");
		_t3 = as3_num_str(((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_rock, "times_talked"))), (As3_traceOn ? as3_trace(AS3_CAT("rock", " ", _t3)) : (void)0);
		if (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_rock, "times_talked")) < 2) {
			/* Registry.cur_dialogue =  "There is writing scrawled on this rock:^\n" + Registry.cur_dialogue; */
			_t4 = &Registry_class, AS3_STORE_WB(const char *, Registry_cur_dialogue, AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("rock", 0)), "^\n", Registry_cur_dialogue));
		}
	}
	/* Update */
}

void NPC_nexus_helper(int32_t idx, const char *curmap)
{
	As3List *a = NULL;
	/* Door.is_nexus_door_open(idx); */
	Registry_NEXT_MAP_NAME = "NEXUS";
	a = ((As3List *)List_getObj((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DOOR_INFO)), idx));
	if (!as3_streq(any_to_str(dyn_index_in(&NPC_class, dyn_index_in(&NPC_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DOOR_INFO)), idx), any_num(0)), any_num(2))), curmap)) {
		Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_index_in(&NPC_class, dyn_index_in(&NPC_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DOOR_INFO)), idx), any_num(0)), any_num(0))));
		Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_index_in(&NPC_class, dyn_index_in(&NPC_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DOOR_INFO)), idx), any_num(0)), any_num(1))));
	} else {
		Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(dyn_index_in(&NPC_class, dyn_index_in(&NPC_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DOOR_INFO)), idx), any_num(1)), any_num(0))));
		Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(dyn_index_in(&NPC_class, dyn_index_in(&NPC_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_DOOR_INFO)), idx), any_num(1)), any_num(1))));
	}
	Registry_ENTRANCE_PLAYER_X += 10;
	Registry_ENTRANCE_PLAYER_Y += 34;
}

void NPC_load_nexus_data(void)
{
	int _s1;
	const char *_t2;
	_t2 = Registry_CURRENT_MAP_NAME;
	_s1 = as3_streq(_t2, "WINDMILL") ? 0 : as3_streq(_t2, "CLIFF") ? 1 : as3_streq(_t2, "FOREST") ? 2 : as3_streq(_t2, "REDSEA") ? 3 : as3_streq(_t2, "BEACH") ? 4 : as3_streq(_t2, "GO") ? 5 : as3_streq(_t2, "HAPPY") ? 6 : as3_streq(_t2, "BLUE") ? 7 : as3_streq(_t2, "FIELDS") ? 8 : as3_streq(_t2, "BEDROOM") ? 9 : as3_streq(_t2, "REDCAVE") ? 10 : as3_streq(_t2, "CROWD") ? 11 : as3_streq(_t2, "APARTMENT") ? 12 : as3_streq(_t2, "HOTEL") ? 13 : as3_streq(_t2, "CIRCUS") ? 14 : as3_streq(_t2, "TRAIN") ? 15 : as3_streq(_t2, "SUBURB") ? 16 : as3_streq(_t2, "SPACE") ? 17 : as3_streq(_t2, "TERMINAL") ? 18 : as3_streq(_t2, "OVERWORLD") ? 19 : as3_streq(_t2, "STREET") ? 20 : -1;
	switch (_s1) {
	case 0:
		NPC_nexus_helper(Door_Door_Nexus_Windmill, Registry_CURRENT_MAP_NAME);
		break;
	case 1:
		NPC_nexus_helper(Door_Door_Nexus_Cliff, Registry_CURRENT_MAP_NAME);
		break;
	case 2:
		NPC_nexus_helper(Door_Door_Nexus_Forest, Registry_CURRENT_MAP_NAME);
		break;
	case 3:
		NPC_nexus_helper(Door_Door_Nexus_Redsea, Registry_CURRENT_MAP_NAME);
		break;
	case 4:
		NPC_nexus_helper(Door_Door_Nexus_Beach, Registry_CURRENT_MAP_NAME);
		break;
	case 5:
		NPC_nexus_helper(Door_Door_Nexus_Go, Registry_CURRENT_MAP_NAME);
		break;
	case 6:
		NPC_nexus_helper(Door_Door_Nexus_Happy, Registry_CURRENT_MAP_NAME);
		break;
	case 7:
		NPC_nexus_helper(Door_Door_Nexus_Blue, Registry_CURRENT_MAP_NAME);
		break;
	case 8:
		NPC_nexus_helper(Door_Door_Nexus_Fields, Registry_CURRENT_MAP_NAME);
		break;
	case 9:
		NPC_nexus_helper(Door_Door_Nexus_Bedroom, Registry_CURRENT_MAP_NAME);
		break;
	case 10:
		NPC_nexus_helper(Door_Door_Nexus_Redcave, Registry_CURRENT_MAP_NAME);
		break;
	case 11:
		NPC_nexus_helper(Door_Door_Nexus_Crowd, Registry_CURRENT_MAP_NAME);
		break;
	case 12:
		NPC_nexus_helper(Door_Door_Nexus_Apartment, Registry_CURRENT_MAP_NAME);
		break;
	case 13:
		NPC_nexus_helper(Door_Door_Nexus_Hotel, Registry_CURRENT_MAP_NAME);
		break;
	case 14:
		NPC_nexus_helper(Door_Door_Nexus_Circus, Registry_CURRENT_MAP_NAME);
		break;
	case 15:
		NPC_nexus_helper(Door_Door_Nexus_Cell, Registry_CURRENT_MAP_NAME);
		break;
	case 16:
		NPC_nexus_helper(Door_Door_Nexus_Suburb, Registry_CURRENT_MAP_NAME);
		break;
	case 17:
		NPC_nexus_helper(Door_Door_Nexus_Space, Registry_CURRENT_MAP_NAME);
		break;
	case 18:
		NPC_nexus_helper(Door_Door_Nexus_Terminal, Registry_CURRENT_MAP_NAME);
		break;
	case 19:
		NPC_nexus_helper(Door_Door_Nexus_Overworld, Registry_CURRENT_MAP_NAME);
		break;
	case 20:
		NPC_nexus_helper(Door_Door_Nexus2Street, Registry_CURRENT_MAP_NAME);
		break;
		;
	}
}

void NPC_destroy(NPC *self)
{
	AS3_SELF(self);
	(DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished();
	AS3_STORE_FIELD(FlxGroup *, self, self->sparkles, NULL);
	AS3_STORE_WB_ANY(self->active_region, any_obj(NULL));
	AS3_STORE_FIELD(As3List *, self, self->windmill_blades, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->windmill_shell, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool NPC_inited;
void NPC_static_init(void)
{
	if (NPC_inited)
		return;
	NPC_inited = true;
	FlxSprite_static_init();
	NPC_windmill_info = LIST(any_num(0), any_num(0), any_num(0), any_num(270), any_num(0), any_num(180));
}

