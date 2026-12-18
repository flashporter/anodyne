/* entity/enemy/apartment/Splitboss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

const char Splitboss_splitboss_sprite[] = "res/sprites/enemies/apartment/splitboss.png";
const char Splitboss_splitboss_fireball_sprite[] = "res/sprites/enemies/apartment/splitboss_fireball.png";
static const GameVT Splitboss_gvt = {
	.FlxBasic_destroy = (void *)Splitboss_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Splitboss_update,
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
static const As3GcRef Splitboss_gcRefs[] = {
	{(uint16_t)offsetof(Splitboss, cameras), 0},
	{(uint16_t)offsetof(Splitboss, velocity), 0},
	{(uint16_t)offsetof(Splitboss, acceleration), 0},
	{(uint16_t)offsetof(Splitboss, drag), 0},
	{(uint16_t)offsetof(Splitboss, maxVelocity), 0},
	{(uint16_t)offsetof(Splitboss, scrollFactor), 0},
	{(uint16_t)offsetof(Splitboss, _point), 0},
	{(uint16_t)offsetof(Splitboss, _rect), 0},
	{(uint16_t)offsetof(Splitboss, last), 0},
	{(uint16_t)offsetof(Splitboss, path), 0},
	{(uint16_t)offsetof(Splitboss, origin), 0},
	{(uint16_t)offsetof(Splitboss, offset), 0},
	{(uint16_t)offsetof(Splitboss, scale), 0},
	{(uint16_t)offsetof(Splitboss, blend), 0},
	{(uint16_t)offsetof(Splitboss, framePixels), 0},
	{(uint16_t)offsetof(Splitboss, _animations), 0},
	{(uint16_t)offsetof(Splitboss, _curAnim), 0},
	{(uint16_t)offsetof(Splitboss, _callback), 1},
	{(uint16_t)offsetof(Splitboss, _pixels), 0},
	{(uint16_t)offsetof(Splitboss, _flashPoint), 0},
	{(uint16_t)offsetof(Splitboss, _flashRect), 0},
	{(uint16_t)offsetof(Splitboss, _flashRect2), 0},
	{(uint16_t)offsetof(Splitboss, _flashPointZero), 0},
	{(uint16_t)offsetof(Splitboss, _colorTransform), 0},
	{(uint16_t)offsetof(Splitboss, _matrix), 0},
	{(uint16_t)offsetof(Splitboss, parabola_thing), 0},
	{(uint16_t)offsetof(Splitboss, my_shadow), 0},
	{(uint16_t)offsetof(Splitboss, sfx), 1},
	{(uint16_t)offsetof(Splitboss, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Splitboss, xml), 0},
	{(uint16_t)offsetof(Splitboss, player), 0},
	{(uint16_t)offsetof(Splitboss, parent), 1},
	{(uint16_t)offsetof(Splitboss, white_overlay), 0},
	{(uint16_t)offsetof(Splitboss, DETHBALLZ), 0},
	{(uint16_t)offsetof(Splitboss, copies), 0},
	{(uint16_t)offsetof(Splitboss, copy_1), 0},
	{(uint16_t)offsetof(Splitboss, copy_2), 0},
	{(uint16_t)offsetof(Splitboss, h_dethballz_counts), 0},
	{(uint16_t)offsetof(Splitboss, h_dethballz_shots), 0},
	{(uint16_t)offsetof(Splitboss, h_dethballz_timeouts), 0},
	{(uint16_t)offsetof(Splitboss, dethball_queue), 0},
	{(uint16_t)offsetof(Splitboss, h_dash_vel), 0},
	{(uint16_t)offsetof(Splitboss, h_dash_ball_vel), 0},
	{(uint16_t)offsetof(Splitboss, nr_dashes), 0},
	{(uint16_t)offsetof(Splitboss, h_dash_ball_pos), 0},
	{(uint16_t)offsetof(Splitboss, nr_to_drop), 0},
	{(uint16_t)offsetof(Splitboss, split_vels), 0},
	{(uint16_t)offsetof(Splitboss, tl), 0},
};
const As3Class Splitboss_class = {
	"Splitboss", &FlxSprite_class, NULL,
	.gvt = &Splitboss_gvt,
	.gcRefs = Splitboss_gcRefs,
	.gcRefCount = 48,
};

Splitboss *Splitboss_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Splitboss_inited)
		Splitboss_static_init();
	Splitboss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Splitboss_class;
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
	self->added_to_parent = false;
	self->is_damaged = false;
	self->t_damaged = 0;
	self->tm_damaged = 0.8;
	self->state = 0;
	self->s_dead = (-2);
	self->s_dying = (-1);
	self->s_intro = 0;
	self->s_dethballz = 1;
	self->s_dethballz_times_shot = 0;
	self->t_dethballz = 0;
	self->s_h_dash = 2;
	self->Y_OFF_R_DASH = 6;
	self->h_dashes_done = 0;
	self->t_h_dash = 0;
	self->tm_h_dash = 0.5;
	self->nr_dropped = 0;
	self->next_drop = 0;
	self->s_split = 3;
	self->t_split = 0;
	self->phase = 0;
	self->MAX_HEALTH = 12;
	self->PHASE_2_HEALTH = 8;
	self->PHASE_3_HEALTH = 4;
	self->AREA_TILE_W = 6;
	self->AREA_TILE_H = 5;
	self->ctr = 0;
	Splitboss_ctor(self, _xml, _player, _parent);
	return self;
}

void Splitboss_ctor(Splitboss *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *DETHBALL = NULL;
	FlxSprite *copy = NULL;
	Number _t1;
	FlxSprite *_t2;
	AS3_STORE_FIELD(FlxGroup *, self, self->DETHBALLZ, FlxGroup_new(12));
	AS3_STORE_FIELD(FlxGroup *, self, self->copies, FlxGroup_new(2));
	AS3_STORE_FIELD(As3List *, self, self->h_dethballz_counts, LIST(any_num(2), any_num(1), any_num(4)));
	AS3_STORE_FIELD(As3List *, self, self->h_dethballz_shots, LIST(any_num(4), any_num(10), any_num(7)));
	AS3_STORE_FIELD(As3List *, self, self->h_dethballz_timeouts, LIST(any_num(0.7), any_num(0.2), any_num(0.8)));
	AS3_STORE_FIELD(As3List *, self, self->dethball_queue, List_new());
	AS3_STORE_FIELD(As3List *, self, self->h_dash_vel, LIST(any_num(80), any_num(100), any_num(120)));
	AS3_STORE_FIELD(As3List *, self, self->h_dash_ball_vel, LIST(any_num(80), any_num(100), any_num(120)));
	AS3_STORE_FIELD(As3List *, self, self->nr_dashes, LIST(any_num(2), any_num(3), any_num(4)));
	AS3_STORE_FIELD(As3List *, self, self->h_dash_ball_pos, LIST(any_num(1), any_num(4)));
	AS3_STORE_FIELD(As3List *, self, self->nr_to_drop, LIST(any_num(2), any_num(3), any_num(4)));
	AS3_STORE_FIELD(As3List *, self, self->split_vels, LIST(any_num(40), any_num(50), any_num(60)));
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	FlxObject_set_solid((FlxObject *)self, false);
	FlxObject_set_solid((FlxObject *)self, false);
	self->immovable = true;
	self->tl->x = (((Number)160 * Registry_CURRENT_GRID_X) + 32);
	self->tl->y = ((((Number)160 * Registry_CURRENT_GRID_Y) + Registry_HEADER_HEIGHT) + 48);
	self->health = (Number)(((int64_t)self->MAX_HEALTH + 1));
	/* Make bullets (shuriken)*/
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->DETHBALLZ)); i++) {
		DETHBALL = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)DETHBALL, Splitboss_splitboss_fireball_sprite, true, false, 16, 16, false);
		_t2 = DETHBALL, AS3_NN(FlxSprite *, _t2)->height = (AS3_NN(FlxSprite *, DETHBALL)->width = 6);
		FlxSprite_centerOffsets((FlxSprite *)DETHBALL, true);
		V_FlxGroup_add(self->DETHBALLZ, (FlxBasic *)DETHBALL);
		V_FlxSprite_addAnimation(DETHBALL, "pulsate", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 12, true);
		/* IDLE */
		V_FlxSprite_addAnimation(DETHBALL, "shoot", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 12, true);
		/* MOVING */
		V_FlxSprite_addAnimation(DETHBALL, "fizzle", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 12, false);
		/* DISAPEPARING */
	}
	FlxGroup_setAll((FlxGroup *)self->DETHBALLZ, "exists", any_bool(false), true);
	/* Make sprite and copies */
	FlxSprite_loadGraphic((FlxSprite *)self, Splitboss_splitboss_sprite, true, false, 24, 32, false);
	self->width -= 8;
	self->height -= 12;
	FlxSprite_centerOffsets((FlxSprite *)self, true);
	V_FlxSprite_addAnimation(self, "float", LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 5, true);
	/* facing downwards, idle */
	V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(4), any_num(5), any_num(6), any_num(5)), 5, true);
	V_FlxSprite_addAnimation(self, "dash_r", LIST(any_num(10), any_num(11)), 8, true);
	V_FlxSprite_addAnimation(self, "dash_d", LIST(any_num(8), any_num(9)), 8, true);
	V_FlxSprite_addAnimation(self, "die", LIST(any_num(0), any_num(3)), 14, true);
	FlxSprite_play((FlxSprite *)self, "float", false);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->copies)); i++) {
		copy = FlxSprite_new(0, 0, NULL);
		FlxSprite_loadGraphic((FlxSprite *)copy, Splitboss_splitboss_sprite, true, false, 24, 32, false);
		AS3_NN(FlxSprite *, copy)->width -= 8;
		AS3_NN(FlxSprite *, copy)->height -= 12;
		FlxSprite_centerOffsets((FlxSprite *)copy, true);
		V_FlxSprite_addAnimation(copy, "float", LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 5, true);
		/* copy.addAnimation("hurt", [0, 3], 14); */
		V_FlxSprite_addAnimation(copy, "idle_r", LIST(any_num(4), any_num(5), any_num(6), any_num(5)), 5, true);
		V_FlxSprite_addAnimation(copy, "dash_r", LIST(any_num(10), any_num(11)), 8, true);
		V_FlxSprite_addAnimation(copy, "dash_d", LIST(any_num(8), any_num(9)), 8, true);
		FlxSprite_play((FlxSprite *)copy, "float", false);
		FlxSprite_set_alpha(copy, 0.5);
		AS3_NN(FlxSprite *, copy)->visible = false;
		FlxObject_set_solid((FlxObject *)copy, false);
		V_FlxGroup_add(self->copies, (FlxBasic *)copy);
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->copy_1, AS3_ITEM_TO(FlxSprite *, List_get(AS3_NN(FlxGroup *, self->copies)->members, 0), List_getObj(AS3_NN(FlxGroup *, self->copies)->members, 0), &FlxSprite_class));
	AS3_STORE_FIELD(FlxSprite *, self, self->copy_2, AS3_ITEM_TO(FlxSprite *, List_get(AS3_NN(FlxGroup *, self->copies)->members, 1), List_getObj(AS3_NN(FlxGroup *, self->copies)->members, 1), &FlxSprite_class));
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		Registry_GRID_ENEMIES_DEAD++;
		self->exists = false;
	} else {
		self->state = self->s_intro;
	}
	AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT((self->tl->x + 42));
	AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT((self->tl->y + 40));
	dyn_callv_site(&_dx2, &Splitboss_class, dyn_get_site(&_dx1, &Splitboss_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->DETHBALLZ)});
	FlxG_watch(any_obj(self), "state", "state");
	FlxG_watch(any_obj(self), "phase", "phase");
	FlxG_watch(any_obj(self), "ctr", "ctr");
	FlxSprite_add_sfx((FlxSprite *)self, "split", any_obj(AS3_NN(SoundData *, Registry_sound_data)->sb_split));
	FlxSprite_add_sfx((FlxSprite *)self, "hurt", any_obj(AS3_NN(SoundData *, Registry_sound_data)->sb_hurt));
	FlxSprite_add_sfx((FlxSprite *)self, "dash", any_obj(AS3_NN(SoundData *, Registry_sound_data)->sb_dash));
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->sb_ball_appear));
}

void Splitboss_update(Splitboss *self)
{
	Number tm_split = NAN;
	Number r = NAN;
	FlxSprite *dethball = NULL;
	FlxSprite *_t1;
	FlxSprite *_t2;
	Number _t3;
	Number _t4;
	uint32_t _i5;
	As3List *_l5;
	AS3_SELF(self);
	if (!self->added_to_parent) {
		self->added_to_parent = true;
		dyn_callv_site(&_dx4, &Splitboss_class, dyn_get_site(&_dx3, &Splitboss_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->copies)});
		AS3_STORE_FIELD(FlxSprite *, self, self->white_overlay, FlxSprite_new(0, 0, NULL));
		_t1 = self->white_overlay, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->scrollFactor, FlxPoint_new(0, 0));
		FlxSprite_makeGraphic((FlxSprite *)self->white_overlay, 160, (uint32_t)(((int64_t)160 + Registry_HEADER_HEIGHT)), 0xffffffffu, false, NULL);
		FlxSprite_set_alpha(self->white_overlay, 0);
		_t2 = self->white_overlay, AS3_NN(FlxSprite *, _t2)->x = (AS3_NN(FlxSprite *, self->white_overlay)->y = 0);
		dyn_callv_site(&_dx6, &Splitboss_class, dyn_get_site(&_dx5, &Splitboss_class, self->parent, "fg_sprites"), "add", 1, (Any[]){any_obj(self->white_overlay)});
	}
	if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		if ((((self->state != self->s_dead) && (self->state != self->s_dying)) && (self->state != self->s_intro)) && !(((self->state == self->s_split) && (self->ctr == 0)))) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
	}
	/* Handle health and phase chanages */
	if ((!self->is_damaged && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		if ((((self->state == self->s_intro) || (self->state == self->s_split))) && (self->ctr < 5)) {
		} else {
			self->health--;
			FlxSprite_play_sfx((FlxSprite *)self, "hurt", false);
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			self->is_damaged = true;
			self->t_damaged = 0;
			FlxObject_flicker((FlxObject *)self, self->tm_damaged);
			if (self->health <= self->PHASE_2_HEALTH) {
				self->phase = 1;
			}
			if (self->health <= self->PHASE_3_HEALTH) {
				self->phase = 2;
			}
			if ((self->state != self->s_dying) && (self->state != self->s_dead)) {
				if (self->health <= 0) {
					self->state = self->s_dying;
					self->ctr = 0;
					self->t_split = 5.0;
				}
			}
		}
	} else {
		self->t_damaged += FlxG_elapsed;
		if (self->t_damaged > self->tm_damaged) {
			self->is_damaged = false;
		}
	}
	/* Determine behavior */
	if (self->state == self->s_dethballz) {
		Splitboss_do_h_dethballz((Splitboss *)self);
	} else if (self->state == self->s_h_dash) {
		Splitboss_do_h_dash((Splitboss *)self);
	} else if (self->state == self->s_split) {
		Splitboss_do_split((Splitboss *)self);
	} else if (self->state == self->s_intro) {
		Splitboss_do_intro((Splitboss *)self);
	} else if (self->state == self->s_dying) {
		if (self->ctr == 0) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_splitboss, DH_scene_splitboss_after_fight, "APARTMENT", (-1), false);
			self->ctr++;
		} else if (self->ctr == 1) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
				self->ctr++;
				FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->big_door_locked));
			}
		} else {
			Registry_volume_scale -= 0.005;
			FlxObject_flicker((FlxObject *)self, 0.1);
			FlxSprite_play((FlxSprite *)self, "die", false);
			tm_split = 5;
			self->t_split -= FlxG_elapsed;
			self->x = (self->tl->x + 40);
			self->y = (self->tl->y + 40);
			r = ((-65) * ((1 - (((Number)self->t_split / tm_split)))));
			self->x += ((_t3 = r, (_t3 + ((Math_random() * (-2)) * r))));
			self->y += ((_t4 = r, (_t4 + ((Math_random() * (-2)) * r))));
			FlxSprite_set_alpha(self->white_overlay, ((1 - (((Number)self->t_split / tm_split)))));
			for (_l5 = AS3_NN(FlxGroup *, self->DETHBALLZ)->members, _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
				if (!list_has_item(_l5, _i5))
					continue;
				dethball = AS3_ITEM_TO(FlxSprite *, List_get(_l5, _i5), List_getObj(_l5, _i5), &FlxSprite_class);
				if (dethball == NULL) {
					continue;
				}
				FlxSprite_set_alpha(dethball, (FlxSprite_get_alpha(dethball) - 0.05));
			}
			FlxSprite_set_alpha(self->copy_1, (FlxSprite_get_alpha(self->copy_1) - 0.1));
			FlxSprite_set_alpha(self->copy_2, (FlxSprite_get_alpha(self->copy_2) - 0.1));
			if (self->t_split < 0) {
				self->state = self->s_dead;
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				Registry_volume_scale = 1;
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "APARTMENT");
				Registry_GRID_ENEMIES_DEAD++;
				List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Apartment_Boss_Dead_Idx, any_bool(true));
				self->visible = false;
				Xml_setAttr(self->xml, "alive", "false");
			}
		}
	} else if (self->state == self->s_dead) {
		FlxSprite_set_alpha(self->white_overlay, (FlxSprite_get_alpha(self->white_overlay) - 0.05));
		if (FlxSprite_get_alpha(self->white_overlay) == 0) {
			self->exists = false;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Splitboss_do_h_dash(Splitboss *self)
{
	FlxSprite *DETHBALL = NULL;
	Point *pt = NULL;
	Point *p_pt = NULL;
	Number r = NAN;
	Number _t1;
	Number _t2;
	uint32_t _i3;
	As3List *_l3;
	uint32_t _i4;
	As3List *_l4;
	uint32_t _i5;
	As3List *_l5;
	Point *_t6;
	Number _t7;
	Point *_t8;
	Number _t9;
	uint32_t _i10;
	As3List *_l10;
	uint32_t _i11;
	As3List *_l11;
	FlxPoint *_t12;
	AS3_SELF(self);
	if (self->ctr == 0) {
		FlxSprite_play((FlxSprite *)self, "idle_r", false);
		AS3_NN(FlxPoint *, self->offset)->y = self->Y_OFF_R_DASH;
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.1));
		if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
			self->x = (self->tl->x - 32);
			self->y = AS3_NN(Player *, self->player)->y;
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			self->ctr = 1;
		}
	} else if (self->ctr == 1) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.15));
		self->y = AS3_NN(Player *, self->player)->y;
		if (FlxSprite_get_alpha((FlxSprite *)self) == 1) {
			self->t_h_dash += FlxG_elapsed;
			/* y-track the player as  a warning */
			if (self->t_h_dash > self->tm_h_dash) {
				self->t_h_dash = 0;
				self->ctr = 2;
				FlxSprite_play((FlxSprite *)self, "dash_r", false);
				FlxSprite_play_sfx((FlxSprite *)self, "dash", false);
				AS3_NN(FlxPoint *, self->velocity)->x = any_to_num(List_get(self->h_dash_vel, self->phase));
				self->next_drop = (_t1 = self->tl->x, (_t1 + (16 * Math_random())));
			}
		}
	} else if (self->ctr == 2) {
		AS3_NN(FlxPoint *, self->offset)->y = ((AS3_NN(FlxPoint *, AS3_NN(Player *, self->player)->offset)->y - AS3_NN(Player *, self->player)->DEFAULT_Y_OFFSET) + self->Y_OFF_R_DASH);
		if (self->nr_dropped < any_to_num(List_get(self->nr_to_drop, self->phase))) {
			/* drop a ball when needed. */
			if ((self->x > self->next_drop) && (((self->x > self->tl->x) && (self->x < (self->tl->x + 96))))) {
				DETHBALL = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->DETHBALLZ, NULL), FlxSprite);
				if (DETHBALL != NULL) {
					/* set next drop point. */
					self->next_drop = (_t2 = (self->x + 16), (_t2 + (16 * Math_random())));
					AS3_NN(FlxSprite *, DETHBALL)->exists = true;
					FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
					FlxSprite_play((FlxSprite *)DETHBALL, "pulsate", false);
					AS3_NN(FlxSprite *, DETHBALL)->x = self->x;
					AS3_NN(FlxSprite *, DETHBALL)->y = self->y;
					self->nr_dropped++;
				}
			}
		}
		if (self->x > (self->tl->x + ((Number)16 * 8))) {
			/* when far enough, dash aagain, or state change */
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.1));
			if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
				self->nr_dropped = 0;
				self->h_dashes_done++;
				if (self->h_dashes_done >= any_to_num(List_get(self->nr_dashes, self->phase))) {
					self->ctr = 3;
					self->h_dashes_done = 0;
					for (_l3 = AS3_NN(FlxGroup *, self->DETHBALLZ)->members, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
						if (!list_has_item(_l3, _i3))
							continue;
						DETHBALL = AS3_ITEM_TO(FlxSprite *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FlxSprite_class);
						if (AS3_NN(FlxSprite *, DETHBALL)->exists) {
							FlxSprite_play((FlxSprite *)DETHBALL, "shoot", false);
						}
					}
				} else {
					self->ctr = 0;
				}
			}
		}
		for (_l4 = AS3_NN(FlxGroup *, self->DETHBALLZ)->members, _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
			if (!list_has_item(_l4, _i4))
				continue;
			DETHBALL = AS3_ITEM_TO(FlxSprite *, List_get(_l4, _i4), List_getObj(_l4, _i4), &FlxSprite_class);
			FlxObject_flicker((FlxObject *)DETHBALL, 0.05);
		}
	} else if (self->ctr == 3) {
		self->t_h_dash += FlxG_elapsed;
		if (self->t_h_dash < self->tm_h_dash) {
			return;
		}
		/* wait a bit as a warning for the balls */
		pt = Point_alloc(0, 0);
		p_pt = Point_alloc(0, 0);
		for (_l5 = AS3_NN(FlxGroup *, self->DETHBALLZ)->members, _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
			if (!list_has_item(_l5, _i5))
				continue;
			DETHBALL = AS3_ITEM_TO(FlxSprite *, List_get(_l5, _i5), List_getObj(_l5, _i5), &FlxSprite_class);
			/* set destinations for the balls */
			if ((DETHBALL != NULL) && AS3_NN(FlxSprite *, DETHBALL)->exists) {
				pt->x = AS3_NN(FlxSprite *, DETHBALL)->x;
				pt->y = AS3_NN(FlxSprite *, DETHBALL)->y;
				_t6 = p_pt, _t6->x = (_t7 = (AS3_NN(Player *, self->player)->x - 10), (_t7 + (20 * Math_random())));
				_t8 = p_pt, _t8->y = (_t9 = (AS3_NN(Player *, self->player)->y - 10), (_t9 + (20 * Math_random())));
				(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_point(pt), any_point(p_pt), any_obj(AS3_NN(FlxSprite *, DETHBALL)->velocity), any_to_num(List_get(self->h_dash_ball_vel, self->phase)));
			}
		}
		FlxSprite_play_sfx((FlxSprite *)self, "split", false);
		self->ctr = 4;
	} else if (self->ctr == 4) {
		for (_l10 = AS3_NN(FlxGroup *, self->DETHBALLZ)->members, _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
			if (!list_has_item(_l10, _i10))
				continue;
			DETHBALL = AS3_ITEM_TO(FlxSprite *, List_get(_l10, _i10), List_getObj(_l10, _i10), &FlxSprite_class);
			/* balls acan now daamage player on the ground */
			if ((DETHBALL != NULL) && AS3_NN(FlxSprite *, DETHBALL)->exists) {
				if ((!(AS3_NN(Player *, self->player)->invincible) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) && V_FlxObject_overlaps(self->player, (FlxBasic *)DETHBALL, false, NULL)) {
					Player_touchDamage((Player *)self->player, 1, " ");
					AS3_NN(FlxSprite *, DETHBALL)->exists = false;
				}
				FlxSprite_set_alpha(DETHBALL, (FlxSprite_get_alpha(DETHBALL) - 0.005));
				if (FlxSprite_get_alpha(DETHBALL) == 0) {
					for (_l11 = AS3_NN(FlxGroup *, self->DETHBALLZ)->members, _i11 = 0; _l11 != NULL && _i11 < _l11->length; _i11++) {
						if (!list_has_item(_l11, _i11))
							continue;
						DETHBALL = AS3_ITEM_TO(FlxSprite *, List_get(_l11, _i11), List_getObj(_l11, _i11), &FlxSprite_class);
						AS3_NN(FlxSprite *, DETHBALL)->exists = false;
						FlxSprite_set_alpha(DETHBALL, 1);
						_t12 = AS3_NN(FlxSprite *, DETHBALL)->velocity, AS3_NN(FlxPoint *, _t12)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, DETHBALL)->velocity)->y = 0);
					}
					FlxSprite_set_alpha((FlxSprite *)self, 1);
					self->ctr = 5;
				}
			}
		}
	} else if (self->ctr == 5) {
		AS3_NN(FlxPoint *, self->velocity)->x = 0;
		FlxSprite_centerOffsets((FlxSprite *)self, true);
		r = Math_random();
		if (r > 0.6) {
			self->state = self->s_dethballz;
		} else if (r > 0.3) {
			self->state = self->s_split;
		} else {
			self->state = self->s_h_dash;
		}
		self->ctr = 0;
	}
}

void Splitboss_do_h_dethballz(Splitboss *self)
{
	int32_t iter = 0;
	int32_t len = 0;
	FlxSprite *DETHBALL = NULL;
	int32_t tx = 0;
	Number r = NAN;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	iter = 0;
	len = 0;
	/***********/
	/*H_DETHBALLZ*/
	/***********/
	if (self->ctr == 0) {
		FlxSprite_play((FlxSprite *)self, "float", false);
		AS3_NN(FlxPoint *, self->velocity)->x = 0;
		self->x = (self->tl->x + 40);
		self->y = (self->tl->y - 32);
		/* Set number of balls to appear, and their positions.*/
		tx = AS3_INT((6 * Math_random()));
		FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
		for (iter = 0; iter < any_to_num(List_get(self->h_dethballz_counts, self->phase)); iter++) {
			DETHBALL = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->DETHBALLZ, NULL), FlxSprite);
			if (DETHBALL == NULL) {
				break;
			}
			AS3_NN(FlxSprite *, DETHBALL)->exists = true;
			FlxSprite_play((FlxSprite *)DETHBALL, "pulsate", false);
			AS3_NN(FlxSprite *, DETHBALL)->y = (self->tl->y - AS3_NN(FlxSprite *, DETHBALL)->height);
			AS3_NN(FlxSprite *, DETHBALL)->x = ((self->tl->x + (((Number)((16 - AS3_NN(FlxSprite *, DETHBALL)->width)) / 2))) + ((as3_mod(((tx + ((Number)1 * iter))), 6)) * 16));
			List_push(AS3_NN(As3List *, self->dethball_queue), any_obj(DETHBALL));
		}
		self->ctr = 1;
		/* After a charge period, move the balls. */
	} else if (self->ctr == 1) {
		self->t_dethballz += FlxG_elapsed;
		if (self->t_dethballz > any_to_num(List_get(self->h_dethballz_timeouts, self->phase))) {
			/* sfx pew pew */
			len = (int32_t)(List_length(AS3_NN(As3List *, self->dethball_queue)));
			for (iter = 0; iter < len; iter++) {
				DETHBALL = AS3_ANY_TO(FlxSprite *, List_pop(AS3_NN(As3List *, self->dethball_queue)), &FlxSprite_class);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, DETHBALL)->velocity)->y = 40;
				FlxSprite_play((FlxSprite *)DETHBALL, "shoot", true);
			}
			/* Loop back to ball-spawn unless we've shot enough times. */
			self->ctr = 0;
			self->t_dethballz = 0;
			self->s_dethballz_times_shot++;
			if (self->s_dethballz_times_shot >= any_to_num(List_get(self->h_dethballz_shots, self->phase))) {
				self->ctr = 2;
				self->s_dethballz_times_shot = 0;
			}
		}
	} else if (self->ctr == 2) {
		if (FlxGroup_countExisting((FlxGroup *)self->DETHBALLZ) == 0) {
			self->ctr = 0;
			r = Math_random();
			if (r > 0.63) {
				self->state = self->s_h_dash;
			} else if (r > 0.38) {
				self->state = self->s_dethballz;
			} else {
				self->state = self->s_split;
			}
		}
	}
	/* Boilerplate overlap with player code. */
	if (!(AS3_NN(Player *, self->player)->invincible) && (AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR)) {
		for (_l1 = AS3_NN(FlxGroup *, self->DETHBALLZ)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			DETHBALL = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			if ((DETHBALL != NULL) && AS3_NN(FlxSprite *, DETHBALL)->exists) {
				if (as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, DETHBALL)->_curAnim)->name, "fizzle") && (((int64_t)(AS3_NN(FlxSprite *, DETHBALL)->_curFrame) == (int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, DETHBALL)->_curAnim)->frames))) - 1)))) {
					AS3_NN(FlxSprite *, DETHBALL)->exists = false;
					AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, DETHBALL)->velocity)->y = 0;
				}
				if (!(AS3_NN(Player *, self->player)->invincible) && V_FlxObject_overlaps(self->player, (FlxBasic *)DETHBALL, false, NULL)) {
					Player_touchDamage((Player *)self->player, 1, " ");
					/* sfx fizzle */
					FlxSprite_play((FlxSprite *)DETHBALL, "fizzle", false);
				}
				if (AS3_NN(FlxSprite *, DETHBALL)->y > (self->tl->y + ((Number)self->AREA_TILE_H * 16))) {
					SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->fireball_group, 1);
					FlxSprite_play((FlxSprite *)DETHBALL, "fizzle", false);
				}
			}
		}
	}
}

void Splitboss_do_split(Splitboss *self)
{
	Number r = NAN;
	FlxSprite *_t1;
	int32_t _t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxPoint *_t6;
	FlxSprite *_t7;
	Number _t8;
	Number _t9;
	FlxPoint *_t10;
	FlxPoint *_t11;
	FlxPoint *_t12;
	FlxPoint *_t13;
	FlxSprite *_t14;
	Number _t15;
	FlxPoint *_t16;
	AS3_SELF(self);
	if (self->ctr == 0) {
		/* move to top of playing area and flicker */
		FlxSprite_centerOffsets((FlxSprite *)self, true);
		FlxSprite_play((FlxSprite *)self, "float", false);
		self->x = (self->tl->x + 40);
		self->y = (self->tl->y - 16);
		self->ctr++;
		FlxObject_flicker((FlxObject *)self, 1.5);
		self->visible = true;
	} else if (self->ctr == 1) {
		/* when hit, split into three */
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			FlxSprite_play_sfx((FlxSprite *)self, "split", false);
			FlxSprite_set_alpha((FlxSprite *)self, ((_t1 = self->copy_1, FlxSprite_set_alpha(_t1, (_t2 = (FlxSprite_set_alpha(self->copy_2, 1), 1)))), _t2));
			_t3 = self->copy_1, AS3_NN(FlxSprite *, _t3)->x = (AS3_NN(FlxSprite *, self->copy_2)->x = self->x);
			_t4 = self->copy_1, AS3_NN(FlxSprite *, _t4)->y = (AS3_NN(FlxSprite *, self->copy_2)->y = self->y);
			AS3_NN(FlxPoint *, self->velocity)->y = (-40);
			_t5 = self->copy_1, AS3_NN(FlxSprite *, _t5)->visible = (AS3_NN(FlxSprite *, self->copy_2)->visible = true);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_1)->velocity)->x = (-40);
			/* copy 1 faces left */
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_2)->velocity)->x = 40;
			/* copy 2 faces right */
			FlxSprite_play((FlxSprite *)self->copy_1, "idle_r", false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_1)->scale)->x = (-1);
			FlxSprite_play((FlxSprite *)self->copy_2, "idle_r", false);
			_t6 = AS3_NN(FlxSprite *, self->copy_1)->offset, AS3_NN(FlxPoint *, _t6)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_2)->offset)->y = self->Y_OFF_R_DASH);
			self->ctr++;
		}
	} else if (self->ctr == 2) {
		/* fade out while moving */
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.02));
		_t7 = self->copy_1, FlxSprite_set_alpha(_t7, (_t9 = (FlxSprite_set_alpha(self->copy_2, (_t8 = FlxSprite_get_alpha((FlxSprite *)self))), _t8)));
		if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
			_t10 = AS3_NN(FlxSprite *, self->copy_1)->velocity, AS3_NN(FlxPoint *, _t10)->x = ((_t11 = AS3_NN(FlxSprite *, self->copy_2)->velocity, AS3_NN(FlxPoint *, _t11)->x = (AS3_NN(FlxPoint *, self->velocity)->x = 0)));
			_t12 = AS3_NN(FlxSprite *, self->copy_1)->velocity, AS3_NN(FlxPoint *, _t12)->y = ((_t13 = AS3_NN(FlxSprite *, self->copy_2)->velocity, AS3_NN(FlxPoint *, _t13)->y = (AS3_NN(FlxPoint *, self->velocity)->y = 0)));
			self->ctr++;
			FlxSprite_set_alpha((FlxSprite *)self, ((_t14 = self->copy_1, FlxSprite_set_alpha(_t14, (_t15 = (FlxSprite_set_alpha(self->copy_2, 0.7), 0.7)))), _t15));
			self->t_split = 1.0;
		}
	} else if (self->ctr == 3) {
		/* pin to the player and successively dash */
		self->x = AS3_NN(Player *, self->player)->x;
		self->y = (AS3_NN(Player *, self->player)->y - 24);
		self->t_split -= FlxG_elapsed;
		if (self->t_split < 0) {
			/* flicker for a bit before dashing */
			FlxObject_flicker((FlxObject *)self->copy_1, 0.2);
			FlxObject_flicker((FlxObject *)self->copy_2, 0.2);
			if (self->t_split < (-0.7)) {
				self->ctr++;
				FlxSprite_play((FlxSprite *)self->copy_1, "dash_r", false);
				FlxSprite_play((FlxSprite *)self->copy_2, "dash_r", false);
			}
		} else {
			AS3_NN(FlxSprite *, self->copy_1)->x = (AS3_NN(Player *, self->player)->x + 25);
			AS3_NN(FlxSprite *, self->copy_1)->y = AS3_NN(Player *, self->player)->y;
			AS3_NN(FlxSprite *, self->copy_2)->x = (AS3_NN(Player *, self->player)->x - 25);
			AS3_NN(FlxSprite *, self->copy_2)->y = AS3_NN(Player *, self->player)->y;
		}
	} else if (self->ctr == 4) {
		/* dash the copies horizontally */
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_1)->velocity)->x = (-(any_to_num(List_get(self->split_vels, self->phase))));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_2)->velocity)->x = any_to_num(List_get(self->split_vels, self->phase));
		FlxSprite_play_sfx((FlxSprite *)self, "dash", false);
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->copy_1, false, NULL) || V_FlxObject_overlaps(self->player, (FlxBasic *)self->copy_2, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		self->x = AS3_NN(Player *, self->player)->x;
		self->y = (AS3_NN(Player *, self->player)->y - 24);
		FlxSprite_set_alpha(self->copy_1, (FlxSprite_get_alpha(self->copy_1) - 0.02));
		FlxSprite_set_alpha(self->copy_2, FlxSprite_get_alpha(self->copy_1));
		if (FlxSprite_get_alpha(self->copy_1) == 0) {
			/* give a warning for the boss */
			self->ctr++;
			_t16 = AS3_NN(FlxSprite *, self->copy_1)->velocity, AS3_NN(FlxPoint *, _t16)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_2)->velocity)->x = 0);
			FlxObject_flicker((FlxObject *)self, 1);
		}
	} else if (self->ctr == 5) {
		/* when warning done, dash */
		if (!(FlxObject_get_flickering((FlxObject *)self))) {
			FlxSprite_play_sfx((FlxSprite *)self, "dash", false);
			FlxSprite_play((FlxSprite *)self, "dash_d", false);
			AS3_NN(FlxPoint *, self->velocity)->y = any_to_num(List_get(self->split_vels, self->phase));
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.02));
			if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
				FlxSprite_set_alpha((FlxSprite *)self, 1);
				self->ctr++;
				AS3_NN(FlxPoint *, self->velocity)->y = 0;
			}
		}
	} else if (self->ctr == 6) {
		/* determine next attack */
		FlxSprite_play((FlxSprite *)self, "float", false);
		r = Math_random();
		self->ctr = 0;
		if (self->phase <= 1) {
			if (r <= 0.3) {
				self->state = self->s_h_dash;
			} else if (r <= 0.7) {
				self->state = self->s_dethballz;
			} else {
				self->state = self->s_split;
			}
		} else {
			if (r <= 0.5) {
				self->state = self->s_h_dash;
			} else if (r <= 0.75) {
				self->state = self->s_dethballz;
			} else {
				self->state = self->s_split;
			}
		}
	}
	return;
}

void Splitboss_do_intro(Splitboss *self)
{
	int32_t sub_ctr = 0;
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxPoint *_t4;
	FlxSprite *_t5;
	Number _t6;
	Number _t7;
	FlxSprite *_t8;
	AS3_SELF(self);
	sub_ctr = 0;
	if (self->ctr == 0) {
		self->x = ((self->tl->x + 48) - (((Number)self->width / 2)));
		self->y = (self->tl->y + 32);
		Registry_volume_scale -= 0.005;
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			self->ctr = 1;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_splitboss, DH_scene_splitboss_before_fight, "APARTMENT", (-1), false);
		}
	} else if (self->ctr == 1) {
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			FlxSprite_play_sfx((FlxSprite *)self, "split", false);
			Registry_volume_scale = 1;
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BOSS");
			self->visible = false;
			AS3_NN(FlxSprite *, self->copy_1)->visible = true;
			AS3_NN(FlxSprite *, self->copy_2)->visible = true;
			_t1 = self->copy_1, AS3_NN(FlxSprite *, _t1)->x = (AS3_NN(FlxSprite *, self->copy_2)->x = self->x);
			_t2 = self->copy_1, AS3_NN(FlxSprite *, _t2)->y = (AS3_NN(FlxSprite *, self->copy_2)->y = self->y);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_1)->velocity)->x = (-50);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_2)->velocity)->x = 50;
			self->ctr = 2;
		}
	} else if (self->ctr == 2) {
		FlxSprite_set_alpha(self->copy_1, (FlxSprite_get_alpha(self->copy_1) - 0.01));
		FlxSprite_set_alpha(self->copy_2, (FlxSprite_get_alpha(self->copy_2) - 0.01));
		if ((FlxSprite_get_alpha(self->copy_1) == 0) && (FlxSprite_get_alpha(self->copy_2) == 0)) {
			self->ctr = 3;
			FlxSprite_set_alpha((FlxSprite *)self, 0);
			_t3 = self->copy_1, AS3_NN(FlxSprite *, _t3)->y = (self->y = (AS3_NN(FlxSprite *, self->copy_2)->y = (self->tl->y - 32)));
			AS3_NN(FlxSprite *, self->copy_1)->x = (self->x - 40);
			AS3_NN(FlxSprite *, self->copy_2)->x = (self->x + 40);
			_t4 = AS3_NN(FlxSprite *, self->copy_1)->velocity, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->copy_2)->velocity)->x = 0);
			self->visible = true;
		}
	} else if (self->ctr == 3) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.01));
		_t5 = self->copy_1, FlxSprite_set_alpha(_t5, (_t7 = (FlxSprite_set_alpha(self->copy_2, (_t6 = FlxSprite_get_alpha((FlxSprite *)self))), _t6)));
		if (FlxSprite_get_alpha((FlxSprite *)self) == 1) {
			self->ctr = 4;
		}
	} else if (self->ctr == 4) {
		FlxObject_flicker((FlxObject *)self->copy_1, 0.5);
		FlxObject_flicker((FlxObject *)self->copy_2, 0.5);
		FlxObject_flicker((FlxObject *)self, 0.5);
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->copy_1), "x", self->x, 0.5)) {
			sub_ctr++;
		}
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self->copy_2), "x", self->x, 0.5)) {
			sub_ctr++;
		}
		if (sub_ctr == 2) {
			self->ctr = 5;
			_t8 = self->copy_1, AS3_NN(FlxSprite *, _t8)->visible = (AS3_NN(FlxSprite *, self->copy_2)->visible = false);
		}
	} else {
		self->ctr = 0;
		self->visible = true;
		self->state = self->s_dethballz;
	}
}

void Splitboss_destroy(Splitboss *self)
{
	AS3_SELF(self);
	(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
	dyn_callv_site(&_dx8, &Splitboss_class, dyn_get_site(&_dx7, &Splitboss_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->copies), any_bool(true)});
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Splitboss_inited;
void Splitboss_static_init(void)
{
	if (Splitboss_inited)
		return;
	Splitboss_inited = true;
	FlxSprite_static_init();
}
