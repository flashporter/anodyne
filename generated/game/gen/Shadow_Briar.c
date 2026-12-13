/* entity/interactive/npc/Shadow_Briar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

const char Shadow_Briar_embed_shadow_briar[] = "res/sprites/npcs/shadow_briar.png";
const char Shadow_Briar_embed_briar[] = "res/sprites/npcs/briar.png";
const char Shadow_Briar_embed_wheel[] = "res/sprites/npcs/hamster_wheel.png";
bool Shadow_Briar_is_finished_blue = false;
bool Shadow_Briar_is_finished_happy = false;

static const GameVT Shadow_Briar_gvt = {
	.FlxBasic_destroy = (void *)Shadow_Briar_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Shadow_Briar_update,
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
static const As3GcRef Shadow_Briar_gcRefs[] = {
	{(uint16_t)offsetof(Shadow_Briar, cameras), 0},
	{(uint16_t)offsetof(Shadow_Briar, velocity), 0},
	{(uint16_t)offsetof(Shadow_Briar, acceleration), 0},
	{(uint16_t)offsetof(Shadow_Briar, drag), 0},
	{(uint16_t)offsetof(Shadow_Briar, maxVelocity), 0},
	{(uint16_t)offsetof(Shadow_Briar, scrollFactor), 0},
	{(uint16_t)offsetof(Shadow_Briar, _point), 0},
	{(uint16_t)offsetof(Shadow_Briar, _rect), 0},
	{(uint16_t)offsetof(Shadow_Briar, last), 0},
	{(uint16_t)offsetof(Shadow_Briar, path), 0},
	{(uint16_t)offsetof(Shadow_Briar, origin), 0},
	{(uint16_t)offsetof(Shadow_Briar, offset), 0},
	{(uint16_t)offsetof(Shadow_Briar, scale), 0},
	{(uint16_t)offsetof(Shadow_Briar, blend), 0},
	{(uint16_t)offsetof(Shadow_Briar, framePixels), 0},
	{(uint16_t)offsetof(Shadow_Briar, _animations), 0},
	{(uint16_t)offsetof(Shadow_Briar, _curAnim), 0},
	{(uint16_t)offsetof(Shadow_Briar, _callback), 1},
	{(uint16_t)offsetof(Shadow_Briar, _pixels), 0},
	{(uint16_t)offsetof(Shadow_Briar, _flashPoint), 0},
	{(uint16_t)offsetof(Shadow_Briar, _flashRect), 0},
	{(uint16_t)offsetof(Shadow_Briar, _flashRect2), 0},
	{(uint16_t)offsetof(Shadow_Briar, _flashPointZero), 0},
	{(uint16_t)offsetof(Shadow_Briar, _colorTransform), 0},
	{(uint16_t)offsetof(Shadow_Briar, _matrix), 0},
	{(uint16_t)offsetof(Shadow_Briar, parabola_thing), 0},
	{(uint16_t)offsetof(Shadow_Briar, my_shadow), 0},
	{(uint16_t)offsetof(Shadow_Briar, sfx), 1},
	{(uint16_t)offsetof(Shadow_Briar, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Shadow_Briar, xml), 0},
	{(uint16_t)offsetof(Shadow_Briar, player), 0},
	{(uint16_t)offsetof(Shadow_Briar, parent), 1},
	{(uint16_t)offsetof(Shadow_Briar, tl), 0},
	{(uint16_t)offsetof(Shadow_Briar, mitra), 0},
	{(uint16_t)offsetof(Shadow_Briar, wheel), 0},
};
const As3Class Shadow_Briar_class = {
	"Shadow_Briar", &AnoSprite_class, NULL,
	.gvt = &Shadow_Briar_gvt,
	.gcRefs = Shadow_Briar_gcRefs,
	.gcRefCount = 35,
};

Shadow_Briar *Shadow_Briar_new(As3List *args)
{
	if (!Shadow_Briar_inited)
		Shadow_Briar_static_init();
	Shadow_Briar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Shadow_Briar_class;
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
	self->IDX_BEACH = 0;
	self->IDX_FOREST = 1;
	self->IDX_HAPPY = 2;
	self->IDX_BLUE = 3;
	self->IDX_GO = 4;
	self->t = 0;
	self->cid = 0;
	self->total_ticks = 100;
	Shadow_Briar_ctor(self, args);
	return self;
}

void Shadow_Briar_ctor(Shadow_Briar *self, As3List *args)
{
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	/* MARINA_ANIMS */
	FlxSprite_loadGraphic((FlxSprite *)self, Shadow_Briar_embed_briar, true, false, 16, 16, false);
	V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(20)), 12, true);
	V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(26)), 12, true);
	V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(22)), 12, true);
	V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(24)), 12, true);
	V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(20), any_num(21)), 4, true);
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(26), any_num(27)), 4, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(22), any_num(23)), 4, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(24), any_num(25)), 4, true);
	FlxSprite_play((FlxSprite *)self, "idle_d", false);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	self->ctr = 0;
	self->idx = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	if (as3_streq(Xml_attr(self->xml, "alive"), "false")) {
		self->exists = false;
	}
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BLUE")) {
		if (self->exists) {
			AS3_STORE_FIELD(FlxSprite *, self, self->mitra, FlxSprite_new((self->tl->x + 160), (self->tl->y + 76), NULL));
			FlxSprite_loadGraphic((FlxSprite *)self->mitra, Mitra_mitra_on_bike_sprite, true, false, 20, 20, false);
			V_FlxSprite_addAnimation(self->mitra, "bike_r", LIST(any_num(2), any_num(3)), 8, true);
			V_FlxSprite_addAnimation(self->mitra, "bike_l", LIST(any_num(2), any_num(3)), 8, true);
			V_FlxSprite_addAnimation(self->mitra, "idle", LIST(any_num(2)), 8, true);
			FlxSprite_play((FlxSprite *)self->mitra, "bike_l", false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->mitra)->scale)->x = (-1);
			AS3_NN(FlxSprite *, self->mitra)->visible = false;
			dyn_callv_site(&_dx2, &Shadow_Briar_class, dyn_get_site(&_dx1, &Shadow_Briar_class, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->mitra)});
		}
		/* MARINA_ANIMS_HAMSTER_WHEEL */
		/* wheel = new FlxSprite(tl.x + 48, tl.y + 4 * 16); */
		/* wheel.loadGraphic(embed_wheel, true, false, 32, 32); */
		/* wheel.addAnimation("idle", [0], 10); */
		/* wheel.addAnimation("spin1", [0, 1], 5); */
		/* wheel.addAnimation("spin2", [0, 1], 10); */
		/* wheel.addAnimation("spin3", [0, 1], 15); */
		/* wheel.addAnimation("backspin", [1, 0], 20); */
		/* if (Registry.GE_States[Registry.GE_Briar_Blue_Done]) { */
		/* wheel.play("spin3"); */
		/* } else { */
		/* wheel.play("idle"); */
		/* } */
		/* parent.fg_sprites.add(wheel); */
		self->ctr = (-1);
	}
}

void Shadow_Briar_destroy(Shadow_Briar *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx4, &Shadow_Briar_class, dyn_get_site(&_dx3, &Shadow_Briar_class, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->mitra), any_bool(true)});
	AS3_STORE_FIELD(FlxSprite *, self, self->mitra, NULL);
	(DH_inited ? (void)0 : DH_static_init()), DH_dont_need_recently_finished();
	AS3_STORE_FIELD(FlxSprite *, self, self->wheel, NULL);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

void Shadow_Briar_update(Shadow_Briar *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->idx;
	_s1 = (_t2 == self->IDX_BEACH) ? 0 : (_t2 == self->IDX_HAPPY) ? 1 : (_t2 == self->IDX_BLUE) ? 2 : (_t2 == self->IDX_FOREST) ? 3 : (_t2 == self->IDX_GO) ? 4 : -1;
	switch (_s1) {
	case 0:
		Shadow_Briar_update_beach((Shadow_Briar *)self);
		break;
	case 1:
		Shadow_Briar_update_happy((Shadow_Briar *)self);
		break;
	case 2:
		Shadow_Briar_update_blue((Shadow_Briar *)self);
		break;
	case 3:
		Shadow_Briar_update_forest((Shadow_Briar *)self);
		break;
	case 4:
		Shadow_Briar_update_go((Shadow_Briar *)self);
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Shadow_Briar_update_go(Shadow_Briar *self)
{
	AS3_SELF(self);
}

/* private var wheel_start_pt:Point = new Point(0, 0); */
/* private var t_wheel_snd:Number = 0; */
/* private var tm_wheel_snd:Number = 0.2; */
void Shadow_Briar_update_blue(Shadow_Briar *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->ctr;
	_s1 = (_t2 == (-1)) ? 0 : (_t2 == 0) ? 1 : (_t2 == 1) ? 2 : (_t2 == 2) ? 3 : (_t2 == 3) ? 4 : (_t2 == 4) ? 5 : (_t2 == 5) ? 6 : (_t2 == 6) ? 7 : (_t2 == 7) ? 8 : (_t2 == 69) ? 9 : (_t2 == 8) ? 10 : (_t2 == 9) ? 11 : (_t2 == 10) ? 12 : (_t2 == 11) ? 13 : (_t2 == 12) ? 14 : -1;
	switch (_s1) {
	case 0:
		/* 1. Hamster wheel waits. If close enough.. */
		/* 2. Fadeout song. */
		/* 3. Fade in MITRA. */
		/* / something about presing buttons */
		if (((AS3_NN(Player *, self->player)->x < (self->tl->x + 76)) && (AS3_NN(Player *, self->player)->y < (self->tl->y + 47))) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) {
			Player_be_idle((Player *)self->player);
			(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
			self->ctr++;
		}
		break;
	case 1:
		/* case -2: */
		/* player.x = wheel_start_pt.x; */
		/* player.y = wheel_start_pt.y; */
		/* if (Registry.keywatch.LEFT) { */
		/* t_wheel_snd += FlxG.elapsed; */
		/* if (t_wheel_snd > tm_wheel_snd) { */
		/* t_wheel_snd = 0; */
		/* total_ticks --; */
		/* Registry.sound_data.play_sound_group(Registry.sound_data.dialogue_blip_group); */
		/* if (total_ticks < 45) { */
		/* tm_wheel_snd = 0.05; */
		/* wheel.play("spin3"); */
		/* } else if (total_ticks < 84) { */
		/* tm_wheel_snd = 0.09; */
		/* wheel.play("spin2"); */
		/* } else { */
		/* wheel.play("spin1"); */
		/* } */
		/* } */
		/* } */
		/* if (total_ticks < 0) { */
		/* ctr--; */
		/* FlxG.shake(0.01, 0.5); */
		/* Registry.sound_data.hitground1.play(); */
		/* wheel.play("idle"); */
		/* player.state = player.S_INTERACT; */
		/* } */
		/* break; */
		/* case -3: */
		/* player.x = wheel_start_pt.x; */
		/* player.y = wheel_start_pt.y; */
		/* t_wheel_snd += FlxG.elapsed; */
		/* if (t_wheel_snd > 1) { */
		/* player.play("walk_r"); */
		/* wheel.play("backspin"); */
		/* FlxG.shake(0.01, 0.5); */
		/* Registry.sound_data.hitground1.play(); */
		/* ctr--; */
		/* t_wheel_snd = 0; */
		/* total_ticks = 50; */
		/* } */
		/* break; */
		/* case -4: */
		/* player.x = wheel_start_pt.x; */
		/* player.y = wheel_start_pt.y; */
		/* t_wheel_snd += FlxG.elapsed; */
		/* if (t_wheel_snd > tm_wheel_snd) { */
		/* t_wheel_snd = 0; */
		/* Registry.sound_data.play_sound_group(Registry.sound_data.dialogue_blip_group); */
		/* total_ticks--; */
		/* if (total_ticks < 0) { */
		/* wheel.play("idle"); */
		/* Registry.sound_data.player_hit_1.play(); */
		/* ctr--; */
		/* } */
		/* } */
		/* break; */
		/* case -5: */
		/* player.play("slumped"); */
		/* if (EventScripts.send_property_to(player, "x", tl.x + 140,2) ){ */
		/* FlxG.shake(0.02, 0.76); */
		/* Registry.sound_data.hitground1.play(); */
		/* ctr = 0; */
		/* } */
		/* break; */
		self->ctr++;
		(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		Player_be_idle((Player *)self->player);
		AS3_NN(FlxSprite *, self->mitra)->y = (self->tl->y + 33);
		AS3_NN(FlxSprite *, self->mitra)->visible = true;
		break;
	case 2:
		Registry_volume_scale -= 0.04;
		if (Registry_volume_scale <= 0) {
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			self->ctr++;
		}
		break;
	case 3:
		Registry_volume_scale += 0.01;
		if (Registry_volume_scale > 0.5) {
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "MITRA");
			self->ctr++;
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_blue_one, "", (-1), false);
		}
		break;
	case 4:
		/* 4. Mitra Bikes in. */
		/* 5. Mitra sas hi */
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == true) {
			break;
		}
		if (Registry_volume_scale < 1) {
			Registry_volume_scale += 0.01;
		}
		FlxSprite_play((FlxSprite *)self->mitra, "bike_l", false);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->mitra)->velocity)->x = (-70);
		Player_be_idle((Player *)self->player);
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		self->x = AS3_NN(FlxSprite *, self->mitra)->x;
		self->y = AS3_NN(FlxSprite *, self->mitra)->y;
		self->cid = CLASS_ID_MITRA;
		if (AS3_NN(FlxSprite *, self->mitra)->x < (self->tl->x + 75)) {
			/* ? */
			Registry_GRID_PUZZLES_DONE += 3;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->mitra)->velocity)->x = 0;
			FlxSprite_play((FlxSprite *)self->mitra, "idle", false);
			self->ctr++;
			/* says something else? */
			(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_blue_one, "", (-1), false);
		}
		break;
	case 5:
		/* Mitra goes across buttons and they presumably open */
		if ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) {
			self->ctr++;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
		}
		break;
	case 6:
		/* 8. Gate opens. */
		/* 9. Mitra says BYE! */
		self->ctr++;
		dyn_set_site(&_dx5, &Shadow_Briar_class, self->parent, "dialogue_latency", any_num((-1)));
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(DH_name_mitra, DH_scene_mitra_blue_one, "", (-1), false);
		break;
	case 7:
		/* 10. Mitra bikes to right. */
		if (((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_just_finished()) || (false == ((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()))) {
			self->ctr++;
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->mitra)->velocity)->x = 40;
			FlxSprite_play((FlxSprite *)self->mitra, "bike_r", false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->mitra)->scale)->x = 1;
		}
	case 8:
		/* 11. Song fades out. */
		if (AS3_NN(FlxSprite *, self->mitra)->x > (self->tl->x + 160)) {
			AS3_NN(FlxSprite *, self->mitra)->exists = false;
			Registry_volume_scale -= 0.03;
			if (Registry_volume_scale < 0) {
				Registry_volume_scale = 0;
				SoundData_stop_current_song((SoundData *)Registry_sound_data);
				self->ctr = 69;
			}
		}
		break;
	case 9:
		self->t += FlxG_elapsed;
		if (self->t > 1.5) {
			self->t = 0;
			self->ctr = 8;
			self->y = self->tl->y;
			self->x = (self->tl->x + 48);
		}
		break;
	case 10:
		/* 12. Briar fades in */
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.02));
		if (FlxSprite_get_alpha((FlxSprite *)self) > 0.5) {
			self->ctr++;
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
		}
		break;
	case 11:
		/* 13. Briar walks down, while GO fades in */
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.02));
		Registry_volume_scale += 0.02;
		if (Registry_volume_scale > 0.5) {
			AS3_NN(FlxPoint *, self->velocity)->y = 20;
			SoundData_start_song_from_title((SoundData *)Registry_sound_data, "GO");
			(Water_Anim_inited ? (void)0 : Water_Anim_static_init()), Water_Anim_START_WATER_ANIMF();
			self->ctr++;
		}
		break;
	case 12:
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.02));
		if (Registry_volume_scale < 1) {
			Registry_volume_scale += 0.02;
		} else {
			Registry_volume_scale = 1;
		}
		if (self->y > (self->tl->y + 43)) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			AS3_NN(FlxPoint *, self->velocity)->x = (-20);
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Blue_Done, any_bool(true));
			FlxSprite_play((FlxSprite *)self, "walk_l", false);
			self->ctr++;
		}
		break;
	case 13:
		if (self->x < (self->tl->x - 16)) {
			self->ctr++;
		}
		break;
	case 14:
		Shadow_Briar_is_finished_blue = true;
		Xml_setAttr(self->xml, "alive", "false");
		self->exists = false;
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		break;
		;
	}
	/* 15. Briar walks left and elaves. */
}

void Shadow_Briar_update_happy(Shadow_Briar *self)
{
	AS3_SELF(self);
	switch (self->ctr) {
	case 0:
		/* Wait until switch is pressed */
		if (Registry_GRID_PUZZLES_DONE > 0) {
			self->ctr++;
			Player_be_idle((Player *)self->player);
			AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_INTERACT;
			(DH_inited ? (void)0 : DH_static_init()), DH_disable_menu();
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
		}
		break;
	case 1:
		Registry_volume_scale -= 0.01;
		if (Registry_volume_scale <= 0) {
			self->ctr++;
			SoundData_stop_current_song((SoundData *)Registry_sound_data);
			List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Happy_Done, any_bool(true));
		}
		break;
	case 2:
		/* walk downwards a bit, fading in. remove palyer control */
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.004));
		Registry_volume_scale += 0.004;
		if (FlxSprite_get_alpha((FlxSprite *)self) > 0.4) {
			AS3_NN(FlxPoint *, self->velocity)->y = 20;
			if ((AS3_NN(SoundData *, Registry_sound_data)->current_song != NULL) && !(AS3_NN(FlxSound *, AS3_NN(SoundData *, Registry_sound_data)->current_song)->playing)) {
				(Water_Anim_inited ? (void)0 : Water_Anim_static_init()), Water_Anim_START_WATER_ANIMF();
				SoundData_start_song_from_title((SoundData *)Registry_sound_data, "GO");
			}
		}
		if (self->y >= (self->tl->y + 44)) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			AS3_NN(FlxPoint *, self->velocity)->x = 20;
			FlxSprite_play((FlxSprite *)self, "walk_r", false);
			FlxSprite_set_alpha((FlxSprite *)self, 1);
			self->ctr++;
		}
		break;
	case 3:
		/* walk to the right, out of the screen */
		if (self->x > (self->tl->x + ((Number)16 * 10))) {
			self->visible = false;
			AS3_NN(FlxPoint *, self->velocity)->x = 0;
			self->ctr++;
		}
		break;
	case 4:
		AS3_NN(Player *, self->player)->state = AS3_NN(Player *, self->player)->S_GROUND;
		(DH_inited ? (void)0 : DH_static_init()), DH_enable_menu();
		Shadow_Briar_is_finished_happy = true;
		List_set((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Briar_Happy_Done, any_bool(true));
		Xml_setAttr(self->xml, "alive", "false");
		self->exists = false;
		break;
		;
	}
}

void Shadow_Briar_update_beach(Shadow_Briar *self)
{
	AS3_SELF(self);
	switch (self->ctr) {
	case 0:
		FlxSprite_play((FlxSprite *)self, "walk_d", false);
		AS3_NN(FlxPoint *, self->velocity)->y = 20;
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.007));
		if (FlxSprite_get_alpha((FlxSprite *)self) >= 1) {
			self->ctr++;
			FlxSprite_play((FlxSprite *)self, "idle_d", false);
		}
		break;
	case 1:
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			self->ctr++;
			AS3_NN(FlxPoint *, self->velocity)->y = 15;
			FlxSprite_play((FlxSprite *)self, "walk_d", false);
			Xml_setAttr(self->xml, "alive", "false");
		}
		break;
	case 2:
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.01));
		break;
		;
	}
}

void Shadow_Briar_update_forest(Shadow_Briar *self)
{
	AS3_SELF(self);
	switch (self->ctr) {
	case 0:
		FlxSprite_play((FlxSprite *)self, "walk_u", false);
		AS3_NN(FlxPoint *, self->velocity)->y = (-20);
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + 0.005));
		if (self->y < (self->tl->y - 16)) {
			Xml_setAttr(self->xml, "alive", "false");
			self->exists = false;
		}
		break;
	case 1:
		break;
	case 2:
		break;
		;
	}
}

bool Shadow_Briar_inited;
void Shadow_Briar_static_init(void)
{
	if (Shadow_Briar_inited)
		return;
	Shadow_Briar_inited = true;
	AnoSprite_static_init();
}
