/* entity/interactive/Elevator.as (translated by as2c: do not edit, fix the tool) */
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

const char Elevator_Elevator_Sprite[] = "res/sprites/gadgets/elevator.png";
static const GameVT Elevator_gvt = {
	.FlxBasic_destroy = (void *)Elevator_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Elevator_update,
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
static const As3GcRef Elevator_gcRefs[] = {
	{(uint16_t)offsetof(Elevator, cameras), 0},
	{(uint16_t)offsetof(Elevator, velocity), 0},
	{(uint16_t)offsetof(Elevator, acceleration), 0},
	{(uint16_t)offsetof(Elevator, drag), 0},
	{(uint16_t)offsetof(Elevator, maxVelocity), 0},
	{(uint16_t)offsetof(Elevator, scrollFactor), 0},
	{(uint16_t)offsetof(Elevator, _point), 0},
	{(uint16_t)offsetof(Elevator, _rect), 0},
	{(uint16_t)offsetof(Elevator, last), 0},
	{(uint16_t)offsetof(Elevator, path), 0},
	{(uint16_t)offsetof(Elevator, origin), 0},
	{(uint16_t)offsetof(Elevator, offset), 0},
	{(uint16_t)offsetof(Elevator, scale), 0},
	{(uint16_t)offsetof(Elevator, blend), 0},
	{(uint16_t)offsetof(Elevator, framePixels), 0},
	{(uint16_t)offsetof(Elevator, _animations), 0},
	{(uint16_t)offsetof(Elevator, _curAnim), 0},
	{(uint16_t)offsetof(Elevator, _callback), 1},
	{(uint16_t)offsetof(Elevator, _pixels), 0},
	{(uint16_t)offsetof(Elevator, _flashPoint), 0},
	{(uint16_t)offsetof(Elevator, _flashRect), 0},
	{(uint16_t)offsetof(Elevator, _flashRect2), 0},
	{(uint16_t)offsetof(Elevator, _flashPointZero), 0},
	{(uint16_t)offsetof(Elevator, _colorTransform), 0},
	{(uint16_t)offsetof(Elevator, _matrix), 0},
	{(uint16_t)offsetof(Elevator, parabola_thing), 0},
	{(uint16_t)offsetof(Elevator, my_shadow), 0},
	{(uint16_t)offsetof(Elevator, sfx), 1},
	{(uint16_t)offsetof(Elevator, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Elevator, xml), 0},
	{(uint16_t)offsetof(Elevator, player), 0},
	{(uint16_t)offsetof(Elevator, parent), 1},
	{(uint16_t)offsetof(Elevator, locations), 0},
	{(uint16_t)offsetof(Elevator, open_sensor), 0},
	{(uint16_t)offsetof(Elevator, menu_sensor), 0},
	{(uint16_t)offsetof(Elevator, text), 0},
	{(uint16_t)offsetof(Elevator, menu), 0},
	{(uint16_t)offsetof(Elevator, selector), 0},
	{(uint16_t)offsetof(Elevator, choices), 0},
};
const As3Class Elevator_class = {
	"Elevator", &FlxSprite_class, NULL,
	.gvt = &Elevator_gvt,
	.gcRefs = Elevator_gcRefs,
	.gcRefCount = 39,
};

Elevator *Elevator_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Elevator_inited)
		Elevator_static_init();
	Elevator *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Elevator_class;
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
	self->s_closed = 0;
	self->s_player_leaving = 1;
	self->s_open = 2;
	self->s_menu = 3;
	self->s_leaving = 4;
	self->did_init = false;
	self->OPEN_FRAME = 3;
	self->CLOSED_FRAME = 0;
	self->selector_idx = 0;
	self->line_height = 8;
	self->min_selector_idx = 0;
	self->max_selector_idx = 4;
	Elevator_ctor(self, _xml, _player, _parent);
	return self;
}

void Elevator_ctor(Elevator *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Any _t1;
	Any _t2;
	Any _t3;
	Number _t4;
	AS3_STORE_FIELD(As3List *, self, self->locations, (_t1 = any_point(Point_alloc(1344, 1360)), _t2 = any_point(Point_alloc(1344, 560)), _t3 = any_point(Point_alloc(384, 1840)), LIST(_t1, _t2, _t3, any_point(Point_alloc(384, 880)))));
	AS3_STORE_FIELD(As3List *, self, self->choices, List_new());
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t4 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t4, parseInt(Xml_attr(self->xml, "y")), NULL));
	/* Elevator anims */
	FlxSprite_loadGraphic((FlxSprite *)self, Elevator_Elevator_Sprite, true, false, 32, 32, false);
	V_FlxSprite_addAnimation(self, "open", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 12, false);
	V_FlxSprite_addAnimation(self, "close", LIST(any_num(3), any_num(2), any_num(1), any_num(0)), 12, false);
	FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(self->CLOSED_FRAME));
	self->state = self->s_closed;
}

void Elevator_update(Elevator *self)
{
	Point *point = NULL;
	FlxSprite *_t1;
	const char *_t2;
	uint32_t _i3;
	As3List *_l3;
	FlxBitmapFont *_t4;
	FlxBitmapFont *_t5;
	FlxBitmapFont *_t6;
	FlxBitmapFont *_t7;
	FlxBitmapFont *_t8;
	FlxBitmapFont *_t9;
	FlxSprite *_t10;
	FlxSprite *_t11;
	FlxSprite *_t12;
	FlxBitmapFont *_t13;
	FlxSprite *_t14;
	FlxBitmapFont *_t15;
	Player *_t16;
	FlxPoint *_t17;
	FlxPoint *_t18;
	Number _t19;
	FlxSprite *_t20;
	FlxBitmapFont *_t21;
	AS3_SELF(self);
	if (!self->did_init) {
		/* o god */
		self->did_init = true;
		AS3_STORE_FIELD(FlxSprite *, self, self->open_sensor, FlxSprite_new(self->x, (self->y + 32), NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->open_sensor, 32, 32, 0xff992912u, false, NULL);
		AS3_STORE_FIELD(FlxSprite *, self, self->menu_sensor, FlxSprite_new(self->x, self->y, NULL));
		FlxSprite_makeGraphic((FlxSprite *)self->menu_sensor, 32, 20, 0xff991144u, false, NULL);
		_t1 = self->menu_sensor, AS3_NN(FlxSprite *, _t1)->visible = (AS3_NN(FlxSprite *, self->open_sensor)->visible = false);
		AS3_STORE_FIELD(FlxSprite *, self, self->menu, FlxSprite_new(15, (Number)(((int64_t)Registry_HEADER_HEIGHT + 20)), NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->menu, ControlsState_S_CONTROLS, false, false, 135, 125, false);
		/* text = EventScripts.init_bitmap_font("Floor?\n", "center", menu.x + 12, menu.y + 4, null, "apple_white"); */
		AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, (_t2 = AS3_CAT(((DH_inited ? (void)0 : DH_static_init()), DH_lk("elevator", 0)), "\n"), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(_t2, "center", AS3_INT((AS3_NN(FlxSprite *, self->menu)->x + 12)), AS3_INT((AS3_NN(FlxSprite *, self->menu)->y + 4)), NULL, "apple_white"))));
		AS3_NN(FlxBitmapFont *, self->text)->drop_shadow = true;
		AS3_NN(FlxBitmapFont *, self->text)->x = (AS3_NN(FlxSprite *, self->menu)->x + 46);
		AS3_NN(FlxBitmapFont *, self->text)->y = (AS3_NN(FlxSprite *, self->menu)->y + 34);
		self->floor_ = 1;
		for (_l3 = self->locations, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (!list_has_item(_l3, _i3))
				continue;
			point = ((Point *)List_getObj(_l3, _i3));
			if ((self->x == point->x) && (self->y == ((point->y + Registry_HEADER_HEIGHT)))) {
				break;
			}
			self->floor_++;
		}
		if (self->floor_ != 1) {
			_t4 = self->text, FlxBitmapFont_set_text(_t4, AS3_CAT(FlxBitmapFont_get_text(self->text), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("elevator", 1))));
			List_push(AS3_NN(As3List *, self->choices), any_num(1));
		}
		if (self->floor_ != 2) {
			_t5 = self->text, FlxBitmapFont_set_text(_t5, AS3_CAT(FlxBitmapFont_get_text(self->text), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("elevator", 2))));
			List_push(AS3_NN(As3List *, self->choices), any_num(2));
		}
		if (self->floor_ != 3) {
			_t6 = self->text, FlxBitmapFont_set_text(_t6, AS3_CAT(FlxBitmapFont_get_text(self->text), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("elevator", 3))));
			List_push(AS3_NN(As3List *, self->choices), any_num(3));
		}
		if (self->floor_ != 4) {
			_t7 = self->text, FlxBitmapFont_set_text(_t7, AS3_CAT(FlxBitmapFont_get_text(self->text), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("elevator", 4))));
			List_push(AS3_NN(As3List *, self->choices), any_num(4));
		}
		_t8 = self->text, FlxBitmapFont_set_text(_t8, AS3_CAT(FlxBitmapFont_get_text(self->text), ((DH_inited ? (void)0 : DH_static_init()), DH_lk("elevator", 5))));
		AS3_STORE_FIELD(FlxSprite *, self, self->selector, FlxSprite_new(AS3_NN(FlxSprite *, self->menu)->x, AS3_NN(FlxSprite *, self->menu)->y, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->selector, PauseState_arrows_sprite, true, false, 7, 7, false);
		V_FlxSprite_addAnimation(self->selector, "a", LIST(any_num(2), any_num(3)), 6, true);
		FlxSprite_play((FlxSprite *)self->selector, "a", false);
		_t9 = self->text, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxBitmapFont *, _t9), AS3_NN(FlxBitmapFont *, _t9)->scrollFactor, ((_t10 = self->selector, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t10), AS3_NN(FlxSprite *, _t10)->scrollFactor, ((_t11 = self->menu, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t11), AS3_NN(FlxSprite *, _t11)->scrollFactor, FlxPoint_new(0, 0))))))));
		dyn_callv_site(&_dx2, &Elevator_class, dyn_get_site(&_dx1, &Elevator_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->open_sensor)});
		dyn_callv_site(&_dx4, &Elevator_class, dyn_get_site(&_dx3, &Elevator_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->menu_sensor)});
		dyn_callv_site(&_dx6, &Elevator_class, dyn_get_site(&_dx5, &Elevator_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->menu)});
		dyn_callv_site(&_dx8, &Elevator_class, dyn_get_site(&_dx7, &Elevator_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->text)});
		dyn_callv_site(&_dx10, &Elevator_class, dyn_get_site(&_dx9, &Elevator_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->selector)});
		_t12 = self->menu, AS3_NN(FlxSprite *, _t12)->visible = ((_t13 = self->text, AS3_NN(FlxBitmapFont *, _t13)->visible = (AS3_NN(FlxSprite *, self->selector)->visible = false)));
	}
	if (self->state == self->s_closed) {
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->open_sensor, false, NULL)) {
			FlxSprite_play((FlxSprite *)self, "open", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->elevator_open));
			self->state = self->s_open;
		} else if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->menu_sensor, false, NULL)) {
			self->state = self->s_menu;
			_t14 = self->menu, AS3_NN(FlxSprite *, _t14)->visible = ((_t15 = self->text, AS3_NN(FlxBitmapFont *, _t15)->visible = (AS3_NN(FlxSprite *, self->selector)->visible = true)));
			self->selector_idx = 1;
			AS3_NN(FlxSprite *, self->selector)->y = (AS3_NN(FlxBitmapFont *, self->text)->y + self->line_height);
			AS3_NN(FlxSprite *, self->selector)->x = (AS3_NN(FlxBitmapFont *, self->text)->x - self->line_height);
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				AS3_NN(FlxSprite *, self->selector)->y += 8;
				AS3_NN(FlxSprite *, self->selector)->x += 22;
			}
			_t16 = self->player, FlxSprite_set_frame((FlxSprite *)_t16, AS3_UINT((_t19 = ((_t17 = AS3_NN(Player *, self->player)->offset, AS3_NN(FlxPoint *, _t17)->y = ((_t18 = AS3_NN(Player *, self->player)->velocity, AS3_NN(FlxPoint *, _t18)->x = (AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->velocity)->y = 0))))))));
			AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->y = AS3_NN(Player *, self->player)->DEFAULT_Y_OFFSET;
			AS3_NN(Player *, self->player)->invincible_timer = 400000;
			AS3_NN(Player *, self->player)->invincible = true;
		}
	} else if (self->state == self->s_open) {
		if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self->open_sensor, false, NULL))) {
			FlxSprite_play((FlxSprite *)self, "close", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->elevator_close));
			self->state = self->s_closed;
		}
	} else if (self->state == self->s_menu) {
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		if (AS3_NN(Keys *, Registry_keywatch)->JP_DOWN && ((self->selector_idx < self->max_selector_idx))) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_move_group, 1);
			AS3_NN(FlxSprite *, self->selector)->y += self->line_height;
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				AS3_NN(FlxSprite *, self->selector)->y += 4;
			}
			self->selector_idx++;
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_UP && ((self->selector_idx > ((int64_t)self->min_selector_idx + 1)))) {
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_move_group, 1);
			AS3_NN(FlxSprite *, self->selector)->y -= self->line_height;
			if ((DH_inited ? (void)0 : DH_static_init()), DH_isZH()) {
				AS3_NN(FlxSprite *, self->selector)->y -= 4;
			}
			self->selector_idx--;
		} else if (AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
			_t20 = self->menu, AS3_NN(FlxSprite *, _t20)->visible = ((_t21 = self->text, AS3_NN(FlxBitmapFont *, _t21)->visible = (AS3_NN(FlxSprite *, self->selector)->visible = false)));
			SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->menu_select_group, 1);
			if (self->selector_idx == self->max_selector_idx) {
				/* cancel */
				self->state = self->s_leaving;
				AS3_NN(Player *, self->player)->invincible_timer = 0;
				FlxSprite_play((FlxSprite *)self, "open", false);
				AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->y = AS3_NN(Player *, self->player)->DEFAULT_Y_OFFSET;
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->elevator_open));
			} else {
				/* move */
				Registry_ENTRANCE_PLAYER_X = AS3_INT(any_to_num(any_add(dyn_get_site(&_dx11, &Elevator_class, List_get(self->locations, AS3_INT((any_to_num(List_get(self->choices, (int32_t)(uint32_t)(((int64_t)self->selector_idx - 1)))) - 1))), "x"), any_num(8))));
				Registry_ENTRANCE_PLAYER_Y = AS3_INT(any_to_num(any_add(any_add(dyn_get_site(&_dx12, &Elevator_class, List_get(self->locations, AS3_INT((any_to_num(List_get(self->choices, (int32_t)(uint32_t)(((int64_t)self->selector_idx - 1)))) - 1))), "y"), any_num(Registry_HEADER_HEIGHT)), any_num(30))));
				dyn_set_site(&_dx13, &Elevator_class, self->parent, "SWITCH_MAPS", any_bool(true));
				Registry_NEXT_MAP_NAME = "HOTEL";
				AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
			}
		}
	} else if (self->state == self->s_leaving) {
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		if (!(V_FlxObject_overlaps(self->player, (FlxBasic *)self->menu_sensor, false, NULL))) {
			self->state = self->s_open;
		}
	}
	/* if elevator event triggered, go to "arrived closed" state, blocking event, open doors, move player out, go to open */
	/* normal: */
	/* stay closed until player is close enough (cloed state) */
	/* do open animation, either go back to close or: (open state) */
	/* if player steps inside, freeze the controls, close the door (state) */
	/* --> pop up menu with the other 3 floors and CANCEL, if chosen, do the transition, if CNACEL: */
	/* -->  open doors, move player out and give back control (return to closed). (blocking event) */
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Elevator_move_player_out(Elevator *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

/* -1: exit, 0: ongoing, 1, 2, 3, 4 - floor change */
int32_t Elevator_menu_state(Elevator *self)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

void Elevator_destroy(Elevator *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
	AS3_STORE_FIELD(FlxBitmapFont *, self, self->text, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->menu, (AS3_STORE_FIELD(FlxSprite *, self, self->menu_sensor, (AS3_STORE_FIELD(FlxSprite *, self, self->selector, (AS3_STORE_FIELD(FlxSprite *, self, self->open_sensor, NULL)))))));
}

bool Elevator_inited;
void Elevator_static_init(void)
{
	if (Elevator_inited)
		return;
	Elevator_inited = true;
	FlxSprite_static_init();
}
