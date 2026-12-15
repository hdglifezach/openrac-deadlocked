/* cflags:  */
/* NOTE: L00_0069D1D8 by OG r10: upstream PAL twin (same code as PAL L00_006A09B8, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/l00_multiplayer_menu/L00_006A09B8.c, function renamed to func_L00_0069D1D8, symbols renamed to NTSC: D_00223248->D_00223148, func_00502150->func_00698D80, func_00501658->func_00698288, D_00220488->D_002203D0, func_L00_006A3AF0->func_L00_006A0310 */
#include "common.h"
typedef struct Object Object;
typedef struct {
    char pad[0xC];
    u32 (*getType)(Object *);
    s32 pad10;
    s32 (*isType)(Object *, u32);
} VTable;
struct Object {
    char pad[8];
    VTable *vtable;
};

typedef struct {
    s32 pad;
    char *table;
} Manager;
extern Manager D_00223148[];
extern u32 D_002203D0;
extern Manager *func_00698D80(void);
extern Object *func_00698288(void *, u32);
typedef s32 (*Callback)(Object *, s32, s32, s32, s32);
extern Callback func_L00_006A0310(void *, u32);
static inline Manager *getManager(void)
{
    Manager *p = D_00223148;
    if (p->table)
        return p;
    return func_00698D80();
}
static inline Object *valid(Object *p)
{
    if (p && p->vtable->isType(p, D_002203D0))
        return p;
    return 0;
}
static inline Object *getTyped(u32 id)
{
    Manager *m = getManager();
    char *state = m->table;
    void *table = 0;
    if (state)
        table = *(void **)(state + (*(s32 *)(state + 0x14) << 2));
    return valid(func_00698288(table, id));
}
extern char D_00343C98[];
static inline Callback handler(u32 kind)
{
    return func_L00_006A0310(D_00343C98, kind);
}
s32 func_L00_0069D1D8(u32 id, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 result = 0;
    Object *p = getTyped(id);
    if (p) {
        Callback callback = handler(p->vtable->getType(p));
        if (callback)
            result = callback(p, arg1, arg2, arg3, arg4);
    }
    return result;
}
