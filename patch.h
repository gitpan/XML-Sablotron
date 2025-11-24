/*
The INT2PTR and PTR2IV macros in older perls are unsafe on 64bit systems
as they cast to int. We define our own here that cast to IV which is safe.
*/
#undef INT2PTR
#define INT2PTR(any,d) (any)(IV)(d)
#undef PTR2IV
#define PTR2IV(p) (IV)(p)

static int store_handle(SV* sv);
static SV* get_handle(int key);
static void free_handle(int key);