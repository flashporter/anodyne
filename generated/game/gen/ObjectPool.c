/* org/flixel/system/ObjectPool.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ObjectPool_class = {
	"ObjectPool", NULL, NULL,
};

ObjectPool *ObjectPool_new(const void *ObjectClass)
{
	ObjectPool *self = as3_alloc_obj(sizeof *self);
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
	if ((int64_t)(AS3_NN(As3List *, self->_objects)->length) > (int64_t)0) {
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
