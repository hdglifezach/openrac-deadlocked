/* cflags: @ee29 -O2 -G0 */
/* from E:/OpenRAC-Deadlocked/OpenRAC/games/rac3/decomp/src\boot_elf\core\1200E0.c */

typedef struct {
    s32 sock;
    volatile s32 len;
    s32 pad8;
    volatile s32 busy;
    s8 *pkt;
} St_120278;

extern volatile St_120278 D_001A5C90;
extern u8 D_001A5CC0[];
extern s32 func_0012D420(void);
extern s32 func_0012D470(void);
extern s32 func_00127CC0(s32, s8);
extern s32 func_00127CF0(s32);

s32 func_00128008(s8 *buf, s32 len)
{
    s32 count = 0;
    s32 i = 0;
    s32 r;
    s8 *pkt;
    s8 *dst;

    if (D_001A5C90.busy != 0) {
        return -1;
    }
    r = func_0012D420();
    pkt = (s8 *)((u32)D_001A5CC0 | 0x20000000);
    D_001A5C90.busy = 1;
    D_001A5C90.pkt = pkt;
    dst = pkt + 0xC;
    while (--len != -1) {
        if (*buf == '\n') {
            *dst++ = '\r';
            if (++i >= 0x100) {
                break;
            }
        }
        *dst++ = *buf++;
        count++;
        if (++i >= 0x100) {
            break;
        }
    }
    D_001A5C90.len = i + 0xC;
    *(u16 *)pkt = D_001A5C90.len;
    if (func_00127CC0(D_001A5C90.sock, pkt[7]) < 0) {
        D_001A5C90.busy = 0;
        if (r != 0) {
            func_0012D470();
        }
        return -1;
    }
    while (D_001A5C90.busy != 0) {
        ((void (*)(s32))func_00127CF0)(D_001A5C90.sock);
    }
    if (r != 0) {
        func_0012D470();
    }
    return count;
}

