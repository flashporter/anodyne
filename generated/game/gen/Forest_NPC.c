/* entity/interactive/npc/Forest_NPC.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Forest_NPC_embed_forest_npcs[] = "res/sprites/npcs/forest_npcs.png";
static const GameVT Forest_NPC_gvt = {
	.FlxBasic_destroy = (void *)Forest_NPC_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Forest_NPC_update,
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
static const As3GcRef Forest_NPC_gcRefs[] = {
	{(uint16_t)offsetof(Forest_NPC, cameras), 0},
	{(uint16_t)offsetof(Forest_NPC, velocity), 0},
	{(uint16_t)offsetof(Forest_NPC, acceleration), 0},
	{(uint16_t)offsetof(Forest_NPC, drag), 0},
	{(uint16_t)offsetof(Forest_NPC, maxVelocity), 0},
	{(uint16_t)offsetof(Forest_NPC, scrollFactor), 0},
	{(uint16_t)offsetof(Forest_NPC, _point), 0},
	{(uint16_t)offsetof(Forest_NPC, _rect), 0},
	{(uint16_t)offsetof(Forest_NPC, last), 0},
	{(uint16_t)offsetof(Forest_NPC, path), 0},
	{(uint16_t)offsetof(Forest_NPC, origin), 0},
	{(uint16_t)offsetof(Forest_NPC, offset), 0},
	{(uint16_t)offsetof(Forest_NPC, scale), 0},
	{(uint16_t)offsetof(Forest_NPC, blend), 0},
	{(uint16_t)offsetof(Forest_NPC, framePixels), 0},
	{(uint16_t)offsetof(Forest_NPC, _animations), 0},
	{(uint16_t)offsetof(Forest_NPC, _curAnim), 0},
	{(uint16_t)offsetof(Forest_NPC, _callback), 1},
	{(uint16_t)offsetof(Forest_NPC, _pixels), 0},
	{(uint16_t)offsetof(Forest_NPC, _flashPoint), 0},
	{(uint16_t)offsetof(Forest_NPC, _flashRect), 0},
	{(uint16_t)offsetof(Forest_NPC, _flashRect2), 0},
	{(uint16_t)offsetof(Forest_NPC, _flashPointZero), 0},
	{(uint16_t)offsetof(Forest_NPC, _colorTransform), 0},
	{(uint16_t)offsetof(Forest_NPC, _matrix), 0},
	{(uint16_t)offsetof(Forest_NPC, parabola_thing), 0},
	{(uint16_t)offsetof(Forest_NPC, my_shadow), 0},
	{(uint16_t)offsetof(Forest_NPC, sfx), 1},
	{(uint16_t)offsetof(Forest_NPC, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Forest_NPC, xml), 0},
	{(uint16_t)offsetof(Forest_NPC, player), 0},
	{(uint16_t)offsetof(Forest_NPC, parent), 1},
	{(uint16_t)offsetof(Forest_NPC, tl), 0},
	{(uint16_t)offsetof(Forest_NPC, active_region), 0},
};
const As3Class Forest_NPC_class = {
	"Forest_NPC", &AnoSprite_class, NULL,
	.gvt = &Forest_NPC_gvt,
	.gcRefs = Forest_NPC_gcRefs,
	.gcRefCount = 34,
};

Forest_NPC *Forest_NPC_new(As3List *a)
{
	if (!Forest_NPC_inited)
		Forest_NPC_static_init();
	Forest_NPC *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Forest_NPC_class;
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
	self->T_LORAX = 0;
	self->T_MUSHROOM = 1;
	self->T_BUNNY = 2;
	self->T_BUNNY_RUN = 3;
	Forest_NPC_ctor(self, a);
	return self;
}

void Forest_NPC_ctor(Forest_NPC *self, As3List *a)
{
	Number r = NAN;
	int _s1;
	Number _t2;
	SUPER(AnoSprite_ctor((AnoSprite *)self, a));
	FlxSprite_loadGraphic((FlxSprite *)self, Forest_NPC_embed_forest_npcs, true, false, 16, 16, false);
	_t2 = parseInt(Xml_attr(self->xml, "frame"));
	_s1 = (_t2 == 0) ? 0 : (_t2 == 20) ? 1 : (_t2 == 30) ? 2 : (_t2 == 34) ? 3 : -1;
	switch (_s1) {
	case 0:
		/* Lorax */
		self->type = self->T_LORAX;
		V_FlxSprite_addAnimation(self, "move", LIST(any_num(0), any_num(1)), 4, true);
		V_FlxSprite_addAnimation(self, "stand", LIST(any_num(1)), 0, true);
		V_FlxSprite_addAnimation(self, "squat", LIST(any_num(0)), 0, true);
		FlxSprite_play((FlxSprite *)self, "move", false);
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		break;
	case 1:
		/* mushroom */
		self->type = self->T_MUSHROOM;
		V_FlxSprite_addAnimation(self, "idle", LIST(any_num(20)), 4, true);
		V_FlxSprite_addAnimation(self, "move", LIST(any_num(20), any_num(21), any_num(20), any_num(22), any_num(20), any_num(21), any_num(20), any_num(22), any_num(20)), 8, false);
		FlxSprite_play((FlxSprite *)self, "idle", false);
		break;
	case 2:
		/* rabbit */
		self->type = self->T_BUNNY;
		Forest_NPC_add_bunny_anims((Forest_NPC *)self, (FlxSprite *)self);
		List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_interactives))), any_obj(self));
		break;
	case 3:
		/* Random bunny swap */
		self->type = self->T_BUNNY_RUN;
		Forest_NPC_add_bunny_anims((Forest_NPC *)self, (FlxSprite *)self);
		if (Math_random() < 0.25) {
			r = Math_random();
			if (r < 0.25) {
				FlxSprite_play((FlxSprite *)self, "walk_d", false);
			} else if (r < 0.5) {
				FlxSprite_play((FlxSprite *)self, "walk_r", false);
			} else if (r < 0.75) {
				FlxSprite_play((FlxSprite *)self, "walk_u", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "walk_l", false);
			}
		} else {
			self->exists = false;
		}
		break;
		;
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, FlxSprite_new((self->x - 2), (self->y - 2), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->active_region, 20, 20, AS3_UINT(0x00ffffff), false, NULL);
}

void Forest_NPC_destroy(Forest_NPC *self)
{
	AS3_SELF(self);
	V_FlxBasic_destroy(self->active_region);
	AS3_STORE_FIELD(FlxSprite *, self, self->active_region, NULL);
	SUPER(AnoSprite_destroy((AnoSprite *)self));
}

void Forest_NPC_update(Forest_NPC *self)
{
	int32_t run_spd = 0;
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->active_region)->x = (self->x - 2);
	AS3_NN(FlxSprite *, self->active_region)->y = (self->y - 2);
	if (self->type == self->T_LORAX) {
		self->immovable = true;
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		Forest_NPC_wait_to_talk((Forest_NPC *)self, DH_name_forest_npc, DH_scene_forest_npc_thorax, "", "", (-1));
	} else if (self->type == self->T_BUNNY) {
		self->immovable = true;
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		Forest_NPC_wait_to_talk((Forest_NPC *)self, DH_name_forest_npc, DH_scene_forest_npc_bunny, "walk", "", (-1));
	} else if (self->type == self->T_MUSHROOM) {
		self->immovable = true;
		FlxG_collide((FlxBasic *)self, (FlxBasic *)self->player, any_obj(NULL));
		if ((AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) && !as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "move")) {
			FlxSprite_play((FlxSprite *)self, "move", false);
			SoundData_play_sound_group_randomly((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->mushroom_sound_group);
		} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "move")) {
			if (self->finished) {
				FlxSprite_play((FlxSprite *)self, "idle", false);
			}
		}
	} else if (self->type == self->T_BUNNY_RUN) {
		if (self->state == 0) {
			if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self), any_obj(self->player))) < 48) {
				SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->rat_move, 1);
				self->state = 1;
				run_spd = 100;
				AS3_NN(FlxAnim *, self->_curAnim)->delay = ((Number)1.0 / 14.0);
				if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "walk_d")) {
					AS3_NN(FlxPoint *, self->velocity)->y = run_spd;
				} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "walk_r")) {
					AS3_NN(FlxPoint *, self->velocity)->x = run_spd;
				} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "walk_u")) {
					AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)run_spd);
				} else if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "walk_l")) {
					AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)run_spd);
				}
			}
		} else {
			if ((((self->x < (self->tl->x - 16)) || (self->x > (self->tl->x + 160))) || (self->y > (self->tl->y + 160))) || (self->y < (self->tl->y - 16))) {
				self->exists = false;
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Forest_NPC_wait_to_talk(Forest_NPC *self, const char *name, const char *scene, const char *anim_stem, const char *area, int32_t pos)
{
	AS3_SELF(self);
	if ((((((DH_inited ? (void)0 : DH_static_init()), DH_a_chunk_is_playing()) == false) && V_FlxObject_overlaps(self->player, (FlxBasic *)self->active_region, false, NULL)) && (AS3_NN(Player *, self->player)->state == AS3_NN(Player *, self->player)->S_GROUND)) && AS3_NN(Keys *, Registry_keywatch)->JP_ACTION_1) {
		(DH_inited ? (void)0 : DH_static_init()), DH_start_dialogue(name, scene, area, pos, false);
		Player_be_idle((Player *)self->player);
		if (!as3_streq(anim_stem, "")) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), anim_stem);
		}
	}
}

void Forest_NPC_add_bunny_anims(Forest_NPC *self, FlxSprite *s)
{
	AS3_SELF(self);
	V_FlxSprite_addAnimation(s, "walk_d", LIST(any_num(30), any_num(31)), 4, true);
	V_FlxSprite_addAnimation(s, "walk_r", LIST(any_num(32), any_num(33)), 4, true);
	V_FlxSprite_addAnimation(s, "walk_u", LIST(any_num(34), any_num(35)), 4, true);
	V_FlxSprite_addAnimation(s, "walk_l", LIST(any_num(36), any_num(37)), 4, true);
	FlxSprite_play((FlxSprite *)s, "walk_d", false);
}

bool Forest_NPC_inited;
void Forest_NPC_static_init(void)
{
	if (Forest_NPC_inited)
		return;
	Forest_NPC_inited = true;
	AnoSprite_static_init();
}
