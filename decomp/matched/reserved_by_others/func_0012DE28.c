/* cflags: @ee29 -O2 -G0 */
/* from E:/OpenRAC-Deadlocked/OpenRAC/games/rac3/decomp/src\boot_elf\core\125328.c */

typedef struct N_125328 {
    struct N_125328 *next;
    u8 pad4[0xC];
    u64 f10;
    u64 f18;
    u64 f20;
} N_125328;
typedef struct {
    u8 pad0[0x18];
    N_125328 *head;
    s32 f1C;
} T_125328;
extern T_125328 D_00165D28;

void func_0012DE28(u64 now) {
    T_125328 *t = &D_00165D28;
    N_125328 *n;
    u64 cur;
    u64 v;
    u32 mode;
    u32 sh;

    n = t->head;
    if (t->f1C >= 0) {
        return;
    }
    mode = *(volatile u32 *)0x10001010;
    if (n == 0) {
        func_0012DC20(0);
        func_0012DC10(mode & ~0x800);
        return;
    }
    cur = n->f20 + n->f10 - n->f18;
    for (n = n->next; n != 0; n = n->next) {
        v = n->f20 + n->f10 - n->f18;
        if (v < cur + 0x7333) {
            cur = v;
        } else {
            break;
        }
    }
    sh = mode & 3;
    if ((long)(cur - now) < 0x7333) {
        func_0012DC20(*(volatile u32 *)0x10001000 + (int)(0x7333UL >> (sh << 2)));
        func_0012DC10(mode & ~0x800);
        return;
    }
    func_0012DC10(mode & ~0x800);
    func_0012DC20((int)(cur >> (sh << 2)));
}

