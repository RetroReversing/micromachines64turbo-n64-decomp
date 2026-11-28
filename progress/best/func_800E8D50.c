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

s32 func_800E8BDC();
extern void *D_80096A0C;
extern u8 D_80100A48[];
extern char D_80100A8C[];

void func_800E8D50(void *arg0) {
  s32 __repair_temp_v1_2_wide;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u8 temp_v0;
    u8 temp_v1_2;
    u8 var_s2;
    u8 var_s3;
    
    
    int temp;
    s32 temp2;

    if ((u8) (*(u8 *)((s8 *)D_80096A0C + 0x2950)) < 3U) {
{
        var_s3 = 4;
        temp_v0 = 0;
        temp_v1_2 = 2;
}
} else {
        temp_v1_2 = (*(u8 *)((s8 *)D_80096A0C + 0x2950));
        temp_v0 = temp_v1_2;
        temp = temp_v1_2 + 2;
        var_s3 = temp;
    }
    var_s2 = temp_v0;
    if ((u32) (temp_v1_2 & 0xFF) >= temp_v0) {
        var_s0 = 0;
        for (;;) {
            temp_s1 = var_s2 & 0xFF;
loop_6:
            temp_v0 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
            temp_v1 = var_s0 & 0xFF;
            if ((temp_v0 == 4) || (temp_v0 == 6)) {
                var_v0 = temp_v1 < (s32) *((D_80100A48 + 0x44) + temp_s1);
            } else {
                var_v0 = temp_v1 < (s32) *(D_80100A48 + temp_s1);
            }
            if (var_v0 != 0) {
                var_s0 += 1;
                if (func_800E8BDC(arg0, var_s2 & 0xFF, var_s0 & 0xFF) != 3) {
                    goto loop_6;
                }
            } else {
                var_s2 += 1;
                var_s0 = 0;
                if (temp_v1_2 < (u32) (var_s2 & 0xFF)) {
                    goto block_14;
                }
                continue;
            }
            break;
        }
    } else {
block_14:
        if ((u32) (var_s3 & 0xFF) >= 7U) {
            var_s3 = 6;
        }
        temp_v1_2 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
        if (temp_v1_2 != 1) {
__repair_temp_v1_2_wide = temp_v1_2;
            temp2 = (s32) __repair_temp_v1_2_wide;
            if (temp2 >= 2) {
                if (__repair_temp_v1_2_wide != 2) {
                    return;
                }
                if ((u8) (*(u8 *)((s8 *)arg0 + 0x373)) < (u32) (var_s3 & 0xFF)) {
                    (*(u8 *)((s8 *)arg0 + 0x373)) = var_s3;
                    return;
                }
                return;
            }
            if (__repair_temp_v1_2_wide != 0) {
                return;
            }
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x372)) < (u32) (var_s3 & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x372)) = var_s3;
                return;
            }
            return;
        }
        if ((u8) (*(u8 *)((s8 *)arg0 + 0x374)) < (u32) (var_s3 & 0xFF)) {
            (*(u8 *)((s8 *)arg0 + 0x374)) = var_s3;
        }
    }
}
