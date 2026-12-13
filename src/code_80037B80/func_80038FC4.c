#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void scaleRacerPhysicsValues(void *, s32); /* matched callee */
s32 applyPhysicsTuning(void *); /* extern */
extern s32 gRaceObjectCount;
extern s32 D_80094024;
extern s32 D_800941C0;
extern s32 D_800941C4;
extern s32 D_800941C8;
extern s32 D_800941CC;
extern u16 D_800941D2;
extern s32 maxGridCellValue;
extern u8 gRaceObjects[];
extern s16 D_802082C8;

/* Cycles one racer per tick (counter in D_80094024); for the racer due this tick, nudges its speed scale (0x124) toward a catch-up target based on its progress gap to the leader, then applies it. */ void func_80038FC4(void) {
    s16 temp_a2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_1;
s32 __repair_phase_temp_a1;
    
    
    s32 temp_lo_3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
s32 __repair_phase_temp_v0;
    s32 temp_v1;
s32 __repair_phase_temp_v1;
    
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    
    void *temp_s2;

    if (D_802082C8 == 0)
    {
        temp_v0 = D_80094024 + 1;
        D_80094024 = temp_v0;
        if (temp_v0 >= (gRaceObjectCount * 0xA))
        {
            D_80094024 = 0;
        }
        temp_v1 = D_80094024 / 10;
        { temp_s2 = ((u8 *) gRaceObjects) + temp_v1 * 0x270; }
        if ((D_80094024 == (temp_v1 * 0xA)) && ((*(s16 *)((s8 *)temp_s2 + 0x120)) != 0))
        {
            temp_s1 = ((*(s16 *)((s8 *)gRaceObjects + 0x13E)) * (temp_a1_1 = maxGridCellValue - 1)) + (*(s16 *)((s8 *)gRaceObjects + 0x142));
            temp_s0 = ((*(s16 *)((s8 *)temp_s2 + 0x13E)) * temp_a1_1) + (*(s16 *)((s8 *)temp_s2 + 0x142));
            applyPhysicsTuning(temp_s2);
            __repair_phase_temp_v1 = (s16)((*(s16 *)((s8 *)temp_s2 + 0x124)));
            var_a1 = __repair_phase_temp_v1 * D_800941CC;
            var_v0 = var_a1;
            if (var_a1 < 0)
            {
                var_v0 = var_a1 + 0xFFF;
            }
            var_a1 = var_v0 >> 0xC;
            temp_a1 = __repair_phase_temp_v1 * D_800941C8;
            var_v0 = temp_a1;
            if (temp_a1 < 0)
            {
                var_v0 = temp_a1 + 0xFFF;
            }
            temp_a1 = var_v0 >> 0xC;
            temp_a0 = temp_s1 - temp_s0;
            if (temp_s0 < temp_s1)
            {
                __repair_rows: { if (D_800941C4 < temp_a0)
                {
                    var_a0 = var_a1;
                }
                else
                {
                    var_a0 = __repair_phase_temp_v1 + ((s32) ((var_a1 - __repair_phase_temp_v1) * temp_a0) / (s32) D_800941C4);
                } }
if (0) goto __repair_rows;
                if (var_a0 >= 0x1001)
                {
                    s16 var_v0_3_a1;
                    var_v0_3_a1 = (u16) (*(s16 *)((s8 *)temp_s2 + 0x124)) - D_800941D2;
                    (*(s16 *)((s8 *)temp_s2 + 0x124)) = var_v0_3_a1; goto block_20;
                }
            }
            else
            {
                temp_a0_2 = temp_s0 - temp_s1;
                if (D_800941C0 < temp_a0_2)
                {
                    var_a0 = temp_a1;
                }
                else
                {
                    var_a0 = __repair_phase_temp_v1 - ((s32) ((__repair_phase_temp_v1 - temp_a1) * temp_a0_2) / (s32) D_800941C0);
                }
                if (var_a0 < 0x1000)
                {
                    s32 var_v0_3_a2;
                    var_v0_3_a2 = (u16) (*(s16 *)((s8 *)temp_s2 + 0x124)) + D_800941D2;
(*(s16 *)((s8 *)temp_s2 + 0x124)) = var_v0_3_a2;
block_20: ;
                }
            }
            var_a0 = var_a0 * (*(s16 *)((s8 *)temp_s2 + 0x122));
            do { var_a1 = var_a0; } while (0);
            if (var_a0 < 0)
            {
                var_a1 = var_a0 + 0xFFF;
            }
            scaleRacerPhysicsValues(temp_s2, var_a1 >> 0xC);
        }
    }
}

