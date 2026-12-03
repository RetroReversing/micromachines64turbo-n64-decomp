#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u8 f[32]; } CopyStruct8x32;
typedef struct { u8 f[32]; u32 f20; } CopyStruct8x36;

extern u8 D_8002686C[36];
extern u8 *D_800B2D98;
extern s32 D_800B2D6C;

void func_8004362C(void) {
    CopyStruct8x36 temp;
    u8 *record;
    u32 i = 0;

    *(CopyStruct8x32 *)&temp = *(CopyStruct8x32 *)D_8002686C;
    record = D_800B2D98;
    if (D_800B2D6C != 0) {
        do {
            if (*(u16 *)record == 0x1605) {
                u32 j = 0;
                do {
                    record[j] = temp.f[j];
                    j++;
                } while (j < 0x20U);
            }
            i++;
            record += 0x20;
        } while ((u32)D_800B2D6C > i);
    }
}

