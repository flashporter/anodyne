/* data/SoundData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const char SoundData_Title_Song[] = "_up/_up/mp3/title.mp3";
const char SoundData_GameOver_Song[] = "_up/_up/mp3/gameover.mp3";
const char SoundData_Blank_Song[] = "_up/_up/mp3/blank.mp3";
const char SoundData_Nexus_Song[] = "_up/_up/mp3/nexus.mp3";
const char SoundData_Street_Song[] = "_up/_up/mp3/street.mp3";
const char SoundData_Overworld_Song[] = "_up/_up/mp3/overworld.mp3";
const char SoundData_Mitra_Song[] = "_up/_up/mp3/mitra.mp3";
const char SoundData_Bedroom_Song[] = "_up/_up/mp3/bedroom.mp3";
const char SoundData_BedroomBoss_Song[] = "_up/_up/mp3/bedroom-boss.mp3";
const char SoundData_Fields_Song[] = "_up/_up/mp3/fields.mp3";
const char SoundData_Beach_Song[] = "_up/_up/mp3/beach.mp3";
const char SoundData_Red_Cave_Song[] = "_up/_up/mp3/red_cave.mp3";
const char SoundData_Red_Sea_Song[] = "_up/_up/mp3/red_sea.mp3";
const char SoundData_RedcaveBoss_Song[] = "_up/_up/mp3/redcave-boss.mp3";
const char SoundData_Windmill_Song[] = "_up/_up/mp3/windmill.mp3";
const char SoundData_Apartment_Song[] = "_up/_up/mp3/apartment.mp3";
const char SoundData_Forest_Song[] = "_up/_up/mp3/forest.mp3";
const char SoundData_Cliff_Song[] = "_up/_up/mp3/cliff.mp3";
const char SoundData_Crowd_Song[] = "_up/_up/mp3/crowd.mp3";
const char SoundData_Space_Song[] = "_up/_up/mp3/space.mp3";
const char SoundData_Terminal_Song[] = "_up/_up/mp3/terminal.mp3";
const char SoundData_Cell_Song[] = "_up/_up/mp3/cell.mp3";
const char SoundData_Suburb_Song[] = "_up/_up/mp3/suburb.mp3";
const char SoundData_Roof_Song[] = "_up/_up/mp3/roof.mp3";
const char SoundData_Circus_Song[] = "_up/_up/mp3/circus.mp3";
const char SoundData_Hotel_Song[] = "_up/_up/mp3/hotel.mp3";
const char SoundData_Happy_Song[] = "_up/_up/mp3/happy.mp3";
const char SoundData_Blue_Song[] = "_up/_up/mp3/blue.mp3";
const char SoundData_Go_Song[] = "_up/_up/mp3/go.mp3";
const char SoundData_Sagefight_Song[] = "_up/_up/mp3/sagefight.mp3";
const char SoundData_Happyinit_song[] = "_up/_up/mp3/happy-init.mp3";
const char SoundData_Ending_Song[] = "_up/_up/mp3/ending.mp3";
const char SoundData_BriarFight_Song[] = "_up/_up/mp3/briar-fight.mp3";
const char SoundData_PreTerminal_Song[] = "_up/_up/mp3/pre_terminal.mp3";
const char SoundData_Soft_Song[] = "_up/_up/mp3/soft.mp3";
const char SoundData_CrowdBoss_Song[] = "_up/_up/mp3/crowd_boss.mp3";
const char SoundData_ApartmentBoss_Song[] = "_up/_up/mp3/apartment-boss.mp3";
const char SoundData_HotelBoss_Song[] = "_up/_up/mp3/hotel-boss.mp3";
const char SoundData_CircusBoss_Song[] = "_up/_up/mp3/circus-boss.mp3";
const char SoundData_S_UNLOCK[] = "_up/_up/sfx/unlock.mp3";
const char SoundData_S_OPEN[] = "_up/_up/sfx/open.mp3";
const char SoundData_S_PUSH_BLOCK[] = "_up/_up/sfx/pushblock.mp3";
const char SoundData_S_GET_TREASURE[] = "_up/_up/sfx/gettreasure.mp3";
const char SoundData_S_GET_KEY[] = "_up/_up/sfx/keyget.mp3";
const char SoundData_S_BUTTON_UP[] = "_up/_up/sfx/button_up.mp3";
const char SoundData_S_BUTTON_DOWN[] = "_up/_up/sfx/button_down.mp3";
const char SoundData_S_FLOOR_CRACK[] = "_up/_up/sfx/floor_crack.mp3";
const char SoundData_S_Big_Door_Locked[] = "_up/_up/sfx/big_door_locked.mp3";
const char SoundData_sfall1[] = "_up/_up/sfx/fall_1.mp3";
const char SoundData_shitground1[] = "_up/_up/sfx/hit_ground_1.mp3";
const char SoundData_sparkle_1_c[] = "_up/_up/sfx/sparkle_1.mp3";
const char SoundData_sparkle_2_c[] = "_up/_up/sfx/sparkle_2.mp3";
const char SoundData_sparkle_3_c[] = "_up/_up/sfx/sparkle_3.mp3";
const char SoundData_embed_dash_pad_1[] = "_up/_up/sfx/dash_pad_1.mp3";
const char SoundData_embed_dash_pad_2[] = "_up/_up/sfx/dash_pad_2.mp3";
const char SoundData_embed_spring_bounce[] = "_up/_up/sfx/spring_bounce.mp3";
const char SoundData_cicada_chirp_c[] = "_up/_up/sfx/cicada_chirp.mp3";
const char SoundData_embed_cross2[] = "_up/_up/sfx/cross2.mp3";
const char SoundData_embed_cross3[] = "_up/_up/sfx/cross3.mp3";
const char SoundData_embed_cross4[] = "_up/_up/sfx/cross4.mp3";
const char SoundData_S_LASER_PEW[] = "_up/_up/sfx/laser-pew.mp3";
const char SoundData_S_SHIELDY_HIT[] = "_up/_up/sfx/shieldy-hit.mp3";
const char SoundData_shieldy_ineffective_embed[] = "_up/_up/sfx/shieldy_ineffective.mp3";
const char SoundData_slime_walk_embed[] = "_up/_up/sfx/slime_walk.mp3";
const char SoundData_slime_splash_embed[] = "_up/_up/sfx/slime_splash.mp3";
const char SoundData_slime_shoot_embed[] = "_up/_up/sfx/slime_shoot.mp3";
const char SoundData_S_SUN_GUY_SCREAM[] = "_up/_up/sfx/sun_guy_scream2.mp3";
const char SoundData_S_SUN_GUY_CHARGE[] = "_up/_up/sfx/sun_guy_charge.mp3";
const char SoundData_slasher_atk_embed[] = "_up/_up/sfx/slasher_atk.mp3";
const char SoundData_on_off_laser_shoot_embed[] = "_up/_up/sfx/on_off_laser_shoot.mp3";
const char SoundData_four_shooter_shoot[] = "_up/_up/sfx/4sht_shoot.mp3";
const char SoundData_four_shooter_pop[] = "_up/_up/sfx/4sht_pop.mp3";
const char SoundData_mover_die[] = "_up/_up/sfx/mover_die.mp3";
const char SoundData_mover_move[] = "_up/_up/sfx/mover_move.mp3";
const char SoundData_embed_red_cave_rise[] = "_up/_up/sfx/red_cave_rise.mp3";
const char SoundData_embed_bubble_loop[] = "_up/_up/sfx/bubble_loop.mp3";
const char SoundData_embed_bubble_1[] = "_up/_up/sfx/bubble_1.mp3";
const char SoundData_embed_bubble_2[] = "_up/_up/sfx/bubble_2.mp3";
const char SoundData_embed_bubble_3[] = "_up/_up/sfx/bubble_3.mp3";
const char SoundData_embed_bubble_triple[] = "_up/_up/sfx/bubble_triple.mp3";
const char SoundData_embed_redboss_moan[] = "_up/_up/sfx/redboss_moan.mp3";
const char SoundData_embed_small_wave[] = "_up/_up/sfx/small_wave.mp3";
const char SoundData_embed_big_wave[] = "_up/_up/sfx/big_wave.mp3";
const char SoundData_embed_redboss_death[] = "_up/_up/sfx/redboss_death.mp3";
const char SoundData_embed_dog_bark[] = "_up/_up/sfx/dog_bark.mp3";
const char SoundData_embed_dog_dash[] = "_up/_up/sfx/dog_dash.mp3";
const char SoundData_embed_talk_1[] = "_up/_up/sfx/talk_1.mp3";
const char SoundData_embed_talk_2[] = "_up/_up/sfx/talk_2.mp3";
const char SoundData_embed_talk_3[] = "_up/_up/sfx/talk_3.mp3";
const char SoundData_embed_wb_hit_ground[] = "_up/_up/sfx/wb_hit_ground.mp3";
const char SoundData_embed_wb_tap_ground[] = "_up/_up/sfx/wb_tap_ground.mp3";
const char SoundData_embed_wb_shoot[] = "_up/_up/sfx/wb_shoot.mp3";
const char SoundData_embed_wb_moan[] = "_up/_up/sfx/wb_moan.mp3";
const char SoundData_embed_wb_moan_2[] = "_up/_up/sfx/wb_moan_2.mp3";
const char SoundData_embed_talk_death[] = "_up/_up/sfx/talk_death.mp3";
const char SoundData_embed_teleguy_up[] = "_up/_up/sfx/teleguy_up.mp3";
const char SoundData_embed_teleguy_down[] = "_up/_up/sfx/teleguy_down.mp3";
const char SoundData_embed_gasguy_shoot[] = "_up/_up/sfx/gasguy_shoot.mp3";
const char SoundData_embed_gasguy_move[] = "_up/_up/sfx/gasguy_move.mp3";
const char SoundData_embed_sf_move[] = "_up/_up/sfx/sf_move.mp3";
const char SoundData_embed_rat_move[] = "_up/_up/sfx/rat_move.mp3";
const char SoundData_embed_sb_split[] = "_up/_up/sfx/sb_split.mp3";
const char SoundData_embed_sb_ball_appear[] = "_up/_up/sfx/sb_ball_appear.mp3";
const char SoundData_embed_sb_hurt[] = "_up/_up/sfx/sb_hurt.mp3";
const char SoundData_embed_sb_dash[] = "_up/_up/sfx/sb_dash.mp3";
const char SoundData_embed_dustmaid_alert[] = "_up/_up/sfx/dustmaid_alert.mp3";
const char SoundData_embed_elevator_open[] = "_up/_up/sfx/elevator_open.mp3";
const char SoundData_embed_elevator_close[] = "_up/_up/sfx/elevator_close.mp3";
const char SoundData_embed_flame_pillar[] = "_up/_up/sfx/flame_pillar.mp3";
const char SoundData_embed_fireball[] = "_up/_up/sfx/fireball.mp3";
const char SoundData_embed_briar_shine[] = "_up/_up/sfx/briar_shine.mp3";
const char SoundData_embed_stream[] = "_up/_up/sfx/stream.mp3";
const char SoundData_embed_dust_explode[] = "_up/_up/sfx/dust_explode.mp3";
const char SoundData_S_HIT_WALL[] = "_up/_up/sfx/hit_wall.mp3";
const char SoundData_S_SUN_GUY_DEATH_L[] = "_up/_up/sfx/sun_guy_death_long.mp3";
const char SoundData_S_SUN_GUY_DEATH_S[] = "_up/_up/sfx/sun_guy_death_short.mp3";
const char SoundData_embed_broom_hit[] = "_up/_up/sfx/broom_hit.mp3";
const char SoundData_S_PLAYER_HIT_1[] = "_up/_up/sfx/player_hit_1.mp3";
const char SoundData_S_NOISE_STEP_1[] = "_up/_up/sfx/noise_step_1.mp3";
const char SoundData_water_step[] = "_up/_up/sfx/water_step.mp3";
const char SoundData_embed_enter_door[] = "_up/_up/sfx/enter_Door.mp3";
const char SoundData_S_FALL_IN_HOLE[] = "_up/_up/sfx/fall_in_hole.mp3";
const char SoundData_S_GET_SMALL_HEALTH[] = "_up/_up/sfx/get_small_health.mp3";
const char SoundData_swing_broom_1[] = "_up/_up/sfx/swing_broom_1.mp3";
const char SoundData_swing_broom_2[] = "_up/_up/sfx/swing_broom_2.mp3";
const char SoundData_swing_broom_3[] = "_up/_up/sfx/swing_broom_3.mp3";
const char SoundData_player_jump_up_sound[] = "_up/_up/sfx/player_jump_up.mp3";
const char SoundData_player_jump_down_sound[] = "_up/_up/sfx/player_jump_down.mp3";
const char SoundData_embed_puddle_up[] = "_up/_up/sfx/puddle_up.mp3";
const char SoundData_embed_puddle_down[] = "_up/_up/sfx/puddle_down.mp3";
const char SoundData_embed_puddle_step[] = "_up/_up/sfx/puddle_step.mp3";
const char SoundData_embed_ladder_step_2[] = "_up/_up/sfx/ladder_step_2.mp3";
const char SoundData_embed_ladder_step_1[] = "_up/_up/sfx/ladder_step_1.mp3";
const char SoundData_S_TELEPORT_UP[] = "_up/_up/sfx/teleport_up.mp3";
const char SoundData_S_TELEPORT_DOWN[] = "_up/_up/sfx/teleport_down.mp3";
const char SoundData_S_BEACH_WAVES[] = "_up/_up/sfx/wavesandwind.mp3";
const char SoundData_embed_rain[] = "_up/_up/sfx/rain.mp3";
const char SoundData_S_MENU_MOVE[] = "_up/_up/sfx/menu_move.mp3";
const char SoundData_S_MENU_SELECT[] = "_up/_up/sfx/menu_select.mp3";
const char SoundData_S_PAUSE_SOUND[] = "_up/_up/sfx/pause_sound.mp3";
const char SoundData_dialogue_bloop_embed[] = "_up/_up/sfx/dialogue_bloop.mp3";
const char SoundData_dialogue_blip_embed[] = "_up/_up/sfx/dialogue_blip.mp3";
static const As3GcRef SoundData_gcRefs[] = {
	{(uint16_t)offsetof(SoundData, TITLE), 0},
	{(uint16_t)offsetof(SoundData, GameOver), 0},
	{(uint16_t)offsetof(SoundData, BLANK), 0},
	{(uint16_t)offsetof(SoundData, NEXUS), 0},
	{(uint16_t)offsetof(SoundData, STREET), 0},
	{(uint16_t)offsetof(SoundData, OVERWORLD), 0},
	{(uint16_t)offsetof(SoundData, MITRA), 0},
	{(uint16_t)offsetof(SoundData, BEDROOM), 0},
	{(uint16_t)offsetof(SoundData, BOSS), 0},
	{(uint16_t)offsetof(SoundData, BEDROOMBOSS), 0},
	{(uint16_t)offsetof(SoundData, FIELDS), 0},
	{(uint16_t)offsetof(SoundData, BEACH), 0},
	{(uint16_t)offsetof(SoundData, REDCAVE), 0},
	{(uint16_t)offsetof(SoundData, REDSEA), 0},
	{(uint16_t)offsetof(SoundData, REDCAVEBOSS), 0},
	{(uint16_t)offsetof(SoundData, WINDMILL), 0},
	{(uint16_t)offsetof(SoundData, APARTMENT), 0},
	{(uint16_t)offsetof(SoundData, FOREST), 0},
	{(uint16_t)offsetof(SoundData, CLIFF), 0},
	{(uint16_t)offsetof(SoundData, CROWD), 0},
	{(uint16_t)offsetof(SoundData, SPACE), 0},
	{(uint16_t)offsetof(SoundData, TERMINAL), 0},
	{(uint16_t)offsetof(SoundData, CELL), 0},
	{(uint16_t)offsetof(SoundData, SUBURB), 0},
	{(uint16_t)offsetof(SoundData, ROOF), 0},
	{(uint16_t)offsetof(SoundData, CIRCUS), 0},
	{(uint16_t)offsetof(SoundData, HOTEL), 0},
	{(uint16_t)offsetof(SoundData, HAPPY), 0},
	{(uint16_t)offsetof(SoundData, BLUE), 0},
	{(uint16_t)offsetof(SoundData, GO), 0},
	{(uint16_t)offsetof(SoundData, SAGEFIGHT), 0},
	{(uint16_t)offsetof(SoundData, HAPPYINIT), 0},
	{(uint16_t)offsetof(SoundData, ENDING), 0},
	{(uint16_t)offsetof(SoundData, BRIARFIGHT), 0},
	{(uint16_t)offsetof(SoundData, PRETERMINAL), 0},
	{(uint16_t)offsetof(SoundData, SOFT), 0},
	{(uint16_t)offsetof(SoundData, CROWDBOSS), 0},
	{(uint16_t)offsetof(SoundData, APARTMENTBOSS), 0},
	{(uint16_t)offsetof(SoundData, HOTELBOSS), 0},
	{(uint16_t)offsetof(SoundData, CIRCUSBOSS), 0},
	{(uint16_t)offsetof(SoundData, unlock), 0},
	{(uint16_t)offsetof(SoundData, open), 0},
	{(uint16_t)offsetof(SoundData, fall_in_hole), 0},
	{(uint16_t)offsetof(SoundData, push_block), 0},
	{(uint16_t)offsetof(SoundData, button_up), 0},
	{(uint16_t)offsetof(SoundData, button_down), 0},
	{(uint16_t)offsetof(SoundData, floor_crack), 0},
	{(uint16_t)offsetof(SoundData, get_treasure), 0},
	{(uint16_t)offsetof(SoundData, get_key), 0},
	{(uint16_t)offsetof(SoundData, dash_pad_1), 0},
	{(uint16_t)offsetof(SoundData, dash_pad_2), 0},
	{(uint16_t)offsetof(SoundData, spring_bounce), 0},
	{(uint16_t)offsetof(SoundData, waves), 0},
	{(uint16_t)offsetof(SoundData, rain), 0},
	{(uint16_t)offsetof(SoundData, puddle_up), 0},
	{(uint16_t)offsetof(SoundData, puddle_down), 0},
	{(uint16_t)offsetof(SoundData, puddle_step), 0},
	{(uint16_t)offsetof(SoundData, ladder_step), 0},
	{(uint16_t)offsetof(SoundData, sun_guy_death_l), 0},
	{(uint16_t)offsetof(SoundData, sun_guy_death_s), 0},
	{(uint16_t)offsetof(SoundData, sun_guy_scream), 0},
	{(uint16_t)offsetof(SoundData, sun_guy_charge), 0},
	{(uint16_t)offsetof(SoundData, player_jump_down), 0},
	{(uint16_t)offsetof(SoundData, player_jump_up), 0},
	{(uint16_t)offsetof(SoundData, enter_door), 0},
	{(uint16_t)offsetof(SoundData, player_hit_1), 0},
	{(uint16_t)offsetof(SoundData, broom_hit), 0},
	{(uint16_t)offsetof(SoundData, teleport_up), 0},
	{(uint16_t)offsetof(SoundData, teleport_down), 0},
	{(uint16_t)offsetof(SoundData, shieldy_hit), 0},
	{(uint16_t)offsetof(SoundData, shieldy_ineffective), 0},
	{(uint16_t)offsetof(SoundData, red_cave_rise), 0},
	{(uint16_t)offsetof(SoundData, bubble_loop), 0},
	{(uint16_t)offsetof(SoundData, redboss_moan), 0},
	{(uint16_t)offsetof(SoundData, small_wave), 0},
	{(uint16_t)offsetof(SoundData, big_wave), 0},
	{(uint16_t)offsetof(SoundData, redboss_death), 0},
	{(uint16_t)offsetof(SoundData, dog_dash), 0},
	{(uint16_t)offsetof(SoundData, talk_group), 0},
	{(uint16_t)offsetof(SoundData, wb_tap_ground), 0},
	{(uint16_t)offsetof(SoundData, wb_hit_ground), 0},
	{(uint16_t)offsetof(SoundData, wb_shoot), 0},
	{(uint16_t)offsetof(SoundData, wb_moan), 0},
	{(uint16_t)offsetof(SoundData, wb_moan_2), 0},
	{(uint16_t)offsetof(SoundData, talk_death), 0},
	{(uint16_t)offsetof(SoundData, teleguy_up), 0},
	{(uint16_t)offsetof(SoundData, teleguy_down), 0},
	{(uint16_t)offsetof(SoundData, gasguy_shoot), 0},
	{(uint16_t)offsetof(SoundData, gasguy_move), 0},
	{(uint16_t)offsetof(SoundData, rat_move), 0},
	{(uint16_t)offsetof(SoundData, sb_split), 0},
	{(uint16_t)offsetof(SoundData, sb_hurt), 0},
	{(uint16_t)offsetof(SoundData, sb_dash), 0},
	{(uint16_t)offsetof(SoundData, sb_ball_appear), 0},
	{(uint16_t)offsetof(SoundData, sf_move), 0},
	{(uint16_t)offsetof(SoundData, dustmaid_alert), 0},
	{(uint16_t)offsetof(SoundData, elevator_open), 0},
	{(uint16_t)offsetof(SoundData, elevator_close), 0},
	{(uint16_t)offsetof(SoundData, flame_pillar_group), 0},
	{(uint16_t)offsetof(SoundData, fireball_group), 0},
	{(uint16_t)offsetof(SoundData, get_small_health), 0},
	{(uint16_t)offsetof(SoundData, big_door_locked), 0},
	{(uint16_t)offsetof(SoundData, hitground1), 0},
	{(uint16_t)offsetof(SoundData, fall1), 0},
	{(uint16_t)offsetof(SoundData, slasher_atk), 0},
	{(uint16_t)offsetof(SoundData, on_off_laser_shoot), 0},
	{(uint16_t)offsetof(SoundData, dialogue_bloop), 0},
	{(uint16_t)offsetof(SoundData, cicada_chirp), 0},
	{(uint16_t)offsetof(SoundData, briar_shine_group), 0},
	{(uint16_t)offsetof(SoundData, stream_sound), 0},
	{(uint16_t)offsetof(SoundData, dust_explode_group), 0},
	{(uint16_t)offsetof(SoundData, mushroom_sound_group), 0},
	{(uint16_t)offsetof(SoundData, slime_walk_group), 0},
	{(uint16_t)offsetof(SoundData, slime_splash_group), 0},
	{(uint16_t)offsetof(SoundData, slime_shoot_group), 0},
	{(uint16_t)offsetof(SoundData, four_shooter_shoot_group), 0},
	{(uint16_t)offsetof(SoundData, four_shooter_pop_group), 0},
	{(uint16_t)offsetof(SoundData, mover_move_group), 0},
	{(uint16_t)offsetof(SoundData, mover_die_group), 0},
	{(uint16_t)offsetof(SoundData, bubble_group), 0},
	{(uint16_t)offsetof(SoundData, bubble_triple_group), 0},
	{(uint16_t)offsetof(SoundData, laser_pew_group), 0},
	{(uint16_t)offsetof(SoundData, menu_move_group), 0},
	{(uint16_t)offsetof(SoundData, menu_select_group), 0},
	{(uint16_t)offsetof(SoundData, pause_sound_group), 0},
	{(uint16_t)offsetof(SoundData, enemy_explode_1_group), 0},
	{(uint16_t)offsetof(SoundData, swing_broom_group), 0},
	{(uint16_t)offsetof(SoundData, water_step_group), 0},
	{(uint16_t)offsetof(SoundData, dialogue_blip_group), 0},
	{(uint16_t)offsetof(SoundData, sparkle_group), 0},
	{(uint16_t)offsetof(SoundData, dog_bark_group), 0},
	{(uint16_t)offsetof(SoundData, current_song_name), 0},
	{(uint16_t)offsetof(SoundData, current_song), 0},
};
const As3Class SoundData_class = {
	"SoundData", NULL, (void *(*)(void))SoundData_new,
	.gcRefs = SoundData_gcRefs,
	.gcRefCount = 133,
	.qualified = "data::SoundData",
};

SoundData *SoundData_new(void)
{
	SoundData *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SoundData_class;
	self->Title_Samples = 2491776;
	self->GameOver_Samples = 1397376;
	self->Blank_Samples = 1568576;
	self->NEXUSSAMPLES = 2983680;
	self->Street_Samples = 2118528;
	self->Overworld_Samples = 3646080;
	self->MITRASAMPLES = 2290176;
	self->Bedroom_Samples = 5293440;
	self->BEDROOMBOSSSAMPLES = 1580491;
	self->FIELDSSAMPLES = 6298125;
	self->Beach_Samples = 3479040;
	self->Red_Cave_Samples = 4021920;
	self->Red_Sea_Samples = 2723328;
	self->REDCAVEBOSSSAMPLES = 1881600;
	self->WINDMILLSAMPLES = 5019267;
	self->APARTMENTSAMPLES = 8192009;
	self->FORESTSAMPLES = 6542962;
	self->CLIFFSAMPLES = 5840402;
	self->CROWDSAMPLES = 6919426;
	self->SPACESAMPLES = 4907395;
	self->TERMINALSAMPLES = 7560503;
	self->CELLSAMPLES = 5409600;
	self->SUBURBSAMPLES = 3182553;
	self->ROOFSAMPLES = 7112084;
	self->CIRCUSSAMPLES = 7566553;
	self->HOTELSAMPLES = 9328688;
	self->HAPPYSAMPLES = 4456421;
	self->BLUESAMPLES = 6755745;
	self->GOSAMPLES = 8090854;
	self->SAGEFIGHTSAMPLES = 7467224;
	self->SAGEFIGHTLOOP = 2061770;
	self->HAPPYINITSAMPLES = 1128960;
	self->ENDINGSAMPLES = 15323054;
	self->BRIARFIGHTSAMPLES = 5171605;
	self->PRETERMSAMPLES = 1226195;
	self->SOFTSAMPLES = 5007429;
	self->CROWDBOSSSAMPLES = 1128960;
	self->APARTMENTBOSSSAMPLES = 1411199;
	self->HOTELBOSSSAMPLES = 1394129;
	self->CIRCUSBOSSSAMPLES = 1299789;
	self->waves_samples = 1322496;
	self->rain_samples = 236955;
	AS3_STORE_FIELD(const char *, self, self->current_song_name, "BEDROOM");
	self->trigger_soft = false;
	SoundData_ctor(self);
	return self;
}

void SoundData_ctor(SoundData *self)
{
	FlxGroup *_t1;
	As3List *_t2;
	FlxGroup *_t3;
	FlxGroup *_t4;
	FlxGroup *_t5;
	As3List *_t6;
	FlxGroup *_t7;
	As3List *_t8;
	FlxGroup *_t9;
	As3List *_t10;
	AS3_STORE_FIELD(FlxSound *, self, self->TITLE, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->GameOver, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->BLANK, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->NEXUS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->STREET, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->OVERWORLD, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->MITRA, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->BEDROOM, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->BOSS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->BEDROOMBOSS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->FIELDS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->BEACH, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->REDCAVE, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->REDSEA, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->REDCAVEBOSS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->WINDMILL, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->APARTMENT, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->FOREST, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->CLIFF, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->CROWD, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->SPACE, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->TERMINAL, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->CELL, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->SUBURB, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->ROOF, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->CIRCUS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->HOTEL, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->HAPPY, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->BLUE, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->GO, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->SAGEFIGHT, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->HAPPYINIT, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->ENDING, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->BRIARFIGHT, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->PRETERMINAL, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->SOFT, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->CROWDBOSS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->APARTMENTBOSS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->HOTELBOSS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->CIRCUSBOSS, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->unlock, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->open, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->fall_in_hole, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->push_block, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->button_up, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->button_down, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->floor_crack, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->get_treasure, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->get_key, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->dash_pad_1, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->dash_pad_2, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->spring_bounce, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->waves, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->rain, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->puddle_up, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->puddle_down, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->puddle_step, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->ladder_step, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxSound *, self, self->sun_guy_death_l, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->sun_guy_death_s, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->sun_guy_scream, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->sun_guy_charge, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->player_jump_down, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->player_jump_up, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->enter_door, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->player_hit_1, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->broom_hit, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->teleport_up, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->teleport_down, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->shieldy_hit, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->shieldy_ineffective, FlxGroup_new(4));
	AS3_STORE_FIELD(FlxSound *, self, self->red_cave_rise, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->bubble_loop, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->redboss_moan, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->small_wave, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->big_wave, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->redboss_death, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->dog_dash, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxGroup *, self, self->talk_group, FlxGroup_new(5));
	AS3_STORE_FIELD(FlxSound *, self, self->wb_tap_ground, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->wb_hit_ground, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->wb_shoot, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->wb_moan, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->wb_moan_2, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->talk_death, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->teleguy_up, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->teleguy_down, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->gasguy_shoot, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->gasguy_move, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->rat_move, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxSound *, self, self->sb_split, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->sb_hurt, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->sb_dash, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->sb_ball_appear, FlxGroup_new(5));
	AS3_STORE_FIELD(FlxGroup *, self, self->sf_move, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxSound *, self, self->dustmaid_alert, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->elevator_open, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->elevator_close, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->flame_pillar_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->fireball_group, FlxGroup_new(4));
	AS3_STORE_FIELD(FlxSound *, self, self->get_small_health, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->big_door_locked, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->hitground1, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->fall1, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->slasher_atk, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->on_off_laser_shoot, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->dialogue_bloop, FlxSound_new());
	AS3_STORE_FIELD(FlxSound *, self, self->cicada_chirp, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->briar_shine_group, FlxGroup_new(8));
	AS3_STORE_FIELD(FlxSound *, self, self->stream_sound, FlxSound_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->dust_explode_group, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxGroup *, self, self->mushroom_sound_group, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxGroup *, self, self->slime_walk_group, FlxGroup_new(5));
	AS3_STORE_FIELD(FlxGroup *, self, self->slime_splash_group, FlxGroup_new(8));
	AS3_STORE_FIELD(FlxGroup *, self, self->slime_shoot_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->four_shooter_shoot_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->four_shooter_pop_group, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxGroup *, self, self->mover_move_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->mover_die_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->bubble_group, FlxGroup_new(4));
	AS3_STORE_FIELD(FlxGroup *, self, self->bubble_triple_group, FlxGroup_new(4));
	AS3_STORE_FIELD(FlxGroup *, self, self->laser_pew_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->menu_move_group, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxGroup *, self, self->menu_select_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->pause_sound_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxGroup *, self, self->enemy_explode_1_group, FlxGroup_new(5));
	AS3_STORE_FIELD(FlxGroup *, self, self->swing_broom_group, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxGroup *, self, self->water_step_group, FlxGroup_new(3));
	AS3_STORE_FIELD(FlxGroup *, self, self->dialogue_blip_group, FlxGroup_new(5));
	AS3_STORE_FIELD(FlxGroup *, self, self->sparkle_group, FlxGroup_new(5));
	AS3_STORE_FIELD(FlxGroup *, self, self->dog_bark_group, FlxGroup_new(2));
	AS3_STORE_FIELD(FlxSound *, self, self->current_song, FlxSound_new());
	/* Init usually-one-off-noises. */
	FlxSound_loadEmbedded((FlxSound *)self->unlock, SoundData_S_UNLOCK, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->open, SoundData_S_OPEN, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->push_block, SoundData_S_PUSH_BLOCK, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->get_treasure, SoundData_S_GET_TREASURE, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->get_key, SoundData_S_GET_KEY, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->waves, SoundData_S_BEACH_WAVES, true, self->waves_samples, 0);
	FlxSound_loadEmbedded((FlxSound *)self->rain, SoundData_embed_rain, true, self->rain_samples, 0);
	FlxSound_loadEmbedded((FlxSound *)self->fall_in_hole, SoundData_S_FALL_IN_HOLE, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->button_down, SoundData_S_BUTTON_DOWN, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->button_up, SoundData_S_BUTTON_UP, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->floor_crack, SoundData_S_FLOOR_CRACK, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->big_door_locked, SoundData_S_Big_Door_Locked, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->hitground1, SoundData_shitground1, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->fall1, SoundData_sfall1, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->dash_pad_1, SoundData_embed_dash_pad_1, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->dash_pad_2, SoundData_embed_dash_pad_2, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->spring_bounce, SoundData_embed_spring_bounce, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->puddle_up, SoundData_embed_puddle_up, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->puddle_down, SoundData_embed_puddle_down, false, 0, 0);
	SoundData_init_sound_group((SoundData *)self, self->puddle_step, SoundData_embed_puddle_step, false, 1);
	_t1 = self->ladder_step, _t2 = LIST(any_classref(SoundData_embed_ladder_step_1), any_classref(SoundData_embed_ladder_step_2)), SoundData_init_multi_sound_group((SoundData *)self, _t1, _t2, false, 1);
	FlxSound_loadEmbedded((FlxSound *)self->slasher_atk, SoundData_slasher_atk_embed, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->on_off_laser_shoot, SoundData_on_off_laser_shoot_embed, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->sun_guy_death_l, SoundData_S_SUN_GUY_DEATH_L, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->sun_guy_death_s, SoundData_S_SUN_GUY_DEATH_S, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->sun_guy_scream, SoundData_S_SUN_GUY_SCREAM, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->sun_guy_charge, SoundData_S_SUN_GUY_CHARGE, false, 0, 0);
	/* redcave */
	FlxSound_loadEmbedded((FlxSound *)self->red_cave_rise, SoundData_embed_red_cave_rise, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->bubble_loop, SoundData_embed_bubble_loop, true, 89508, 0);
	FlxSound_loadEmbedded((FlxSound *)self->redboss_moan, SoundData_embed_redboss_moan, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->big_wave, SoundData_embed_big_wave, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->small_wave, SoundData_embed_small_wave, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->redboss_death, SoundData_embed_redboss_death, false, 0, 0);
	/* crowd */
	SoundData_init_sound_group((SoundData *)self, self->dog_dash, SoundData_embed_dog_dash, false, 1);
	_t3 = self->talk_group, SoundData_init_multi_sound_group((SoundData *)self, _t3, LIST(any_classref(SoundData_embed_talk_1), any_classref(SoundData_embed_talk_1), any_classref(SoundData_embed_talk_2), any_classref(SoundData_embed_talk_3), any_classref(SoundData_embed_talk_3)), false, 1);
	FlxSound_loadEmbedded((FlxSound *)self->wb_hit_ground, SoundData_embed_wb_hit_ground, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->wb_tap_ground, SoundData_embed_wb_tap_ground, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->wb_shoot, SoundData_embed_wb_shoot, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->wb_moan, SoundData_embed_wb_moan, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->wb_moan_2, SoundData_embed_wb_moan_2, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->talk_death, SoundData_embed_talk_death, false, 0, 0);
	/* apt */
	FlxSound_loadEmbedded((FlxSound *)self->teleguy_down, SoundData_embed_teleguy_down, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->teleguy_up, SoundData_embed_teleguy_up, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->gasguy_shoot, SoundData_embed_gasguy_shoot, false, 0, 0);
	SoundData_init_sound_group((SoundData *)self, self->gasguy_move, SoundData_embed_gasguy_move, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->rat_move, SoundData_embed_rat_move, false, 1);
	FlxSound_loadEmbedded((FlxSound *)self->sb_split, SoundData_embed_sb_split, false, 0, 0);
	SoundData_init_sound_group((SoundData *)self, self->sb_ball_appear, SoundData_embed_sb_ball_appear, false, 1);
	FlxSound_loadEmbedded((FlxSound *)self->sb_dash, SoundData_embed_sb_dash, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->sb_hurt, SoundData_embed_sb_hurt, false, 0, 0);
	SoundData_init_sound_group((SoundData *)self, self->sf_move, SoundData_embed_sf_move, false, 1);
	/* hotel */
	FlxSound_loadEmbedded((FlxSound *)self->dustmaid_alert, SoundData_embed_dustmaid_alert, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->elevator_close, SoundData_embed_elevator_close, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->elevator_open, SoundData_embed_elevator_open, false, 0, 0);
	/* circus */
	SoundData_init_sound_group((SoundData *)self, self->flame_pillar_group, SoundData_embed_flame_pillar, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->fireball_group, SoundData_embed_fireball, false, 1);
	FlxSound_loadEmbedded((FlxSound *)self->player_hit_1, SoundData_S_PLAYER_HIT_1, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->enter_door, SoundData_embed_enter_door, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->player_jump_down, SoundData_player_jump_down_sound, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->player_jump_up, SoundData_player_jump_up_sound, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->broom_hit, SoundData_embed_broom_hit, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->teleport_down, SoundData_S_TELEPORT_DOWN, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->teleport_up, SoundData_S_TELEPORT_UP, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->shieldy_hit, SoundData_S_SHIELDY_HIT, false, 0, 0);
	SoundData_init_sound_group((SoundData *)self, self->shieldy_ineffective, SoundData_shieldy_ineffective_embed, false, 1);
	FlxSound_loadEmbedded((FlxSound *)self->get_small_health, SoundData_S_GET_SMALL_HEALTH, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->dialogue_bloop, SoundData_dialogue_bloop_embed, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->cicada_chirp, SoundData_cicada_chirp_c, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->GameOver, SoundData_GameOver_Song, false, 0, 0);
	FlxSound_loadEmbedded((FlxSound *)self->stream_sound, SoundData_embed_stream, false, 0, 0);
	SoundData_init_sound_group((SoundData *)self, self->dust_explode_group, SoundData_embed_dust_explode, false, 1);
	/* Init repeated noises */
	SoundData_init_sound_group((SoundData *)self, self->laser_pew_group, SoundData_S_LASER_PEW, false, 0.1);
	SoundData_init_sound_group((SoundData *)self, self->slime_walk_group, SoundData_slime_walk_embed, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->slime_shoot_group, SoundData_slime_shoot_embed, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->slime_splash_group, SoundData_slime_splash_embed, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->briar_shine_group, SoundData_embed_briar_shine, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->four_shooter_pop_group, SoundData_four_shooter_pop, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->four_shooter_shoot_group, SoundData_four_shooter_shoot, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->mover_move_group, SoundData_mover_move, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->mover_die_group, SoundData_mover_die, false, 1);
	_t4 = self->bubble_group, SoundData_init_multi_sound_group((SoundData *)self, _t4, LIST(any_classref(SoundData_embed_bubble_1), any_classref(SoundData_embed_bubble_1), any_classref(SoundData_embed_bubble_2), any_classref(SoundData_embed_bubble_3)), false, 1);
	SoundData_init_sound_group((SoundData *)self, self->bubble_triple_group, SoundData_embed_bubble_triple, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->dog_bark_group, SoundData_embed_dog_bark, false, 1);
	_t5 = self->mushroom_sound_group, _t6 = LIST(any_classref(SoundData_embed_cross2), any_classref(SoundData_embed_cross3), any_classref(SoundData_embed_cross4)), SoundData_init_multi_sound_group((SoundData *)self, _t5, _t6, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->menu_move_group, SoundData_S_MENU_MOVE, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->menu_select_group, SoundData_S_MENU_SELECT, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->dialogue_blip_group, SoundData_dialogue_blip_embed, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->pause_sound_group, SoundData_S_PAUSE_SOUND, false, 1);
	SoundData_init_sound_group((SoundData *)self, self->enemy_explode_1_group, SoundData_S_HIT_WALL, false, 0.3);
	SoundData_init_sound_group((SoundData *)self, self->water_step_group, SoundData_water_step, false, 1);
	_t7 = self->swing_broom_group, _t8 = LIST(any_classref(SoundData_swing_broom_1), any_classref(SoundData_swing_broom_2), any_classref(SoundData_swing_broom_3)), SoundData_init_multi_sound_group((SoundData *)self, _t7, _t8, false, 1);
	_t9 = self->sparkle_group, _t10 = LIST(any_classref(SoundData_sparkle_1_c), any_classref(SoundData_sparkle_1_c), any_classref(SoundData_sparkle_2_c), any_classref(SoundData_sparkle_2_c), any_classref(SoundData_sparkle_3_c)), SoundData_init_multi_sound_group((SoundData *)self, _t9, _t10, false, 1);
}

void SoundData_init_sound_group(SoundData *self, FlxGroup *g, const void *embed_sound, bool looped, Number volume)
{
	int32_t i = 0;
	FlxSound *s = NULL;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(FlxGroup_get_maxSize(g)); i++) {
		s = FlxSound_new();
		FlxSound_loadEmbedded((FlxSound *)s, embed_sound, looped, 0, 0);
		FlxSound_set_volume(s, volume);
		V_FlxGroup_add(g, (FlxBasic *)s);
	}
}

void SoundData_init_multi_sound_group(SoundData *self, FlxGroup *g, As3List *sounds, bool looped, Number volume)
{
	const void *sound = NULL;
	FlxSound *s = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = list_values(sounds), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		sound = any_to_classref(List_get(_l1, _i1));
		s = FlxSound_new();
		FlxSound_loadEmbedded((FlxSound *)s, sound, looped, AS3_INT(volume), 0);
		V_FlxGroup_add(g, (FlxBasic *)s);
	}
}

/**
 * Given a sound object to reference what to play and
 * the title of the song, play it.
 *
 * @param	song
 * @param	title
 */
void SoundData_start_song_from_title(SoundData *self, const char *title)
{
	int _s1;
	const char *_t2;
	SoundData *_t3;
	const char *_t4;
	FlxSound *_t5;
	AS3_SELF(self);
	if (self->current_song == NULL) {
		AS3_STORE_FIELD(FlxSound *, self, self->current_song, FlxSound_new());
	}
	if (AS3_NN(FlxSound *, self->current_song)->playing) {
		FlxSound_stop((FlxSound *)self->current_song);
	}
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(Registry_sound_data), any_str(title)))) {
		if (as3_streq(title, "TRAIN")) {
			title = "CELL";
			/* <_< */
		} else if (as3_streq(title, "DRAWER")) {
			/* No music in post-death area */
			if (any_eq(any_bool(true), dyn_get_site(&_dx1, &SoundData_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "in_death_room"))) {
				return;
			}
			title = "SUBURB";
		} else {
			title = "BEDROOM";
		}
	}
	if (Registry_E_PLAY_ROOF) {
		if (as3_streq(Registry_CURRENT_MAP_NAME, "REDCAVE") || as3_streq(Registry_CURRENT_MAP_NAME, "REDSEA")) {
			title = "REDCAVE";
		} else {
			title = "ROOF";
		}
		Registry_E_PLAY_ROOF = false;
	}
	if (as3_streq(title, "HAPPY")) {
		if (!(any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Happy_Started)))) {
			title = "HAPPYINIT";
		}
	}
	if (as3_streq(title, "TERMINAL")) {
		if (any_eq(any_bool(false), List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GE_States)), Registry_GE_Sage_Dead_Idx))) {
			title = "PRETERMINAL";
		}
	}
	if (as3_streq(title, "SUBURB")) {
		if (self->trigger_soft) {
			self->trigger_soft = false;
			title = "SOFT";
		}
	}
	if (as3_streq(title, "BOSS")) {
		_t2 = Registry_CURRENT_MAP_NAME;
		_s1 = as3_streq(_t2, "BEDROOM") ? 0 : as3_streq(_t2, "REDCAVE") ? 1 : as3_streq(_t2, "CROWD") ? 2 : as3_streq(_t2, "APARTMENT") ? 3 : as3_streq(_t2, "HOTEL") ? 4 : as3_streq(_t2, "CIRCUS") ? 5 : 6;
		switch (_s1) {
		case 0:
			title = "BEDROOMBOSS";
			break;
		case 1:
			title = "REDCAVEBOSS";
			break;
		case 2:
			title = "CROWDBOSS";
			break;
		case 3:
			title = "APARTMENTBOSS";
			break;
		case 4:
			title = "HOTELBOSS";
			break;
		case 5:
			title = "CIRCUSBOSS";
			break;
		case 6:
			title = "BEDROOMBOSS";
			break;
			;
		}
	}
	/* title = "TITLE"; // remove */
	dyn_index_set_in(&SoundData_class, any_obj(Registry_sound_data), any_str(title), any_obj(NULL));
	_t3 = Registry_sound_data, _t4 = title, _t5 = FlxSound_new(), dyn_index_set_in(&SoundData_class, any_obj(_t3), any_str(_t4), any_obj(_t5));
	/* Registry.sound_data[title].loadEmbedded(Title_Song, true, Title_Samples); // remove */
	/* /* */
	if (as3_streq(title, "BEDROOM")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->BEDROOM), SoundData_Bedroom_Song, true, self->Bedroom_Samples, 0);
	} else if (as3_streq(title, "OVERWORLD")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->OVERWORLD), SoundData_Overworld_Song, true, self->Overworld_Samples, 0);
	} else if (as3_streq(title, "STREET")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->STREET), SoundData_Street_Song, true, self->Street_Samples, 0);
	} else if (as3_streq(title, "BLANK")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->BLANK), SoundData_Blank_Song, true, self->Blank_Samples, 0);
	} else if (as3_streq(title, "TITLE")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->TITLE), SoundData_Title_Song, true, self->Title_Samples, 0);
	} else if (as3_streq(title, "MITRA")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->MITRA), SoundData_Mitra_Song, true, self->MITRASAMPLES, 0);
	} else if (as3_streq(title, "FIELDS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->FIELDS), SoundData_Fields_Song, true, self->FIELDSSAMPLES, 0);
	} else if (as3_streq(title, "NEXUS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->NEXUS), SoundData_Nexus_Song, true, self->NEXUSSAMPLES, 0);
	} else if (as3_streq(title, "BEDROOMBOSS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->BEDROOMBOSS), SoundData_BedroomBoss_Song, true, self->BEDROOMBOSSSAMPLES, 0);
	/* /* */
	} else if (as3_streq(title, "BEACH")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->BEACH), SoundData_Beach_Song, true, self->Beach_Samples, 0);
	} else if (as3_streq(title, "REDSEA")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->REDSEA), SoundData_Red_Sea_Song, true, self->Red_Sea_Samples, 0);
	} else if (as3_streq(title, "REDCAVE")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->REDCAVE), SoundData_Red_Cave_Song, true, self->Red_Cave_Samples, 0);
	} else if (as3_streq(title, "REDCAVEBOSS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->REDCAVEBOSS), SoundData_RedcaveBoss_Song, true, self->REDCAVEBOSSSAMPLES, 0);
	} else if (as3_streq(title, "WINDMILL")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->WINDMILL), SoundData_Windmill_Song, true, self->WINDMILLSAMPLES, 0);
	} else if (as3_streq(title, "APARTMENT")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->APARTMENT), SoundData_Apartment_Song, true, self->APARTMENTSAMPLES, 0);
	} else if (as3_streq(title, "FOREST")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->FOREST), SoundData_Forest_Song, true, self->FORESTSAMPLES, 0);
	} else if (as3_streq(title, "SPACE")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->SPACE), SoundData_Space_Song, true, self->SPACESAMPLES, 0);
	} else if (as3_streq(title, "CLIFF")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->CLIFF), SoundData_Cliff_Song, true, self->CLIFFSAMPLES, 0);
	} else if (as3_streq(title, "TERMINAL")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->TERMINAL), SoundData_Terminal_Song, true, self->TERMINALSAMPLES, 0);
	} else if (as3_streq(title, "CROWD")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->CROWD), SoundData_Crowd_Song, true, self->CROWDSAMPLES, 0);
	} else if (as3_streq(title, "CELL")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->CELL), SoundData_Cell_Song, true, self->CELLSAMPLES, 0);
	} else if (as3_streq(title, "SUBURB")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->SUBURB), SoundData_Suburb_Song, true, self->SUBURBSAMPLES, 0);
	} else if (as3_streq(title, "ROOF")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->ROOF), SoundData_Roof_Song, true, self->ROOFSAMPLES, 0);
	} else if (as3_streq(title, "CIRCUS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->CIRCUS), SoundData_Circus_Song, true, self->CIRCUSSAMPLES, 2009500);
	} else if (as3_streq(title, "HOTEL")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->HOTEL), SoundData_Hotel_Song, true, self->HOTELSAMPLES, 0);
	} else if (as3_streq(title, "GO")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->GO), SoundData_Go_Song, true, self->GOSAMPLES, 0);
	} else if (as3_streq(title, "HAPPY")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->HAPPY), SoundData_Happy_Song, true, self->HAPPYSAMPLES, 0);
	} else if (as3_streq(title, "BLUE")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->BLUE), SoundData_Blue_Song, true, self->BLUESAMPLES, 0);
	} else if (as3_streq(title, "SAGEFIGHT")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->SAGEFIGHT), SoundData_Sagefight_Song, true, self->SAGEFIGHTSAMPLES, self->SAGEFIGHTLOOP);
	} else if (as3_streq(title, "HAPPYINIT")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->HAPPYINIT), SoundData_Happyinit_song, true, self->HAPPYINITSAMPLES, 0);
	} else if (as3_streq(title, "ENDING")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->ENDING), SoundData_Ending_Song, false, self->ENDINGSAMPLES, 0);
	} else if (as3_streq(title, "BRIARFIGHT")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->BRIARFIGHT), SoundData_BriarFight_Song, true, self->BRIARFIGHTSAMPLES, 0);
	} else if (as3_streq(title, "PRETERMINAL")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->PRETERMINAL), SoundData_PreTerminal_Song, true, self->PRETERMSAMPLES, 0);
	} else if (as3_streq(title, "DRAWER")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->SUBURB), SoundData_Suburb_Song, true, self->SUBURBSAMPLES, 0);
	} else if (as3_streq(title, "SOFT")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->SOFT), SoundData_Soft_Song, true, self->SOFTSAMPLES, 0);
	} else if (as3_streq(title, "CIRCUSBOSS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->CIRCUSBOSS), SoundData_CircusBoss_Song, true, self->CIRCUSBOSSSAMPLES, 0);
	} else if (as3_streq(title, "HOTELBOSS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->HOTELBOSS), SoundData_HotelBoss_Song, true, self->HOTELBOSSSAMPLES, 0);
	} else if (as3_streq(title, "APARTMENTBOSS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->APARTMENTBOSS), SoundData_ApartmentBoss_Song, true, self->APARTMENTBOSSSAMPLES, 0);
	} else if (as3_streq(title, "CROWDBOSS")) {
		FlxSound_loadEmbedded((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->CROWDBOSS), SoundData_CrowdBoss_Song, true, self->CROWDBOSSSAMPLES, 0);
	}
	/* * / */
	AS3_STORE_FIELD(FlxSound *, self, self->current_song, AS3_ANY_TO(FlxSound *, dyn_index_in(&SoundData_class, any_obj(Registry_sound_data), any_str(title)), &FlxSound_class));
	AS3_STORE_FIELD(const char *, self, self->current_song_name, title);
	if (!any_is_null((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)))) {
		dyn_set_site(&_dx2, &SoundData_class, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_GAMESTATE)), "last_song_time", any_num(0));
		/* avoid issues with changing song midmap */
	}
	/* current_song.volume = FlxG.volume; */
	FlxSound_play((FlxSound *)self->current_song);
	if (as3_streq(title, "WINDMILL") && any_eq(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Windmill_Opening), any_num(0))) {
		FlxSound_stop((FlxSound *)self->current_song);
	}
}

/**
 *
 * @param	g	Group of the (loaded) flxsoudns ya wanna play
 * @return	1 if a sound was played, 0 otherwise (too many playing);
 */
int32_t SoundData_play_sound_group(SoundData *self, FlxGroup *g, Number vol)
{
	FlxSound *s = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = list_values(AS3_NN(FlxGroup *, g)->members), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		s = AS3_ITEM_TO(FlxSound *, List_get(_l1, _i1), List_getObj(_l1, _i1), &FlxSound_class);
		if (!(AS3_NN(FlxSound *, s)->playing)) {
			FlxSound_set_volume(s, vol);
			FlxSound_play((FlxSound *)s);
			return 1;
		}
	}
	return 0;
	return 0;
}

int32_t SoundData_play_sound_group_randomly(SoundData *self, FlxGroup *g)
{
	As3List *a = NULL;
	int32_t i = 0;
	int32_t r = 0;
	int32_t v = 0;
	Number _t1;
	AS3_SELF(self);
	a = List_new();
	for (i = 0; i < AS3_NN(FlxGroup *, g)->length; i++) {
		List_push(AS3_NN(As3List *, a), any_num(i));
	}
	for (i = 0; i < AS3_NN(FlxGroup *, g)->length; i++) {
		r = AS3_INT((_t1 = ((AS3_NN(FlxGroup *, g)->length - i)), (_t1 * Math_random())));
		/* Get a random index into the the array of sound gruop indices to check */
		v = AS3_INT(List_getNum(a, r));
		/* Store the sound group index to check */
		List_spliceDrop(AS3_NN(As3List *, a), r, 1, NULL);
		/* Remove the sound group index so we dont check again */
		if (!(dyn_bool_site(&_dx3, &SoundData_class, List_get(AS3_NN(FlxGroup *, g)->members, v), "playing"))) {
			dyn_callv_site(&_dx4, &SoundData_class, List_get(AS3_NN(FlxGroup *, g)->members, v), "play", 0, NULL);
			return 1;
			break;
		}
	}
	return 0;
	return 0;
}

/*
 * Stops the input song and resets it.
 * */
void SoundData_stop_current_song(SoundData *self)
{
	AS3_SELF(self);
	if ((self->current_song != NULL) && AS3_NN(FlxSound *, self->current_song)->playing) {
		FlxSound_stop((FlxSound *)self->current_song);
	}
}

void SoundData_static_init(void)
{
}
