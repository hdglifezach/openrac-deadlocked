typedef struct { u8 pad[0x14]; s32 (*isA)(void *, s32); } VT_004FFC80;
typedef struct { u8 pad[8]; VT_004FFC80 *vt; } O_004FFC80;
extern s32 D_00220B50;
extern void *func_005005E8();
extern void func_005015C8();
extern void func_005015B8();
s32 func_004FFC80(s32 *a0, u32 a1, s32 a2) {
    s32 *p;
    O_004FFC80 *obj;
    O_004FFC80 *s1;
    if (a1 < 0x23) {
        if (*(s32 *)(a1 * 4 + *a0 + 0x58) == 0) {
            obj = (O_004FFC80 *)func_005005E8(a0, a2);
            if (obj != 0 && obj->vt->isA(obj, D_00220B50) != 0) s1 = obj; else s1 = 0;
            if (s1 != 0) {
                p = (s32 *)(a1 * 4 + *a0); p += 0x16;
                if (*p != 0) func_005015C8(*p);
                *p = (s32)s1;
                func_005015B8(s1);
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
