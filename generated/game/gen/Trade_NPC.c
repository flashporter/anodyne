/* entity/interactive/npc/Trade_NPC.as (translated by as2c: do not edit, fix the tool) */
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

const char Trade_NPC_embed_dame_trade_npc[] = "res/sprites/npcs/fields_npcs.png";
int32_t Trade_NPC_cid;
int32_t Trade_NPC_T_CAT = 0;
int32_t Trade_NPC_T_MONSTER_OUT = 2;
int32_t Trade_NPC_T_MONSTER_IN = 1;
int32_t Trade_NPC_T_SHOP = 3;
int32_t Trade_NPC_T_ICKY = 4;
FlxSprite *Trade_NPC_cat_ref;
FlxSprite *Trade_NPC_cat_dust_ref;
int32_t Trade_NPC_s_cat_wait = 0;
int32_t Trade_NPC_s_cat_follow = 1;
int32_t Trade_NPC_s_cat_water = 2;
int32_t Trade_NPC_s_cat_init_scene = 3;
int32_t Trade_NPC_cat_idx_shop = 0;
int32_t Trade_NPC_cat_idx_mitra = 1;
int32_t Trade_NPC_cat_idx_nexus = 2;
int32_t Trade_NPC_cat_idx_icky_worry = 3;
int32_t Trade_NPC_cat_idx_leave_map = 4;
int32_t Trade_NPC_goldman_idx_run_away = 0;
int32_t Trade_NPC_goldman_idx_give_card = 1;
int32_t Trade_NPC_goldman_idx_box_open = 2;
int32_t Trade_NPC_goldman_idx_icky_thx = 3;

static const GameVT Trade_NPC_gvt = {
	.FlxBasic_destroy = (void *)Trade_NPC_destroy,
	.FlxBasic_preUpdate = (void *)Trade_NPC_preUpdate,
	.FlxBasic_update = (void *)Trade_NPC_update,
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
static const As3GcRef Trade_NPC_gcRefs[] = {
	{(uint16_t)offsetof(Trade_NPC, cameras), 0},
	{(uint16_t)offsetof(Trade_NPC, velocity), 0},
	{(uint16_t)offsetof(Trade_NPC, acceleration), 0},
	{(uint16_t)offsetof(Trade_NPC, drag), 0},
	{(uint16_t)offsetof(Trade_NPC, maxVelocity), 0},
	{(uint16_t)offsetof(Trade_NPC, scrollFactor), 0},
	{(uint16_t)offsetof(Trade_NPC, _point), 0},
	{(uint16_t)offsetof(Trade_NPC, _rect), 0},
	{(uint16_t)offsetof(Trade_NPC, last), 0},
	{(uint16_t)offsetof(Trade_NPC, path), 0},
	{(uint16_t)offsetof(Trade_NPC, origin), 0},
	{(uint16_t)offsetof(Trade_NPC, offset), 0},
	{(uint16_t)offsetof(Trade_NPC, scale), 0},
	{(uint16_t)offsetof(Trade_NPC, blend), 0},
	{(uint16_t)offsetof(Trade_NPC, framePixels), 0},
	{(uint16_t)offsetof(Trade_NPC, _animations), 0},
	{(uint16_t)offsetof(Trade_NPC, _curAnim), 0},
	{(uint16_t)offsetof(Trade_NPC, _callback), 1},
	{(uint16_t)offsetof(Trade_NPC, _pixels), 0},
	{(uint16_t)offsetof(Trade_NPC, _flashPoint), 0},
	{(uint16_t)offsetof(Trade_NPC, _flashRect), 0},
	{(uint16_t)offsetof(Trade_NPC, _flashRect2), 0},
	{(uint16_t)offsetof(Trade_NPC, _flashPointZero), 0},
	{(uint16_t)offsetof(Trade_NPC, _colorTransform), 0},
	{(uint16_t)offsetof(Trade_NPC, _matrix), 0},
	{(uint16_t)offsetof(Trade_NPC, parabola_thing), 0},
	{(uint16_t)offsetof(Trade_NPC, my_shadow), 0},
	{(uint16_t)offsetof(Trade_NPC, sfx), 1},
	{(uint16_t)offsetof(Trade_NPC, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Trade_NPC, xml), 0},
	{(uint16_t)offsetof(Trade_NPC, player), 0},
	{(uint16_t)offsetof(Trade_NPC, parent), 1},
	{(uint16_t)offsetof(Trade_NPC, tl), 0},
	{(uint16_t)offsetof(Trade_NPC, active_region), 0},
	{(uint16_t)offsetof(Trade_NPC, do_update), 1},
	{(uint16_t)offsetof(Trade_NPC, monster_box), 0},
	{(uint16_t)offsetof(Trade_NPC, monster_box_ar), 0},
	{(uint16_t)offsetof(Trade_NPC, other_cat), 0},
	{(uint16_t)offsetof(Trade_NPC, dusts), 0},
	{(uint16_t)offsetof(Trade_NPC, items), 0},
	{(uint16_t)offsetof(Trade_NPC, card), 0},
	{(uint16_t)offsetof(Trade_NPC, midpoint), 0},
	{(uint16_t)offsetof(Trade_NPC, shop_array), 0},
};
const As3Class Trade_NPC_class = {
	"Trade_NPC", &AnoSprite_class, NULL,
	.gvt = &Trade_NPC_gvt,
	.gcRefs = Trade_NPC_gcRefs,
	.gcRefCount = 43,
};

Trade_NPC *Trade_NPC_new(As3List *args)
{
	if (!Trade_NPC_inited)
		Trade_NPC_static_init();
	Trade_NPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Trade_NPC_class;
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
	AS3_STORE_WB_ANY(self->do_update, ANY_NULL);
	self->s_monst_out_present = 0;
	self->s_monst_out_gone = 1;
	self->s_monst_out_spooked = 2;
	self->s_monst_in_unhelped = 0;
	self->s_monst_in_helped = 1;
	self->s_monst_in_giving = 2;
	self->s_shop_helped = 0;
	self->s_shop_unhelped = 1;
	self->ctr = 0;
	self->ON_CONVEYER = false;
	self->t_talk = 0;
	self->tm_talk = 2.5;
	self->hasnt_left = true;
	self->leavingleaving = false;
	self->shop_start_anim = false;
	self->shop_card_start = false;
	self->shop_ctr = 0;
	Trade_NPC_ctor(self, args);
	return self;
}

void Trade_NPC_ctor(Trade_NPC *self, As3List *args)
{
	int32_t i = 0;
	Dust *dust = NULL;
	FlxSprite *item = NULL;
	int _s1;
	Number _t2;
	FlxPoint *_t3;
	AS3_STORE_FIELD(Point *, self, self->midpoint, Point_alloc(0, 0));
	AS3_STORE_FIELD(As3List *, self, self->shop_array, LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false)));
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	self->immovable = true;
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->active_region, 20, 20, AS3_UINT(0x00000000), false, NULL);
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
	/* Registry.cleanup_on_map_change dealsw ith removnig the cat from memory. */
	_t2 = parseInt(Xml_attr(self->xml, "frame"));
	_s1 = (_t2 == Trade_NPC_T_CAT) ? 0 : (_t2 == Trade_NPC_T_MONSTER_OUT) ? 1 : (_t2 == Trade_NPC_T_MONSTER_IN) ? 2 : (_t2 == Trade_NPC_T_SHOP) ? 3 : (_t2 == Trade_NPC_T_ICKY) ? 4 : -1;
	switch (_s1) {
	case 0:
		if (Trade_NPC_cat_ref == NULL) {
			FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(2), any_num(3)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(4), any_num(5)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(6), any_num(7)), 4, true);
			self->width = (self->height = 12);
			_t3 = self->offset, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->offset)->y = 2);
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
			dyn_callv_site(&_dx2, &Trade_NPC_class, dyn_get_site(&_dx1, &Trade_NPC_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self)});
			self->state = Trade_NPC_s_cat_wait;
			AS3_STORE_WB_ANY(self->do_update, any_fn(self, (void *)Trade_NPC_u_cat));
			Trade_NPC_cat_dust_ref = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)Trade_NPC_cat_dust_ref, Dust_DUST_SPRITE, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(Trade_NPC_cat_dust_ref, "poof", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 13, false);
			V_FlxSprite_addAnimation(Trade_NPC_cat_dust_ref, "unpoof", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 13, false);
			AS3_NN(FlxSprite *, Trade_NPC_cat_dust_ref)->visible = false;
			dyn_callv_site(&_dx4, &Trade_NPC_class, dyn_get_site(&_dx3, &Trade_NPC_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(Trade_NPC_cat_dust_ref)});
			FlxSprite_set_frame(Trade_NPC_cat_dust_ref, AS3_UINT(Dust_EMPTY_FRAME));
		} else {
			self->exists = false;
		}
		break;
	case 1:
		if (any_eq(any_bool(false), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX)) && any_eq(any_bool(false), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedshopkeeper))) {
			/* Box is not taken, and not given to shop guy yet. */
			AS3_STORE_FIELD(FlxSprite *, self, self->monster_box, FlxSprite_new(self->x, (self->y - 20), NULL));
			FlxSprite_loadGraphic((FlxSprite *)self->monster_box, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self->monster_box, "closed", LIST(any_num(31)), 1, true);
			V_FlxSprite_addAnimation(self->monster_box, "open", LIST(any_num(32)), 1, true);
			FlxSprite_play((FlxSprite *)self->monster_box, "closed", false);
			AS3_NN(FlxSprite *, self->monster_box)->immovable = true;
			AS3_STORE_FIELD(FlxSprite *, self, self->monster_box_ar, FlxSprite_new(self->x, self->y, NULL));
			AS3_STORE_FIELD(FlxSprite *, self, self->other_cat, FlxSprite_new(self->x, (self->y - 30), NULL));
			FlxSprite_loadGraphic((FlxSprite *)self->other_cat, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self->other_cat, "walk_d", LIST(any_num(10), any_num(11)), 4, true);
			V_FlxSprite_addAnimation(self->other_cat, "walk_r", LIST(any_num(12), any_num(13)), 4, true);
			V_FlxSprite_addAnimation(self->other_cat, "walk_u", LIST(any_num(14), any_num(15)), 4, true);
			V_FlxSprite_addAnimation(self->other_cat, "walk_l", LIST(any_num(16), any_num(17)), 4, true);
			FlxSprite_play((FlxSprite *)self->other_cat, "walk_d", false);
			AS3_NN(FlxSprite *, self->other_cat)->visible = false;
			dyn_callv_site(&_dx6, &Trade_NPC_class, dyn_get_site(&_dx5, &Trade_NPC_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->monster_box)});
			dyn_callv_site(&_dx8, &Trade_NPC_class, dyn_get_site(&_dx7, &Trade_NPC_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->other_cat)});
		}
		/* already spooked */
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequestspookedmonster))) {
			self->visible = false;
			/* If we have the box or have given it to the shopkeeper */
			/* then do not make anything appear. */
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX)) || any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedshopkeeper))) {
				self->exists = false;
			}
			self->state = self->s_monst_out_gone;
		} else {
			/* not spooked */
			FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(20), any_num(21)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(22), any_num(23)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(24), any_num(25)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(26), any_num(27)), 4, true);
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
			self->state = self->s_monst_out_present;
		}
		AS3_STORE_WB_ANY(self->do_update, any_fn(self, (void *)Trade_NPC_u_monster_out));
		break;
	case 2:
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequestspookedmonster))) {
			FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(20), any_num(21)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(22), any_num(23)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(24), any_num(25)), 4, true);
			V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(26), any_num(27)), 4, true);
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedmonster))) {
				self->state = self->s_monst_in_helped;
			} else {
				self->state = self->s_monst_in_unhelped;
				AS3_STORE_FIELD(FlxGroup *, self, self->dusts, FlxGroup_new(3));
				for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->dusts)); i++) {
					dust = Dust_new(0, 0, NULL, self->parent);
					AS3_NN(Dust *, dust)->x = (self->tl->x + 16);
					AS3_NN(Dust *, dust)->y = ((self->tl->y + 16) + ((Number)32 * i));
					V_FlxGroup_add(self->dusts, (FlxBasic *)dust);
				}
			}
		} else {
			self->exists = false;
		}
		dyn_callv_site(&_dx10, &Trade_NPC_class, dyn_get_site(&_dx9, &Trade_NPC_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->dusts)});
		AS3_STORE_WB_ANY(self->do_update, any_fn(self, (void *)Trade_NPC_u_monster_in));
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "a", LIST(any_num(50), any_num(51)), 4, true);
		FlxSprite_play((FlxSprite *)self, "a", false);
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedshopkeeper))) {
			self->state = self->s_shop_helped;
		} else {
			self->state = self->s_shop_unhelped;
		}
		AS3_STORE_FIELD(FlxGroup *, self, self->items, FlxGroup_new(3));
		for (i = 0; i < 3; i++) {
			item = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)item, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
			if (i == 2) {
				if ((self->state == self->s_shop_helped) || any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP))) {
					FlxSprite_set_frame(item, 57);
				} else {
					FlxSprite_set_frame(item, 56);
				}
			} else {
				FlxSprite_set_frame(item, (uint32_t)(((int64_t)54 + i)));
			}
			AS3_NN(FlxSprite *, item)->x = ((self->x - 30) + ((Number)34 * i));
			AS3_NN(FlxSprite *, item)->y = (self->y + 32);
			V_FlxGroup_add(self->items, (FlxBasic *)item);
		}
		dyn_callv_site(&_dx12, &Trade_NPC_class, dyn_get_site(&_dx11, &Trade_NPC_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->items)});
		AS3_STORE_FIELD(FlxSprite *, self, self->card, FlxSprite_new(0, 0, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->card, PauseState_card_sheet_embed, true, false, 24, 24, false);
		FlxSprite_set_frame(self->card, AS3_UINT(Registry_CARD_GOLDMAN_IDX));
		AS3_NN(FlxSprite *, self->card)->visible = false;
		dyn_callv_site(&_dx14, &Trade_NPC_class, dyn_get_site(&_dx13, &Trade_NPC_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->card)});
		AS3_STORE_WB_ANY(self->do_update, any_fn(self, (void *)Trade_NPC_u_shop));
		break;
	case 4:
		if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequestspookedmonster), any_bool(false))) {
			self->exists = false;
		}
		FlxSprite_loadGraphic((FlxSprite *)self, Trade_NPC_embed_dame_trade_npc, true, false, 16, 16, false);
		V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(10), any_num(11)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(12), any_num(13)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(14), any_num(15)), 4, true);
		V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(16), any_num(17)), 4, true);
		FlxSprite_play((FlxSprite *)self, "walk_d", false);
		AS3_STORE_WB_ANY(self->do_update, any_fn(self, (void *)Trade_NPC_u_icky));
		break;
		;
	}
}

void Trade_NPC_destroy(Trade_NPC *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx16, &Trade_NPC_class, dyn_get_site(&_dx15, &Trade_NPC_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->monster_box), any_bool(true)});
	if (self->monster_box != NULL) {
		V_FlxBasic_destroy(self->monster_box);
		AS3_STORE_FIELD(FlxSprite *, self, self->monster_box, NULL);
	}
	dyn_callv_site(&_dx18, &Trade_NPC_class, dyn_get_site(&_dx17, &Trade_NPC_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->other_cat), any_bool(true)});
	if (self->other_cat != NULL) {
		V_FlxBasic_destroy(self->other_cat);
		AS3_STORE_FIELD(FlxSprite *, self, self->other_cat, NULL);
	}
	dyn_callv_site(&_dx20, &Trade_NPC_class, dyn_get_site(&_dx19, &Trade_NPC_class, self->parent, "intra_bg_bg2_sprites"), "remove", 2, (Any[]){any_obj(self->dusts), any_bool(true)});
	if (self->dusts != NULL) {
		V_FlxBasic_destroy(self->dusts);
		AS3_STORE_FIELD(FlxGroup *, self, self->dusts, NULL);
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->card, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->items, NULL);
	V_FlxBasic_destroy(self->active_region);
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, NULL);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

void Trade_NPC_update(Trade_NPC *self)
{
	AS3_SELF(self);
	any_callv(self->do_update, 0, NULL);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Trade_NPC_preUpdate(Trade_NPC *self)
{
	AS3_SELF(self);
	if (parseInt(Xml_attr(self->xml, "frame")) == Trade_NPC_T_CAT) {
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx21, &Trade_NPC_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Trade_NPC_u_icky(Trade_NPC *self)
{
	AS3_SELF(self);
	(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
	AS3_NN(FlxSprite *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxSprite *, self->active_region)->y = (self->y - 2);
	self->immovable = true;
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, (FlxObject *)self->active_region)) {
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, "icky", "", (-1), false);
	}
}

void Trade_NPC_u_cat(Trade_NPC *self)
{
	int _s1;
	int32_t _t2;
	FlxPoint *_t3;
	Number _t4;
	const char *_t5;
	const char *_t6;
	AS3_SELF(self);
	self->midpoint->x = (self->x + (((Number)self->width / 2)));
	self->midpoint->y = (self->y + (((Number)self->height / 2)));
	_t2 = self->state;
	_s1 = (_t2 == Trade_NPC_s_cat_wait) ? 0 : (_t2 == Trade_NPC_s_cat_init_scene) ? 1 : (_t2 == Trade_NPC_s_cat_follow) ? 2 : (_t2 == Trade_NPC_s_cat_water) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxSprite *, self->active_region)->x = (self->x - 2);
		AS3_NN(FlxSprite *, self->active_region)->y = (self->y - 2);
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		if ((V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL) && (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()))) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			if (any_eq(any_bool(true), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequestspookedmonster)) && (false == ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_miao, DH_scene_miao_philosophy, "")))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_philosophy, "", (-1), false);
				Player_be_idle((Player *)self->player);
				return;
			}
			if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_miao, DH_scene_miao_init, "")) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_init, "", 2, false);
				self->state = Trade_NPC_s_cat_follow;
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_init, "", (-1), false);
				self->state = Trade_NPC_s_cat_init_scene;
				self->ctr = 0;
			}
			Player_be_idle((Player *)self->player);
			Trade_NPC_cat_ref = (FlxSprite *)self;
			dyn_callv_site(&_dx23, &Trade_NPC_class, dyn_get_site(&_dx22, &Trade_NPC_class, self->parent, "bg_sprites"), "remove", 2, (Any[]){any_obj(Trade_NPC_cat_ref), any_bool(true)});
			dyn_callv_site(&_dx25, &Trade_NPC_class, dyn_get_site(&_dx24, &Trade_NPC_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(Trade_NPC_cat_ref)});
		}
		break;
	case 1:
		if (self->ctr == 0) {
			if (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
				self->ctr = 1;
				/* Attack */
			}
		} else if (self->ctr == 1) {
			/* When attack over */
			self->ctr = 2;
			dyn_set_site(&_dx26, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_init, "", (-1), false);
			Player_be_idle((Player *)self->player);
			self->state = Trade_NPC_s_cat_follow;
		}
		break;
	case 2:
		self->immovable = false;
		/* jank */
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_tile_nr(AS3_INT(self->midpoint->x), AS3_INT(self->midpoint->y), AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx27, &Trade_NPC_class, self->parent, "curMapBuf"), &FlxTilemap_class))) == 250) {
			self->ON_CONVEYER = true;
		}
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_point(AS3_NN(Player *, self->player)->midpoint), any_point(self->midpoint))) > 16) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_point(self->midpoint), any_point(AS3_NN(Player *, self->player)->midpoint), any_obj(self->velocity), 70);
		} else {
			_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		}
		if (((int32_t)(self->touching) & (((int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))))) != 0) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
		}
		if (((int32_t)(self->touching) & (((int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) | (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))))) != 0) {
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
		}
		if ((AS3_NN(FlxPoint *, self->velocity)->x == 0) && (AS3_NN(FlxPoint *, self->velocity)->y == 0)) {
			/* Do nothing */
		} else if (_t4 = Math_abs(AS3_NN(FlxPoint *, self->velocity)->x), (_t4 > Math_abs(AS3_NN(FlxPoint *, self->velocity)->y))) {
			if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_l", false);
			}
		} else {
			if (AS3_NN(FlxPoint *, self->velocity)->y > 0) {
				FlxSprite_play((FlxSprite *)self, "walk_d", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_u", false);
			}
		}
		/* Determine events */
		self->gx = Registry_CURRENT_GRID_X;
		self->gy = Registry_CURRENT_GRID_Y;
		if ((self->gx == 7) && (self->gy == 4)) {
			/* shop */
			if (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_shopkeeper, "talkedto")) != (-1)) {
				if (self->t_talk > self->tm_talk) {
					self->t_talk = 0;
				}
				/* Want the timer to be local to this room */
				self->t_talk += FlxG_elapsed;
				if (((false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) && (self->t_talk > self->tm_talk)) && (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_miao, "shop")) == (-1))) {
					dyn_set_site(&_dx28, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_randoms, "", Trade_NPC_cat_idx_shop, false);
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_increment_property(DH_name_miao, "shop");
				}
			}
		} else if ((self->gx == 5) && (self->gy == 4)) {
			/* Mitra */
			if ((false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) && (((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_mitra, DH_scene_mitra_fields_init, "")) == true)) {
				if (self->t_talk > self->tm_talk) {
					self->t_talk = 0;
				}
				self->t_talk += FlxG_elapsed;
				if ((self->t_talk > self->tm_talk) && (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_miao, "mitra")) == (-1))) {
					dyn_set_site(&_dx29, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_randoms, "", Trade_NPC_cat_idx_mitra, false);
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_increment_property(DH_name_miao, "mitra");
				}
			}
		} else if ((self->gx == 6) && (self->gy == 3)) {
			/* Nexus pad */
			if (self->t_talk > self->tm_talk) {
				self->t_talk = 0;
			}
			self->t_talk += FlxG_elapsed;
			if ((self->t_talk > self->tm_talk) && (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_miao, "nexus")) == (-1))) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_randoms, "", Trade_NPC_cat_idx_nexus, false);
				Player_be_idle((Player *)self->player);
				(DH_inited ? (void)0 : DH_static_init()), DH_increment_property(DH_name_miao, "nexus");
			}
		} else {
			self->t_talk += FlxG_elapsed;
			if ((self->t_talk > 70) && (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false)) {
				dyn_set_site(&_dx30, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				self->t_talk = 0;
				if (any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequestspookedmonster), any_bool(false))) {
					Player_be_idle((Player *)self->player);
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_randoms, "", Trade_NPC_cat_idx_icky_worry, false);
				} else if (((((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_miao, "nexus")) != (-1)) && (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_miao, "mitra")) != (-1))) && (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_miao, "shop")) != (-1))) {
					_t5 = DH_name_miao, _t6 = DH_scene_miao_randoms, ((DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(_t5, _t6, "", (int32_t)(uint32_t)(((int64_t)5 + (AS3_INT((3 * Math_random()))))), false));
					As3_traceOn ? as3_trace("Saying random") : (void)0;
				}
			}
		}
		/* Say something if you leave the map */
		if ((((((Registry_CURRENT_GRID_Y < 2) || (Registry_CURRENT_GRID_Y > 5)) || (Registry_CURRENT_GRID_X < 3)) || (Registry_CURRENT_GRID_X > 7))) || ((any_eq(dyn_get_site(&_dx31, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "SWITCH_MAPS"), any_bool(true)) && (self->hasnt_left == true)))) {
			/* 3,3  7,5 */
			self->hasnt_left = false;
			Player_be_idle((Player *)self->player);
			self->leavingleaving = true;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_miao, DH_scene_miao_randoms, "", Trade_NPC_cat_idx_leave_map, false);
		}
		if (self->leavingleaving && !any_eq(dyn_get_site(&_dx32, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "state"), dyn_get_site(&_dx33, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "S_TRANSITION"))) {
			dyn_callv_site(&_dx35, &Trade_NPC_class, dyn_get_site(&_dx34, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "sortables"), "remove", 2, (Any[]){any_obj(Trade_NPC_cat_ref), any_bool(true)});
			dyn_callv_site(&_dx37, &Trade_NPC_class, dyn_get_site(&_dx36, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "sortables"), "remove", 2, (Any[]){any_obj(Trade_NPC_cat_dust_ref), any_bool(true)});
			self->state = Trade_NPC_s_cat_water;
			Trade_NPC_cat_ref = NULL;
			Trade_NPC_cat_dust_ref = NULL;
		}
		/* go to water */
		/* if distance > 16 from center, move towardsplayer */
		if (Trade_NPC_cat_dust_ref != NULL) {
			AS3_NN(FlxSprite *, Trade_NPC_cat_dust_ref)->x = (self->x - 2);
			AS3_NN(FlxSprite *, Trade_NPC_cat_dust_ref)->y = self->y;
			AS3_NN(FlxSprite *, Trade_NPC_cat_dust_ref)->height = 3;
			if (AS3_NN(Player *, self->player)->ON_CONVEYER != 0) {
				self->ON_CONVEYER = true;
			}
			if (self->ON_CONVEYER && ((int64_t)(FlxSprite_get_frame(Trade_NPC_cat_dust_ref)) == (int64_t)Dust_EMPTY_FRAME)) {
				FlxSprite_play((FlxSprite *)Trade_NPC_cat_dust_ref, "unpoof", false);
				AS3_NN(FlxSprite *, Trade_NPC_cat_dust_ref)->visible = true;
			} else if (!self->ON_CONVEYER && ((int64_t)(FlxSprite_get_frame(Trade_NPC_cat_dust_ref)) == (int64_t)0)) {
				FlxSprite_play((FlxSprite *)Trade_NPC_cat_dust_ref, "poof", false);
			}
		}
		break;
	case 3:
		break;
		;
	}
	self->ON_CONVEYER = false;
}

void Trade_NPC_u_monster_out(Trade_NPC *self)
{
	AS3_SELF(self);
	if (self->state == self->s_monst_out_present) {
		if (self->visible) {
			FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		}
	}
	if (AS3_NN(FlxSprite *, self->monster_box)->visible) {
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self->monster_box, any_obj(NULL));
	}
	/* Monster present, run away if you have the cat */
	if (self->state == self->s_monst_out_present) {
		AS3_NN(FlxSprite *, self->active_region)->x = (self->x - 2);
		AS3_NN(FlxSprite *, self->active_region)->y = (self->y - 2);
		if (((((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			Player_be_idle((Player *)self->player);
			if (Trade_NPC_cat_ref == NULL) {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_outside, "", (-1), false);
			} else {
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_etc, "", Trade_NPC_goldman_idx_run_away, false);
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequestspookedmonster, any_bool(true));
				self->state = self->s_monst_out_spooked;
			}
		}
		/* Mosnster, animate it running into cave */
	} else if (self->state == self->s_monst_out_spooked) {
		if (self->ctr == 0) {
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			if (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing())) {
				AS3_NN(FlxPoint *, self->velocity)->y = (-40);
				FlxSprite_play((FlxSprite *)self, "walk_u", false);
				self->ctr = 1;
			}
		} else if (self->ctr == 1) {
			if (self->y < (self->tl->y + ((Number)6 * 16))) {
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
				AS3_NN(FlxPoint *, self->velocity)->y = 0;
				AS3_NN(FlxPoint *, self->velocity)->x = 40;
				if (self->x > (self->tl->x + 160)) {
					self->visible = false;
					AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
					self->ctr = 0;
					self->state = self->s_monst_out_gone;
				}
			}
		}
		/* Monster gone. If we're here wait till we interact with box */
		/* then make it dispappear, small cat pops out, state, etc. */
	} else if (self->state == self->s_monst_out_gone) {
		AS3_NN(FlxSprite *, self->monster_box_ar)->x = (AS3_NN(FlxSprite *, self->monster_box)->x - 2);
		AS3_NN(FlxSprite *, self->monster_box_ar)->y = (AS3_NN(FlxSprite *, self->monster_box)->y + 2);
		if (self->ctr == 0) {
			if (((((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->monster_box_ar, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
				dyn_set_site(&_dx38, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->broom_hit));
				AS3_NN(Player *, self->player)->actions_disabled = true;
				Player_be_idle((Player *)self->player);
				(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
				self->ctr = 1;
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_etc, "", Trade_NPC_goldman_idx_box_open, false);
				FlxSprite_set_frame(self->monster_box, (uint32_t)(((int64_t)(FlxSprite_get_frame(self->monster_box)) + 1)));
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX, any_bool(true));
			}
		} else if (self->ctr == 1) {
			AS3_NN(Player *, self->player)->actions_disabled = true;
			if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
				AS3_NN(FlxSprite *, self->other_cat)->visible = true;
				AS3_NN(FlxSprite *, self->monster_box)->visible = false;
				/* make box disappear */
				AS3_NN(FlxSprite *, self->monster_box_ar)->x -= 1000;
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
				Player_be_idle((Player *)self->player);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->other_cat)->velocity)->x = 20;
				FlxSprite_play((FlxSprite *)self->other_cat, "walk_r", false);
				self->ctr = 2;
			}
		} else if (self->ctr == 2) {
			if (AS3_NN(FlxSprite *, self->other_cat)->x > (self->tl->x + 85)) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->other_cat)->velocity)->x = 0;
				if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
					self->ctr = 3;
					dyn_set_site(&_dx39, &Trade_NPC_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "dialogue_latency", any_num((-1)));
					(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_etc, "", Trade_NPC_goldman_idx_icky_thx, false);
					FlxSprite_play((FlxSprite *)self->other_cat, "walk_d", false);
				}
			}
		} else if (self->ctr == 3) {
			AS3_NN(Player *, self->player)->actions_disabled = true;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) {
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
				(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
				FlxSprite_play((FlxSprite *)self->other_cat, "walk_r", false);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->other_cat)->velocity)->x = 40;
				self->ctr = 4;
			}
		} else if (self->ctr == 4) {
			if (AS3_NN(FlxSprite *, self->other_cat)->x > (self->tl->x + ((Number)6 * 16))) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->other_cat)->velocity)->x = 0;
				FlxSprite_play((FlxSprite *)self->other_cat, "walk_d", false);
				self->ctr++;
			}
		} else if (self->ctr == 5) {
			AS3_NN(FlxSprite *, self->monster_box_ar)->x = (AS3_NN(FlxSprite *, self->other_cat)->x - 2);
			AS3_NN(FlxSprite *, self->monster_box_ar)->y = (AS3_NN(FlxSprite *, self->other_cat)->y - 2);
			AS3_NN(FlxSprite *, self->monster_box_ar)->width = 20;
			AS3_NN(FlxSprite *, self->monster_box_ar)->height = 20;
			AS3_NN(FlxSprite *, self->other_cat)->immovable = true;
			FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self->other_cat, any_obj(NULL));
			if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->monster_box_ar, false, NULL)) {
				AS3_NN(Player *, self->player)->actions_disabled = true;
			}
			if ((DH_inited ? (void)0 : DH_static_init()), DH_nc(self->player, (FlxObject *)self->monster_box_ar)) {
				AS3_NN(Player *, self->player)->actions_disabled = true;
				Player_be_idle((Player *)self->player);
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_etc, "", (int32_t)(uint32_t)(((int64_t)Trade_NPC_goldman_idx_icky_thx + 1)), false);
			}
		}
	}
}

void Trade_NPC_u_monster_in(Trade_NPC *self)
{
	int32_t exists_ct = 0;
	Dust *dust = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	AS3_NN(FlxSprite *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxSprite *, self->active_region)->y = (self->y - 2);
	if (((((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		Player_be_idle((Player *)self->player);
		if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedmonster))) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_etc, "", Trade_NPC_goldman_idx_give_card, false);
		} else {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_inside, "", (-1), false);
		}
	}
	if (self->state == self->s_monst_in_unhelped) {
		exists_ct = 0;
		for (_l1 = AS3_NN(FlxGroup *, self->dusts)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			dust = AS3_ITEM_TO(Dust *, List_get(_l1, _i1), List_getObj(_l1, _i1), &Dust_class);
			if (!(AS3_NN(Dust *, dust)->fell_in_hole)) {
				exists_ct++;
			}
		}
		for (_l2 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			dust = AS3_ITEM_TO(Dust *, List_get(_l2, _i2), List_getObj(_l2, _i2), &Dust_class);
			if ((dust != NULL) && !(AS3_NN(Dust *, dust)->fell_in_hole)) {
				exists_ct += 1;
			}
		}
		if (exists_ct == 0) {
			self->state = self->s_monst_in_giving;
		}
	} else if (self->state == self->s_monst_in_helped) {
		self->x = (self->tl->x + ((Number)16 * 7));
	} else if (self->state == self->s_monst_in_giving) {
		if (self->ctr == 0) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_goldman, DH_scene_goldman_etc, "", Trade_NPC_goldman_idx_give_card, false);
			self->ctr = 1;
		} else if (self->ctr == 1) {
			/* give gift */
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedmonster, any_bool(true));
			self->ctr = 2;
		} else if (self->ctr == 2) {
			AS3_NN(FlxPoint *, self->velocity)->x = 20;
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
			if (self->x > (self->tl->x + ((Number)16 * 7))) {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
				FlxSprite_play((FlxSprite *)self, "walk_d", false);
				self->state = self->s_monst_in_helped;
			}
		}
	}
}

void Trade_NPC_u_shop(Trade_NPC *self)
{
	FlxSprite *item = NULL;
	Any _t1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
	AS3_NN(FlxSprite *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxSprite *, self->active_region)->y = (self->y - 2);
	/* if (FlxG.keys.justPressed("B")) { */
	/* Registry.inventory[Registry.IDX_BOX] = true; */
	/* } else if (FlxG.keys.justPressed("W")) { */
	/* Registry.inventory[Registry.IDX_JUMP] = true; */
	/* Registry.card_states[Registry.CARD_GOLDMAN_IDX] = 1; */
	/* } else if (FlxG.keys.justPressed("Q")) { */
	/* Registry.inventory[Registry.IDX_JUMP] = true; */
	/* Registry.card_states[Registry.CARD_GOLDMAN_IDX] = 0; */
	/* } else if (FlxG.keys.justPressed("R")) { */
	/* state = s_shop_unhelped; */
	/* } */
	if (self->shop_card_start) {
		if (self->shop_ctr == 0) {
			if (!any_eq(dyn_get_site(&_dx40, &Trade_NPC_class, self->parent, "state"), dyn_get_site(&_dx41, &Trade_NPC_class, self->parent, "S_DIALOGUE"))) {
				AS3_NN(FlxSprite *, self->card)->visible = true;
				AS3_NN(FlxSprite *, self->card)->x = (AS3_NN(Player *, self->player)->x - 8);
				AS3_NN(FlxSprite *, self->card)->y = (AS3_NN(Player *, self->player)->y - 8);
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->get_treasure));
				self->shop_ctr++;
			}
		} else if (self->shop_ctr == 1) {
			FlxObject_flicker((FlxObject *)self->card, 2);
			self->shop_ctr++;
		} else if (self->shop_ctr == 2) {
			if (FlxObject_get_flickering((FlxObject *)self->card) == false) {
				AS3_NN(FlxSprite *, self->card)->exists = false;
			}
		}
	}
	if (((AS3_NN(PlayState *, Registry_PLAYSTATE)->state != AS3_NN(PlayState *, Registry_PLAYSTATE)->S_DIALOGUE) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		Player_be_idle((Player *)self->player);
		if (((DH_inited ? (void)0 : DH_static_init()), DH_get_int_property(DH_name_shopkeeper, "talkedto")) == (-1)) {
			(DH_inited ? (void)0 : DH_static_init()), DH_increment_property(DH_name_shopkeeper, "talkedto");
			/* DH.dialogue_popup("Finty: Welcome, welcome, my friend Young!  The name’s Prasandhoff--Finty Prasandhoff!  Take a look around at my shop and see if anything catches your eye!"); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 0)));
		} else if (self->state == self->s_shop_helped) {
			/* DH.dialogue_popup("Finty: I still appreciate that box!"); */
			(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 1)));
		} else {
			if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX))) {
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BOX, any_bool(false));
				self->state = self->s_shop_helped;
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_tradequesthelpedshopkeeper, any_bool(true));
				if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP)) && any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), Registry_CARD_GOLDMAN_IDX))) {
					/* DH.dialogue_popup("Finty: Ah, a box! Thank you so much! Now I can carry all my inventory home at night and back in the morning! As a token of my gratitude, take this ugly--I mean beautiful, collector's edition card!^ Wait a minute...it's not here! What happened to it? Well, here, let me ease your wounds instead!");//Goldman card */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 11)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 3))));
					HealthBar_modify_health((HealthBar *)(AS3_NN(Player *, self->player)->health_bar), 20);
				} else if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_JUMP)) && any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), Registry_CARD_GOLDMAN_IDX), any_num(0))) {
					/* DH.dialogue_popup("Finty: Ah, a box! Thank you so much! Now I can carry all my inventory home at night and back in the morning! As a token of my gratitude, take this ugly--I mean beautiful, collector's edition card!"); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 11))));
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_card_states)), Registry_CARD_GOLDMAN_IDX, any_num(1));
					Registry_nr_growths++;
					self->shop_card_start = true;
				} else {
					/* DH.dialogue_popup("Finty: Ah, a box! Thank you so much! Now I can carry all my inventory home at night and back in the morning! As a token of my gratitude, take these stylish biking shoes!"); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 2)), " ", ((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 4))));
					List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_inventory)), Registry_IDX_BIKE_SHOES, any_bool(true));
					self->shop_start_anim = true;
				}
				/* Give the player the BIKE SHOEZ or a NICE GIFT */
			} else {
				/* DH.dialogue_popup("Fine morning out, isn't it, my friend?  A fine morning for shopping! I just wish I had a box to carry my inventory around."); */
				(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 5)));
			}
		}
	}
	if (self->shop_start_anim) {
		if (!any_eq(dyn_get_site(&_dx42, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "frame"), any_num(57))) {
			dyn_set_site(&_dx44, &Trade_NPC_class, dyn_get_site(&_dx43, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "acceleration"), "y", any_num((-10)));
			if ((any_to_num(dyn_get_site(&_dx46, &Trade_NPC_class, dyn_get_site(&_dx45, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "velocity"), "y")) < (-10)) && (any_to_num(dyn_get_site(&_dx48, &Trade_NPC_class, dyn_get_site(&_dx47, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "velocity"), "y")) > (-15))) {
				dyn_callv_site(&_dx49, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "flicker", 1, (Any[]){any_num(1)});
			}
			if (any_to_num(dyn_get_site(&_dx51, &Trade_NPC_class, dyn_get_site(&_dx50, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "velocity"), "y")) < (-25)) {
				if (any_eq(dyn_get_site(&_dx52, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "flickering"), any_bool(false))) {
					dyn_set_site(&_dx53, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "alpha", any_num(0));
					_t1 = dyn_get_site(&_dx54, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "velocity"), dyn_set_site(&_dx57, &Trade_NPC_class, _t1, "y", dyn_set_site(&_dx56, &Trade_NPC_class, dyn_get_site(&_dx55, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "acceleration"), "y", any_num(0)));
					dyn_set_site(&_dx59, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "y", dyn_get_site(&_dx58, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 1), "y"));
					dyn_set_site(&_dx60, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "frame", any_num(57));
				}
			}
		} else if (any_eq(dyn_get_site(&_dx61, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "frame"), any_num(57))) {
			dyn_set_site(&_dx62, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "alpha", any_add(dyn_get_site(&_dx62, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "alpha"), any_num(0.01)));
			if (any_to_num(dyn_get_site(&_dx63, &Trade_NPC_class, List_get(AS3_NN(FlxGroup *, self->items)->members, 2), "alpha")) >= 1) {
				self->shop_start_anim = false;
			}
		}
	}
	for (_l2 = AS3_NN(FlxGroup *, self->items)->members, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		item = AS3_ITEM_TO(FlxSprite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &FlxSprite_class);
		AS3_NN(FlxSprite *, item)->immovable = true;
		FlxG_collide((FlxBasic *)self->player, (FlxBasic *)item, any_obj(NULL));
		if ((((AS3_NN(Player *, self->player)->x < ((AS3_NN(FlxSprite *, item)->x + AS3_NN(FlxSprite *, item)->width) + 2)) && ((AS3_NN(Player *, self->player)->x + AS3_NN(Player *, self->player)->width) > (AS3_NN(FlxSprite *, item)->x - 2))) && (AS3_NN(Player *, self->player)->y < ((AS3_NN(FlxSprite *, item)->y + AS3_NN(FlxSprite *, item)->height) + 2))) && ((AS3_NN(Player *, self->player)->y + AS3_NN(Player *, self->player)->height) > (AS3_NN(FlxSprite *, item)->y - 2))) {
			if ((((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
				AS3_NN(Player *, self->player)->actions_disabled = true;
				Player_be_idle((Player *)self->player);
				if (any_to_bool(List_get(self->shop_array, (int32_t)(uint32_t)(((int64_t)(FlxSprite_get_frame(item)) - 54))))) {
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup("Too bad, looks like you can't afford this item!  Come back later, when you have the cash!");
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 6)));
					break;
				}
				switch (FlxSprite_get_frame(item)) {
				case 54:
					/* DH.dialogue_popup("Finty: Ah, you have a fine eye! You need a better weapon, don't you? Blow your enemies to pieces for only $499.99!"); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 7)));
					List_set(self->shop_array, 0, any_bool(true));
					break;
				case 55:
					/* DH.dialogue_popup("Finty: That money sack will allow you to accumulate money that you find in The Land! It's yours for a mere $869.99!"); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 8)));
					List_set(self->shop_array, 1, any_bool(true));
					break;
				case 56:
					/* DH.dialogue_popup("Finty: Oh ho ho, here's a specialty item indeed: clip-in bike shoes so you can be speedy AND stylish! On sale now for just $299.99!"); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 9)));
					List_set(self->shop_array, 2, any_bool(true));
					break;
				case 57:
					/* DH.dialogue_popup("Finty: Tired of shoving dust around with your piddling little broom?  Eradicate harmful dust particles with this state-of-The-Art vacuum cleaner! Just $749.99, or four easy, monthly payments of $199.99!"); */
					(DH_inited ? (void)0 : DH_static_init()), DH_dialogue_popup(((DH_inited ? (void)0 : DH_static_init()), DH_lk("tradenpc", 10)));
					List_set(self->shop_array, 3, any_bool(true));
					break;
					;
				}
			}
		}
	}
}

bool Trade_NPC_inited;
void Trade_NPC_static_init(void)
{
	if (Trade_NPC_inited)
		return;
	Trade_NPC_inited = true;
	AnoSprite_static_init();
	Trade_NPC_cid = CLASS_ID_TRADE_NPC;
}
