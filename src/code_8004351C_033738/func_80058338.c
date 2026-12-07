#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 emptyRecord[12];
extern void *memcpy(void *, const void *, unsigned int);

void func_80058338(void *arg0) {
    u8 sp[12];
    s32 i;
    s8 *temp_v0;
    s8 *temp_v1;
    s8 *temp_v0_2;

    memcpy(sp, emptyRecord, 12);
    *(s8 *)((s8 *)arg0 + 0xB) = 0;
    *(s16 *)((s8 *)arg0 + 0x36E) = 0;
    *(s16 *)((s8 *)arg0 + 0x370) = 0;
    *(s16 *)((s8 *)arg0 + 0x36A) = 0;
    *(s16 *)((s8 *)arg0 + 0x368) = 0;
    *(s16 *)((s8 *)arg0 + 0x36C) = 0;
    i = 0;
    do {
        temp_v0 = (s8 *)(i * 4 + (s32)arg0);
        *(s32 *)(temp_v0 + 0xC) = 0x7FFFFFFF;
        *(s32 *)(temp_v0 + 0xB8) = 0x7FFFFFFF;
        temp_v1 = (s8 *)arg0 + i;
        *(s8 *)(temp_v1 + 0x2BC) = 0;
        *(s8 *)(temp_v1 + 0x2E7) = 0;
        *(s32 *)(temp_v0 + 0x164) = 0x7FFFFFFF;
        *(s32 *)(temp_v0 + 0x210) = 0x7FFFFFFF;
        *(s8 *)(temp_v1 + 0x312) = 0;
        i++;
        *(s8 *)(temp_v1 + 0x33D) = 0;
    } while (i < 0x2B);
    *(s8 *)((s8 *)arg0 + 0x372) = 3;
    *(s8 *)((s8 *)arg0 + 0x373) = 3;
    *(s8 *)((s8 *)arg0 + 0x374) = 3;
    i = 0;
    do {
        *(s8 *)((s8 *)arg0 + i + 0x375) = 0x3F;
        i++;
    } while (i < 0x1D);
    i = 0;
    do {
        *(s8 *)((s8 *)arg0 + i + 0x392) = 0;
        i++;
    } while (i < 8);
    i = 0;
    do {
        temp_v0_2 = (s8 *)(((i * 2) + i) * 4 + (s32)arg0);
        memcpy(temp_v0_2 + 0x39A, sp, 12);
        i++;
    } while (i != 0x1F);
}

