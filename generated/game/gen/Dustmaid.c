/* entity/enemy/hotel/Dustmaid.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char Dustmaid_dustmaid_sprite[] = "res/sprites/enemies/hotel/dustmaid.png";
static const GameVT Dustmaid_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)Dustmaid_preUpdate,
	.FlxBasic_update = (void *)Dustmaid_update,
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
static const As3GcRef Dustmaid_gcRefs[] = {
	{(uint16_t)offsetof(Dustmaid, cameras), 0},
	{(uint16_t)offsetof(Dustmaid, velocity), 0},
	{(uint16_t)offsetof(Dustmaid, acceleration), 0},
	{(uint16_t)offsetof(Dustmaid, drag), 0},
	{(uint16_t)offsetof(Dustmaid, maxVelocity), 0},
	{(uint16_t)offsetof(Dustmaid, scrollFactor), 0},
	{(uint16_t)offsetof(Dustmaid, _point), 0},
	{(uint16_t)offsetof(Dustmaid, _rect), 0},
	{(uint16_t)offsetof(Dustmaid, last), 0},
	{(uint16_t)offsetof(Dustmaid, path), 0},
	{(uint16_t)offsetof(Dustmaid, origin), 0},
	{(uint16_t)offsetof(Dustmaid, offset), 0},
	{(uint16_t)offsetof(Dustmaid, scale), 0},
	{(uint16_t)offsetof(Dustmaid, blend), 0},
	{(uint16_t)offsetof(Dustmaid, framePixels), 0},
	{(uint16_t)offsetof(Dustmaid, _animations), 0},
	{(uint16_t)offsetof(Dustmaid, _curAnim), 0},
	{(uint16_t)offsetof(Dustmaid, _callback), 1},
	{(uint16_t)offsetof(Dustmaid, _pixels), 0},
	{(uint16_t)offsetof(Dustmaid, _flashPoint), 0},
	{(uint16_t)offsetof(Dustmaid, _flashRect), 0},
	{(uint16_t)offsetof(Dustmaid, _flashRect2), 0},
	{(uint16_t)offsetof(Dustmaid, _flashPointZero), 0},
	{(uint16_t)offsetof(Dustmaid, _colorTransform), 0},
	{(uint16_t)offsetof(Dustmaid, _matrix), 0},
	{(uint16_t)offsetof(Dustmaid, parabola_thing), 0},
	{(uint16_t)offsetof(Dustmaid, my_shadow), 0},
	{(uint16_t)offsetof(Dustmaid, sfx), 1},
	{(uint16_t)offsetof(Dustmaid, HURT_SOUND_NAME), 0},
	{(uint16_t)offsetof(Dustmaid, xml), 0},
	{(uint16_t)offsetof(Dustmaid, player), 0},
	{(uint16_t)offsetof(Dustmaid, parent), 1},
	{(uint16_t)offsetof(Dustmaid, player_pt), 0},
	{(uint16_t)offsetof(Dustmaid, pt), 0},
};
const As3Class Dustmaid_class = {
	"Dustmaid", &FlxSprite_class, NULL,
	.gvt = &Dustmaid_gvt,
	.gcRefs = Dustmaid_gcRefs,
	.gcRefCount = 34,
};

Dustmaid *Dustmaid_new(As3Xml *_xml, Player *_player, Any _parent)
{
	if (!Dustmaid_inited)
		Dustmaid_static_init();
	Dustmaid *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dustmaid_class;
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
	self->s_idle = 0;
	self->s_chasing = 1;
	self->s_dying = 2;
	self->s_dead = 3;
	self->ctr = 0;
	self->freq = 10;
	self->t_hit = 0;
	self->tm_hit = 1.0;
	Dustmaid_ctor(self, _xml, _player, _parent);
	return self;
}

void Dustmaid_ctor(Dustmaid *self, As3Xml *_xml, Player *_player, Any _parent)
{
	Number _t1;
	AS3_STORE_FIELD(Point *, self, self->player_pt, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->pt, Point_alloc(0, 0));
	self->cid = CLASS_ID_DUSTMAID;
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	AS3_STORE_FIELD(Player *, self, self->player, _player);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	self->health = 3;
	self->state = self->s_idle;
	FlxSprite_set_alpha((FlxSprite *)self, 0.7);
	FlxSprite_loadGraphic((FlxSprite *)self, Dustmaid_dustmaid_sprite, true, false, 16, 24, false);
	self->width = 8;
	self->height = 18;
	FlxSprite_centerOffsets((FlxSprite *)self, true);
	AS3_NN(FlxPoint *, self->offset)->x += 1;
	AS3_NN(FlxPoint *, self->offset)->y += 2;
	V_FlxSprite_addAnimation(self, "idle", LIST(any_num(0)), 1, true);
	V_FlxSprite_addAnimation(self, "turn_dark", LIST(any_num(1), any_num(2), any_num(1), any_num(2)), 12, false);
	V_FlxSprite_addAnimation(self, "move_r", LIST(any_num(5), any_num(6)), 7, true);
	V_FlxSprite_addAnimation(self, "move_l", LIST(any_num(5), any_num(6)), 7, true);
	V_FlxSprite_addAnimation(self, "move_d", LIST(any_num(3), any_num(4)), 7, true);
	V_FlxSprite_addAnimation(self, "move_u", LIST(any_num(7), any_num(8)), 7, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	FlxSprite_add_sfx((FlxSprite *)self, "alert", any_obj(AS3_NN(SoundData *, Registry_sound_data)->dustmaid_alert));
}

void Dustmaid_preUpdate(Dustmaid *self)
{
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Dustmaid_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Dustmaid_update(Dustmaid *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if (((self->state != self->s_dying) && !(AS3_NN(Player *, self->player)->invincible)) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		if (self->state != self->s_dead) {
			Player_touchDamage((Player *)self->player, 1, " ");
		}
	}
	self->t_hit += FlxG_elapsed;
	if ((((self->health > 0) && AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->visible) && (self->state == self->s_chasing)) && V_FlxObject_overlaps(AS3_NN(Player *, self->player)->broom, (FlxBasic *)self, false, NULL)) {
		if (self->t_hit > self->tm_hit) {
			FlxObject_flicker((FlxObject *)self, 1);
			self->t_hit = 0;
			self->health--;
			FlxSprite_play_sfx((FlxSprite *)self, self->HURT_SOUND_NAME, false);
			if (self->health == 0) {
				self->state = self->s_dying;
			}
			if (self->state == self->s_idle) {
				self->state = self->s_chasing;
				FlxSprite_play((FlxSprite *)self, "turn_dark", false);
			}
		}
	}
	if (self->state == self->s_idle) {
		if (AS3_NN(Broom *, AS3_NN(Player *, self->player)->broom)->has_dust) {
			self->state = self->s_chasing;
			FlxSprite_play((FlxSprite *)self, "turn_dark", false);
			FlxSprite_set_alpha((FlxSprite *)self, 1);
			FlxSprite_play_sfx((FlxSprite *)self, "alert", false);
		}
	} else if (self->state == self->s_chasing) {
		if (as3_streq(AS3_NN(FlxAnim *, self->_curAnim)->name, "turn_dark")) {
			if ((int64_t)self->_curFrame == (int64_t)((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames))) - 1)) {
			} else {
				return;
			}
		}
		if (self->ctr == self->freq) {
			self->ctr = 0;
			self->player_pt->x = AS3_NN(Player *, self->player)->x;
			self->player_pt->y = AS3_NN(Player *, self->player)->y;
			self->pt->x = self->x;
			self->pt->y = self->y;
			AS3_NN(FlxPoint *, self->scale)->x = 1;
			AS3_NN(FlxPoint *, self->offset)->x = 5;
			_t2 = ((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_get_entity_to_entity_dir(AS3_INT(self->pt->x), AS3_INT(self->pt->y), AS3_INT(self->player_pt->x), AS3_INT(self->player_pt->y)));
			_s1 = (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_UP))) ? 0 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_LEFT))) ? 1 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_RIGHT))) ? 2 : (_t2 == (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_DOWN))) ? 3 : -1;
			switch (_s1) {
			case 0:
				FlxSprite_play((FlxSprite *)self, "move_u", false);
				AS3_NN(FlxPoint *, self->offset)->x = 1;
				break;
			case 1:
				AS3_NN(FlxPoint *, self->scale)->x = (-1);
				FlxSprite_play((FlxSprite *)self, "move_l", false);
				break;
			case 2:
				FlxSprite_play((FlxSprite *)self, "move_r", false);
				break;
			case 3:
				FlxSprite_play((FlxSprite *)self, "move_d", false);
				break;
				;
			}
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_point(self->pt), any_point(self->player_pt), any_obj(self->velocity), 20);
		}
		self->ctr++;
	} else if (self->state == self->s_dying) {
		/* play dying */
		/* sfx dying */
		/* alpha -= 0.04; */
		FlxSprite_set_alpha((FlxSprite *)self, 0);
		if (FlxSprite_get_alpha((FlxSprite *)self) == 0) {
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_drop_small_health(AS3_INT(self->x), AS3_INT(self->y), 0.7);
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_make_explosion_and_sound((FlxSprite *)self, 0, 0);
			Registry_GRID_ENEMIES_DEAD++;
			self->state = self->s_dead;
		}
	} else if (self->state == self->s_dead) {
		self->exists = false;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Dustmaid_inited;
void Dustmaid_static_init(void)
{
	if (Dustmaid_inited)
		return;
	Dustmaid_inited = true;
	FlxSprite_static_init();
}
