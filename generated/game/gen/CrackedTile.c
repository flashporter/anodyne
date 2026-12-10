/* entity/gadget/CrackedTile.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char CrackedTile_C_CRACKED_TILES[] = "res/sprites/gadgets/crackedtiles.png";
static const GameVT CrackedTile_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)CrackedTile_update,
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
const As3Class CrackedTile_class = {
	"CrackedTile", &FlxSprite_class, NULL,
	.gvt = &CrackedTile_gvt,
};

CrackedTile *CrackedTile_new(int32_t _x, int32_t _y, As3Xml *_xml, Player *_player)
{
	if (!CrackedTile_inited)
		CrackedTile_static_init();
	CrackedTile *self = as3_alloc_obj(sizeof *self);
	self->klass = &CrackedTile_class;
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
	self->on = false;
	self->broken = false;
	self->TIMER_DEFAULT = 1.0;
	AS3_STORE_FIELD(const char *, self, self->type, "CrackedTile");
	CrackedTile_ctor(self, _x, _y, _xml, _player);
	return self;
}

void CrackedTile_ctor(CrackedTile *self, int32_t _x, int32_t _y, As3Xml *_xml, Player *_player)
{
	self->timer = self->TIMER_DEFAULT;
	self->cid = CLASS_ID_CRACKEDTILE;
	SUPER(FlxSprite_ctor((FlxSprite *)self, _x, _y, NULL));
	AS3_STORE_FIELD(As3Xml *, self, self->xml, _xml);
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self, false);
	FlxSprite_loadGraphic((FlxSprite *)self, CrackedTile_C_CRACKED_TILES, false, false, 16, 16, false);
	FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(parseInt(Xml_attr(self->xml, "frame"))));
	if (as3_streq(Registry_CURRENT_MAP_NAME, "BEDROOM")) {
		FlxSprite_set_frame((FlxSprite *)self, 0);
	}
	AS3_STORE_FIELD(Hole *, self, self->hole, Hole_new(AS3_INT(self->x), AS3_INT(self->y), NULL, _player, (int32_t)(FlxSprite_get_frame((FlxSprite *)self))));
	AS3_NN(Hole *, self->hole)->visible = false;
	AS3_STORE_FIELD(Player *, self, self->player, _player);
}

void CrackedTile_update(CrackedTile *self)
{
	AS3_SELF(self);
	if ((AS3_NN(Player *, self->player)->state != AS3_NN(Player *, self->player)->S_AIR) && V_FlxObject_overlaps(self->player, (FlxBasic *)self, false, NULL)) {
		self->on = true;
	}
	if (self->broken) {
		return;
	}
	if (self->on) {
		self->timer -= FlxG_elapsed;
		if (self->timer < 0) {
			FlxSound_play((FlxSound *)(AS3_NN(SoundData *, Registry_sound_data)->floor_crack));
			self->broken = true;
			self->visible = false;
			AS3_NN(Hole *, self->hole)->visible = true;
		}
	}
	self->on = false;
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool CrackedTile_inited;
void CrackedTile_static_init(void)
{
	if (CrackedTile_inited)
		return;
	CrackedTile_inited = true;
	FlxSprite_static_init();
}
