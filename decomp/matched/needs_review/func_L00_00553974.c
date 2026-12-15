/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 28 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

typedef struct N_00517888 {
    long len;
    u8 *data;
    s32 fC;
    s32 tag;
    u8 flags;
    u8 hdrlen;
    u8 f16;
    u8 f17;
    struct N_00517888 *parent;
    struct N_00517888 *next;
    struct N_00517888 *child;
    s32 f24;
} N_00517888;

typedef struct S_00517888 {
    u32 count;
    u32 cap;
    N_00517888 *nodes;
    s32 flags;
} S_00517888;

extern s32 func_L00_00553F60(S_00517888 *, s32 *);

typedef struct C_00517B80 {
    u8 pad0[8];
    S_00517888 stk;
    u8 pad18[0x30];
    unsigned long regs[16];
    s32 (*cb)(struct C_00517B80 *, s32, unsigned long *, unsigned long, unsigned long, unsigned long);
    s32 cbarg;
    s32 cur;
    s32 append;
    N_00517888 *node;
} C_00517B80;

extern u8 D_004B09E0[];
extern u8 D_004B09E8[];
extern void func_L00_005535D0(void *, s32, s32, u8 *, s32, s32, s32);
extern s32 func_L00_00554480(N_00517888 *, long, u8 *);
extern void func_L00_00554250(N_00517888 *, s32);
extern s32 func_L00_00554010(N_00517888 *, N_00517888 *);
extern void func_L00_00553FE8(N_00517888 *, N_00517888 *);

s32 func_L00_00553974(C_00517B80 *ctx, s32 op, s32 ra, s32 rb, s32 rc) {
    unsigned long a, b, c;
    s32 idx;
    s32 ret;
    s32 keep;
    N_00517888 *node;
    u8 *str;

    a = (ra & 0x80) ? *(unsigned long *)((u8 *)ctx + (ra & 0xF) * 8 + 0x48) : ra;
    b = (rb & 0x80) ? *(unsigned long *)((u8 *)ctx + (rb & 0xF) * 8 + 0x48) : rb;
    c = (rc & 0x80) ? *(unsigned long *)((u8 *)ctx + (rc & 0xF) * 8 + 0x48) : rc;
    keep = op & 8;
    if (!keep) {
        ret = func_L00_00553F60(&ctx->stk, &idx);
        if (ret != 0) {
            return ret;
        }
        node = &ctx->stk.nodes[idx];
    } else {
        if (ctx->cur < 0) {
            return 2;
        }
        node = &ctx->stk.nodes[ctx->cur];
    }
    switch (op) {
    case 0:
        ctx->node = node;
        if (ctx->cb == 0) {
            return 4;
        }
        ctx->cb(ctx, ctx->cbarg, ctx->regs, a, b, c);
        break;
    case 1:
        ctx->node = node;
        if (ctx->cb == 0) {
            return 4;
        }
        ctx->cb(ctx, ctx->cbarg, ctx->regs, 2, a, b);
        if (node->len != 0 && (node->data[0] & 0x80)) {
            func_L00_00554250(node, 0);
        }
        break;
    case 2:
        func_L00_005535D0(node, a, b, 0, 0, c, 0);
        break;
    case 3:
        func_L00_00554480(node, a, 0);
        break;
    case 4:
        if (a != 0) {
            str = D_004B09E0;
        } else {
            str = D_004B09E8;
        }
        func_L00_005535D0(node, 0, 1, str, 1, 0, 0);
        return 0;
    case 8:
        node->tag = a;
        node->flags = (b & 0xC0) | (c & 0x2F);
        return 0;
    case 9:
        func_L00_00554250(node, a);
        return 0;
    default:
        return 3;
    }
    if (!keep) {
        if (ctx->cur >= 0) {
            N_00517888 *prev = &ctx->stk.nodes[ctx->cur];
            if (ctx->append) {
                func_L00_00554010(prev, node);
            } else {
                func_L00_00553FE8(prev, node);
            }
        }
        ctx->append = 0;
        ctx->cur = idx;
    }
    return 0;
}
