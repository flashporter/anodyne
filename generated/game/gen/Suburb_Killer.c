/* entity/enemy/suburb/Suburb_Killer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char Suburb_Killer_embed_suburb_killer[] = "res/sprites/npcs/suburb_killers.png";
static const GameVT Suburb_Killer_gvt = {
	.FlxBasic_destroy = (void *)AnoSprite_destroy,
	.FlxBasic_preUpdate = (void *)Suburb_Killer_preUpdate,
	.FlxBasic_update = (void *)Suburb_Killer_update,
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
const As3Class Suburb_Killer_class = {
	"Suburb_Killer", &AnoSprite_class, NULL,
	.gvt = &Suburb_Killer_gvt,
};

Suburb_Killer *Suburb_Killer_new(As3List *args)
{
	if (!Suburb_Killer_inited)
		Suburb_Killer_static_init();
	Suburb_Killer *self = as3_alloc_obj(sizeof *self);
	self->klass = &Suburb_Killer_class;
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
	self->s_idle = 0;
	self->s_move = 1;
	self->t_flip_vel = 0;
	self->tm_flip_vel = 0.5;
	Suburb_Killer_ctor(self, args);
	return self;
}

void Suburb_Killer_ctor(Suburb_Killer *self, As3List *args)
{
	int32_t off = 0;
	Number _t1;
	SUPER(AnoSprite_ctor((AnoSprite *)self, args));
	FlxSprite_loadGraphic((FlxSprite *)self, Suburb_Killer_embed_suburb_killer, true, false, 16, 16, false);
	off = AS3_INT((Math_random() * 6));
	_t1 = ((Number)off * 9), off = AS3_INT(_t1), _t1;
	V_FlxSprite_addAnimation(self, "idle_d", LIST(any_num(((int64_t)off + 0))), 1, true);
	V_FlxSprite_addAnimation(self, "idle_r", LIST(any_num(((int64_t)off + 2))), 1, true);
	V_FlxSprite_addAnimation(self, "idle_u", LIST(any_num(((int64_t)off + 4))), 1, true);
	V_FlxSprite_addAnimation(self, "idle_l", LIST(any_num(((int64_t)off + 6))), 1, true);
	V_FlxSprite_addAnimation(self, "walk_d", LIST(any_num(off), any_num(((int64_t)off + 1))), 4, true);
	V_FlxSprite_addAnimation(self, "walk_r", LIST(any_num(((int64_t)off + 2)), any_num(((int64_t)off + 3))), 4, true);
	V_FlxSprite_addAnimation(self, "walk_u", LIST(any_num(((int64_t)off + 4)), any_num(((int64_t)off + 5))), 4, true);
	V_FlxSprite_addAnimation(self, "walk_l", LIST(any_num(((int64_t)off + 6)), any_num(((int64_t)off + 7))), 4, true);
	FlxSprite_play((FlxSprite *)self, "idle_d", false);
	self->width = (self->height = 6);
	AS3_NN(FlxPoint *, self->offset)->x = (AS3_NN(FlxPoint *, self->offset)->y = 5);
	self->x += 5;
	self->y += 5;
}

void Suburb_Killer_preUpdate(Suburb_Killer *self)
{
	AS3_SELF(self);
	if (self->state == self->s_move) {
		FlxG_collide((FlxBasic *)self, AS3_ANY_TO(FlxBasic *, dyn_get_site(&_dx1, &Suburb_Killer_class, self->parent, "curMapBuf"), &FlxBasic_class), any_obj(NULL));
	}
	SUPER(FlxObject_preUpdate((FlxObject *)self));
}

void Suburb_Killer_update(Suburb_Killer *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->state;
	_s1 = (_t2 == self->s_idle) ? 0 : (_t2 == self->s_move) ? 1 : -1;
	switch (_s1) {
	case 0:
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "idle");
		if (((EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_distance(any_obj(self->player), any_obj(self))) < 36) {
			self->state = self->s_move;
		}
		break;
	case 1:
		(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_face_and_play(any_obj(self), any_obj(self->player), "walk");
		self->t_flip_vel += FlxG_elapsed;
		if (self->t_flip_vel > self->tm_flip_vel) {
			self->t_flip_vel = 0;
			(EventScripts_inited ? (void)0 : EventScripts_static_init()), EventScripts_scale_vector(any_obj(self), any_obj(self->player), any_obj(self->velocity), 30);
		}
		if (V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
			Player_touchDamage((Player *)self->player, 6, " ");
		}
		break;
		;
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Suburb_Killer_inited;
void Suburb_Killer_static_init(void)
{
	if (Suburb_Killer_inited)
		return;
	Suburb_Killer_inited = true;
	AnoSprite_static_init();
}
