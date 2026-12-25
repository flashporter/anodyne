/* data/CLASS_ID.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t CLASS_ID_SLIME = 0;
int32_t CLASS_ID_MOVER = 1;
int32_t CLASS_ID_PEW_LASER = 2;
int32_t CLASS_ID_SHIELDY = 3;
int32_t CLASS_ID_SUN_GUY = 4;
int32_t CLASS_ID_WALL_LASER = 5;
int32_t CLASS_ID_ANNOYER = 6;
int32_t CLASS_ID_RED_WALKER = 7;
int32_t CLASS_ID_FOUR_SHOOTER = 8;
int32_t CLASS_ID_SLASHER = 9;
int32_t CLASS_ID_ON_OFF_LASER = 10;
int32_t CLASS_ID_RED_BOSS = 11;
int32_t CLASS_ID_ROTATOR = 12;
int32_t CLASS_ID_PERSON = 13;
int32_t CLASS_ID_FROG = 14;
int32_t CLASS_ID_DOG = 15;
int32_t CLASS_ID_SPIKE_ROLLER = 16;
int32_t CLASS_ID_WALLBOSS = 17;
int32_t CLASS_ID_RAT = 18;
int32_t CLASS_ID_SILVERFISH = 19;
int32_t CLASS_ID_GASGUY = 20;
int32_t CLASS_ID_TELEGUY = 21;
int32_t CLASS_ID_DASHTRAP = 22;
int32_t CLASS_ID_DUSTMAID = 23;
int32_t CLASS_ID_BURSTPLANT = 24;
int32_t CLASS_ID_EYE_LIGHT = 100;
int32_t CLASS_ID_SOLID_SPRITE = 101;
int32_t CLASS_ID_BUTTON = 200;
int32_t CLASS_ID_CRACKEDTILE = 201;
int32_t CLASS_ID_DOOR = 202;
int32_t CLASS_ID_DUST = 203;
int32_t CLASS_ID_GATE = 204;
int32_t CLASS_ID_HOLE = 205;
int32_t CLASS_ID_KEY = 206;
int32_t CLASS_ID_KEYBLOCK = 207;
int32_t CLASS_ID_SINGLEPUSHBLOCK = 208;
int32_t CLASS_ID_TREASURE = 209;
int32_t CLASS_ID_CONSOLE = 210;
int32_t CLASS_ID_GROWTH_GATE = 211;
int32_t CLASS_ID_CHALLENGE_GATE = 212;
int32_t CLASS_ID_BIG_DOOR = 213;
int32_t CLASS_ID_JUMP_TRIGGER = 214;
int32_t CLASS_ID_PROPELLED = 215;
int32_t CLASS_ID_STOP_MARKER = 216;
int32_t CLASS_ID_PILLAR_SWITCH = 217;
int32_t CLASS_ID_PLAYER = 300;
int32_t CLASS_ID_HEALTHPICKUP = 301;
int32_t CLASS_ID_BROOM = 302;
int32_t CLASS_ID_EVENT_SCRIPT = 303;
int32_t CLASS_ID_CONTROLSDEITY = 304;
int32_t CLASS_ID_FOLLOWER_BRO = 305;
int32_t CLASS_ID_RED_PILLAR = 306;
int32_t CLASS_ID_FISHERMAN = 307;
int32_t CLASS_ID_NPC_ = 308;
int32_t CLASS_ID_TRADE_NPC = 309;
int32_t CLASS_ID_MITRA = 310;

const As3Class CLASS_ID_class = {
	"CLASS_ID", NULL, (void *(*)(void))CLASS_ID_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "data::CLASS_ID",
};

CLASS_ID *CLASS_ID_new(void)
{
	CLASS_ID *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CLASS_ID_class;
	CLASS_ID_ctor(self);
	return self;
}

/**
 * BECAUSE STRING COMPARISONS ARE SLOW AS FUCK
 * IN THE COLLISION LOGIC
 *
 * (I still do comparisons on names in SpriteFactory, though - not
 *  really an issue there)
 *
 * (IDs for any object that is compared with its xml name...)
 * @author Seagaia
 */
void CLASS_ID_ctor(CLASS_ID *self)
{
}

void CLASS_ID_static_init(void)
{
}
