/* cflags: @ee29 @eeas -O2 -G8 -fno-strict-aliasing */
/* NOTE: rac3 UYA twin port; match ignores orphan words outside the function: lead 8 B (0xCDCDCDCD link fill / preceding epilog word in the catalogue range) */

struct S_004CBE68;

typedef struct S_004CBAA8_Item { u8 pad[0x8C]; s32 f8C; } S_004CBAA8_Item;

struct S_004CBE68;

extern S_004CBAA8_Item *func_L00_004F8B28(s32);

extern void func_L00_00507C68(struct S_004CBE68 *, struct S_004CBE68 *);

extern void func_L00_00507938();

/* OpenSSL ssl_sess.c timeout(): lh_delete, SSL_SESSION_list_remove, remove_session_cb, SSL_SESSION_free */
typedef struct S_004CBC38 {
    u8 pad0[0x44];
    void (*f44)(struct S_004CBC38 *, void *);
} S_004CBC38;
typedef struct P_004CBC38 {
    S_004CBC38 *ctx;
    s32 time;
    s32 cache;
} P_004CBC38;
typedef struct Sess_004CBC38 {
    u8 pad0[0x8C];
    s32 not_resumable;
    u8 pad90[0xA0 - 0x90];
    s32 timeout;
    u8 padA4[4];
    s32 time;
} Sess_004CBC38;
extern s32 func_L00_00520F08(void);
extern void func_L00_00520F70(s32, s32, s32, s32);
extern s32 func_L00_00520FC0(s32, s32);
extern void func_L00_00520F68(s32);

void func_L00_00507A30(Sess_004CBC38 *s, P_004CBC38 *p)
{
    s32 t;
    s32 c;

    t = func_L00_00520F08();
    func_L00_00520F70(t, s->time, s->timeout, 0);
    c = func_L00_00520FC0(t, p->time);
    func_L00_00520F68(t);
    if (c <= 0) {
        ((void *(*)(s32, void *))func_L00_004F8B28)(p->cache, s);
        func_L00_00507C68((struct S_004CBE68 *)p->ctx, (struct S_004CBE68 *)s);
        s->not_resumable = 1;
        if (p->ctx->f44 != 0) {
            p->ctx->f44(p->ctx, s);
        }
        ((s32 (*)(void *))func_L00_00507938)(s);
    }
}
