/* entity/enemy/bedroom/Pew_Laser.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char Pew_Laser_PEW_LASER[] = "res/sprites/enemies/pew_laser.png";
const char Pew_Laser_PEW_LASER_BULLET[] = "res/sprites/enemies/pew_laser_bullet.png";
Number Pew_Laser_BULLET_VELOCITY = 40;
Number Pew_Laser_BULLET_FAST_VELOCITY = 70;
int32_t Pew_Laser_T_DOWN = 0;
int32_t Pew_Laser_T_RIGHT = 1;
int32_t Pew_Laser_T_UP = 2;
int32_t Pew_Laser_T_LEFT = 3;
int32_t Pew_Laser_T_FAST_DOWN = 4;
int32_t Pew_Laser_T_FAST_RIGHT = 5;
int32_t Pew_Laser_T_FAST_UP = 6;
int32_t Pew_Laser_T_FAST_LEFT = 7;

static const GameVT Pew_Laser_gvt = {
	.FlxBasic_destroy = (void *)Pew_Laser_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Pew_Laser_update,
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
const As3Class Pew_Laser_class = {
	"Pew_Laser", &FlxSprite_class, NULL,
	.gvt = &Pew_Laser_gvt,
};

Pew_Laser *Pew_Laser_new(Number X, Number Y, As3Xml *_xml, PlayState *_parent)
{
	if (!Pew_Laser_inited)
		Pew_Laser_static_init();
	Pew_Laser *self = as3_alloc_obj(sizeof *self);
	self->klass = &Pew_Laser_class;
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
	self->BULLET_TIMER_MAX = 0.5;
	self->cur_velocity = 0;
	self->bullet_timer = 1;
	self->draw_fix = false;
	self->latency_ticks = 3;
	Pew_Laser_ctor(self, X, Y, _xml, _parent);
	return self;
}

void Pew_Laser_ctor(Pew_Laser *self, Number X, Number Y, As3Xml *_xml, PlayState *_parent)
{
	int32_t i = 0;
	FlxSprite *bullet = NULL;
	int _s1;
	Number _t2;
	self->cid = CLASS_ID_PEW_LASER;
	SUPER(FlxSprite_ctor((FlxSprite *)self, X, Y, NULL));
	AS3_STORE_WB(As3Xml *, self->xml, _xml);
	/* determine frame/animations */
	FlxSprite_loadGraphic((FlxSprite *)self, Pew_Laser_PEW_LASER, true, false, 16, 16, false);
	if (parseInt(Xml_attr(self->xml, "frame")) > 3) {
		self->cur_velocity = Pew_Laser_BULLET_FAST_VELOCITY;
	} else {
		self->cur_velocity = Pew_Laser_BULLET_VELOCITY;
	}
	self->dir_type = AS3_INT(parseInt(Xml_attr(self->xml, "frame")));
	self->immovable = true;
	FlxObject_set_solid((FlxObject *)self, false);
	AS3_STORE_WB(FlxGroup *, self->bullets, FlxGroup_new(5));
	AS3_STORE_WB(PlayState *, self->parent, _parent);
	for (i = 0; i < 5; i++) {
		bullet = FlxSprite_new(self->x, self->y, NULL);
		FlxSprite_loadGraphic((FlxSprite *)bullet, Pew_Laser_PEW_LASER_BULLET, true, false, 16, 8, false);
		AS3_NN(FlxSprite *, bullet)->exists = false;
		AS3_NN(FlxSprite *, bullet)->has_tile_callbacks = false;
		AS3_NN(FlxSprite *, bullet)->width = 12;
		AS3_NN(FlxSprite *, bullet)->height = 8;
		V_FlxGroup_add(self->bullets, (FlxBasic *)bullet);
		V_FlxSprite_addAnimation(bullet, "a", LIST(any_num(0), any_num(1)), 8, true);
		V_FlxSprite_addAnimation(bullet, "b", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 8, false);
		FlxSprite_play((FlxSprite *)bullet, "a", false);
	}
	V_FlxGroup_add(AS3_NN(PlayState *, self->parent)->fg_sprites, (FlxBasic *)self->bullets);
	_t2 = as3_mod(parseInt(Xml_attr(self->xml, "frame")), 4);
	_s1 = (_t2 == 0) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_set_frame((FlxSprite *)self, 0);
		break;
	case 1:
		FlxSprite_set_frame((FlxSprite *)self, 1);
		FlxGroup_setAll((FlxGroup *)self->bullets, "angle", any_num(270), true);
		break;
	case 2:
		FlxSprite_set_frame((FlxSprite *)self, 2);
		FlxGroup_setAll((FlxGroup *)self->bullets, "angle", any_num(180), true);
		break;
	case 3:
		FlxSprite_set_frame((FlxSprite *)self, 3);
		FlxGroup_setAll((FlxGroup *)self->bullets, "angle", any_num(90), true);
		FlxGroup_setAll((FlxGroup *)self->bullets, "width", any_num(8), true);
		FlxGroup_setAll((FlxGroup *)self->bullets, "height", any_num(16), true);
		FlxGroup_setAll((FlxGroup *)self->bullets, "offset", any_obj(FlxPoint_new(2, (-4))), true);
		break;
		;
	}
}

void Pew_Laser_destroy(Pew_Laser *self)
{
	AS3_SELF(self);
	/* taken care of in remove_otehrobjects etc */
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Pew_Laser_bullet_on_map(Pew_Laser *self, FlxSprite *b, FlxTilemap *m)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)b, "b", false);
}

void Pew_Laser_update(Pew_Laser *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	static As3DynSite _ds18;
	static As3DynSite _ds19;
	static As3DynSite _ds20;
	static As3DynSite _ds21;
	static As3DynSite _ds22;
	static As3DynSite _ds23;
	static As3DynSite _ds24;
	static As3DynSite _ds25;
	static As3DynSite _ds26;
	static As3DynSite _ds27;
	static As3DynSite _ds28;
	static As3DynSite _ds29;
	static As3DynSite _ds30;
	static As3DynSite _ds31;
	static As3DynSite _ds32;
	static As3DynSite _ds33;
	static As3DynSite _ds34;
	static As3DynSite _ds35;
	static As3DynSite _ds36;
	static As3DynSite _ds37;
	static As3DynSite _ds38;
	static As3DynSite _ds39;
	static As3DynSite _ds40;
	int32_t j = 0;
	FlxSprite *b1 = NULL;
	int32_t i = 0;
	int32_t k = 0;
	int32_t ka = 0;
	FlxSprite *b = NULL;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->bullet_timer -= FlxG_elapsed;
	self->latency_ticks--;
	if (self->latency_ticks > 0) {
		FlxG_collide((FlxBasic *)self->bullets, (FlxBasic *)AS3_NN(PlayState *, self->parent)->curMapBuf, any_fn(self, (void *)Pew_Laser_bullet_on_map));
	} else {
		self->latency_ticks = 3;
	}
	/*if (!draw_fix) {
	 draw_fix = true;
	 var idx1:int = parent.members.indexOf(bullets.members[0]);
	 parent.members.splice(parent.members.indexOf(this), 1);
	 parent.members.splice(idx1, 0, this);
	 }*/
	for (j = 0; (int64_t)j < (int64_t)(AS3_NN(As3List *, AS3_NN(FlxGroup *, self->bullets)->members)->length); j++) {
		b1 = ((FlxSprite *)List_getObj(AS3_NN(FlxGroup *, self->bullets)->members, j));
		if (((((AS3_NN(FlxSprite *, b1)->y < AS3_NN(PlayState *, self->parent)->upperBorder)) || (((AS3_NN(FlxSprite *, b1)->y + AS3_NN(FlxSprite *, b1)->height) > AS3_NN(PlayState *, self->parent)->lowerBorder))) || (((AS3_NN(FlxSprite *, b1)->x + AS3_NN(FlxSprite *, b1)->width) > AS3_NN(PlayState *, self->parent)->rightBorder))) || ((AS3_NN(FlxSprite *, b1)->x < AS3_NN(PlayState *, self->parent)->leftBorder))) {
			AS3_NN(FlxSprite *, b1)->exists = false;
		}
	}
	for (i = 0; i < AS3_NN(FlxGroup *, self->bullets)->length; i++) {
		/* Set exists to false at end of anim */
		if (!(dyn_bool_site(&_ds1, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "exists"))) {
			continue;
		}
		if (any_eq(dyn_get_site(&_ds2, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "frame"), any_num(7))) {
			dyn_set_site(&_ds3, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "exists", any_bool(false));
		}
		if ((as3_mod(self->dir_type, 2) == 0) && any_eq(dyn_get_site(&_ds4, &Pew_Laser_class, dyn_get_site(&_ds5, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y"), any_num(0))) {
			dyn_callv_site(&_ds6, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
			dyn_set_site(&_ds7, &Pew_Laser_class, dyn_get_site(&_ds8, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "x", dyn_set_site(&_ds9, &Pew_Laser_class, dyn_get_site(&_ds10, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
			dyn_set_site(&_ds11, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
			continue;
		}
		/* LOL FUCK IT EVERYTHING BECOMES GLOBAL */
		for (k = 0; (int64_t)k < (int64_t)(AS3_NN(As3List *, (*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)))->length); k++) {
			if (any_eq(dyn_get_site(&_ds12, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "cid"), any_num(CLASS_ID_DUST))) {
				if ((dyn_bool_site(&_ds13, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "visible") && !any_eq(dyn_get_site(&_ds14, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "frame"), any_num(Dust_EMPTY_FRAME))) && any_to_bool(dyn_callv_site(&_ds15, &Pew_Laser_class, List_get((*((Registry_inited ? (void)0 : Registry_static_init()), &Registry_subgroup_dust)), k), "overlaps", 1, (Any[]){List_get(AS3_NN(FlxGroup *, self->bullets)->members, i)}))) {
					dyn_callv_site(&_ds16, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
					dyn_set_site(&_ds17, &Pew_Laser_class, dyn_get_site(&_ds18, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "x", dyn_set_site(&_ds19, &Pew_Laser_class, dyn_get_site(&_ds20, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
					dyn_set_site(&_ds21, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
					break;
				}
			}
		}
		for (ka = 0; (int64_t)ka < (int64_t)(AS3_NN(As3List *, AS3_NN(PlayState *, self->parent)->statefuls)->length); ka++) {
			if (any_is_null(List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka))) {
				continue;
			}
			if ((any_eq(dyn_get_site(&_ds22, &Pew_Laser_class, List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka), "cid"), any_num(CLASS_ID_SHIELDY)) && ((any_to_num(dyn_get_site(&_ds23, &Pew_Laser_class, List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka), "health")) > 0))) && as3_streq(any_to_str(dyn_get_site(&_ds24, &Pew_Laser_class, dyn_get_site(&_ds25, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "_curAnim"), "name")), "a")) {
				if (any_to_bool(dyn_callv_site(&_ds26, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "overlaps", 1, (Any[]){List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka)}))) {
					dyn_callv_site(&_ds27, &Pew_Laser_class, List_get(AS3_NN(PlayState *, self->parent)->statefuls, ka), "hit", 2, (Any[]){any_str("Pew_Laser"), any_num(0)});
					dyn_set_site(&_ds28, &Pew_Laser_class, dyn_get_site(&_ds29, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "x", dyn_set_site(&_ds30, &Pew_Laser_class, dyn_get_site(&_ds31, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
					dyn_callv_site(&_ds32, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
					dyn_set_site(&_ds33, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
				}
			}
		}
		if (V_FlxObject_overlaps(AS3_NN(PlayState *, self->parent)->player, ((FlxBasic *)List_getObj(AS3_NN(FlxGroup *, self->bullets)->members, i)), false, NULL) && dyn_bool_site(&_ds34, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "exists")) {
			Player_touchDamage((Player *)(AS3_NN(PlayState *, self->parent)->player), 1, "zap");
			dyn_callv_site(&_ds35, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "play", 1, (Any[]){any_str("b")});
			dyn_set_site(&_ds36, &Pew_Laser_class, dyn_get_site(&_ds37, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "x", dyn_set_site(&_ds38, &Pew_Laser_class, dyn_get_site(&_ds39, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "velocity"), "y", any_num(0)));
			dyn_set_site(&_ds40, &Pew_Laser_class, List_get(AS3_NN(FlxGroup *, self->bullets)->members, i), "solid", any_bool(false));
		}
	}
	if (self->bullet_timer < 0) {
		SoundData_play_sound_group((SoundData *)Registry_sound_data, AS3_NN(SoundData *, Registry_sound_data)->laser_pew_group, 1);
		b = AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->bullets, NULL), FlxSprite);
		if (b != NULL) {
			AS3_NN(FlxSprite *, b)->exists = true;
			FlxObject_set_solid((FlxObject *)b, true);
			FlxSprite_play((FlxSprite *)b, "a", false);
			_t2 = self->dir_type;
			_s1 = (_t2 == Pew_Laser_T_DOWN) ? 0 : (_t2 == Pew_Laser_T_FAST_DOWN) ? 1 : (_t2 == Pew_Laser_T_UP) ? 2 : (_t2 == Pew_Laser_T_FAST_UP) ? 3 : (_t2 == Pew_Laser_T_LEFT) ? 4 : (_t2 == Pew_Laser_T_FAST_LEFT) ? 5 : (_t2 == Pew_Laser_T_RIGHT) ? 6 : (_t2 == Pew_Laser_T_FAST_RIGHT) ? 7 : -1;
			switch (_s1) {
			case 0:
			case 1:
				AS3_NN(FlxSprite *, b)->height = 3;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = self->cur_velocity;
				AS3_NN(FlxSprite *, b)->y = (self->y + 11);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 4;
				AS3_NN(FlxSprite *, b)->x = (self->x + 2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 2;
				break;
			case 2:
			case 3:
				AS3_NN(FlxSprite *, b)->height = 3;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->y = (-self->cur_velocity);
				AS3_NN(FlxSprite *, b)->y = (self->y + 8);
				AS3_NN(FlxSprite *, b)->x = (self->x + 2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 2;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = 1;
				break;
			case 4:
			case 5:
				AS3_NN(FlxSprite *, b)->width = 3;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = (-self->cur_velocity);
				AS3_NN(FlxSprite *, b)->x = (self->x + 8);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = (-4);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 5;
				break;
			case 6:
			case 7:
				AS3_NN(FlxSprite *, b)->y = (self->y + 2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->y = (-2);
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->offset)->x = 9;
				AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, b)->velocity)->x = self->cur_velocity;
				AS3_NN(FlxSprite *, b)->x = (self->x + 2);
				AS3_NN(FlxSprite *, b)->width = 3;
				AS3_NN(FlxSprite *, b)->height = 12;
				break;
				;
			}
			self->bullet_timer = self->BULLET_TIMER_MAX;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool Pew_Laser_inited;
void Pew_Laser_static_init(void)
{
	if (Pew_Laser_inited)
		return;
	Pew_Laser_inited = true;
	FlxSprite_static_init();
}
