/* cflags: -O2 -G8 */
/* NOTE: 00157F98 by OG r7: rac3 twin re-based to rac4 globals (R6, .sdata definitions for the gp ones); fixes: D_001BD4C0 declared unsized (gcc splits the lui into the beqz slot) and D_0021DD00 volatile (unsplit lui+ld/sd macros keep it out of the delay slot, so reorg picks beql); EXACT with remote cc.sh, standalone */

typedef struct { void (*fn)(s32, long); s32 pad; long arg; } Ent;

s32 *D_0021DCA8 = 0;
s32 D_0021DCB8 = 0;
s32 D_0021DCBC = 0;
s32 D_0021DCC0 = 0;
s32 D_0021DCC4 = 0;
s32 *D_0021DCC8[2] = { 0, 0 };
Ent *D_0021DCD8[2] = { 0, 0 };
u8 *D_0021DCE0[2] = { 0, 0 };
s32 D_0021DCE8 = 0;
s32 D_0021DCEC = 0;
s32 D_0021DCF0 = 0;
s32 D_0021DCF8 = 0;
void (*D_0021DD0C)(s32, long) = 0;
long D_0021DD10 = 0;
extern volatile long D_0021DD00;
extern s32 D_0021D9C0;
extern s32 D_0021D9C4;
extern s32 D_001BD4C0[];
extern s32 func_00158198(void);
extern void func_00127568(s32 *, s32 *);
extern void func_00158FF8(void);
extern s32 func_00159488(s32);

s32 func_00157F98(void) {
    if (D_0021DCA8 != 0 && func_00158198() != 0) {
        if (D_0021DCC4 != 0) {
            if (D_0021DD0C != 0) {
                D_0021DD0C(D_001BD4C0[1], D_0021DD10);
            }
            D_0021DD0C = 0;
            D_0021DCC4 = 0;
        } else {
            s32 i = D_0021DCE8 != 1;
            s32 j;
            for (j = 0; j < *D_0021DCC8[i]; j++) {
                Ent *e = (Ent *)((j << 4) + (s32)D_0021DCD8[i]);
                if (e->fn != 0) e->fn(((s32 *)D_0021DCE0[i])[j + 1], e->arg);
            }
        }
    }
    if (D_0021DCF0 != 0) {
        func_00127568(&D_0021D9C0, &D_0021D9C4);
        if ((u32)D_0021D9C0 != 0xFFFFFFFF) {
            void (*fn)(s32, long) = (void (*)(s32, long))D_0021DCF8;
            if (fn != 0) {
                long a = D_0021DD00;
                D_0021DCF8 = 0;
                D_0021DD00 = 0;
                fn(D_0021D9C0, a);
            }
            D_0021D9C0 = 0;
            D_0021DCF0 = 0;
        }
    }
    if (D_0021DCA8 == 0) {
        if (*D_0021DCC8[D_0021DCE8] != 0 && D_0021DCEC == 0) func_00158FF8();
    }
    if (D_0021DCBC != 0) {
        func_00159488(1);
        if (D_0021DCC0 != 0) {
            D_0021DCBC = 0;
            D_0021DCC0 = 0;
            if (D_0021DCB8 != 0) ((void (*)(s32))D_0021DCB8)(1);
        }
    }
    return D_0021DCA8 != 0 || D_0021DCF0 != 0;
}
