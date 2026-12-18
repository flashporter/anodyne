/* entity/enemy/circus/Circus_Folks.as (translated by as2c: do not edit, fix the tool) */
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

const char Circus_Folks_shockwave_sprite[] = "res/sprites/enemies/circus/shockwave.png";
const char Circus_Folks_javiera_sprite[] = "res/sprites/enemies/circus/javiera.png";
const char Circus_Folks_javiera_juggle_sprite[] = "res/sprites/enemies/circus/javiera_juggle.png";
const char Circus_Folks_arthur_sprite[] = "res/sprites/enemies/circus/arthur.png";
const char Circus_Folks_both_sprite[] = "res/sprites/enemies/circus/arthur_javiera.png";
static const GameVT Circus_Folks_gvt = {
	.FlxBasic_destroy = (void *)Circus_Folks_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Circus_Folks_update,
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
static const As3GcRef Circus_Folks_gcRefs[] = {
	{(uint16_t)offsetof(Circus_Folks, cameras), 0},
	{(uint16_t)offsetof(Circus_Folks, velocity), 0},
	{(uint16_t)offsetof(Circus_Folks, acceleration), 0},
	{(uint16_t)offsetof(Circus_Folks, drag), 0},
	{(uint16_t)offsetof(Circus_Folks, maxVelocity), 0},
	{(uint16_t)offsetof(Circus_Folks, scrollFactor), 0},
	{(uint16_t)offsetof(Circus_Folks, _point), 0},
	{(uint16_t)offsetof(Circus_Folks, _rect), 0},
	{(uint16_t)offsetof(Circus_Folks, last), 0},
	{(uint16_t)offsetof(Circus_Folks, path), 0},
	{(uint16_t)offsetof(Circus_Folks, origin), 0},
	{(uint16_t)offsetof(Circus_Folks, offset), 0},
	{(uint16_t)offsetof(Circus_Folks, scale), 0},
	{(uint16_t)offsetof(Circus_Folks, blend), 0},
	{(uint16_t)offsetof(Circus_Folks, framePixels), 0},
	{(uint16_t)offsetof(Circus_Folks, _animations), 0},
	{(uint16_t)offsetof(Circus_Folks, _curAnim), 0},
	{(uint16_t)offsetof(Circus_Folks, _callback), 1},
	{(uint16_t)offsetof(Circus_Folks, _pixels), 0},
	{(uint16_t)offsetof(Circus_Folks, _flashPoint), 0},
	{(uint16_t)offsetof(Circus_Folks, _flashRect), 0},
	{(uint16_t)offsetof(Circus_Folks, _flashRect2), 0},
	{(uint16_t)offsetof(Circus_Folks, _flashPointZero), 0},
	{(uint16_t)offsetof(Circus_Folks, _colorTransform), 0},
	{(uint16_t)offsetof(Circus_Folks, _matrix), 0},
	{(uint16_t)offsetof(Circus_Folks, parabola_thing), 0},
	{(uint16_t)offsetof(Circus_Folks, my_shadow), 0},
	{(uint16_t)offsetof(Circus_Folks, sfx), 1},
	{(uint16_t)offsetof(Circus_Folks, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Circus_Folks, xml), 0},
	{(uint16_t)offsetof(Circus_Folks, player), 0},
	{(uint16_t)offsetof(Circus_Folks, parent), 1},
	{(uint16_t)offsetof(Circus_Folks, tl), 0},
	{(uint16_t)offsetof(Circus_Folks, ARTHUR_INIT_PT), 0},
	{(uint16_t)offsetof(Circus_Folks, dust_pillow), 0},
	{(uint16_t)offsetof(Circus_Folks, light), 0},
	{(uint16_t)offsetof(Circus_Folks, JAVIERA_INIT_PT), 0},
	{(uint16_t)offsetof(Circus_Folks, javiera), 0},
	{(uint16_t)offsetof(Circus_Folks, arthur), 0},
	{(uint16_t)offsetof(Circus_Folks, shockwaves), 0},
};
const As3Class Circus_Folks_class = {
	"Circus_Folks", &FlxSprite_class, NULL,
	.gvt = &Circus_Folks_gvt,
	.gcRefs = Circus_Folks_gcRefs,
	.gcRefCount = 40,
};

Circus_Folks *Circus_Folks_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Circus_Folks_inited)
		Circus_Folks_static_init();
	Circus_Folks *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Circus_Folks_class;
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
	self->T_ARTHUR = 0;
	self->T_JAVIERA = 1;
	self->T_BOTH = 2;
	self->TYPE = 0;
	self->added_to_parent = false;
	self->ctr = 0;
	self->ARTHUR_timer = 0;
	self->ARTHUR_timer_max = 1;
	self->JAVIERA_timer = 0;
	self->JAVIERA_timer_max = 1;
	self->MAX_HEALTH = 2;
	self->s_walk = 0;
	self->s_jump = 1;
	self->s_throw = 2;
	self->s_intro = (-1);
	self->s_dying = (-2);
	self->s_dead = (-3);
	self->s_really_dead = (-4);
	self->skip_intro = false;
	self->test_throw = false;
	self->walk_vel = 90;
	self->t_walk = 0;
	self->tm_walk = 3.0;
	self->jump_vel = 100;
	self->t_jump = 0;
	self->tm_jump = 2.0;
	self->throw_vel = 120;
	self->sw_vel = 70;
	self->t_hurt = 0;
	self->tm_hurt = 1;
	Circus_Folks_ctor(self, _xml, _player, _parent);
	return self;
}

void Circus_Folks_ctor(Circus_Folks *self, As3Xml *_xml, Player *_player, Any _parent)
{
	int32_t i = 0;
	FlxSprite *shockwave = NULL;
	Number _t1;
	AS3_STORE_FIELD(Point *, self, self->tl, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->ARTHUR_INIT_PT, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->JAVIERA_INIT_PT, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxSprite *, self, self->javiera, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->arthur, FlxSprite_new(0, 0, NULL));
	AS3_STORE_FIELD(FlxGroup *, self, self->shockwaves, FlxGroup_new(8));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	self->TYPE = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	self->tl->x = (((Number)Registry_CURRENT_GRID_X * 160) + 16);
	self->tl->y = ((((Number)Registry_CURRENT_GRID_Y * 160) + Registry_HEADER_HEIGHT) + 16);
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->exists = false;
		Registry_GRID_ENEMIES_DEAD++;
	} else {
		if (self->TYPE == self->T_ARTHUR) {
			/* Load anims */
			(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_arthur, DH_scene_arthur_circus_alone, 0);
			Circus_Folks_load_arthur((Circus_Folks *)self, (FlxSprite *)self);
			self->ARTHUR_INIT_PT->x = self->x;
			self->ARTHUR_INIT_PT->y = ((self->y + Registry_HEADER_HEIGHT) - ((Number)2 * 16));
			self->y -= ((Number)2 * 16);
			AS3_NN(FlxPoint *, self->offset)->y = ((Number)5 * 16);
			AS3_NN(FlxSprite *, self->my_shadow)->x = (self->x + 4);
			AS3_NN(FlxSprite *, self->my_shadow)->y = ((self->y + 4) + Registry_HEADER_HEIGHT);
			if ((Registry_CURRENT_GRID_X == 8) && (Registry_CURRENT_GRID_Y == 1)) {
				self->state = self->s_really_dead;
				AS3_NN(FlxPoint *, self->offset)->y = 0;
				self->y += 32;
				AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
				FlxSprite_set_frame((FlxSprite *)self, 18);
				AS3_STORE_FIELD(Light *, self, self->light, Light_new(AS3_INT((self->x - 10)), AS3_INT((self->y - 10)), AS3_ANY_TO(FlxSprite *, dyn_get_site(&_dx1, &Circus_Folks_class, self->parent, "darkness"), &FlxSprite_class), Light_T_GLOW_LIGHT, false, NULL, 0, 0));
			}
		} else if (self->TYPE == self->T_JAVIERA) {
			/* load j anims */
			(DH_inited ? (void)0 : DH_static_init()), DH_set_scene_to_pos(DH_name_arthur, DH_scene_arthur_circus_alone, 0);
			Circus_Folks_load_javiera((Circus_Folks *)self, (FlxSprite *)self);
			FlxSprite_loadGraphic((FlxSprite *)self, Circus_Folks_javiera_juggle_sprite, true, false, 16, 24, false);
			self->JAVIERA_INIT_PT->x = self->x;
			self->JAVIERA_INIT_PT->y = (self->y + Registry_HEADER_HEIGHT);
			if ((Registry_CURRENT_GRID_X == 8) && (Registry_CURRENT_GRID_Y == 1)) {
				FlxSprite_loadGraphic((FlxSprite *)self, Circus_Folks_javiera_sprite, true, false, 16, 16, false);
				self->state = self->s_really_dead;
				FlxSprite_set_frame((FlxSprite *)self, 12);
			}
		} else if (self->TYPE == self->T_BOTH) {
			AS3_NN(Player *, self->player)->grid_entrance_x = AS3_INT((self->tl->x + 75));
			AS3_NN(Player *, self->player)->grid_entrance_y = AS3_INT(((self->tl->y + ((Number)16 * 7)) + 4));
			/* Load A anims */
			Circus_Folks_load_arthur((Circus_Folks *)self, self->arthur);
			AS3_NN(FlxSprite *, self->arthur)->exists = true;
			AS3_NN(FlxSprite *, self->arthur)->x = (((self->tl->x + 64) - 8) - self->width);
			AS3_NN(FlxSprite *, self->arthur)->y = self->tl->y;
			/* Load J anims */
			Circus_Folks_load_javiera((Circus_Folks *)self, self->javiera);
			AS3_NN(FlxSprite *, self->javiera)->exists = true;
			AS3_NN(FlxSprite *, self->javiera)->x = ((self->tl->x + 64) + 8);
			AS3_NN(FlxSprite *, self->javiera)->y = self->tl->y;
			/* Load a+j sprite and anims. */
			FlxSprite_loadGraphic((FlxSprite *)self, Circus_Folks_both_sprite, true, false, 16, 32, false);
			self->height = 16;
			AS3_NN(FlxPoint *, self->offset)->y = 16;
			V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(0), any_num(1)), 8, true);
			V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(2), any_num(3)), 12, true);
			V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(4), any_num(5)), 12, true);
			V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(4), any_num(5)), 12, true);
			V_FlxSprite_addAnimation(self, "switch", LIST(any_num(6), any_num(7)), 6, false);
			V_FlxSprite_addAnimation(self, "throw_d", LIST(any_num(8), any_num(8)), 1, false);
			/* The length of all frames minus last is how long the warning lasts. */
			V_FlxSprite_addAnimation(self, "throw_r", LIST(any_num(10), any_num(8)), 1, false);
			V_FlxSprite_addAnimation(self, "throw_u", LIST(any_num(9), any_num(8)), 1, false);
			V_FlxSprite_addAnimation(self, "throw_l", LIST(any_num(10), any_num(8)), 1, false);
			V_FlxSprite_addAnimation(self, "dying", LIST(any_num(10), any_num(10), any_num(10)), 1, false);
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			self->visible = false;
			/* Init shadow and parabola. */
			AS3_STORE_FIELD(FlxSprite *, self, self->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", true, 8)));
			AS3_STORE_FIELD(Parabola_Thing *, self, self->parabola_thing, Parabola_Thing_new((FlxSprite *)self, 48, 1.0, "offset", "y"));
			Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)self->parabola_thing, "get_big");
			AS3_NN(Parabola_Thing *, self->parabola_thing)->OFFSET = 16;
			FlxSprite_play((FlxSprite *)self->my_shadow, "get_small", false);
			/* Create shockwaves. */
			for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(self->shockwaves)); i++) {
				shockwave = FlxSprite_new(0, 0, NULL);
				FlxSprite_loadGraphic((FlxSprite *)shockwave, Circus_Folks_shockwave_sprite, true, false, 16, 16, false);
				V_FlxSprite_addAnimation(shockwave, "move", LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 8, true);
				/* Remove if we make directional moving shockwaves */
				V_FlxSprite_addAnimation(shockwave, "move_d", LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 8, true);
				V_FlxSprite_addAnimation(shockwave, "evaporate", LIST(any_num(3), any_num(4), any_num(5), any_num(6), any_num(6)), 8, false);
				FlxSprite_play((FlxSprite *)shockwave, "move_d", false);
				V_FlxGroup_add(self->shockwaves, (FlxBasic *)shockwave);
			}
			FlxGroup_setAll((FlxGroup *)self->shockwaves, "exists", any_bool(false), true);
			self->MAX_HEALTH = 7;
			self->health = self->MAX_HEALTH;
			self->skip_intro = false;
			/* test_throw = true; */
			self->state = self->s_intro;
			FlxSprite_add_sfx((FlxSprite *)self, "jump_up", any_obj(AS3_NN(SoundData *, Registry_sound_data)->player_jump_up));
			FlxSprite_add_sfx((FlxSprite *)self, "jump_down", any_obj(AS3_NN(SoundData *, Registry_sound_data)->player_jump_down));
		}
		FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Circus_Folks_on_anim_change));
	}
}

void Circus_Folks_update(Circus_Folks *self)
{
	AS3_SELF(self);
	As3_traceOn ? as3_trace(as3_num_str(self->health)) : (void)0;
	if (self->TYPE == self->T_ARTHUR) {
		Circus_Folks_arthur_logic((Circus_Folks *)self);
	} else if (self->TYPE == self->T_JAVIERA) {
		Circus_Folks_javiera_logic((Circus_Folks *)self);
	} else if (self->TYPE == self->T_BOTH) {
		Circus_Folks_both_logic((Circus_Folks *)self);
		Circus_Folks_shockwave_logic((Circus_Folks *)self);
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Circus_Folks_arthur_logic(Circus_Folks *self)
{
	int32_t sub_ctr = 0;
	FlxPoint *_t1;
	FlxPoint *_t2;
	int32_t _t3;
	FlxPoint *_t4;
	AS3_SELF(self);
	if (!self->added_to_parent) {
		self->added_to_parent = true;
		AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
		FlxSprite_set_frame(self->my_shadow, 0);
		AS3_STORE_FIELD(Dust *, self, self->dust_pillow, Dust_new(AS3_INT((self->tl->x + 30)), AS3_INT(self->tl->y), NULL, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE))));
		if (self->state != self->s_really_dead) {
			dyn_callv_site(&_dx3, &Circus_Folks_class, dyn_get_site(&_dx2, &Circus_Folks_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->dust_pillow)});
		} else {
			dyn_callv_site(&_dx5, &Circus_Folks_class, dyn_get_site(&_dx4, &Circus_Folks_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->light)});
		}
		dyn_callv_site(&_dx7, &Circus_Folks_class, dyn_get_site(&_dx6, &Circus_Folks_class, self->parent, "bg_sprites"), "add", 1, (Any[]){any_obj(self->my_shadow)});
	}
	if (self->state == self->s_really_dead) {
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	if (any_eq(dyn_get_site(&_dx8, &Circus_Folks_class, self->parent, "state"), dyn_get_site(&_dx9, &Circus_Folks_class, self->parent, "S_TRANSITION"))) {
		return;
	}
	if (self->ctr == 0) {
		/* Say description of situation */
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_arthur, DH_scene_arthur_circus_alone, "", (-1), false);
		self->ctr++;
	} else if (self->ctr == 1) {
		if (as3_streq(Registry_cur_dialogue, "")) {
			self->ctr++;
			self->tm_hurt = 1.3;
			self->t_hurt = 0;
		}
	} else if (self->ctr == 2) {
		/* wobble left and right until dust under arthur */
		self->t_hurt += FlxG_elapsed;
		_t1 = self->offset, AS3_NN(FlxPoint *, _t1)->x = ((_t2 = AS3_NN(FlxSprite *, self->my_shadow)->offset, AS3_NN(FlxPoint *, _t2)->x = (_t3 = (-3), (_t3 * sin(((((Number)self->t_hurt / self->tm_hurt)) * 6.28))))));
		if (V_FlxObject_overlaps(self->dust_pillow, (FlxBasic *)self, false, NULL) && (AS3_NN(FlxPoint *, self->offset)->x <= 0.5)) {
			self->ctr++;
			_t4 = self->offset, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->my_shadow)->offset)->x = 0);
			FlxSprite_play((FlxSprite *)self, "fall_1", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->fall1));
			FlxSprite_play((FlxSprite *)self->my_shadow, "get_big", false);
		}
	} else if (self->ctr == 3) {
		/* Poof the dust, play sounds/anims, open gate */
		AS3_NN(FlxPoint *, self->offset)->y -= ((FlxG_elapsed * 30) * ((1 + (3 * (((Number)((80 - AS3_NN(FlxPoint *, self->offset)->y)) / 80))))));
		if (AS3_NN(FlxPoint *, self->offset)->y < 0) {
			AS3_NN(FlxPoint *, self->offset)->y = 0;
			FlxSprite_play((FlxSprite *)self->dust_pillow, "poof", false);
			FlxSound_play((FlxSound *)(*((Dust_inited ? (void)0 : Dust_static_init()), &Dust_dust_sound)));
			FlxSprite_play((FlxSprite *)self, "stunned", false);
			Registry_GRID_PUZZLES_DONE++;
			FlxG_shake(0.01, 0.2, any_obj(NULL), true, 0);
			AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
			self->ctr++;
		}
	} else if (self->ctr == 4) {
		/* Wait a bit then say something? Or say nothing (...) */
		self->ARTHUR_timer += FlxG_elapsed;
		if (self->ARTHUR_timer > self->ARTHUR_timer_max) {
			self->ctr++;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_arthur, DH_scene_arthur_circus_alone, "", (-1), false);
		}
	} else if (self->ctr == 5) {
		if (as3_streq(Registry_cur_dialogue, "")) {
			self->ctr++;
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
		}
	} else if (self->ctr == 6) {
		/* Move off */
		sub_ctr = 0;
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", (self->ARTHUR_INIT_PT->y + 32), 1)) {
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			if (Parabola_Thing_tick((Parabola_Thing *)self->parabola_thing) != 0) {
				AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
				if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", (self->ARTHUR_INIT_PT->x - 40), 1)) {
					sub_ctr++;
				}
			} else {
				if (!(AS3_NN(FlxSprite *, self->my_shadow)->visible)) {
					AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
					FlxSprite_play((FlxSprite *)self->my_shadow, "get_small", false);
				}
				AS3_NN(FlxSprite *, self->my_shadow)->x = (self->x + 4);
				AS3_NN(FlxSprite *, self->my_shadow)->y = (self->y + 4);
			}
		}
		if (sub_ctr == 1) {
			self->exists = false;
			Xml_setAttr(self->xml, "alive", "false");
			self->ctr++;
		}
	}
}

void Circus_Folks_javiera_logic(Circus_Folks *self)
{
	int32_t sub_ctr = 0;
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx10, &Circus_Folks_class, self->parent, "state"), dyn_get_site(&_dx11, &Circus_Folks_class, self->parent, "S_TRANSITION"))) {
		return;
	}
	if (self->state == self->s_really_dead) {
		SUPER(FlxBasic_update((FlxBasic *)self));
		return;
	}
	if (self->ctr == 0) {
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_javiera, DH_scene_javiera_circus_alone, "", (-1), false);
		self->ctr++;
	} else if (self->ctr == 1) {
		if (as3_streq(Registry_cur_dialogue, "")) {
			self->ctr++;
			FlxSprite_loadGraphic((FlxSprite *)self, Circus_Folks_javiera_sprite, true, false, 16, 16, false);
		}
	} else if (self->ctr == 2) {
		if (Registry_GRID_ENEMIES_DEAD == 2) {
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
			self->JAVIERA_timer += FlxG_elapsed;
			if (self->JAVIERA_timer > self->JAVIERA_timer_max) {
				self->ctr++;
				(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_javiera, DH_scene_javiera_circus_alone, "", (-1), false);
			}
		}
	} else if (self->ctr == 3) {
		if (as3_streq(Registry_cur_dialogue, "")) {
			self->ctr++;
		}
	} else if (self->ctr == 4) {
		sub_ctr = 0;
		if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "y", self->JAVIERA_INIT_PT->y, 1)) {
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			if ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_send_property_to(any_obj(self), "x", (self->JAVIERA_INIT_PT->x - 66), 1)) {
				sub_ctr++;
			}
		}
		if (sub_ctr == 1) {
			self->exists = false;
			Xml_setAttr(self->xml, "alive", "false");
			self->ctr++;
			Registry_GRID_PUZZLES_DONE++;
		}
	}
}

void Circus_Folks_both_logic(Circus_Folks *self)
{
	AS3_SELF(self);
	if (!self->added_to_parent) {
		self->added_to_parent = true;
		if (self->javiera != NULL) {
			dyn_callv_site(&_dx13, &Circus_Folks_class, dyn_get_site(&_dx12, &Circus_Folks_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->javiera)});
		}
		if (self->arthur != NULL) {
			dyn_callv_site(&_dx15, &Circus_Folks_class, dyn_get_site(&_dx14, &Circus_Folks_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->arthur)});
		}
		dyn_callv_site(&_dx17, &Circus_Folks_class, dyn_get_site(&_dx16, &Circus_Folks_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->shockwaves)});
		dyn_callv_site(&_dx19, &Circus_Folks_class, dyn_get_site(&_dx18, &Circus_Folks_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->my_shadow)});
	}
	if (self->state == self->s_walk) {
		Circus_Folks_walk_state((Circus_Folks *)self);
	} else if (self->state == self->s_jump) {
		Circus_Folks_jump_state((Circus_Folks *)self);
	} else if (self->state == self->s_throw) {
		Circus_Folks_throw_state((Circus_Folks *)self);
	} else if (self->state == self->s_intro) {
		Circus_Folks_intro_state((Circus_Folks *)self);
	} else if (self->state == self->s_dying) {
		Circus_Folks_dying_logic((Circus_Folks *)self);
	} else if (self->state == self->s_dead) {
		Circus_Folks_dead_logic((Circus_Folks *)self);
	}
	if (((self->state != self->s_dying) && (self->state != self->s_dead)) && (self->t_hurt < 0)) {
		Circus_Folks_hurt_logic((Circus_Folks *)self);
	} else {
		self->t_hurt -= FlxG_elapsed;
	}
	if ((V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL) && self->visible) && (self->state != self->s_dying)) {
		Player_touchDamage((Player *)self->player, 1, " ");
	}
}

/* Stand, talk, walk into eachother, flash, load a+j sprite, go to walk. */
void Circus_Folks_intro_state(Circus_Folks *self)
{
	FlxPoint *_t1;
	FlxSprite *_t2;
	AS3_SELF(self);
	if (self->skip_intro) {
		self->ctr = 3;
	}
	switch (self->ctr) {
	case 0:
		/* Talk. */
		if (AS3_NN(Player *, self->player)->y > ((self->tl->y + ((Number)7 * 16)) - 5)) {
			return;
		}
		if (!((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_dirty(DH_name_circus_folks, DH_scene_circus_folks_before_fight, ""))) {
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_circus_folks, DH_scene_circus_folks_before_fight, "", (-1), false);
			Player_be_idle((Player *)self->player);
		}
		Registry_volume_scale -= 0.01;
		if (Registry_volume_scale < 0.05) {
			if ((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_circus_folks, DH_scene_circus_folks_before_fight, "")) {
				self->ctr++;
			}
		}
		break;
	case 1:
		/* Walk. */
		Registry_volume_scale = 1;
		SoundData_start_song_from_title((SoundData *)Registry_sound_data, "BOSS");
		FlxSprite_play((FlxSprite *)self->arthur, "walk_r", false);
		FlxSprite_play((FlxSprite *)self->javiera, "walk_l", false);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->javiera)->scale)->x = (-1);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->x = 20;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->javiera)->velocity)->x = (-20);
		self->ctr++;
		break;
	case 2:
		/* Stop when touching. */
		if (AS3_NN(FlxSprite *, self->arthur)->x > (self->tl->x + 64)) {
			_t1 = AS3_NN(FlxSprite *, self->arthur)->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->javiera)->velocity)->x = 0);
			self->ctr++;
		}
		break;
	case 3:
		/* Load joint sprite. */
		_t2 = self->javiera, AS3_NN(FlxSprite *, _t2)->exists = (AS3_NN(FlxSprite *, self->arthur)->exists = false);
		FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		FlxSprite_play((FlxSprite *)self, "walk_l", false);
		self->visible = true;
		if (self->test_throw) {
			self->state = self->s_throw;
		} else {
			self->state = self->s_walk;
		}
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->walk_vel);
		self->x = (self->tl->x + 56);
		self->y = self->tl->y;
		self->ctr = 0;
		break;
		;
	}
}

/* Walk ccw */
void Circus_Folks_walk_state(Circus_Folks *self)
{
	AS3_SELF(self);
	Circus_Folks_walk_about_perimeter((Circus_Folks *)self, (FlxSprite *)self, self->walk_vel);
	self->t_walk += FlxG_elapsed;
	if (self->t_walk > self->tm_walk) {
		self->t_walk = 0;
		self->ctr = 0;
		if (Math_random() > 0.6) {
			self->state = self->s_jump;
		} else {
			self->state = self->s_throw;
		}
	}
}

void Circus_Folks_jump_state(Circus_Folks *self)
{
	Number d = NAN;
	FlxSprite *sw1 = NULL;
	FlxSprite *sw2 = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	FlxPoint *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	int _s7;
	uint32_t _t8;
	AS3_SELF(self);
	/* Set target coords. for jump, switch facing for animation, reset parabola and shadow. */
	if (self->ctr == 0) {
		self->tx = AS3_INT((((AS3_NN(Player *, self->player)->x > (self->tl->x + 60))) ? self->tl->x : (self->tl->x + 112)));
		self->ty = AS3_INT((((AS3_NN(Player *, self->player)->y > (self->tl->y + 60))) ? self->tl->y : (self->tl->y + 112)));
		if ((self->tx == self->tl->x) && (self->ty == self->tl->y)) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		} else if ((self->tx == (self->tl->x + 112)) && (self->ty == self->tl->y)) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		} else if ((self->tx == (self->tl->x + 112)) && (self->ty == (self->tl->y + 112))) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		} else {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		}
		d = (_t1 = any_obj(self), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(_t1, any_point(Point_alloc(self->tx, self->ty)))));
		AS3_NN(Parabola_Thing *, self->parabola_thing)->period = ((Number)d / self->jump_vel);
		Parabola_Thing_reset_time((Parabola_Thing *)self->parabola_thing);
		_t2 = any_obj(self), _t3 = any_point(Point_alloc(self->tx, self->ty)), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t2, _t3, any_obj(self->velocity), self->jump_vel));
		FlxSprite_play((FlxSprite *)self->my_shadow, "get_small", true);
		AS3_NN(FlxSprite *, self->my_shadow)->visible = true;
		AS3_NN(FlxSprite *, self->my_shadow)->x = (self->x + 4);
		AS3_NN(FlxSprite *, self->my_shadow)->y = (self->y + 8);
		Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)self->parabola_thing, "get_big");
		FlxSprite_play_sfx((FlxSprite *)self, "jump_up", false);
		self->ctr++;
		/* Move and then generate shockwaves. */
	} else if (self->ctr == 1) {
		AS3_NN(FlxSprite *, self->my_shadow)->x = self->x;
		AS3_NN(FlxSprite *, self->my_shadow)->y = self->y;
		if (Parabola_Thing_tick((Parabola_Thing *)self->parabola_thing) != 0) {
			FlxSprite_play_sfx((FlxSprite *)self, "jump_down", false);
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_tap_ground));
			AS3_NN(FlxSprite *, self->my_shadow)->visible = false;
			_t4 = self->velocity, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
			AS3_NN(FlxPoint *, self->offset)->y = 16;
			self->x = self->tx;
			self->y = self->ty;
			/* Cap the max shockwaves generated from this attack. */
			if (FlxGroup_countExisting((FlxGroup *)self->shockwaves) > 5) {
				self->ctr++;
				return;
			}
			sw1 = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->shockwaves, NULL), FlxSprite);
			if (sw1 == NULL) {
				self->ctr++;
				return;
			}
			AS3_NN(FlxSprite *, sw1)->exists = true;
			sw2 = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->shockwaves, NULL), FlxSprite);
			if (sw2 == NULL) {
				self->ctr++;
				return;
			}
			AS3_NN(FlxSprite *, sw2)->exists = true;
			_t5 = sw2, AS3_NN(FlxSprite *, _t5)->x = (AS3_NN(FlxSprite *, sw1)->x = self->x);
			_t6 = sw1, AS3_NN(FlxSprite *, _t6)->y = (AS3_NN(FlxSprite *, sw2)->y = self->y);
			_t8 = FlxSprite_get_facing((FlxSprite *)self);
			_s7 = (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t8 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 3 : -1;
			switch (_s7) {
			case 0:
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw1)->velocity)->x = (-(Number)self->sw_vel);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw2)->velocity)->y = (-(Number)self->sw_vel);
				break;
			case 1:
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw1)->velocity)->x = self->sw_vel;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw2)->velocity)->y = self->sw_vel;
				break;
			case 2:
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw1)->velocity)->x = self->sw_vel;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw2)->velocity)->y = (-(Number)self->sw_vel);
				break;
			case 3:
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw1)->velocity)->x = (-(Number)self->sw_vel);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw2)->velocity)->y = self->sw_vel;
				break;
				;
			}
			self->ctr++;
		}
		/* Wait a bit and then walk. */
	} else if (self->ctr == 2) {
		self->t_jump += FlxG_elapsed;
		if (self->t_jump > self->tm_jump) {
			self->t_jump = 0;
			self->ctr = 0;
			self->state = self->s_walk;
			if (self->x < (self->tl->x + 16)) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
				FlxSprite_play((FlxSprite *)self, "walk_d", false);
			} else if (self->x > (self->tl->x + 105)) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
				FlxSprite_play((FlxSprite *)self, "walk_u", false);
			} else if (self->y > (self->tl->y + 106)) {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
			} else {
				FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
				FlxSprite_play((FlxSprite *)self, "walk_l", false);
			}
		}
	}
}

void Circus_Folks_throw_state(Circus_Folks *self)
{
	uint32_t e2e = 0;
	FlxSprite *s1 = NULL;
	FlxSprite *s2 = NULL;
	FlxPoint *_t1;
	int _s2;
	uint32_t _t3;
	FlxSprite *_t4;
	FlxPoint *_t5;
	FlxPoint *_t6;
	FlxPoint *_t7;
	FlxPoint *_t8;
	FlxSprite *_t9;
	FlxSprite *_t10;
	FlxPoint *_t11;
	FlxSprite *_t12;
	AS3_SELF(self);
	/* Switch places */
	if (self->ctr == 0) {
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		FlxSprite_play((FlxSprite *)self, "switch", false);
		self->ctr++;
		/* Wait for switch to be done. */
	} else if (self->ctr == 1) {
		if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame) {
			FlxG_flash(0xffffffffu, 0.2, any_obj(NULL), false);
			self->ctr++;
		}
		/* Face the player and throw. */
	} else if (self->ctr == 2) {
		e2e = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_entity_to_entity_dir(AS3_INT(self->x), AS3_INT(self->y), AS3_INT(AS3_NN(Player *, self->player)->x), AS3_INT(AS3_NN(Player *, self->player)->y)));
		FlxSprite_set_facing(self->arthur, e2e);
		_t3 = e2e;
		_s2 = (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 1 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t3 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 3 : -1;
		switch (_s2) {
		case 0:
			FlxSprite_play((FlxSprite *)self, "throw_u", false);
			break;
		case 1:
			FlxSprite_play((FlxSprite *)self, "throw_d", false);
			break;
		case 2:
			FlxSprite_play((FlxSprite *)self, "throw_r", false);
			break;
		case 3:
			FlxSprite_play((FlxSprite *)self, "throw_l", false);
			break;
			;
		}
		self->ctr++;
		/* Wait for throw anim to finish, then separate a+j into separate sprites. */
		/* Move arthur at the player. */
	} else if (self->ctr == 3) {
		if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(self), any_obj(self->player), any_obj(AS3_NN(FlxSprite *, self->arthur)->velocity), self->throw_vel);
			self->visible = false;
			_t4 = self->arthur, AS3_NN(FlxSprite *, _t4)->exists = (AS3_NN(FlxSprite *, self->javiera)->exists = true);
			FlxSprite_play((FlxSprite *)self->arthur, "roll", false);
			AS3_NN(FlxSprite *, self->javiera)->x = self->x;
			AS3_NN(FlxSprite *, self->javiera)->y = self->y;
			AS3_NN(FlxSprite *, self->arthur)->x = self->x;
			AS3_NN(FlxSprite *, self->arthur)->y = (self->y - 16);
			self->ctr++;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->slasher_atk));
		}
		/* If arthur touches a wall that he didn't come from, */
		/* spawn 2 shockwaves, stop arthur, and play arthur's stun animation. */
	} else if (self->ctr == 4) {
		if ((AS3_NN(FlxSprite *, self->arthur)->x < self->tl->x) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->x < 0)) {
			AS3_NN(FlxSprite *, self->arthur)->x = self->tl->x;
			_t5 = AS3_NN(FlxSprite *, self->arthur)->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->y = 0);
			FlxSprite_set_facing(self->arthur, FlxObject_NONE);
		} else if ((AS3_NN(FlxSprite *, self->arthur)->x > (self->tl->x + 112)) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->x > 0)) {
			AS3_NN(FlxSprite *, self->arthur)->x = (self->tl->x + 112);
			_t6 = AS3_NN(FlxSprite *, self->arthur)->velocity, AS3_NN(FlxPoint *, _t6)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->y = 0);
			FlxSprite_set_facing(self->arthur, FlxObject_NONE);
		} else if ((AS3_NN(FlxSprite *, self->arthur)->y > (self->tl->y + 112)) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->y > 0)) {
			AS3_NN(FlxSprite *, self->arthur)->y = (self->tl->y + 112);
			_t7 = AS3_NN(FlxSprite *, self->arthur)->velocity, AS3_NN(FlxPoint *, _t7)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->y = 0);
			FlxSprite_set_facing(self->arthur, FlxObject_NONE);
		} else if ((AS3_NN(FlxSprite *, self->arthur)->y < self->tl->y) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->y < 0)) {
			AS3_NN(FlxSprite *, self->arthur)->y = self->tl->y;
			_t8 = AS3_NN(FlxSprite *, self->arthur)->velocity, AS3_NN(FlxPoint *, _t8)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->y = 0);
			FlxSprite_set_facing(self->arthur, FlxObject_NONE);
		}
		if (FlxSprite_get_facing(self->arthur) == FlxObject_NONE) {
			s1 = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->shockwaves, NULL), FlxSprite);
			if (s1 != NULL) {
				AS3_NN(FlxSprite *, s1)->exists = true;
			}
			s2 = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->shockwaves, NULL), FlxSprite);
			if (s2 != NULL) {
				AS3_NN(FlxSprite *, s2)->exists = true;
			}
			if ((s1 == NULL) || (s2 == NULL)) {
				self->ctr++;
				return;
			}
			_t9 = s1, AS3_NN(FlxSprite *, _t9)->x = (AS3_NN(FlxSprite *, s2)->x = AS3_NN(FlxSprite *, self->arthur)->x);
			_t10 = s1, AS3_NN(FlxSprite *, _t10)->y = (AS3_NN(FlxSprite *, s2)->y = AS3_NN(FlxSprite *, self->arthur)->y);
			if ((AS3_NN(FlxSprite *, self->arthur)->x == self->tl->x) || (AS3_NN(FlxSprite *, self->arthur)->x == (self->tl->x + 112))) {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s1)->velocity)->y = self->sw_vel;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s2)->velocity)->y = (-(Number)self->sw_vel);
			} else {
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s1)->velocity)->x = self->sw_vel;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s2)->velocity)->x = (-(Number)self->sw_vel);
			}
			self->ctr++;
		}
		/* Arthu stunned for a bit, shake screen, javiera faces in same dir as a+j */
	} else if (self->ctr == 5) {
		if (AS3_NN(FlxSprite *, self->arthur)->x < self->tl->x) {
			AS3_NN(FlxSprite *, self->arthur)->x = self->tl->x;
		} else if (AS3_NN(FlxSprite *, self->arthur)->x > (self->tl->x + 112)) {
			AS3_NN(FlxSprite *, self->arthur)->x = (self->tl->x + 112);
		} else if (AS3_NN(FlxSprite *, self->arthur)->y > (self->tl->y + 112)) {
			AS3_NN(FlxSprite *, self->arthur)->y = (self->tl->y + 112);
		} else if (AS3_NN(FlxSprite *, self->arthur)->y < self->tl->y) {
			AS3_NN(FlxSprite *, self->arthur)->y = self->tl->y;
		}
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->hitground1));
		FlxSprite_play((FlxSprite *)self->arthur, "stunned", false);
		FlxG_shake(0.03, 0.1, any_obj(NULL), true, 0);
		FlxSprite_set_facing(self->javiera, FlxSprite_get_facing((FlxSprite *)self));
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_play_based_on_facing(any_obj(self->javiera), "walk");
		self->ctr++;
		/* Walk about until touching arthur and then freeze */
	} else if (self->ctr == 6) {
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) {
			if (!(FlxObject_get_flickering((FlxObject *)self->arthur)) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->arthur, false, NULL)) {
				FlxObject_flicker((FlxObject *)self->arthur, 3);
				FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
				self->health--;
			}
			if (!(FlxObject_get_flickering((FlxObject *)self->javiera)) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self->javiera, false, NULL)) {
				FlxObject_flicker((FlxObject *)self->javiera, 3);
				FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
				self->health--;
			}
		}
		Circus_Folks_walk_about_perimeter((Circus_Folks *)self, self->javiera, AS3_INT((self->walk_vel * 1.3)));
		if (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND) {
			if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->javiera, false, NULL) || V_FlxObject_overlaps(self->player, (FlxBasic *)self->arthur, false, NULL)) {
				Player_touchDamage((Player *)self->player, 1, " ");
			}
		}
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->javiera), any_obj(self->arthur))) < 12) {
			self->ctr++;
			_t11 = AS3_NN(FlxSprite *, self->javiera)->velocity, AS3_NN(FlxPoint *, _t11)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->javiera)->velocity)->y = 0);
			FlxSprite_play((FlxSprite *)self->arthur, "walk_d", false);
		}
		/* Flash and then go to walk */
	} else if (self->ctr == 7) {
		FlxG_flash(0xffffffffu, 0.4, any_obj(NULL), false);
		/* flash */
		self->x = AS3_NN(FlxSprite *, self->javiera)->x;
		self->y = AS3_NN(FlxSprite *, self->javiera)->y;
		_t12 = self->javiera, AS3_NN(FlxSprite *, _t12)->exists = (AS3_NN(FlxSprite *, self->arthur)->exists = false);
		self->visible = true;
		if (self->x < (self->tl->x + 16)) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
		} else if (self->x > (self->tl->x + 105)) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
			FlxSprite_play((FlxSprite *)self, "walk_u", false);
		} else if (self->y > (self->tl->y + 106)) {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
		} else {
			FlxSprite_set_facing((FlxSprite *)self, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
		}
		self->state = self->s_walk;
		self->ctr = 0;
	}
}

void Circus_Folks_dying_logic(Circus_Folks *self)
{
	Number n = NAN;
	FlxPoint *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	FlxPoint *_t9;
	FlxPoint *_t10;
	FlxSprite *_t11;
	AS3_SELF(self);
	if (self->ctr == 0) {
		Registry_volume_scale = 0;
		SoundData_stop_current_song((SoundData *)Registry_sound_data);
		_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->velocity)->y = 0);
		FlxSprite_play((FlxSprite *)self, "dying", false);
		FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->sun_guy_death_s));
		FlxG_shake(0.04, 1.0, any_obj(NULL), true, 0);
		Player_be_idle((Player *)self->player);
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_circus_folks, DH_scene_circus_folks_after_fight, "", (-1), false);
		self->ctr++;
	} else if (self->ctr == 1) {
		if (((DH_inited ? (void)0 : DH_static_init()), DH_scene_is_finished(DH_name_circus_folks, DH_scene_circus_folks_after_fight, "")) && ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1) == (int64_t)self->_curFrame)) {
			self->ctr++;
			self->visible = false;
			_t2 = self->javiera, AS3_NN(FlxSprite *, _t2)->exists = (AS3_NN(FlxSprite *, self->arthur)->exists = true);
			AS3_NN(FlxSprite *, self->arthur)->x = self->x;
			AS3_NN(FlxSprite *, self->arthur)->y = self->y;
			AS3_NN(FlxSprite *, self->javiera)->x = self->x;
			AS3_NN(FlxSprite *, self->javiera)->y = (self->y - 16);
			_t3 = self->arthur, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->parabola_thing, Parabola_Thing_new(self->arthur, 24, 1.0, "offset", "y"));
			_t4 = self->javiera, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->parabola_thing, Parabola_Thing_new(self->javiera, 18, 0.8, "offset", "y"));
			FlxSprite_set_frame(self->arthur, 1);
			FlxSprite_set_frame(self->javiera, 1);
			self->tm_jump = 2;
			self->t_jump = 0;
		}
	} else if (self->ctr == 2) {
		/* do something? */
		n = sin((self->t_jump * 6.28));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->offset)->x = ((-3) * n);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->javiera)->offset)->x = (3 * n);
		self->t_jump += FlxG_elapsed;
		if (self->t_jump > self->tm_jump) {
			self->t_jump = 0;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->floor_crack));
			self->ctr++;
			_t5 = any_obj(self->arthur), _t6 = any_point(Point_alloc((self->tl->x + 64), (self->tl->y + 40))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t5, _t6, any_obj(AS3_NN(FlxSprite *, self->arthur)->velocity), 40));
			_t7 = any_obj(self->javiera), _t8 = any_point(Point_alloc((self->tl->x + 36), (self->tl->y + 50))), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(_t7, _t8, any_obj(AS3_NN(FlxSprite *, self->javiera)->velocity), 70));
		}
	} else if (self->ctr == 3) {
		if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, self->arthur)->parabola_thing)) != 0) {
			_t9 = AS3_NN(FlxSprite *, self->arthur)->velocity, AS3_NN(FlxPoint *, _t9)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->arthur)->velocity)->y = 0);
			FlxSprite_set_alpha(self->arthur, (FlxSprite_get_alpha(self->arthur) - 0.005));
			if ((AS3_NN(FlxSprite *, self->arthur)->_curAnim == NULL) || !as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->arthur)->_curAnim)->name, "fall")) {
				FlxSprite_play((FlxSprite *)self->arthur, "fall", false);
			}
		}
		if (Parabola_Thing_tick((Parabola_Thing *)(AS3_NN(FlxSprite *, self->javiera)->parabola_thing)) != 0) {
			_t10 = AS3_NN(FlxSprite *, self->javiera)->velocity, AS3_NN(FlxPoint *, _t10)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->javiera)->velocity)->y = 0);
			FlxSprite_set_alpha(self->javiera, (FlxSprite_get_alpha(self->javiera) - 0.005));
			if ((AS3_NN(FlxSprite *, self->javiera)->_curAnim == NULL) || !as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->javiera)->_curAnim)->name, "fall")) {
				FlxSprite_play((FlxSprite *)self->javiera, "fall", false);
			}
		}
		if ((FlxSprite_get_alpha(self->javiera) == 0) && (FlxSprite_get_alpha(self->arthur) == 0)) {
			self->ctr++;
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->wb_hit_ground));
			FlxG_flash(0xffff0000u, 1, any_obj(NULL), false);
		}
	} else if (self->ctr == 4) {
		self->t_jump += FlxG_elapsed;
		if (self->t_jump > 1.3) {
			self->ctr++;
		}
	} else {
		self->state = self->s_dead;
		Registry_volume_scale = 1;
		SoundData_start_song_from_title((SoundData *)Registry_sound_data, "CIRCUS");
		Registry_GRID_ENEMIES_DEAD++;
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Circus_Boss_Dead_Idx, any_bool(true));
		Xml_setAttr(self->xml, "alive", "false");
		_t11 = self->javiera, AS3_NN(FlxSprite *, _t11)->exists = (AS3_NN(FlxSprite *, self->arthur)->exists = false);
	}
}

void Circus_Folks_dead_logic(Circus_Folks *self)
{
	AS3_SELF(self);
	self->exists = false;
}

void Circus_Folks_hurt_logic(Circus_Folks *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxPoint *, self->offset)->y < 18) {
		if ((!(FlxObject_get_flickering((FlxObject *)self)) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
			self->t_hurt = self->tm_hurt;
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			self->health--;
			if ((self->health < 0) && (self->state == self->s_throw)) {
				self->health = 0;
			}
			FlxObject_flicker((FlxObject *)self, 1);
		}
	}
	/* Only go to dying when in the joint state */
	if ((self->health <= 0) && self->visible) {
		self->ctr = 0;
		self->health = (-1);
		self->state = self->s_dying;
	}
}

void Circus_Folks_on_anim_change(Circus_Folks *self, const char *name, int32_t _frame, int32_t _index)
{
	AS3_SELF(self);
	if (as3_streq(name, "walk_l") || as3_streq(name, "throw_l")) {
		AS3_NN(FlxPoint *, self->scale)->x = (-1);
	} else {
		AS3_NN(FlxPoint *, self->scale)->x = 1;
	}
}

/* A shockwave travels around the perimeter until it hits another shockwave, or the player. */
void Circus_Folks_shockwave_logic(Circus_Folks *self)
{
	FlxSprite *shockwave = NULL;
	FlxSprite *sw = NULL;
	uint32_t _i1;
	As3List *_l1;
	FlxPoint *_t2;
	uint32_t _i3;
	As3List *_l3;
	FlxPoint *_t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	if ((self->state == self->s_dying) || (self->state == self->s_dead)) {
		for (_l1 = AS3_NN(FlxGroup *, self->shockwaves)->members, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			shockwave = AS3_ITEM_TO(FlxSprite *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSprite_class);
			if (!as3_streq(AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, shockwave)->_curAnim)->name, "evaporate")) {
				FlxSprite_play((FlxSprite *)shockwave, "evaporate", false);
				_t2 = AS3_NN(FlxSprite *, shockwave)->velocity, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, shockwave)->velocity)->y = 0);
			} else {
				FlxSprite_set_alpha(shockwave, (FlxSprite_get_alpha(shockwave) - 0.1));
			}
		}
		return;
	}
	for (_l3 = AS3_NN(FlxGroup *, self->shockwaves)->members, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		sw = AS3_ITEM_TO(FlxSprite *, List_get(_l3, _i3), List_getObj(_l3, _i3), &FlxSprite_class);
		if ((sw == NULL) || !(AS3_NN(FlxSprite *, sw)->exists)) {
			continue;
		}
		if (!(AS3_NN(FlxSprite *, sw)->alive)) {
			if ((int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, sw)->_curAnim)->frames))) - 1) == (int64_t)(AS3_NN(FlxSprite *, sw)->_curFrame)) {
				AS3_NN(FlxSprite *, sw)->exists = false;
				AS3_NN(FlxSprite *, sw)->alive = true;
				FlxSprite_play((FlxSprite *)sw, "move", false);
			}
			continue;
		}
		if (AS3_NN(FlxSprite *, sw)->x > (self->tl->x + 114)) {
			AS3_NN(FlxSprite *, sw)->x = (self->tl->x + 112);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->x = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->y = (((AS3_NN(FlxSprite *, sw)->y > (self->tl->y + 60))) ? (-(Number)self->sw_vel) : self->sw_vel);
		} else if (AS3_NN(FlxSprite *, sw)->x < self->tl->x) {
			AS3_NN(FlxSprite *, sw)->x = self->tl->x;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->x = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->y = (((AS3_NN(FlxSprite *, sw)->y > (self->tl->y + 60))) ? (-(Number)self->sw_vel) : self->sw_vel);
		} else if (AS3_NN(FlxSprite *, sw)->y > (self->tl->y + 114)) {
			AS3_NN(FlxSprite *, sw)->y = (self->tl->y + 112);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->y = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->x = (((AS3_NN(FlxSprite *, sw)->x > (self->tl->x + 60))) ? (-(Number)self->sw_vel) : self->sw_vel);
		} else if (AS3_NN(FlxSprite *, sw)->y < self->tl->y) {
			AS3_NN(FlxSprite *, sw)->y = self->tl->y;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->y = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->x = (((AS3_NN(FlxSprite *, sw)->x > (self->tl->x + 60))) ? (-(Number)self->sw_vel) : self->sw_vel);
		}
		if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && V_FlxObject_overlaps(sw, (FlxBasic *)self->player, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
			AS3_NN(FlxSprite *, sw)->alive = false;
			FlxSprite_play((FlxSprite *)sw, "evaporate", false);
			_t4 = AS3_NN(FlxSprite *, sw)->velocity, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->y = 0);
		}
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)sw, false, NULL)) {
			AS3_NN(FlxSprite *, sw)->alive = false;
			FlxSprite_play((FlxSprite *)sw, "evaporate", false);
			_t5 = AS3_NN(FlxSprite *, sw)->velocity, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, sw)->velocity)->y = 0);
		}
	}
}

void Circus_Folks_load_javiera(Circus_Folks *self, FlxSprite *javiera_ref)
{
	AS3_SELF(self);
	FlxSprite_loadGraphic((FlxSprite *)javiera_ref, Circus_Folks_javiera_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(javiera_ref, "walk_d", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(javiera_ref, "walk_l", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(javiera_ref, "walk_u", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(javiera_ref, "walk_r", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(javiera_ref, "juggle", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(javiera_ref, "fall", LIST(any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12)), 2, false);
	/* Should end on an empty frame */
	FlxSprite_play((FlxSprite *)javiera_ref, "juggle", false);
}

void Circus_Folks_load_arthur(Circus_Folks *self, FlxSprite *arthur_ref)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	AS3_SELF(self);
	FlxSprite_loadGraphic((FlxSprite *)arthur_ref, Circus_Folks_arthur_sprite, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(arthur_ref, "walk_d", LIST(any_num(0), any_num(1)), 8, true);
	V_FlxSprite_addAnimation(arthur_ref, "walk_l", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(arthur_ref, "walk_u", LIST(any_num(2), any_num(3)), 8, true);
	V_FlxSprite_addAnimation(arthur_ref, "walk_r", LIST(any_num(4), any_num(5)), 8, true);
	V_FlxSprite_addAnimation(arthur_ref, "roll", LIST(any_num(6)), 6, true);
	/* For flying through the air */
	V_FlxSprite_addAnimation(arthur_ref, "stunned", LIST(any_num(8), any_num(9)), 6, true);
	V_FlxSprite_addAnimation(arthur_ref, "wobble", LIST(any_num(16), any_num(17)), 8, true);
	V_FlxSprite_addAnimation(arthur_ref, "fall_1", LIST(any_num(10)), 8, true);
	V_FlxSprite_addAnimation(arthur_ref, "fall", LIST(any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(6)), 2, false);
	/* Should end on an empty frame */
	_t1 = arthur_ref, AS3_STORE_FIELD(Parabola_Thing *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->parabola_thing, Parabola_Thing_new((FlxSprite *)self, 32, 1, "offset", "y"));
	Parabola_Thing_set_shadow_fall_animation((Parabola_Thing *)(AS3_NN(FlxSprite *, arthur_ref)->parabola_thing), "get_big");
	_t2 = arthur_ref, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->my_shadow, ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_shadow("8_small", false, 8)));
	FlxSprite_play((FlxSprite *)arthur_ref, "wobble", false);
}

void Circus_Folks_walk_about_perimeter(Circus_Folks *self, FlxSprite *s, int32_t speed)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->scale)->x = 1;
	if (((int32_t)(FlxSprite_get_facing(s)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)))) != 0) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->scale)->x = (-1);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->x = (-(Number)speed);
		if (AS3_NN(FlxSprite *, s)->x < self->tl->x) {
			AS3_NN(FlxSprite *, s)->x = self->tl->x;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->x = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = speed;
			FlxSprite_play((FlxSprite *)s, "walk_d", false);
			FlxSprite_set_facing(s, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)));
		}
	} else if (((int32_t)(FlxSprite_get_facing(s)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)))) != 0) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->x = speed;
		if (AS3_NN(FlxSprite *, s)->x > (self->tl->x + 112)) {
			AS3_NN(FlxSprite *, s)->x = (self->tl->x + 112);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->x = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = (-(Number)speed);
			FlxSprite_play((FlxSprite *)s, "walk_u", false);
			FlxSprite_set_facing(s, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)));
		}
	} else if (((int32_t)(FlxSprite_get_facing(s)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP)))) != 0) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = (-(Number)speed);
		if (AS3_NN(FlxSprite *, s)->y < self->tl->y) {
			AS3_NN(FlxSprite *, s)->y = self->tl->y;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->x = (-(Number)speed);
			FlxSprite_play((FlxSprite *)s, "walk_l", false);
			FlxSprite_set_facing(s, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT)));
		}
	} else if (((int32_t)(FlxSprite_get_facing(s)) & (int32_t)((*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN)))) != 0) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = speed;
		if (AS3_NN(FlxSprite *, s)->y > (self->tl->y + 112)) {
			AS3_NN(FlxSprite *, s)->y = (self->tl->y + 112);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->y = 0;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, s)->velocity)->x = speed;
			FlxSprite_play((FlxSprite *)s, "walk_r", false);
			FlxSprite_set_facing(s, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT)));
		}
	}
}

void Circus_Folks_destroy(Circus_Folks *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->ARTHUR_INIT_PT, (AS3_STORE_FIELD(Point *, self, self->JAVIERA_INIT_PT, NULL)));
	AS3_STORE_FIELD(Point *, self, self->tl, NULL);
	if (self->light != NULL) {
		dyn_callv_site(&_dx21, &Circus_Folks_class, dyn_get_site(&_dx20, &Circus_Folks_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->light), any_bool(true)});
	}
	if (self->TYPE == self->T_BOTH) {
		dyn_callv_site(&_dx23, &Circus_Folks_class, dyn_get_site(&_dx22, &Circus_Folks_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->arthur), any_bool(true)});
		dyn_callv_site(&_dx25, &Circus_Folks_class, dyn_get_site(&_dx24, &Circus_Folks_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->javiera), any_bool(true)});
		dyn_callv_site(&_dx27, &Circus_Folks_class, dyn_get_site(&_dx26, &Circus_Folks_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->shockwaves), any_bool(true)});
		dyn_callv_site(&_dx29, &Circus_Folks_class, dyn_get_site(&_dx28, &Circus_Folks_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->my_shadow), any_bool(true)});
		V_FlxBasic_destroy(self->arthur);
		V_FlxBasic_destroy(self->javiera);
		V_FlxBasic_destroy(self->shockwaves);
		AS3_STORE_FIELD(FlxSprite *, self, self->arthur, (AS3_STORE_FIELD(FlxSprite *, self, self->javiera, NULL)));
		AS3_STORE_FIELD(FlxGroup *, self, self->shockwaves, NULL);
	}
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Circus_Folks_inited;
void Circus_Folks_static_init(void)
{
	if (Circus_Folks_inited)
		return;
	Circus_Folks_inited = true;
	FlxSprite_static_init();
}
