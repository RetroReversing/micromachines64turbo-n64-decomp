#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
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

extern void *D_80096A0C;

s32 func_800EB104(void) {
    void *p80096A0C;
    void *p80096A0C_1;
    u8 __repair_frame[8];
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    u8 temp_a0;
    u8 temp_v1;
    void *var_v0_2;
    int temp;

    do {
        p80096A0C = D_80096A0C;
        temp_v1 = (*(u8 *)((s8 *)p80096A0C + 0x70));
p80096A0C = 0;
    } while (0);
    var_a2 = 2;
    if ((temp_v1 == 7) || (var_v0 = 2, (temp_v1 == 0xB))) {
  s32 temp2;
        var_v0_2 = D_80096A0C;
        p80096A0C_1 = D_80096A0C;
        temp2 = (s32) (*(u8 *)((s8 *)p80096A0C_1 + 0x6E));
        var_a1 = 0;
        if (temp2 > 0) {
for (;;)
{
            temp_a0 = *(u8 *)((s8 *)p80096A0C_1 + var_a1 + 0x75);
            if (((temp_a0 == 5) | (temp_a0 == 0x11)) == 0) {
                temp = (temp_a0 == 6) | (temp_a0 == 0xA);
                var_a2 = temp == 0;
            } else {
                var_a1 += 1;
                p80096A0C_1 = D_80096A0C;
                var_v0_2 = p80096A0C_1 + var_a1;
                if (var_a1 < (s32) (*(u8 *)((s8 *)D_80096A0C + 0x6E))) {
                    continue;
                }
            }
break;
}
        }
        var_v0 = var_a2;
    }
    return var_a2;
}

