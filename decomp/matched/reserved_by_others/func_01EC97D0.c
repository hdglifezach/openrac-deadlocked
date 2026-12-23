/* cflags: @ee296 -O2 -G0 -fno-thread-jumps */
/* NOTE: @ee296, verified with real ee-gcc 2.96 (vpscheck296.sh) */
/* hand decomp by OG r9 worker; -fno-thread-jumps keeps the p != 0 branch landing on the loop test (retail +0x24 -> +0x38) */
typedef struct Node { char _p0[0x4C]; struct Node *next; } Node;
typedef struct { char _p0[0x12C]; Node *head; } Mgr;
extern Mgr *D_00167F38;
extern Node *func_01EC98E8(void);

s32 func_01EC97D0(void) {
    Node *n = func_01EC98E8();
    Node *p;
    if (n != 0) {
        Mgr *m = D_00167F38;
        p = m->head;
        if (p == 0) {
            m->head = n;
            n->next = 0;
            p = m->head;
        }
        while (p != 0) {
            if (n == p) {
                return 0;
            }
            if (p->next == 0) {
                p->next = n;
                n->next = 0;
                return 0;
            }
            p = p->next;
        }
    }
    return 0;
}
