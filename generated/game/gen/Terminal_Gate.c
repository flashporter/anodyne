/* entity/interactive/Terminal_Gate.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Terminal_Gate_gvt = {
	.FlxBasic_destroy = (void *)Terminal_Gate_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Terminal_Gate_update,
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
const As3Class Terminal_Gate_class = {
	"Terminal_Gate", &FlxSprite_class, NULL,
	.gvt = &Terminal_Gate_gvt,
};

Terminal_Gate *Terminal_Gate_new(As3Xml *_xml, Player *_p, Any _parent, bool is_cutscene)
{
	if (!Terminal_Gate_inited)
		Terminal_Gate_static_init();
	Terminal_Gate *self = as3_alloc_obj(sizeof *self);
	self->klass = &Terminal_Gate_class;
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
	AS3_STORE_WB(const char *, self->HURT_SOUND_NAME, "generic_hurt");
	Terminal_Gate_ctor(self, _xml, _p, _parent, is_cutscene);
	return self;
}

void Terminal_Gate_ctor(Terminal_Gate *self, As3Xml *_xml, Player *_p, Any _parent, bool is_cutscene)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	Number _t1;
	AS3_STORE_WB(As3Xml *, self->xml, _xml);
	AS3_STORE_WB(Player *, self->p, _p);
	AS3_STORE_WB_ANY(self->parent, _parent);
	_t1 = parseInt(Xml_attr(self->xml, "x")), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, parseInt(Xml_attr(self->xml, "y")), NULL));
	AS3_STORE_WB(FlxSprite *, self->gate_bedroom, FlxSprite_new(self->x, ((self->y + 16) + Registry_HEADER_HEIGHT), NULL));
	AS3_STORE_WB(FlxSprite *, self->gate_redcave, FlxSprite_new(self->x, ((self->y + 32) + Registry_HEADER_HEIGHT), NULL));
	AS3_STORE_WB(FlxSprite *, self->gate_crowd, FlxSprite_new(self->x, ((self->y + 48) + Registry_HEADER_HEIGHT), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->gate_bedroom, 16, 16, 0xff00ee00u, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->gate_redcave, 16, 16, 0xffee0000u, false, NULL);
	FlxSprite_makeGraphic((FlxSprite *)self->gate_crowd, 16, 16, 0xff0000eeu, false, NULL);
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Bedroom))) {
		AS3_NN(FlxSprite *, self->gate_bedroom)->exists = false;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Redcave))) {
		AS3_NN(FlxSprite *, self->gate_redcave)->exists = false;
	}
	if (any_to_bool(List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_CUTSCENES_PLAYED)), Cutscene_Terminal_Gate_Crowd))) {
		AS3_NN(FlxSprite *, self->gate_crowd)->exists = false;
	}
	self->visible = false;
	AS3_STORE_WB(FlxSprite *, self->button, FlxSprite_new(self->x, (self->y + Registry_HEADER_HEIGHT), NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->button, 16, 16, 0xff000000u, false, NULL);
	if (!is_cutscene) {
		dyn_callv_site(&_ds1, NULL, dyn_get_site(&_ds2, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->button)});
		dyn_callv_site(&_ds3, NULL, dyn_get_site(&_ds4, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->gate_bedroom)});
		dyn_callv_site(&_ds5, NULL, dyn_get_site(&_ds6, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->gate_redcave)});
		dyn_callv_site(&_ds7, NULL, dyn_get_site(&_ds8, NULL, self->parent, "sortables"), "add", 1, (Any[]){any_obj(self->gate_crowd)});
	}
}

void Terminal_Gate_update(Terminal_Gate *self)
{
	AS3_SELF(self);
	SUPER(FlxBasic_update((FlxBasic *)self));
}

void Terminal_Gate_destroy(Terminal_Gate *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	AS3_SELF(self);
	dyn_callv_site(&_ds1, NULL, dyn_get_site(&_ds2, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->gate_bedroom), any_bool(true)});
	dyn_callv_site(&_ds3, NULL, dyn_get_site(&_ds4, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->gate_redcave), any_bool(true)});
	dyn_callv_site(&_ds5, NULL, dyn_get_site(&_ds6, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->gate_crowd), any_bool(true)});
	dyn_callv_site(&_ds7, NULL, dyn_get_site(&_ds8, NULL, self->parent, "sortables"), "remove", 2, (Any[]){any_obj(self->button), any_bool(true)});
	AS3_STORE_WB(FlxSprite *, self->gate_bedroom, (AS3_STORE_WB(FlxSprite *, self->gate_redcave, (AS3_STORE_WB(FlxSprite *, self->gate_crowd, (AS3_STORE_WB(FlxSprite *, self->button, NULL)))))));
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool Terminal_Gate_inited;
void Terminal_Gate_static_init(void)
{
	if (Terminal_Gate_inited)
		return;
	Terminal_Gate_inited = true;
	FlxSprite_static_init();
}
