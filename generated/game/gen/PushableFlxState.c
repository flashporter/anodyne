/* states/PushableFlxState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PushableFlxState_gvt = {
	.FlxBasic_destroy = (void *)PushableFlxState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)FlxGroup_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxGroup_add = (void *)FlxGroup_add,
	.FlxState_create = (void *)PushableFlxState_create,
	.PushableFlxState_push = (void *)PushableFlxState_push,
};
static const As3GcRef PushableFlxState_gcRefs[] = {
	{(uint16_t)offsetof(PushableFlxState, cameras), 0},
	{(uint16_t)offsetof(PushableFlxState, members), 0},
	{(uint16_t)offsetof(PushableFlxState, draw_root), 0},
	{(uint16_t)offsetof(PushableFlxState, _sortIndex), 0},
	{(uint16_t)offsetof(PushableFlxState, parent), 1},
};
const As3Class PushableFlxState_class = {
	"PushableFlxState", &FlxState_class, (void *(*)(void))PushableFlxState_new,
	.gvt = &PushableFlxState_gvt,
	.gcRefs = PushableFlxState_gcRefs,
	.gcRefCount = 5,
	.qualified = "states::PushableFlxState",
};

PushableFlxState *PushableFlxState_new(void)
{
	PushableFlxState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PushableFlxState_class;
	self->length = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->draw_root, NULL);
	self->y = 0;
	self->y_bottom = 0;
	PushableFlxState_ctor(self);
	return self;
}

void PushableFlxState_create(PushableFlxState *self)
{
	AS3_SELF(self);
}

void PushableFlxState_ctor(PushableFlxState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

/**
 * Pushes all of this state's ADDED OBJETS onto its parents draw group
 * @param	_parent 	The FlxState that is being drawn.
 */
void PushableFlxState_push(PushableFlxState *self, FlxState *_parent)
{
	int32_t i = 0;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->parent, any_obj(_parent));
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->members))); i++) {
		if (!any_is_null(List_get(self->members, i))) {
			V_FlxGroup_add(_parent, AS3_ITEM_TO(FlxBasic *, List_get(self->members, i), List_getObj(self->members, i), &FlxBasic_class));
		}
	}
}

/**
 * Removes this state's ADDED OBJECTS from its parents draw group
 * If you allocate memory that isn't added, don't forget to null it!
 * @param	FlxState	The FlxState that is being drawn.
 */
void PushableFlxState_pop(PushableFlxState *self, FlxState *parent)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->members))); i++) {
		if (!any_is_null(List_get(self->members, i))) {
			FlxGroup_remove((FlxGroup *)parent, AS3_ITEM_TO(FlxBasic *, List_get(self->members, i), List_getObj(self->members, i), &FlxBasic_class), true);
		}
	}
}

void PushableFlxState_destroy(PushableFlxState *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
	AS3_STORE_WB_ANY(self->parent, any_obj(NULL));
}

void PushableFlxState_static_init(void)
{
}
