/* cflags: @ee29 @eeas -O2 -G0 */
/* from E:/OpenRAC-Deadlocked/OpenRAC/games/rac3/decomp/src\boot_elf\core\136B90.c */

typedef struct Ipu_00136B90 {
    volatile s32 done;
    s32 err;
    s32 size;
    s32 addr;
    s32 n;
} Ipu_00136B90;
typedef struct Mp_00136B90 {
    u8 pad0[0x868];
    void *f868;
} Mp_00136B90;
extern s32 func_001268C0();
extern void func_00143768();
extern char D_001956F8[];

void func_001430D0(Mp_00136B90 *mp, u32 addr, s32 size)
{
    s32 cmd[8];
    Ipu_00136B90 st;
    s32 id;
    s32 di;

    st.n = size / 0x3FF + 1;
    st.size = size;
    st.addr = (addr + 0xFFC00) & 0xFFFFFFF;
    st.err = 0;
    st.done = 0;
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    id = func_001268C0(3, func_00143768, 0, &st);
    *(volatile u32 *)0x1000E010 = 8;
    func_00127738(3);
    di = func_0012D420();
    {
        volatile u32 *madr = (volatile u32 *)0x1000B010;
        volatile u32 *qwc = (volatile u32 *)0x1000B020;
        volatile u32 *chcr = (volatile u32 *)0x1000B000;
        *madr = addr & 0xFFFFFFF;
        *qwc = 0xFFC0;
        *chcr = 0x100;
    }
    if (di) {
        func_0012D470();
    }
    *(volatile u32 *)0x10002000 = 0x700003FF;
    cmd[0] = 4;
    func_00142290((s32)mp->f868, cmd);
    while (st.done < st.n) {
    }
    if (st.err) {
        func_00146638(mp, D_001956F8);
    }
    while (*(volatile s32 *)0x10002010 < 0) {
    }
    func_001276D0(3);
    func_001268D0(3, id);
}

