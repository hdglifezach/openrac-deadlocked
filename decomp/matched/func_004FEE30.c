/* cflags: -O2 -G8 */
typedef struct { u8 pad[8]; void *vtable; } S;
extern u8 D_003D3508[];
extern void func_0015DB88(S *);
void func_004FEE30(S *p, u8 flag) {
    p->vtable = D_003D3508;
    if (flag & 1) {
        func_0015DB88(p);
    }
}
