/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 4 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

unsigned long func_L00_005285FC(u8 *p) {
    return (unsigned long)p[0x48] | (u32)(p[0x49] << 8) | ((unsigned long)p[0x4A] << 16) | ((unsigned long)p[0x4B] << 24);
}
