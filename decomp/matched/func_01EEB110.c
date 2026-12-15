/* cflags: @ee296 -Os -G0 -mno-split-addresses */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* source: upstream PAL twin src/pal/net/01EEB110.c, unchanged; main (NTSC) retail bytes are identical (r9) */
#include "common.h"

typedef struct { char _p0[0x869C]; s32 f869C; } Type1;
extern char D_0019BAB0[];
extern s32 func_0011AE00(char *, char *, s32);
extern s32 func_01EEE070(s32);
extern s32 func_0011EB90(char *);
extern char *func_0011A700(char *, s32);

/* Parses a 7-character header line: stores the number that follows (600 when it is not one) and returns the start of the next line. */
char *func_01EEB110(Type1 *o, char *s) {
    char *p;

    if (func_0011AE00(s, D_0019BAB0, 7) != 0) {
        return 0;
    }
    s += 9;
    if (func_01EEE070(*s) == 0) {
        o->f869C = 600;
        return 0;
    }
    o->f869C = func_0011EB90(s);
    p = func_0011A700(s, 10);
    return p ? p + 1 : 0;
}
