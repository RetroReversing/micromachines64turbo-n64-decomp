#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC(s32, s32, s32, void *);
void *func_80068BC0(void);
s32 func_800E4120(s32 *, s32, s32, s32, s32);
extern s32 D_800AD208;
extern s16 D_800B8652;
extern u16 D_800B8654;
extern s32 D_80125280;
extern s32 D_80125340;
extern u8 D_8012535C;
extern s32 D_8013283C;

void func_800556F8(u8 *arg0) {
    void *ptr;

    *(s16 *)(arg0 + 0x160) = 3;
    ptr = func_80068BC0();
    *(void **)(arg0 + 0x168) = ptr;
    *(s32 *)((u8 *)ptr + 0x10) = 0xA;
    *(s16 *)(arg0 + 0x16C) = 2;
    *(u16 *)((u8 *)*(void **)(arg0 + 0x168) + 4) = *(u16 *)(arg0 + 0xD6);
    *(u16 *)((u8 *)*(void **)(arg0 + 0x168) + 6) = *(u16 *)(arg0 + 0xDA);
    *(u16 *)((u8 *)*(void **)(arg0 + 0x168) + 8) = *(u16 *)(arg0 + 0xDE);
    *(s16 *)(arg0 + 0x16E) = 0;
    *(s16 *)(arg0 + 0x170) = 0;
    *(s16 *)(arg0 + 0x172) = 0;
    *(s32 *)(arg0 + 0x17C) = *(s32 *)(arg0 + 8);
    *(s16 *)(arg0 + 0x178) = 0;
    *(s16 *)(arg0 + 0x176) = 0;
    *(s32 *)(arg0 + 0x180) = 0x9C;
    *(s16 *)(arg0 + 0xCA) = 0;
    *(s16 *)(arg0 + 0xCC) = 0;
    *(s8 *)(arg0 + 0x98) = 1;
    *(s8 *)(arg0 + 0x24C) = 0;
    D_800B8654 = *(u16 *)(arg0 + 0xCE);
    D_800B8652 = 0;
    func_8002FCDC(6, 0, 0x80, arg0 + 0xD4);
    if (*(s16 *)(arg0 + 0x216) < D_800AD208) {
        s32 *base;

        if (D_8012535C != 0 && (*(base = &D_80125340)) > -(D_8013283C + 0x1F4)) {
            func_800E4120((s32 *)((s8 *)base - 0xC0), 0x1C2, 0x190, 0x190, 0x46);
        } else {
            func_800E4120(&D_80125280, 0xFA, 0xC8, 0xC8, 0x46);
        }
    }
}

