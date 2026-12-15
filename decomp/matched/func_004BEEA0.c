/* NOTE: 004BEEA0 by OG r8: map index 0-4 to 1-5 (switch; retail jump table D_003D1F50 = the same 5 case labels), then the last of 7 table entries (stride 12) whose flags bit 1 is set wins; the flags word must be s32 read as ((flags & 0xFF) >> 1) & 1 to get lbu + sra; EXACT with remote cc.sh, standalone */
typedef struct {
    u8 pad0[8];
    s32 flags;
} E_EEA0;
extern E_EEA0 D_001F87F0[];

s32 func_004BEEA0(u32 a0) {
    s32 r = 1;
    s32 i;
    switch (a0) {
    case 0:
        r = 1;
        break;
    case 1:
        r = 2;
        break;
    case 2:
        r = 3;
        break;
    case 3:
        r = 4;
        break;
    case 4:
        r = 5;
        break;
    }
    for (i = 0; i < 7; i++) {
        if (((D_001F87F0[i].flags & 0xFF) >> 1) & 1) {
            r = i;
        }
    }
    return r;
}
