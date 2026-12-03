#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s16 func_8022517C_code_80222D60(s16 arg0);
void func_800E7FD4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800E80A8(void *arg0, s32 arg1, s8 arg2);

typedef struct {
    s32 w0;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
} Setup8;

typedef struct {
    s32 w[12];
} Setup48;

extern Setup8 D_802286F4[];
extern Setup48 D_80228734[];
extern char D_8024C2E8[];

void func_8022730C_code_80222D60(s16 arg0)
{
    s16 temp_v0;
    u8 *temp_s0;

    temp_v0 = func_8022517C_code_80222D60(arg0);
    if ((u16)temp_v0 < 8U) {
        temp_s0 = (arg0 * 0xB80) + D_8024C2E8;
        func_800E7FD4(temp_s0, D_802286F4[temp_v0].w0, 0, D_802286F4[temp_v0].b5);
        func_800E80A8(temp_s0, D_80228734[temp_v0].w[0], 1);
    }
}

