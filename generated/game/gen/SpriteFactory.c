/* helper/SpriteFactory.as (translated by as2c: do not edit, fix the tool) */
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

const char SpriteFactory_SPRITE_ENEMY_EXPLODE_2[] = "res/sprites/enemies/enemy_explode_2.png";
int32_t SpriteFactory_P_GRID_LOCAL = 0;
int32_t SpriteFactory_P_MAP_LOCAL = 1;
int32_t SpriteFactory_P_GLOBAL = 2;
int32_t SpriteFactory_EVENT_TYPE_DARKNESS_ALPHA = 0;
int32_t SpriteFactory_EVENT_TYPE_SCALE_VOLUME = 1;
int32_t SpriteFactory_EVENT_TYPE_SET_ENTRANCE = 2;
int32_t SpriteFactory_EVENT_TYPE_TEXT = 3;
int32_t SpriteFactory_EVENT_TYPE_STATIC_OFF = 4;

const As3Class SpriteFactory_class = {
	"SpriteFactory", NULL, (void *(*)(void))SpriteFactory_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "helper::SpriteFactory",
};

SpriteFactory *SpriteFactory_new(void)
{
	SpriteFactory *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SpriteFactory_class;
	SpriteFactory_ctor(self);
	return self;
}

void SpriteFactory_ctor(SpriteFactory *self)
{
}

/**
 *
 * @param	sprite 	the xml reference for this object
 * @param	id 	deprecated?
 * @param	gridObjects array ofs tateless/stateful sprites
 * @param	otherObjects
 * @param	player	player object
 * @param	parent_state sometimes we directly add stuff
 * @return  -1 if no sprite made, otherwise the number of subsprites in addition to main sprites
 */
int32_t SpriteFactory_makeSprite(As3Xml *sprite, int32_t id, As3List *gridObjects, As3List *otherObjects, Player *player, Any parent_state, FlxSprite *darkness)
{
	FlxSprite *newSprite = NULL;
	int32_t x = 0;
	int32_t y = 0;
	int32_t frame_type = 0;
	int32_t permanence = 0;
	const char *name = NULL;
	SinglePushBlock *spb = NULL;
	NPC *_npc = NULL;
	Wall_Laser *newerSprite = NULL;
	Eye_Light *eye_light = NULL;
	Mover *mover = NULL;
	KeyBlock *keyBlock = NULL;
	Key *key = NULL;
	Hole *hole = NULL;
	Gate *gate = NULL;
	Treasure *treasure = NULL;
	CrackedTile *cracked_tile = NULL;
	Button *button = NULL;
	Sun_Guy *sun_guy = NULL;
	Dust *dust = NULL;
	Shieldy *shieldy = NULL;
	Pew_Laser *pew_laser = NULL;
	Annoyer *annoyer = NULL;
	Console *console = NULL;
	Follower_Bro *fb = NULL;
	Sadbro *sadbro = NULL;
	Red_Walker *redwalker = NULL;
	Four_Shooter *fsht = NULL;
	Slasher *slasher = NULL;
	On_Off_Laser *oolasser = NULL;
	Red_Pillar *red_pillar = NULL;
	Solid_Sprite *ss = NULL;
	Big_Door *bigdoor = NULL;
	Fisherman *fisherman = NULL;
	Jump_Trigger *jt = NULL;
	NPC *npc = NULL;
	Red_Boss *redboss = NULL;
	Propelled *propelled = NULL;
	Stop_Marker *stopmarker = NULL;
	Person *person = NULL;
	Rotator *rotator = NULL;
	Frog *frog = NULL;
	Spike_Roller *spike_roller = NULL;
	Dog *dog = NULL;
	WallBoss *wallboss = NULL;
	Pillar_Switch *psw = NULL;
	Switch_Pillar *ssss = NULL;
	Silverfish *silverfish = NULL;
	Rat *rat = NULL;
	Teleguy *teleguy = NULL;
	Dash_Trap *dashtrap = NULL;
	Gasguy *gasguy = NULL;
	Terminal_Gate *tgate = NULL;
	Dustmaid *dustmaid = NULL;
	Splitboss *splitboss = NULL;
	Nonsolid *nonsolid = NULL;
	Steam_Pipe *steam_pipe = NULL;
	Burst_Plant *burstplant = NULL;
	Dash_Pad *dashpad = NULL;
	Elevator *elevator = NULL;
	Eye_Boss *eyeboss = NULL;
	HealthPickup *healthpickup = NULL;
	Contort *contort = NULL;
	Lion *lion = NULL;
	Circus_Folks *circus_folk = NULL;
	Fire_Pillar *fire_pillar = NULL;
	FlxTilemap *g = NULL;
	int32_t tx = 0;
	int32_t ty = 0;
	Sage *sage = NULL;
	Mitra *mitra = NULL;
	Health_Cicada *hc = NULL;
	Dungeon_Statue *dunst = NULL;
	Chaser *chaser = NULL;
	Suburb_Walker *subwalk = NULL;
	Suburb_Killer *subkiller = NULL;
	Space_Face *space_face = NULL;
	Water_Anim *waternaim = NULL;
	Go_Detector *gd = NULL;
	Sage_Boss *sbb = NULL;
	Briar_Boss *briarboss = NULL;
	Shadow_Briar *sbri = NULL;
	Trade_NPC *tradenpc = NULL;
	Forest_NPC *forestnpc = NULL;
	Redsea_NPC *redseanpc = NULL;
	Happy_NPC *hapnpc = NULL;
	Space_NPC *spacenpc = NULL;
	Huge_Fucking_Stag *hfs = NULL;
	Black_Thing *blackthing = NULL;
	const char *_t1;
	const char *_t2;
	As3Xml *_t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	x = AS3_INT(parseInt(Xml_attr(sprite, "x")));
	y = AS3_INT((parseInt(Xml_attr(sprite, "y")) + Registry_HEADER_HEIGHT));
	frame_type = AS3_INT(parseInt(Xml_attr(sprite, "frame")));
	permanence = AS3_INT(parseInt(Xml_attr(sprite, "p")));
	name = Xml_name(sprite);
	if ((permanence == 0) && as3_streq(Xml_attr(sprite, "alive"), "false")) {
		Xml_setAttr(sprite, "alive", "true");
	}
	if (as3_streq(name, "Slime")) {
		if (as3_streq(Xml_attr(sprite, "alive"), "false")) {
			Registry_GRID_ENEMIES_DEAD++;
			return (-1);
		}
		if (frame_type == Slime_KEY_T) {
			Xml_setAttr(sprite, "p", as3_num_str(SpriteFactory_P_GLOBAL));
		}
		newSprite = (FlxSprite *)Slime_new(x, y, id, frame_type, sprite, player, parent_state);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(newSprite));
		return 0;
	} else if (as3_streq(name, "SinglePushBlock")) {
		spb = SinglePushBlock_new(x, y, sprite, player);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(spb));
		List_push(AS3_NN(As3List *, otherObjects), any_obj(AS3_NN(SinglePushBlock *, spb)->sentinel));
		return 0;
	} else if (as3_streq(name, "Door")) {
		newSprite = (FlxSprite *)Door_new(x, y, sprite, parent_state);
		dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, parent_state, "bg_sprites"), "add", 1, (Any[]){any_obj(newSprite)});
		if (parseInt(Xml_attr(sprite, "type")) == Door_NEXUS_PAD) {
			As3_traceOn ? as3_trace("Faking nexus pad") : (void)0;
			_npc = (_t3 = (_t1 = as3_num_toString(x, 10), _t2 = as3_num_toString(y, 10), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_fake_xml("NPC", _t1, _t2, "generic", "true", "0", "2"))), NPC_new(_t3, parent_state, player));
			List_push(AS3_NN(As3List *, gridObjects), any_obj(_npc));
			List_push(AS3_NN(As3List *, otherObjects), AS3_NN(NPC *, _npc)->active_region);
			return 1;
		}
		return (-1);
	} else if (as3_streq(name, "Wall_Laser")) {
		newerSprite = Wall_Laser_new(x, y, Xml_attr(sprite, "type"), id);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(newerSprite));
		List_push(AS3_NN(As3List *, otherObjects), any_obj(AS3_NN(Wall_Laser *, newerSprite)->laser));
		return 1;
	} else if (as3_streq(name, "Eye_Light")) {
		eye_light = Eye_Light_new(x, y, sprite, darkness);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(eye_light));
		List_push(AS3_NN(As3List *, otherObjects), any_obj(AS3_NN(Eye_Light *, eye_light)->light));
		return 0;
	} else if (as3_streq(name, "Mover")) {
		mover = Mover_new(x, y, (FlxSprite *)player, 1.0, sprite, player, parent_state);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(mover));
		return 0;
	} else if (as3_streq(name, "KeyBlock")) {
		if (as3_streq(Xml_attr(sprite, "alive"), "false")) {
			return (-1);
		}
		keyBlock = KeyBlock_new(x, y, frame_type, player, sprite);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(keyBlock));
		return 0;
	} else if (as3_streq(name, "Key")) {
		key = Key_new(x, y, player, parent_state, sprite);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(key));
	} else if (as3_streq(name, "Hole")) {
		hole = Hole_new(x, y, sprite, player, 0);
		dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, parent_state, "bg_sprites"), "add", 1, (Any[]){any_obj(hole)});
		return (-1);
	} else if (as3_streq(name, "Gate")) {
		Xml_setAttr(sprite, "p", "2");
		gate = Gate_new(x, y, sprite, player);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(gate));
		return 0;
	} else if (as3_streq(name, "Treasure")) {
		treasure = Treasure_new(x, y, sprite, any_obj(AS3_AS(any_to_inst(parent_state), FlxState)));
		Xml_setAttr(sprite, "p", "2");
		dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, parent_state, "fg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(Treasure *, treasure)->item)});
		List_push(AS3_NN(As3List *, gridObjects), any_obj(treasure));
		return 0;
	} else if (as3_streq(name, "CrackedTile")) {
		cracked_tile = CrackedTile_new(x, y, sprite, player);
		dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, parent_state, "anim_tiles_group"), "add", 1, (Any[]){any_obj(AS3_NN(CrackedTile *, cracked_tile)->hole)});
		dyn_callv_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, parent_state, "anim_tiles_group"), "add", 1, (Any[]){any_obj(cracked_tile)});
		/* will get drawn because anim tiles added later */
		return (-1);
	} else if (as3_streq(name, "Button")) {
		button = Button_new(x, y, sprite, parent_state);
		dyn_callv_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, parent_state, "anim_tiles_group"), "add", 1, (Any[]){any_obj(button)});
		return (-1);
	} else if (as3_streq(name, "Sun_Guy")) {
		if (as3_streq(Xml_attr(sprite, "alive"), "false")) {
			Registry_GRID_ENEMIES_DEAD++;
			return (-1);
		}
		sun_guy = Sun_Guy_new(x, y, darkness, AS3_AS(any_to_inst(parent_state), PlayState), sprite, player);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(sun_guy));
		return 0;
	} else if (as3_streq(name, "Dust")) {
		dust = Dust_new(x, y, sprite, parent_state);
		dyn_callv_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, parent_state, "bg_sprites"), "add", 1, (Any[]){any_obj(dust)});
		return (-1);
	} else if (as3_streq(name, "Event")) {
		/* var event_script:EventScripts = new EventScripts(); */
		/* gridObjects.push(event_script); //For consistency */
		SpriteFactory_deal_with_event(sprite, parent_state);
		return (-1);
	} else if (as3_streq(name, "Shieldy")) {
		if (as3_streq(Xml_attr(sprite, "alive"), "false")) {
			Registry_GRID_ENEMIES_DEAD++;
			return (-1);
		}
		shieldy = Shieldy_new(x, y, sprite, AS3_AS(any_to_inst(parent_state), PlayState));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(shieldy));
		return 0;
	} else if (as3_streq(name, "Pew_Laser")) {
		pew_laser = Pew_Laser_new(x, y, sprite, AS3_AS(any_to_inst(parent_state), PlayState));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(pew_laser));
		return 0;
	} else if (as3_streq(name, "Annoyer")) {
		annoyer = Annoyer_new(x, y, sprite, player, parent_state);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(annoyer));
		return 0;
	} else if (as3_streq(name, "Console")) {
		console = Console_new(x, y, sprite, player);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(console));
		return 0;
	} else if (as3_streq(name, "Follower_Bro")) {
		fb = Follower_Bro_new(sprite, player);
		AS3_NN(Follower_Bro *, fb)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(fb));
		return 0;
	} else if (as3_streq(name, "Sadbro")) {
		sadbro = Sadbro_new(sprite, player);
		AS3_NN(Sadbro *, sadbro)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(sadbro));
		return 0;
	} else if (as3_streq(name, "Red_Walker")) {
		redwalker = Red_Walker_new(sprite, player);
		AS3_NN(Red_Walker *, redwalker)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(redwalker));
		return 0;
	} else if (as3_streq(name, "Four_Shooter")) {
		fsht = Four_Shooter_new(sprite, AS3_AS(any_to_inst(parent_state), PlayState), player);
		AS3_NN(Four_Shooter *, fsht)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(fsht));
		return 0;
	} else if (as3_streq(name, "Slasher")) {
		slasher = Slasher_new(sprite, AS3_AS(any_to_inst(parent_state), PlayState), player);
		AS3_NN(Slasher *, slasher)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(slasher));
		return 0;
	} else if (as3_streq(name, "On_Off_Laser")) {
		oolasser = On_Off_Laser_new(sprite, player);
		AS3_NN(On_Off_Laser *, oolasser)->y += Registry_HEADER_HEIGHT;
		AS3_NN(FlxSprite *, AS3_NN(On_Off_Laser *, oolasser)->laser)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(oolasser));
		List_push(AS3_NN(As3List *, otherObjects), any_obj(AS3_NN(On_Off_Laser *, oolasser)->laser));
		return 0;
	} else if (as3_streq(name, "Red_Pillar")) {
		red_pillar = Red_Pillar_new(sprite, player, parent_state);
		AS3_NN(Red_Pillar *, red_pillar)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(red_pillar));
		return 0;
	} else if (as3_streq(name, "Solid_Sprite")) {
		ss = Solid_Sprite_new(sprite, false, player);
		AS3_NN(Solid_Sprite *, ss)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(ss));
		AS3_NN(Solid_Sprite *, ss)->y += 0;
		return 0;
	} else if (as3_streq(name, "Big_Door")) {
		bigdoor = Big_Door_new(sprite, player);
		AS3_NN(Big_Door *, bigdoor)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, otherObjects), any_obj(AS3_NN(Big_Door *, bigdoor)->active_region));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(bigdoor));
		dyn_callv_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, parent_state, "fg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(Big_Door *, bigdoor)->locked_squares)});
		dyn_callv_site(&_dx18, NULL, dyn_get_site(&_dx17, NULL, parent_state, "fg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(Big_Door *, bigdoor)->white_flash)});
		dyn_callv_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, parent_state, "fg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(Big_Door *, bigdoor)->score_text_1)});
		dyn_callv_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, parent_state, "fg_sprites"), "add", 1, (Any[]){any_obj(AS3_NN(Big_Door *, bigdoor)->score_text_2)});
		return 0;
	} else if (as3_streq(name, "Fisherman")) {
		fisherman = Fisherman_new(sprite, player);
		AS3_NN(Fisherman *, fisherman)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(fisherman));
		return 0;
	} else if (as3_streq(name, "Jump_Trigger") || as3_streq(name, "Spring_Pad")) {
		jt = Jump_Trigger_new(sprite, player, parent_state);
		AS3_NN(Jump_Trigger *, jt)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(jt));
		return 0;
	} else if (as3_streq(name, "NPC")) {
		npc = NPC_new(sprite, parent_state, player);
		AS3_NN(NPC *, npc)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(npc));
		List_push(AS3_NN(As3List *, otherObjects), AS3_NN(NPC *, npc)->active_region);
		return 0;
	} else if (as3_streq(name, "Red_Boss")) {
		redboss = Red_Boss_new(sprite, AS3_AS(any_to_inst(parent_state), PlayState), player);
		AS3_NN(Red_Boss *, redboss)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(redboss));
		return 0;
	} else if (as3_streq(name, "Propelled")) {
		propelled = Propelled_new(sprite, player, parent_state);
		AS3_NN(Propelled *, propelled)->y += Registry_HEADER_HEIGHT;
		dyn_callv_site(&_dx24, NULL, dyn_get_site(&_dx23, NULL, parent_state, "bg_sprites"), "add", 1, (Any[]){any_obj(propelled)});
		return (-1);
	} else if (as3_streq(name, "Stop_Marker")) {
		stopmarker = Stop_Marker_new(sprite, parent_state);
		AS3_NN(Stop_Marker *, stopmarker)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(stopmarker));
		return 0;
	} else if (as3_streq(name, "Person")) {
		person = Person_new(sprite, player, parent_state);
		AS3_NN(Person *, person)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(person));
		return 0;
	} else if (as3_streq(name, "Rotator")) {
		rotator = Rotator_new(sprite, player);
		AS3_NN(Rotator *, rotator)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(rotator));
		List_push(AS3_NN(As3List *, otherObjects), any_obj(AS3_NN(Rotator *, rotator)->sprite_ball));
		return 0;
	} else if (as3_streq(name, "Frog")) {
		frog = Frog_new(sprite, player, parent_state);
		AS3_NN(Frog *, frog)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(frog));
		return 0;
	} else if (as3_streq(name, "Spike_Roller")) {
		spike_roller = Spike_Roller_new(sprite, player, parent_state);
		AS3_NN(Spike_Roller *, spike_roller)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(spike_roller));
		/* adding done inside class */
		return 0;
	} else if (as3_streq(name, "Dog")) {
		dog = Dog_new(sprite, player, parent_state);
		AS3_NN(Dog *, dog)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(dog));
		return 0;
	} else if (as3_streq(name, "WallBoss")) {
		wallboss = WallBoss_new(sprite, player, parent_state);
		List_push(AS3_NN(As3List *, gridObjects), any_obj(wallboss));
		return 0;
	} else if (as3_streq(name, "Pillar_Switch")) {
		psw = Pillar_Switch_new(sprite, player, parent_state);
		AS3_NN(Pillar_Switch *, psw)->y += 20;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(psw));
		return 0;
	} else if (as3_streq(name, "Switch_Pillar")) {
		ssss = Switch_Pillar_new(sprite, player, parent_state);
		AS3_NN(Switch_Pillar *, ssss)->y += 20;
		dyn_callv_site(&_dx26, NULL, dyn_get_site(&_dx25, NULL, parent_state, "bg_sprites"), "add", 1, (Any[]){any_obj(ssss)});
		return (-1);
	} else if (as3_streq(name, "Silverfish")) {
		silverfish = Silverfish_new(sprite, player, parent_state);
		AS3_NN(Silverfish *, silverfish)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(silverfish));
		return 0;
	} else if (as3_streq(name, "Rat")) {
		rat = Rat_new(sprite, player, parent_state);
		AS3_NN(Rat *, rat)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(rat));
		return 0;
	} else if (as3_streq(name, "Teleguy")) {
		teleguy = Teleguy_new(sprite, player, parent_state);
		AS3_NN(Teleguy *, teleguy)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(teleguy));
		return 0;
	} else if (as3_streq(name, "Dash_Trap")) {
		dashtrap = Dash_Trap_new(sprite, player, parent_state);
		AS3_NN(Dash_Trap *, dashtrap)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(dashtrap));
		return 0;
	} else if (as3_streq(name, "Gasguy")) {
		gasguy = Gasguy_new(sprite, player, parent_state);
		AS3_NN(Gasguy *, gasguy)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(gasguy));
		return 0;
	} else if (as3_streq(name, "Terminal_Gate")) {
		tgate = Terminal_Gate_new(sprite, player, parent_state, false);
		AS3_NN(Terminal_Gate *, tgate)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(tgate));
		return 0;
	} else if (as3_streq(name, "Dustmaid")) {
		dustmaid = Dustmaid_new(sprite, player, parent_state);
		AS3_NN(Dustmaid *, dustmaid)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(dustmaid));
		return 0;
	} else if (as3_streq(name, "Splitboss")) {
		splitboss = Splitboss_new(sprite, player, parent_state);
		AS3_NN(Splitboss *, splitboss)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(splitboss));
		return 0;
	} else if (as3_streq(name, "Nonsolid")) {
		nonsolid = Nonsolid_new(sprite);
		AS3_NN(Nonsolid *, nonsolid)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(nonsolid));
		return 0;
	} else if (as3_streq(name, "Steam_Pipe")) {
		steam_pipe = Steam_Pipe_new(sprite, player, parent_state);
		AS3_NN(Steam_Pipe *, steam_pipe)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(steam_pipe));
		return 0;
	} else if (as3_streq(name, "Burst_Plant")) {
		burstplant = Burst_Plant_new(sprite, player, parent_state);
		AS3_NN(Burst_Plant *, burstplant)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(burstplant));
		return 0;
	} else if (as3_streq(name, "Dash_Pad")) {
		dashpad = Dash_Pad_new(sprite, player, parent_state);
		AS3_NN(Dash_Pad *, dashpad)->y += Registry_HEADER_HEIGHT;
		dyn_callv_site(&_dx28, NULL, dyn_get_site(&_dx27, NULL, parent_state, "bg_sprites"), "add", 1, (Any[]){any_obj(dashpad)});
		return (-1);
	} else if (as3_streq(name, "Elevator")) {
		elevator = Elevator_new(sprite, player, parent_state);
		AS3_NN(Elevator *, elevator)->y += Registry_HEADER_HEIGHT;
		dyn_callv_site(&_dx30, NULL, dyn_get_site(&_dx29, NULL, parent_state, "fg_sprites"), "add", 1, (Any[]){any_obj(elevator)});
		return (-1);
	} else if (as3_streq(name, "Eye_Boss")) {
		eyeboss = Eye_Boss_new(sprite, player, parent_state);
		AS3_NN(Eye_Boss *, eyeboss)->y += Registry_HEADER_HEIGHT;
		if (Eye_Boss_global_state != AS3_NN(Eye_Boss *, eyeboss)->gs_water) {
			List_push(AS3_NN(As3List *, gridObjects), any_obj(eyeboss));
		} else {
			dyn_callv_site(&_dx32, NULL, dyn_get_site(&_dx31, NULL, parent_state, "bg_sprites"), "add", 1, (Any[]){any_obj(eyeboss)});
		}
		return (-1);
	} else if (as3_streq(name, "HealthPickup")) {
		healthpickup = (_t4 = x, _t5 = (int32_t)(uint32_t)(((int64_t)y + 20)), _t6 = AS3_INT(parseInt(Xml_attr(sprite, "type"))), HealthPickup_new(_t4, _t5, _t6, parent_state, sprite));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(healthpickup));
		return 0;
		/* broken */
	} else if (as3_streq(name, "Contort")) {
		contort = Contort_new(sprite, player, parent_state);
		AS3_NN(Contort *, contort)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(contort));
		return 0;
	} else if (as3_streq(name, "Lion")) {
		lion = Lion_new(sprite, player, parent_state);
		AS3_NN(Lion *, lion)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(lion));
		return 0;
	} else if (as3_streq(name, "Circus_Folks")) {
		circus_folk = Circus_Folks_new(sprite, player, parent_state);
		AS3_NN(Circus_Folks *, circus_folk)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(circus_folk));
		return 0;
	} else if (as3_streq(name, "Fire_Pillar")) {
		fire_pillar = Fire_Pillar_new(sprite, player, parent_state);
		AS3_NN(Fire_Pillar *, fire_pillar)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(fire_pillar));
		return 0;
	} else if (as3_streq(name, "solid_tile")) {
		g = AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx33, NULL, parent_state, "curMapBuf"), &FlxTilemap_class);
		tx = AS3_INT(((Number)(as3_mod(x, 160)) / 16));
		ty = AS3_INT(((Number)(as3_mod((((int64_t)y - 20)), 160)) / 16));
		FlxTilemap_setTileByIndex((FlxTilemap *)g, AS3_UINT((((Number)10 * ty) + tx)), 1, false);
		/* Now set the BG2 and FG2 layers since they don't load dynamically. */
		tx = AS3_INT(((Number)x / 16));
		ty = AS3_INT(((Number)(((int64_t)y - 20)) / 16));
		g = AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx34, NULL, parent_state, "map_bg_2"), &FlxTilemap_class);
		FlxTilemap_setTileByIndex((FlxTilemap *)g, AS3_UINT((((Number)(AS3_NN(FlxTilemap *, g)->widthInTiles) * ty) + tx)), 1, false);
		g = AS3_ANY_TO(FlxTilemap *, dyn_get_site(&_dx35, NULL, parent_state, "map_fg"), &FlxTilemap_class);
		FlxTilemap_setTileByIndex((FlxTilemap *)g, AS3_UINT((((Number)(AS3_NN(FlxTilemap *, g)->widthInTiles) * ty) + tx)), 1, false);
	} else if (as3_streq(name, "Sage")) {
		sage = Sage_new(player, parent_state, sprite);
		AS3_NN(Sage *, sage)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(sage));
		return 0;
	} else if (as3_streq(name, "Mitra")) {
		mitra = Mitra_new(player, parent_state, sprite);
		AS3_NN(Mitra *, mitra)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(mitra));
		return 0;
	} else if (as3_streq(name, "Health_Cicada")) {
		hc = Health_Cicada_new(player, parent_state, sprite);
		AS3_NN(Health_Cicada *, hc)->y += Registry_HEADER_HEIGHT;
		dyn_callv_site(&_dx37, NULL, dyn_get_site(&_dx36, NULL, parent_state, "header_group"), "add", 1, (Any[]){any_obj(AS3_NN(Health_Cicada *, hc)->boxes)});
		dyn_callv_site(&_dx39, NULL, dyn_get_site(&_dx38, NULL, parent_state, "header_group"), "add", 1, (Any[]){any_obj(hc)});
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_destroyems))), any_obj(hc));
		return (-1);
	} else if (as3_streq(name, "Dungeon_Statue")) {
		dunst = Dungeon_Statue_new(player, parent_state, sprite);
		AS3_NN(Dungeon_Statue *, dunst)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(dunst));
		return 0;
	} else if (as3_streq(name, "Chaser")) {
		chaser = Chaser_new(sprite, player, parent_state);
		AS3_NN(Chaser *, chaser)->y += Registry_HEADER_HEIGHT;
		List_push(AS3_NN(As3List *, gridObjects), any_obj(chaser));
		return 0;
	} else if (as3_streq(Registry_CURRENT_MAP_NAME, "SUBURB")) {
		if (as3_streq(name, "Suburb_Walker")) {
			subwalk = Suburb_Walker_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
			List_push(AS3_NN(As3List *, gridObjects), any_obj(subwalk));
			return 0;
		} else if (as3_streq(name, "Suburb_Killer")) {
			subkiller = Suburb_Killer_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
			List_push(AS3_NN(As3List *, gridObjects), any_obj(subkiller));
			return 0;
		}
	} else if (as3_streq(name, "Space_Face")) {
		space_face = Space_Face_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(space_face));
		return 0;
	} else if (as3_streq(name, "Water_Anim")) {
		waternaim = Water_Anim_new(LIST(any_obj(sprite), any_obj(player), parent_state));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(waternaim));
		return 0;
	} else if (as3_streq(name, "Go_Detector")) {
		gd = Go_Detector_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(gd));
		return 0;
	} else if (as3_streq(name, "Sage_Boss")) {
		sbb = Sage_Boss_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(sbb));
		return 0;
	} else if (as3_streq(name, "Shadow_Briar")) {
		if (as3_streq(Registry_CURRENT_MAP_NAME, "GO")) {
			briarboss = Briar_Boss_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
			List_push(AS3_NN(As3List *, gridObjects), any_obj(briarboss));
			return 0;
		}
		sbri = Shadow_Briar_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(sbri));
		return 0;
	} else if (as3_streq(name, "Trade_NPC")) {
		/* cat, monster, shopkeeper - in FIELDS */
		tradenpc = Trade_NPC_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		/* only add to statelesses or wahetvver if it isnt the cat */
		if (parseInt(Xml_attr(sprite, "frame")) != 0) {
			List_push(AS3_NN(As3List *, gridObjects), any_obj(tradenpc));
			return 0;
		}
		return (-1);
	} else if (as3_streq(name, "Forest_NPC")) {
		forestnpc = Forest_NPC_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(forestnpc));
		return 0;
	} else if (as3_streq(name, "Redsea_NPC")) {
		redseanpc = Redsea_NPC_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(redseanpc));
		return 0;
	} else if (as3_streq(name, "Happy_NPC")) {
		hapnpc = Happy_NPC_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(hapnpc));
		return 0;
	} else if (as3_streq(name, "Space_NPC")) {
		spacenpc = Space_NPC_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(spacenpc));
		return 0;
	} else if (as3_streq(name, "Huge_Fucking_Stag")) {
		hfs = Huge_Fucking_Stag_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(hfs));
		return 0;
	} else if (as3_streq(name, "Black_Thing")) {
		blackthing = Black_Thing_new(LIST(any_obj(sprite), any_obj(player), parent_state, any_bool(true)));
		List_push(AS3_NN(As3List *, gridObjects), any_obj(blackthing));
	}
	return (-1);
	return 0;
}

int32_t SpriteFactory_deal_with_event(As3Xml *e, Any parent)
{
	int32_t event_type = 0;
	Checkpoint *checkpoint = NULL;
	FlxBitmapFont *font = NULL;
	int _s1;
	int32_t _t2;
	const void *_t3;
	const void *_t4;
	Point *_t5;
	Point *_t6;
	const char *_t7;
	FlxBitmapFont *_t8;
	FlxBitmapFont *_t9;
	event_type = AS3_INT(parseInt(Xml_attr(e, "frame")));
	_t2 = event_type;
	_s1 = (_t2 == SpriteFactory_EVENT_TYPE_DARKNESS_ALPHA) ? 0 : (_t2 == SpriteFactory_EVENT_TYPE_SCALE_VOLUME) ? 1 : (_t2 == SpriteFactory_EVENT_TYPE_SET_ENTRANCE) ? 2 : (_t2 == SpriteFactory_EVENT_TYPE_TEXT) ? 3 : (_t2 == SpriteFactory_EVENT_TYPE_STATIC_OFF) ? 4 : -1;
	switch (_s1) {
	case 0:
		Registry_EVENT_CHANGE_DARKNESS_ALPHA = true;
		_t3 = &Registry_class, Registry_EVENT_CHANGE_DARKNESS_ALPHA_TARGET = as3_parseFloat(Xml_attr(e, "type"));
		break;
	case 1:
		Registry_EVENT_CHANGE_VOLUME_SCALE = true;
		_t4 = &Registry_class, Registry_EVENT_CHANGE_VOLUME_SCALE_TARGET = as3_parseFloat(Xml_attr(e, "type"));
		break;
	case 2:
		checkpoint = Checkpoint_new(AS3_ANY_TO(Player *, dyn_get_site(&_dx40, NULL, parent, "player"), &Player_class), parent, e);
		AS3_NN(Checkpoint *, checkpoint)->y += Registry_HEADER_HEIGHT;
		dyn_callv_site(&_dx42, NULL, dyn_get_site(&_dx41, NULL, parent, "bg_sprites"), "add", 1, (Any[]){any_obj(checkpoint)});
		break;
	case 3:
		if (as3_streq(as3_str_toString(AS3_NN(const char *, Xml_attr(e, "type"))), "street1")) {
			font = (_t5 = Point_alloc(1, 1), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 0, 0, _t5, "apple_white")));
		} else {
			font = (_t6 = Point_alloc(1, 1), ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_init_bitmap_font(" ", "center", 0, 0, _t6, "apple_black")));
		}
		_t7 = SpriteFactory_set_text_event(as3_str_toString(AS3_NN(const char *, Xml_attr(e, "type")))), FlxBitmapFont_setText((FlxBitmapFont *)font, _t7, true, 0, 0, "center", true);
		_t8 = font, AS3_NN(FlxBitmapFont *, _t8)->x = parseInt(Xml_attr(e, "x"));
		_t9 = font, AS3_NN(FlxBitmapFont *, _t9)->y = parseInt(Xml_attr(e, "y"));
		dyn_callv_site(&_dx44, NULL, dyn_get_site(&_dx43, NULL, parent, "bg_sprites"), "add", 1, (Any[]){any_obj(font)});
		/* parent.sortables.add(font); */
		AS3_NN(FlxBitmapFont *, font)->y += Registry_HEADER_HEIGHT;
		return 1;
		break;
	case 4:
		PlayState_GFX_STATIC_ALWAYS_ON = false;
		dyn_set_site(&_dx46, NULL, dyn_get_site(&_dx45, NULL, parent, "dec_over"), "exists", any_bool(false));
		break;
		;
	}
	return 0;
	return 0;
}

const char *SpriteFactory_set_text_event(const char *type)
{
	if (as3_streq(type, "blank1")) {
		return AS3_CAT("                 \nMove with \n", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_UP)), ", ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_DOWN)), ",\n", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_LEFT)), ", ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_RIGHT)));
	} else if (as3_streq(type, "blank2")) {
		return AS3_CAT("Interact with\nthe ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_ACTION_1)), " key.");
	} else if (as3_streq(type, "blank3")) {
		if (!Intra_is_demo) {
			return AS3_CAT("Press ", any_to_str(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_controls)), Keys_IDX_PAUSE)), " \nto open the menu \nand save the game.\n");
		} else {
			return " ";
		}
	} else if (as3_streq(type, "street1")) {
		return "Attack to pick up\nand drop dust.";
	}
	return "a";
	return NULL;
}

void SpriteFactory_static_init(void)
{
}
