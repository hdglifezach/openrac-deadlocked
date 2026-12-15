/* cflags: @ee29 @eeas -O0 -G8 -fno-strict-aliasing */
/* NOTE: UYA twin port: rac3 func_L39_004E52B0 (L39 tier A, RC2 CBC) via port_full.py; needed typedef unsigned short RC2_INT_4E6030 and callees renamed to the landed func_L00_00521E30 / func_L00_00523C58 (first compile: COMPILE failed). EXPLICIT: the catalogue range starts with one 0xCDCDCDCD link-fill word (pref 0x0D,-0x3233(t6)) that the function does not contain, ignored (compare trimmed with landr.py LEAD:TAIL=4:0, plus the usual trailing alignment nop). */

typedef unsigned short RC2_INT_4E6030;
typedef struct { RC2_INT_4E6030 data[64]; } RC2_KEY_4E6030;

void func_L00_00521E30(unsigned long *d, RC2_KEY_4E6030 *key);
void func_L00_00523C58(unsigned long *d, RC2_KEY_4E6030 *key);

#define c2l(c, l) (l = ((unsigned long)(*((c)++))), \
                   l |= ((unsigned long)(*((c)++))) << 8L, \
                   l |= ((unsigned long)(*((c)++))) << 16L, \
                   l |= ((unsigned long)(*((c)++))) << 24L)

#define c2ln(c, l1, l2, n) { \
        c += n; \
        l1 = l2 = 0; \
        switch (n) { \
        case 8: l2 = ((unsigned long)(*(--(c)))) << 24L; \
        case 7: l2 |= ((unsigned long)(*(--(c)))) << 16L; \
        case 6: l2 |= ((unsigned long)(*(--(c)))) << 8L; \
        case 5: l2 |= ((unsigned long)(*(--(c)))); \
        case 4: l1 = ((unsigned long)(*(--(c)))) << 24L; \
        case 3: l1 |= ((unsigned long)(*(--(c)))) << 16L; \
        case 2: l1 |= ((unsigned long)(*(--(c)))) << 8L; \
        case 1: l1 |= ((unsigned long)(*(--(c)))); \
        } \
    }

#define l2c(l, c) (*((c)++) = (unsigned char)(((l)) & 0xff), \
                   *((c)++) = (unsigned char)(((l) >> 8L) & 0xff), \
                   *((c)++) = (unsigned char)(((l) >> 16L) & 0xff), \
                   *((c)++) = (unsigned char)(((l) >> 24L) & 0xff))

#define l2cn(l1, l2, c, n) { \
        c += n; \
        switch (n) { \
        case 8: *(--(c)) = (unsigned char)(((l2) >> 24L) & 0xff); \
        case 7: *(--(c)) = (unsigned char)(((l2) >> 16L) & 0xff); \
        case 6: *(--(c)) = (unsigned char)(((l2) >> 8L) & 0xff); \
        case 5: *(--(c)) = (unsigned char)(((l2)) & 0xff); \
        case 4: *(--(c)) = (unsigned char)(((l1) >> 24L) & 0xff); \
        case 3: *(--(c)) = (unsigned char)(((l1) >> 16L) & 0xff); \
        case 2: *(--(c)) = (unsigned char)(((l1) >> 8L) & 0xff); \
        case 1: *(--(c)) = (unsigned char)(((l1)) & 0xff); \
        } \
    }

void func_L00_005210AC(const unsigned char *in, unsigned char *out, long length,
                       RC2_KEY_4E6030 *ks, unsigned char *iv, int encrypt) {
    register unsigned long tin0, tin1;
    register unsigned long tout0, tout1, xor0, xor1;
    register long l = length;
    unsigned long tin[2];

    if (encrypt) {
        c2l(iv, tout0);
        c2l(iv, tout1);
        iv -= 8;
        for (l -= 8; l >= 0; l -= 8) {
            c2l(in, tin0);
            c2l(in, tin1);
            tin0 ^= tout0;
            tin1 ^= tout1;
            tin[0] = tin0;
            tin[1] = tin1;
            func_L00_00521E30(tin, ks);
            tout0 = tin[0];
            l2c(tout0, out);
            tout1 = tin[1];
            l2c(tout1, out);
        }
        if (l != -8) {
            c2ln(in, tin0, tin1, l + 8);
            tin0 ^= tout0;
            tin1 ^= tout1;
            tin[0] = tin0;
            tin[1] = tin1;
            func_L00_00521E30(tin, ks);
            tout0 = tin[0];
            l2c(tout0, out);
            tout1 = tin[1];
            l2c(tout1, out);
        }
        l2c(tout0, iv);
        l2c(tout1, iv);
    } else {
        c2l(iv, xor0);
        c2l(iv, xor1);
        iv -= 8;
        for (l -= 8; l >= 0; l -= 8) {
            c2l(in, tin0);
            tin[0] = tin0;
            c2l(in, tin1);
            tin[1] = tin1;
            func_L00_00523C58(tin, ks);
            tout0 = tin[0] ^ xor0;
            tout1 = tin[1] ^ xor1;
            l2c(tout0, out);
            l2c(tout1, out);
            xor0 = tin0;
            xor1 = tin1;
        }
        if (l != -8) {
            c2l(in, tin0);
            tin[0] = tin0;
            c2l(in, tin1);
            tin[1] = tin1;
            func_L00_00523C58(tin, ks);
            tout0 = tin[0] ^ xor0;
            tout1 = tin[1] ^ xor1;
            l2cn(tout0, tout1, out, l + 8);
            xor0 = tin0;
            xor1 = tin1;
        }
        l2c(xor0, iv);
        l2c(xor1, iv);
    }
    tin0 = tin1 = tout0 = tout1 = xor0 = xor1 = 0;
    tin[0] = tin[1] = 0;
}
