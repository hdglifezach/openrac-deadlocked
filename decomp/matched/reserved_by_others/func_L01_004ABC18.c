/* cflags: @ee29 -O2 -G16 */
/* NOTE: L01_004ABC18 by OG r10: upstream PAL twin (same code as PAL L01_004C45F0, catalogue fingerprint); EXACT with remote cc.sh, standalone, relocations checked against US retail (audit_relocs) */
/* source: upstream PAL twin src/pal/overlays/shared/L01_004C45F0.c, function renamed to func_L01_004ABC18, symbols renamed to NTSC: D_L01_003AB180->D_L01_003AAD58, D_L01_00222058->D_L01_00221D88, D_L01_00223E00->D_L01_00223CC8 */
#include "common.h"

extern s32 D_L01_00222030;
extern s32 D_L01_00222038;
extern s32 D_L01_00221D88;
extern u8 D_L01_003AB120[28];
extern u8 D_L01_003AB140[28];
extern u8 D_L01_003AAD58[28];
extern u8 D_L01_00223DE0[16];
extern u8 D_L01_00223DF0[16];
extern u8 D_L01_00223CC8[16];


#define TABLE_CASE(kind, table, size) \
    case kind:                       \
        *(size) = sizeof(table);     \
        return &(table);



void *func_L01_004ABC18(void *arg0, s32 kind, s32 *size)
{
    switch (kind) {
    TABLE_CASE(14, D_L01_003AAD58, size)
    TABLE_CASE(13, D_L01_00221D88, size)
    TABLE_CASE(15, D_L01_00223CC8, size)
    default:
        return NULL;
    }
}

#undef TABLE_CASE
