/* cflags: -O2 -G8 */
/* NOTE: 001599A8 by OG r7: timer interrupt handler (tick count D_0021DA08, base + T1_COUNT into D_0021DA10, then sync.l/ei as ExitHandler); undefined 8-byte externs give the lui+ld/sd macros; EXACT with remote cc.sh, standalone */
extern unsigned long D_0021DA00;
extern unsigned long D_0021DA08;
extern unsigned long D_0021DA10;

s32 func_001599A8(void) {
    D_0021DA08++;
    D_0021DA10 = D_0021DA00 + *(volatile u32 *)0x10000800;
    __asm__ __volatile__("sync.l\n\tei");
    return 0;
}
