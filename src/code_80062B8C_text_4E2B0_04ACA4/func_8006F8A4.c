#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800494A0();
s32 func_80049530();
extern char D_802081A8[];
extern char D_802081AC[];
extern char D_802081B0[];
extern char D_802081E4[];
typedef struct { u16 f0; u8 pad[622]; } Row_D_802081E6;
extern Row_D_802081E6 D_802081E6[];
extern char D_802081E8[];

void func_8006F8A4(void *arg0) {
    s16 temp_v0;
    s32 raw_idx;

    s32 temp_s0;
    s32 temp_v0_2;
    void *temp_s3;
    int temp;
    int temp2;

    temp_v0 = (*(s16 *)((s8 *)arg0 + 0x266));
    raw_idx = temp_v0;
    temp_s0 = ((((raw_idx << 2) + raw_idx) << 3) - raw_idx) << 4;
    temp = (*(s16 *)((s8 *)arg0 + 0x268)) << 8;
    *(s32 *)(D_802081A8 + temp_s0) = temp;
    temp2 = (*(s16 *)((s8 *)arg0 + 0x26A)) << 8;
    *(s32 *)(D_802081AC + temp_s0) = temp2;
    temp_s3 = arg0 + 0x258;
    *(s16 *)(D_802081E4 + temp_s0) = (*(u16 *)((s8 *)arg0 + 0x3C)) - ((s32) (func_800494A0((*(s16 *)((s8 *)arg0 + 0xCE))) * 0x6AA) / 4096);
    D_802081E6[temp_v0].f0 = (*(u16 *)((s8 *)arg0 + 0x3E)) + ((s32) (func_80049530((*(s16 *)((s8 *)arg0 + 0xCE))) * 0x6AA) / 4096);
    if (((*(s16 *)((s8 *)temp_s3 + 2)) < 0x64) && ((*(s16 *)((s8 *)temp_s3 + 0xC)) < 0) && ((*(s16 *)((s8 *)arg0 + 0x40)) >= -0x63)) {
        temp_v0_2 = temp_v0 * 0x270;
        *(s16 *)(D_802081E8 + temp_v0_2) = -0x3E8;
        *(s32 *)(D_802081B0 + temp_v0_2) = *(s32 *)(D_802081B0 + temp_v0_2) - 0x1388;
    }
}


