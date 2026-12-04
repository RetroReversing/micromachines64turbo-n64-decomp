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

s32 func_80049630(s32, s32);                        /* extern */
s32 func_80058C94();                              /* extern */
s32 func_800E3F14(void *);                      /* extern */
extern u8 D_80093288;
extern u8 D_8009444C;
extern u8 D_800B2FE4;
extern u32 D_80125018;
extern u8 D_8012535C;
extern s32 D_80125360;
extern s32 D_8013283C;
extern s32 D_80132848;

int abs(int);
void func_800E3C3C(void *arg0) {
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1_2;

    if (D_8012535C != 0)
    {
        if ((((D_80125360 + 0x400) & 0xFFF) < 0x800))
        {
            D_80125018 = (s32) (abs(D_80125360) * (((*(s32 *)((s8 *)arg0 + 0x18)) - D_8013283C) + (((*(s32 *)((s8 *)arg0 + 0x18)) - D_8013283C) * 1))) / (s32) (D_80132848 - D_8013283C);
        }
        else
        {
            var_v0 = abs(D_80125360);
            D_80125018 = ((s32) ((0x800 - var_v0) * ((D_80132848 - (*(s32 *)((s8 *)arg0 + 0x18))) + ((D_80132848 - (*(s32 *)((s8 *)arg0 + 0x18))) * 1))) / (s32) (D_80132848 - D_8013283C));
        }
    }
    func_800E3F14(arg0);
    var_v1_2 = (*(s32 *)((s8 *)arg0 + 0x70));
    temp_v1 = (*(s32 *)((s8 *)arg0 + 0x6C));
    if (D_8012535C != 0)
    {
        temp_v1 = D_80125018 - temp_v1;
    }
    var_v0_2 = -temp_v1;
    (*(u16 *)((s8 *)arg0 + 4)) = (u16) var_v0_2;
    (*(u16 *)((s8 *)arg0 + 0)) = (u16) (func_80049630(var_v1_2, (*(s32 *)((s8 *)arg0 + 0x10))) - 0x400);
    if ((D_8009444C != 0) && (D_80093288 == 0))
    {
        (*(u16 *)((s8 *)arg0 + 4)) = (u16) ((*(u16 *)((s8 *)arg0 + 4)) + ((s32) (func_80058C94() - 0x8000) / (s32) ((D_800B2FE4 * 0xC8) + 0x7D0)));
        (*(u16 *)((s8 *)arg0 + 0)) = (u16) ((*(u16 *)((s8 *)arg0 + 0)) + ((s32) (func_80058C94(D_800B2FE4) - 0x8000) / (s32) ((D_800B2FE4 * 0xC8) + 0x7D0)));
    }
}

