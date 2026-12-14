extern void func_00453608(void *p, s32 v, s32 n);
extern s32 D_00221420;
extern s32 D_00221424;
extern s32 D_0022142C;
extern s32 D_00221430;
s32 D_00221428 = 0;

u32 func_0046BEC8(s32 count, s32 base) {
    s32 size = count * 4;
    D_00221430 = base + size;
    D_00221420 = base;
    D_0022142C = base;
    D_00221424 = 0;
    D_00221428 = 0;
    func_00453608((void *)base, 0, size);
    base = D_00221430;
    return (base + 0x3F) & 0xFFFFFFC0;
}
