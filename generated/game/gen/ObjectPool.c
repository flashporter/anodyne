/* org/flixel/system/ObjectPool.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ObjectPool_gcRefs[] = {
	{(uint16_t)offsetof(ObjectPool, _objects), 0},
	{(uint16_t)offsetof(ObjectPool, _objectClass), 0},
};
const As3Class ObjectPool_class = {
	"ObjectPool", NULL, NULL,
	.gcRefs = ObjectPool_gcRefs,
	.gcRefCount = 2,
	.qualified = "org.flixel.system::ObjectPool",
};

ObjectPool *ObjectPool_new(const void *ObjectClass)
{
	ObjectPool *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ObjectPool_class;
	ObjectPool_ctor(self, ObjectClass);
	return self;
}

void ObjectPool_ctor(ObjectPool *self, const void *ObjectClass)
{
	AS3_STORE_FIELD(const void *, self, self->_objectClass, ObjectClass);
	AS3_STORE_FIELD(As3List *, self, self->_objects, List_new());
}

Any ObjectPool_getNew(ObjectPool *self)
{
	Any object = ANY_UNDEF;
	AS3_SELF(self);
	object = any_obj(NULL);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_objects))) > (int64_t)0) {
		object = List_pop(AS3_NN(As3List *, self->_objects));
	} else {
		object = as3_newv(self->_objectClass, 0, NULL);
	}
	return object;
	return ANY_UNDEF;
}

void ObjectPool_disposeObject(ObjectPool *self, Any OldObject)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_objects), OldObject);
}

void ObjectPool_static_init(void)
{
}
