/* entity/gadget/Big_Door.as (translated by as2c: do not edit, fix the tool) */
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

const char Big_Door_big_door_sprite[] = "res/sprites/gadgets/big_door.png";
int32_t Big_Door_bd_nexus1 = 0;

static const GameVT Big_Door_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Big_Door_update,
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
static const As3GcRef Big_Door_gcRefs[] = {
	{(uint16_t)offsetof(Big_Door, cameras), 0},
	{(uint16_t)offsetof(Big_Door, velocity), 0},
	{(uint16_t)offsetof(Big_Door, acceleration), 0},
	{(uint16_t)offsetof(Big_Door, drag), 0},
	{(uint16_t)offsetof(Big_Door, maxVelocity), 0},
	{(uint16_t)offsetof(Big_Door, scrollFactor), 0},
	{(uint16_t)offsetof(Big_Door, _point), 0},
	{(uint16_t)offsetof(Big_Door, _rect), 0},
	{(uint16_t)offsetof(Big_Door, last), 0},
	{(uint16_t)offsetof(Big_Door, path), 0},
	{(uint16_t)offsetof(Big_Door, origin), 0},
	{(uint16_t)offsetof(Big_Door, offset), 0},
	{(uint16_t)offsetof(Big_Door, scale), 0},
	{(uint16_t)offsetof(Big_Door, blend), 0},
	{(uint16_t)offsetof(Big_Door, framePixels), 0},
	{(uint16_t)offsetof(Big_Door, _animations), 0},
	{(uint16_t)offsetof(Big_Door, _curAnim), 0},
	{(uint16_t)offsetof(Big_Door, _callback), 1},
	{(uint16_t)offsetof(Big_Door, _pixels), 0},
	{(uint16_t)offsetof(Big_Door, _flashPoint), 0},
	{(uint16_t)offsetof(Big_Door, _flashRect), 0},
	{(uint16_t)offsetof(Big_Door, _flashRect2), 0},
	{(uint16_t)offsetof(Big_Door, _flashPointZero), 0},
	{(uint16_t)offsetof(Big_Door, _colorTransform), 0},
	{(uint16_t)offsetof(Big_Door, _matrix), 0},
	{(uint16_t)offsetof(Big_Door, parabola_thing), 0},
	{(uint16_t)offsetof(Big_Door, my_shadow), 0},
	{(uint16_t)offsetof(Big_Door, sfx), 1},
	{(uint16_t)offsetof(Big_Door, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Big_Door, xml), 0},
	{(uint16_t)offsetof(Big_Door, active_region), 0},
	{(uint16_t)offsetof(Big_Door, player), 0},
	{(uint16_t)offsetof(Big_Door, center_sprite), 0},
	{(uint16_t)offsetof(Big_Door, locked_squares), 0},
	{(uint16_t)offsetof(Big_Door, score_text_1), 0},
	{(uint16_t)offsetof(Big_Door, score_text_2), 0},
	{(uint16_t)offsetof(Big_Door, white_flash), 0},
};
const As3Class Big_Door_class = {
	"Big_Door", &FlxSprite_class, NULL,
	.gvt = &Big_Door_gvt,
	.gcRefs = Big_Door_gcRefs,
	.gcRefCount = 37,
	.qualified = "entity.gadget::Big_Door",
};

Big_Door *Big_Door_new(As3Xml *_xml, Player *_player)
{
	if (!Big_Door_inited)
		Big_Door_static_init();
	Big_Door *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Big_Door_class;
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
	self->state = 0;
	self->s_normal = 0;
	self->s_opening = 1;
	self->s_locked_anim = 2;
	self->s_locked_fade = 3;
	self->s_wait_to_not_overlap = 4;
	self->s_open_anim = 6;
	self->s_open_anim_ctr = 0;
	self->init_open_radius = 45;
	self->s_open = 5;
	self->timer = 0.06;
	self->timer_max = 0.06;
	self->s_locked_ctr = 0;
	self->hoooooops = false;
	Big_Door_ctor(self, _xml, _player);
	return self;
}

/* Based on frame, which Big door */
/*
 * dame params: frame is which door this corresponds to
 **/
void Big_Door_ctor(Big_Door *self, As3Xml *_xml, Player *_player)
{
	Number _t1;
	FlxSprite *_t2;
	FlxBitmapFont *_t3;
	FlxBitmapFont *_t4;
	FlxSprite *_t5;
	As3List *_t6;
	Number _t7;
	self->cid = CLASS_ID_BIG_DOOR;
	AS3_STORE_FIELD(FlxSprite *, self, self->center_sprite, FlxSprite_new(80, 80, NULL));
	AS3_STORE_FIELD(FlxGroup *, self, self->locked_squares, FlxGroup_new(36));
	AS3_STORE_FIELD(FlxSprite *, self, self->white_flash, FlxSprite_new(0, 0, NULL));
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	FlxSprite_loadGraphic((FlxSprite *)self, Big_Door_big_door_sprite, true, false, 32, 32, false);
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new(((self->x + ((Number)self->width / 2)) - 1), (((self->y + self->height) + 2) + Registry_HEADER_HEIGHT), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->active_region, 2, 2, 0xffff0000u, false, NULL);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	self->immovable = true;
	Big_Door_init_squares((Big_Door *)self);
	FlxSprite_makeGraphic((FlxSprite *)self->center_sprite, 1, 1, 0xffffffffu, false, NULL);
	_t2 = self->center_sprite, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->scrollFactor, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->score_text_1, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 0, 0, NULL, "black")));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->score_text_2, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 0, 0, NULL, "black")));
	_t3 = self->score_text_2, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxBitmapFont *, _t3), AS3_NN(FlxBitmapFont *, _t3)->scrollFactor, ((_t4 = self->score_text_1, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxBitmapFont *, _t4), AS3_NN(FlxBitmapFont *, _t4)->scrollFactor, FlxPoint_new(0, 0)))));
	AS3_NN(FlxBitmapFont *, self->score_text_1)->y = 30;
	AS3_NN(FlxBitmapFont *, self->score_text_2)->y = 50;
	FlxSprite_makeGraphic((FlxSprite *)self->white_flash, 160, 160, 0xffffffffu, false, NULL);
	FlxSprite_set_alpha(self->white_flash, 0);
	AS3_NN(FlxSprite *, self->white_flash)->y += Registry_HEADER_HEIGHT;
	_t5 = self->white_flash, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->scrollFactor, FlxPoint_new(0, 0));
	if (any_to_bool((_t6 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Big_Door_State)), _t7 = parseInt(Xml_attr(self->xml, "frame")), List_getN(_t6, _t7)))) {
		self->exists = false;
	}
}

void Big_Door_update(Big_Door *self)
{
	int32_t i = 0;
	int32_t text_move_ctr = 0;
	int32_t j = 0;
	int32_t nr_squares = 0;
	FlxSprite *square = NULL;
	int32_t ctr_ctr = 0;
	int32_t nr_done = 0;
	const char *_t1;
	As3List *_t2;
	Number _t3;
	const char *_t4;
	As3List *_t5;
	Number _t6;
	FlxBitmapFont *_t7;
	int32_t _t8;
	FlxPoint *_t9;
	uint32_t _i10;
	As3List *_l10;
	FlxPoint *_t11;
	FlxPoint *_t12;
	FlxSprite *_t13;
	Number _t14;
	int32_t _t15;
	FlxSprite *_t16;
	Number _t17;
	int32_t _t18;
	FlxSprite *_t19;
	uint32_t _i20;
	As3List *_l20;
	Any _t21;
	Number _t22;
	Any _t23;
	Number _t24;
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->player, (FlxBasic *)self, any_obj(NULL));
	/* If the player overlaps the active region set off the event to open door. */
	if (self->state == self->s_normal) {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) {
			/* if (false == hoooooops && Registry.nr_growths >=  Registry.Big_Door_Reqs[parseInt(xml.@frame)]) { */
			if (true == self->hoooooops) {
				self->state = self->s_open_anim;
				self->hoooooops = false;
			} else {
				self->hoooooops = true;
				self->state = self->s_locked_anim;
				/* Set the "0.x" text".. */
				_t1 = AS3_CAT(as3_num_toString(Registry_nr_growths, 10), "\n---"), FlxBitmapFont_setText((FlxBitmapFont *)self->score_text_1, _t1, true, 0, 0, "center", true);
				_t4 = any_to_str((_t2 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Big_Door_Reqs)), _t3 = parseInt(Xml_attr(self->xml, "frame")), List_getN(_t2, _t3))), FlxBitmapFont_setText((FlxBitmapFont *)self->score_text_2, _t4, true, 0, 0, "center", true);
				AS3_NN(FlxBitmapFont *, self->score_text_1)->x = (-20);
				AS3_NN(FlxBitmapFont *, self->score_text_2)->x = (Number)(((int64_t)Registry_SCREEN_WIDTH_IN_PIXELS + 20));
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->big_door_locked));
			}
		}
	} else if (self->state == self->s_opening) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.01));
		if (FlxSprite_get_alpha((FlxSprite *)self) < 0.01) {
			self->state = self->s_open;
			self->exists = false;
			_t5 = (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_Big_Door_State)), _t6 = parseInt(Xml_attr(self->xml, "frame")), List_setN(_t5, _t6, any_bool(true));
		}
	} else if (self->state == self->s_open) {
		/* FADE IN FOR LOCKED DOOR */
	} else if (self->state == self->s_locked_anim) {
		self->timer -= FlxG_elapsed;
		if ((self->timer < 0) && ((int64_t)self->s_locked_ctr < (int64_t)(FlxGroup_get_maxSize(self->locked_squares)))) {
			self->timer = self->timer_max;
			self->s_locked_ctr++;
		}
		for (i = 0; i < self->s_locked_ctr; i++) {
			if (i < Registry_nr_growths) {
				dyn_callv_site(&_dx1, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "makeGraphic", 3, (Any[]){any_num(20), any_num(20), any_num(0xff000000u)});
			}
			dyn_set_site(&_dx2, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "alpha", any_add(dyn_get_site(&_dx2, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "alpha"), any_num(0.03)));
			if (any_to_num(dyn_get_site(&_dx4, &Big_Door_class, dyn_get_site(&_dx3, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "scale"), "x")) >= 1) {
				dyn_set_site(&_dx6, &Big_Door_class, dyn_get_site(&_dx5, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "scale"), "x", any_num((any_to_num(dyn_get_site(&_dx6, &Big_Door_class, dyn_get_site(&_dx5, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "scale"), "x")) - 0.04)));
				dyn_set_site(&_dx8, &Big_Door_class, dyn_get_site(&_dx7, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "scale"), "y", any_num((any_to_num(dyn_get_site(&_dx8, &Big_Door_class, dyn_get_site(&_dx7, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "scale"), "y")) - 0.04)));
			}
		}
		text_move_ctr = 0;
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->score_text_1), "x", (((Number)Registry_SCREEN_WIDTH_IN_PIXELS / 2) - 8), 4)) {
			text_move_ctr++;
		}
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->score_text_2), "x", ((Number)Registry_SCREEN_WIDTH_IN_PIXELS / 2), 4)) {
			text_move_ctr++;
		}
		if ((text_move_ctr == 2) && (any_to_num(dyn_get_site(&_dx9, &Big_Door_class, List_getN(AS3_NN(FlxGroup *, self->locked_squares)->members, (Number)(((int64_t)(FlxGroup_get_maxSize(self->locked_squares)) - 1))), "alpha")) >= 1)) {
			FlxSprite_set_alpha(self->white_flash, (FlxSprite_get_alpha(self->white_flash) + 0.05));
			if (FlxSprite_get_alpha(self->white_flash) == 1) {
				text_move_ctr++;
			}
			if (text_move_ctr == 3) {
				self->state = self->s_locked_fade;
				self->s_locked_ctr = 0;
			}
		}
		/* FADE OUT FOR LOCKED DOOR */
	} else if (self->state == self->s_locked_fade) {
		self->timer -= FlxG_elapsed;
		if ((self->timer < 0) && ((int64_t)self->s_locked_ctr < (int64_t)(FlxGroup_get_maxSize(self->locked_squares)))) {
			self->timer = self->timer_max;
			self->s_locked_ctr++;
		}
		for (j = 0; j < self->s_locked_ctr; j++) {
			dyn_set_site(&_dx10, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "angularVelocity", any_add(dyn_get_site(&_dx10, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "angularVelocity"), any_num(5)));
			if (any_to_num(dyn_get_site(&_dx12, &Big_Door_class, dyn_get_site(&_dx11, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "scale"), "x")) > 0.02) {
				dyn_set_site(&_dx14, &Big_Door_class, dyn_get_site(&_dx13, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "scale"), "x", any_num((any_to_num(dyn_get_site(&_dx14, &Big_Door_class, dyn_get_site(&_dx13, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "scale"), "x")) - 0.01)));
				dyn_set_site(&_dx16, &Big_Door_class, dyn_get_site(&_dx15, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "scale"), "y", any_num((any_to_num(dyn_get_site(&_dx16, &Big_Door_class, dyn_get_site(&_dx15, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "scale"), "y")) - 0.01)));
			}
			dyn_set_site(&_dx17, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "alpha", any_num((any_to_num(dyn_get_site(&_dx17, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, j), "alpha")) - 0.03)));
		}
		FlxSprite_set_alpha(self->white_flash, (FlxSprite_get_alpha(self->white_flash) - 0.05));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->score_text_1), "x", (Number)(((int64_t)Registry_SCREEN_WIDTH_IN_PIXELS + 20)), 3);
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->score_text_2), "x", (-20), 3);
		FlxSprite_set_alpha((FlxSprite *)self->score_text_1, (FlxSprite_get_alpha((FlxSprite *)self->score_text_1) - 0.02));
		FlxSprite_set_alpha((FlxSprite *)self->score_text_2, (FlxSprite_get_alpha((FlxSprite *)self->score_text_2) - 0.02));
		if ((((FlxSprite_get_alpha((FlxSprite *)self->score_text_1) == 0) && (FlxSprite_get_alpha((FlxSprite *)self->score_text_2) == 0))) && any_eq(dyn_get_site(&_dx18, &Big_Door_class, List_getN(AS3_NN(FlxGroup *, self->locked_squares)->members, (Number)(((int64_t)(FlxGroup_get_maxSize(self->locked_squares)) - 1))), "alpha"), any_num(0))) {
			FlxGroup_setAll((FlxGroup *)self->locked_squares, "angularVelocity", any_num(0), true);
			FlxGroup_setAll((FlxGroup *)self->locked_squares, "angle", any_num(0), true);
			FlxGroup_setAll((FlxGroup *)self->locked_squares, "alpha", any_num(0), true);
			for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->locked_squares)); i++) {
				dyn_set_site(&_dx20, &Big_Door_class, dyn_get_site(&_dx19, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "scale"), "x", any_num(2));
				dyn_set_site(&_dx22, &Big_Door_class, dyn_get_site(&_dx21, &Big_Door_class, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), "scale"), "y", any_num(2));
			}
			self->state = self->s_wait_to_not_overlap;
			self->s_locked_ctr = 0;
		}
		/* WAIT NOT TO OVERLAP */
	} else if (self->state == self->s_wait_to_not_overlap) {
		if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL))) {
			self->state = self->s_normal;
			_t7 = self->score_text_1, FlxSprite_set_alpha((FlxSprite *)_t7, (_t8 = (FlxSprite_set_alpha((FlxSprite *)self->score_text_2, 1), 1)));
			AS3_NN(FlxBitmapFont *, self->score_text_2)->x = (Number)(((int64_t)Registry_SCREEN_WIDTH_IN_PIXELS + 20));
			AS3_NN(FlxBitmapFont *, self->score_text_1)->x = (-30);
		}
	} else if (self->state == self->s_open_anim) {
		/* var nr_squares = Registry.Big_Door_Reqs[parseInt(xml.@frame)]; */
		nr_squares = 20;
		if (self->s_open_anim_ctr == 0) {
			AS3_NN(Player *, self->player)->dontMove = true;
			for (i = 0; i < nr_squares; i++) {
				square = AS3_ITEM_TO(FlxSprite *, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), List_getObj(AS3_NN(FlxGroup *, self->locked_squares)->members, i), &FlxSprite_class);
				AS3_NN(FlxSprite *, square)->rotate_angle = (i * (((Number)360 / nr_squares)));
				_t9 = AS3_NN(FlxSprite *, square)->scale, AS3_NN(FlxPoint *, _t9)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, square)->scale)->y = 1);
				V_FlxSprite_set_color(square, 0xff000000u);
			}
			self->s_open_anim_ctr++;
		} else if (self->s_open_anim_ctr == 1) {
			/* rotate, fade in squaers */
			for (i = 0; i < nr_squares; i++) {
				square = AS3_ITEM_TO(FlxSprite *, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), List_getObj(AS3_NN(FlxGroup *, self->locked_squares)->members, i), &FlxSprite_class);
				FlxSprite_set_alpha(square, (FlxSprite_get_alpha(square) + (((((Number)(((int64_t)i + 1)) / nr_squares)) * 0.008))));
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_rotate_about_center_of_sprite(self->center_sprite, any_obj(square), self->init_open_radius, 0.05, (-8), (-8));
				if (i == ((int64_t)nr_squares - 1)) {
					if (FlxSprite_get_alpha(square) > 0.8) {
						self->s_open_anim_ctr++;
					}
				}
			}
		} else if (self->s_open_anim_ctr == 2) {
			/* move squares to center and outwars */
			for (i = 0; i < nr_squares; i++) {
				square = AS3_ITEM_TO(FlxSprite *, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), List_getObj(AS3_NN(FlxGroup *, self->locked_squares)->members, i), &FlxSprite_class);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_rotate_about_center_of_sprite(self->center_sprite, any_obj(square), self->init_open_radius, 0.1, (-8), (-8));
			}
			self->init_open_radius -= 1.4;
			if (self->init_open_radius < (-100)) {
				self->s_open_anim_ctr++;
			}
		} else if (self->s_open_anim_ctr == 3) {
			/* move back to center */
			for (i = 0; i < nr_squares; i++) {
				square = AS3_ITEM_TO(FlxSprite *, List_get(AS3_NN(FlxGroup *, self->locked_squares)->members, i), List_getObj(AS3_NN(FlxGroup *, self->locked_squares)->members, i), &FlxSprite_class);
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_rotate_about_center_of_sprite(self->center_sprite, any_obj(square), self->init_open_radius, 0.15, (-8), (-8));
			}
			self->init_open_radius += 1.4;
			if (self->init_open_radius > 0) {
				self->s_open_anim_ctr++;
			}
		} else if (self->s_open_anim_ctr == 4) {
			/* flash in, rearrange squares */
			FlxSprite_set_alpha(self->white_flash, (FlxSprite_get_alpha(self->white_flash) + 0.04));
			if (FlxSprite_get_alpha(self->white_flash) > 0.99) {
				self->s_open_anim_ctr++;
				for (_l10 = list_values(AS3_NN(FlxGroup *, self->locked_squares)->members), _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
					if (!list_has_item(_l10, _i10))
						continue;
					square = AS3_ITEM_TO(FlxSprite *, List_get(_l10, _i10), List_getObj(_l10, _i10), &FlxSprite_class);
					_t11 = AS3_NN(FlxSprite *, square)->scale, AS3_NN(FlxPoint *, _t11)->y = ((_t12 = AS3_NN(FlxSprite *, square)->scale, AS3_NN(FlxPoint *, _t12)->x = (0.5 + (2 * Math_random()))));
					_t13 = square, AS3_NN(FlxSprite *, _t13)->x = (_t14 = AS3_NN(FlxSprite *, square)->x, (_t14 + ((_t15 = (-80), (_t15 + (160 * Math_random()))))));
					_t16 = square, AS3_NN(FlxSprite *, _t16)->y = (_t17 = AS3_NN(FlxSprite *, square)->y, (_t17 + ((_t18 = (-80), (_t18 + (160 * Math_random()))))));
					_t19 = square, AS3_NN(FlxSprite *, _t19)->angularVelocity = (400 - (800 * Math_random()));
				}
			}
		} else if (self->s_open_anim_ctr == 5) {
			/* flash out */
			FlxSprite_set_alpha(self->white_flash, (FlxSprite_get_alpha(self->white_flash) - 0.01));
			if (FlxSprite_get_alpha(self->white_flash) < 0.01) {
				self->s_open_anim_ctr++;
			}
		} else {
			/* move squares inwards */
			ctr_ctr = 0;
			nr_done = 0;
			FlxSprite_set_alpha(self->white_flash, (FlxSprite_get_alpha(self->white_flash) - 0.1));
			for (_l20 = list_values(AS3_NN(FlxGroup *, self->locked_squares)->members), _i20 = 0; _l20 != NULL && _i20 < _l20->length; _i20++) {
				if (!list_has_item(_l20, _i20))
					continue;
				square = AS3_ITEM_TO(FlxSprite *, List_get(_l20, _i20), List_getObj(_l20, _i20), &FlxSprite_class);
				if (FlxSprite_get_alpha(square) == 0) {
					nr_done++;
					if ((int64_t)nr_done == (int64_t)(FlxGroup_get_maxSize(self->locked_squares))) {
						self->s_open_anim_ctr++;
						self->state = self->s_opening;
						FlxSprite_set_alpha(self->white_flash, 0);
						AS3_NN(Player *, self->player)->dontMove = false;
						break;
					}
					continue;
				}
				if (_t21 = any_obj(square), _t22 = (AS3_NN(FlxPoint *, FlxObject_getScreenXY((FlxObject *)self, NULL, NULL))->x + ((Number)self->width / 2)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(_t21, "x", _t22, 1))) {
					ctr_ctr++;
				}
				if (_t23 = any_obj(square), _t24 = AS3_NN(FlxPoint *, FlxObject_getScreenXY((FlxObject *)self, NULL, NULL))->y, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(_t23, "y", _t24, 1))) {
					ctr_ctr++;
				}
				if (ctr_ctr == 2) {
					FlxSprite_set_alpha(square, 0);
				}
				ctr_ctr = 0;
			}
		}
	}
	/* The event will freeze controls, and then show the squares in a grid if not enough,
	 * or play the animation if there are enough. */
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Big_Door_init_squares(Big_Door *self)
{
	int32_t i = 0;
	FlxSprite *s = NULL;
	Number _t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->locked_squares)); i++) {
		s = (_t1 = (10 + (24 * (as3_mod(i, 6)))), FlxSprite_new(_t1, (20 + ((Number)24 * (AS3_INT(((Number)i / 6))))), NULL));
		if (i < Registry_nr_growths) {
			FlxSprite_makeGraphic((FlxSprite *)s, 20, 20, 0xff000000u, false, NULL);
		} else {
			FlxSprite_makeGraphic((FlxSprite *)s, 20, 20, 0xffffff00u, false, NULL);
		}
		_t2 = AS3_NN(FlxSprite *, s)->scale, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->scale)->y = 2);
		V_FlxGroup_add(self->locked_squares, (FlxBasic *)s);
	}
	FlxGroup_setAll((FlxGroup *)self->locked_squares, "scrollFactor", any_obj(FlxPoint_new(0, 0)), true);
	FlxGroup_setAll((FlxGroup *)self->locked_squares, "alpha", any_num(0), true);
}

bool Big_Door_inited;
void Big_Door_static_init(void)
{
	if (Big_Door_inited)
		return;
	Big_Door_inited = true;
	FlxSprite_static_init();
}
