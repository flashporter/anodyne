/* entity/enemy/redcave/On_Off_Laser.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char On_Off_Laser_h_on_off_sprite[] = "res/sprites/enemies/redcave/f_on_off_h.png";
const char On_Off_Laser_v_on_off_sprite[] = "res/sprites/enemies/redcave/f_on_off_v.png";
const char On_Off_Laser_on_off_shooter_sprite[] = "res/sprites/enemies/redcave/on_off_shooter.png";
static const GameVT On_Off_Laser_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)On_Off_Laser_update,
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
static const As3GcRef On_Off_Laser_gcRefs[] = {
	{(uint16_t)offsetof(On_Off_Laser, cameras), 0},
	{(uint16_t)offsetof(On_Off_Laser, velocity), 0},
	{(uint16_t)offsetof(On_Off_Laser, acceleration), 0},
	{(uint16_t)offsetof(On_Off_Laser, drag), 0},
	{(uint16_t)offsetof(On_Off_Laser, maxVelocity), 0},
	{(uint16_t)offsetof(On_Off_Laser, scrollFactor), 0},
	{(uint16_t)offsetof(On_Off_Laser, _point), 0},
	{(uint16_t)offsetof(On_Off_Laser, _rect), 0},
	{(uint16_t)offsetof(On_Off_Laser, last), 0},
	{(uint16_t)offsetof(On_Off_Laser, path), 0},
	{(uint16_t)offsetof(On_Off_Laser, origin), 0},
	{(uint16_t)offsetof(On_Off_Laser, offset), 0},
	{(uint16_t)offsetof(On_Off_Laser, scale), 0},
	{(uint16_t)offsetof(On_Off_Laser, blend), 0},
	{(uint16_t)offsetof(On_Off_Laser, framePixels), 0},
	{(uint16_t)offsetof(On_Off_Laser, _animations), 0},
	{(uint16_t)offsetof(On_Off_Laser, _curAnim), 0},
	{(uint16_t)offsetof(On_Off_Laser, _callback), 1},
	{(uint16_t)offsetof(On_Off_Laser, _pixels), 0},
	{(uint16_t)offsetof(On_Off_Laser, _flashPoint), 0},
	{(uint16_t)offsetof(On_Off_Laser, _flashRect), 0},
	{(uint16_t)offsetof(On_Off_Laser, _flashRect2), 0},
	{(uint16_t)offsetof(On_Off_Laser, _flashPointZero), 0},
	{(uint16_t)offsetof(On_Off_Laser, _colorTransform), 0},
	{(uint16_t)offsetof(On_Off_Laser, _matrix), 0},
	{(uint16_t)offsetof(On_Off_Laser, parabola_thing), 0},
	{(uint16_t)offsetof(On_Off_Laser, my_shadow), 0},
	{(uint16_t)offsetof(On_Off_Laser, sfx), 1},
	{(uint16_t)offsetof(On_Off_Laser, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(On_Off_Laser, xml), 0},
	{(uint16_t)offsetof(On_Off_Laser, laser), 0},
	{(uint16_t)offsetof(On_Off_Laser, player), 0},
};
const As3Class On_Off_Laser_class = {
	"On_Off_Laser", &FlxSprite_class, NULL,
	.gvt = &On_Off_Laser_gvt,
	.gcRefs = On_Off_Laser_gcRefs,
	.gcRefCount = 32,
};

On_Off_Laser *On_Off_Laser_new(As3Xml *_xml, Player *_player)
{
	if (!On_Off_Laser_inited)
		On_Off_Laser_static_init();
	On_Off_Laser *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &On_Off_Laser_class;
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
	self->LASER_WIDTH = 12;
	self->OFFSET = 0;
	self->laser_active = false;
	self->played_sound = false;
	self->state = 0;
	self->s_idle = 0;
	self->s_emerging = 1;
	self->s_hurting = 2;
	self->s_receding = 3;
	self->t = 0;
	self->tm_idle = 0;
	self->tm_hurting = 0;
	self->did_move_offset = false;
	On_Off_Laser_ctor(self, _xml, _player);
	return self;
}

void On_Off_Laser_ctor(On_Off_Laser *self, As3Xml *_xml, Player *_player)
{
	int32_t dame_frame = 0;
	Number _t1;
	int _s2;
	Number _t3;
	self->cid = CLASS_ID_ON_OFF_LASER;
	_t1 = parseInt(Xml_attr(_xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(_xml, "y")), NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->immovable = true;
	dame_frame = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	switch (dame_frame) {
	case 0:
		/* up */
		AS3_STORE_FIELD(FlxSprite *, self, self->laser, FlxSprite_new((self->x + self->OFFSET), (self->y - 144), NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->laser, On_Off_Laser_v_on_off_sprite, true, true, 16, 144, false);
		AS3_NN(FlxSprite *, self->laser)->height = 112;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->scale)->y = (-1);
		AS3_NN(FlxSprite *, self->laser)->width = 8;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->x = 4;
		AS3_NN(FlxSprite *, self->laser)->x += 4;
		AS3_NN(FlxSprite *, self->laser)->y += 32;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->y += 32;
		break;
	case 1:
		/* r */
		AS3_STORE_FIELD(FlxSprite *, self, self->laser, FlxSprite_new((self->x + self->width), (self->y + self->OFFSET), NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->laser, On_Off_Laser_h_on_off_sprite, true, true, 144, 16, false);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->scale)->x = (-1);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->x = 16;
		AS3_NN(FlxSprite *, self->laser)->width = 128;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->x = 16;
		AS3_NN(FlxSprite *, self->laser)->height = 8;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->y = 4;
		AS3_NN(FlxSprite *, self->laser)->y += 4;
		break;
	case 2:
		/* down */
		AS3_STORE_FIELD(FlxSprite *, self, self->laser, FlxSprite_new((self->x + self->OFFSET), (self->y + 16), NULL));
		/* +height ); */
		FlxSprite_loadGraphic((FlxSprite *)self->laser, On_Off_Laser_v_on_off_sprite, true, false, 16, 144, false);
		AS3_NN(FlxSprite *, self->laser)->height = 112;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->y = 16;
		AS3_NN(FlxSprite *, self->laser)->width = 8;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->x = 4;
		AS3_NN(FlxSprite *, self->laser)->x += 4;
		break;
	case 3:
		AS3_STORE_FIELD(FlxSprite *, self, self->laser, FlxSprite_new((self->x - 144), (self->y + self->OFFSET), NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->laser, On_Off_Laser_h_on_off_sprite, true, false, 144, 16, false);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->x = (-16);
		AS3_NN(FlxSprite *, self->laser)->width = 112;
		AS3_NN(FlxSprite *, self->laser)->height = 8;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->x = 16;
		AS3_NN(FlxSprite *, self->laser)->x += 32;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->y = 4;
		AS3_NN(FlxSprite *, self->laser)->y += 4;
		break;
		;
	}
	/* Shooter/node's animations */
	/* urdl */
	FlxSprite_loadGraphic((FlxSprite *)self, On_Off_Laser_on_off_shooter_sprite, true, false, 16, 16, false);
	switch (dame_frame) {
	case 2:
		/* If pointing down */
		V_FlxSprite_addAnimation(self, "shooter_closed", LIST(any_num(0), any_num(1)), 2, true);
		V_FlxSprite_addAnimation(self, "shooter_open", LIST(any_num(2)), 0, true);
		break;
	case 1:
	case 0:
	case 3:
		/* pointing right */
		/* ...down */
		/* left */
		if (dame_frame == 1) {
			self->angle = 90;
		} else if (dame_frame == 3) {
			self->angle = (-90);
		}
		V_FlxSprite_addAnimation(self, "shooter_closed", LIST(any_num(3), any_num(4)), 2, true);
		V_FlxSprite_addAnimation(self, "shooter_open", LIST(any_num(5)), 0, true);
		break;
		;
	}
	FlxSprite_play((FlxSprite *)self, "shooter_closed", false);
	/* Steam's animations */
	V_FlxSprite_addAnimation(self->laser, "steam_is_harmful", LIST(any_num(3), any_num(4), any_num(5), any_num(6)), 15, true);
	/* for these non-looping anims, keep the extra frame index at the end because I use the animation
	 * index to tell the steam to change to the next state */
	V_FlxSprite_addAnimation(self->laser, "recede", LIST(any_num(0), any_num(1), any_num(2), any_num(2)), 5, false);
	V_FlxSprite_addAnimation(self->laser, "emerge", LIST(any_num(2), any_num(1), any_num(0), any_num(0)), 5, false);
	V_FlxSprite_addAnimation(self->laser, "idle_invisible", LIST(any_num(0)), 2, true);
	AS3_NN(FlxSprite *, self->laser)->visible = false;
	_t3 = parseInt(Xml_attr(self->xml, "frame"));
	_s2 = (_t3 == 0) ? 0 : (_t3 == 1) ? 1 : (_t3 == 2) ? 2 : (_t3 == 3) ? 3 : -1;
	switch (_s2) {
	case 0:
	case 1:
	case 2:
	case 3:
		self->tm_hurting = (self->tm_idle = 2);
		break;
		;
	}
	FlxSprite_play((FlxSprite *)self->laser, "idle_invisible", false);
	AS3_NN(FlxSprite *, self->laser)->visible = false;
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	List_push(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_on_off_lasers))), any_obj(self));
	/* anims: steam from  head, head opening */
	/* sfx: steam blowing */
	FlxSprite_add_sfx((FlxSprite *)self, "shoot", any_obj(AS3_NN(SoundData *, Registry_sound_data)->on_off_laser_shoot));
}

void On_Off_Laser_update(On_Off_Laser *self)
{
	int _s1;
	Number _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	if (!self->did_move_offset) {
		/* urdl */
		self->did_move_offset = true;
		_t2 = parseInt(Xml_attr(self->xml, "frame"));
		_s1 = (_t2 == 0) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : -1;
		switch (_s1) {
		case 0:
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->laser)->offset)->y -= 16;
			break;
		case 1:
			break;
		case 2:
			break;
		case 3:
			break;
			;
		}
	}
	_t4 = self->state;
	_s3 = (_t4 == self->s_idle) ? 0 : (_t4 == self->s_emerging) ? 1 : (_t4 == self->s_hurting) ? 2 : (_t4 == self->s_receding) ? 3 : -1;
	switch (_s3) {
	case 0:
		self->t += FlxG_elapsed;
		if (self->t > self->tm_idle) {
			self->t = 0;
			AS3_NN(FlxSprite *, self->laser)->visible = true;
			self->state = self->s_emerging;
			FlxSprite_play((FlxSprite *)self, "shooter_open", false);
			FlxSprite_play_sfx((FlxSprite *)self, "shoot", false);
			FlxSprite_play((FlxSprite *)self->laser, "emerge", false);
		}
		break;
	case 1:
		FlxObject_flicker((FlxObject *)self->laser, 0.05);
		if ((int64_t)(AS3_NN(FlxSprite *, self->laser)->_curFrame) == (int64_t)(((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->laser)->_curAnim)->frames))) - 1))) {
			FlxSprite_play((FlxSprite *)self->laser, "steam_is_harmful", false);
			self->state = self->s_hurting;
		}
		break;
	case 2:
		self->t += FlxG_elapsed;
		if (self->t > self->tm_hurting) {
			FlxSprite_play((FlxSprite *)self->laser, "recede", false);
			self->t = 0;
			self->state = self->s_receding;
		}
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self->laser, false, NULL)) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
		break;
	case 3:
		FlxObject_flicker((FlxObject *)self->laser, 0.05);
		if ((int64_t)(AS3_NN(FlxSprite *, self->laser)->_curFrame) == (int64_t)(((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, AS3_NN(FlxSprite *, self->laser)->_curAnim)->frames))) - 1))) {
			FlxSprite_play((FlxSprite *)self->laser, "idle_invisible", false);
			AS3_NN(FlxSprite *, self->laser)->visible = false;
			self->state = self->s_idle;
			FlxSprite_play((FlxSprite *)self, "shooter_closed", false);
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool On_Off_Laser_inited;
void On_Off_Laser_static_init(void)
{
	if (On_Off_Laser_inited)
		return;
	On_Off_Laser_inited = true;
	FlxSprite_static_init();
}
