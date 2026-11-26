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

s32 __osContAddressCrc();
s32 __osContDataCrc();
s32 __osSiRawStartDma();
s32 func_800774C4();
s32 func_80077530();
s32 func_8007ACA0();
u32 func_8007F290();
s32 osRecvMesg();
extern s32 D_8009A3C0;
extern u8 D_800C68F0;
extern s8 D_800C6A00;
extern s32 D_800C6A3C;

u32 func_8007D880(s32 arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4) {
    s32 temp_s0;
    s32 var_s3;
    s32 var_v1;
    char *var_s1;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 var_s0;
    u32 var_v0;

    var_s1 = &D_800C6A00;
    var_s3 = 2;
    temp_a0 = arg2 & 0xFFFF;
    if (!((arg4 != 1) & (temp_a0 < 7U)) || (var_v0 = 0, (temp_a0 == 0))) {
        func_800774C4(temp_a0);
        if ((D_800C68F0 != 3) || (D_8009A3C0 != arg1)) {
            D_800C68F0 = 3;
            do { D_8009A3C0 = arg1; } while (0);
            var_v1 = 0;
            if (var_v1 < arg1) {
                do {
                    *(s8 *)var_s1 = 0;
                    var_v1 += 1;
                    var_s1 += 1;
                } while (var_v1 < arg1);
            }
            D_800C6A3C = 1;
            M2C_FIELD(var_s1, s8 *, 1) = 0x23;
            M2C_FIELD(var_s1, s8 *, 2) = 1;
            { char *__fence_var_s1; do { __fence_var_s1 = var_s1; } while (0); M2C_FIELD(__fence_var_s1, u8 *, 0) = 0xFF; }
            M2C_FIELD(var_s1, s8 *, 3) = 3;
            M2C_FIELD(var_s1, u8 *, 0x26) = 0xFF;
            M2C_FIELD(var_s1, u8 *, 0x27) = 0xFE;
        } else {
            var_s1 = &(&D_800C6A00)[arg1];
        }
        temp_a0_2 = arg2 & 0xFFFF;
        M2C_FIELD(var_s1, s8 *, 4) = (s8) (temp_a0_2 >> 3);
        M2C_FIELD(var_s1, s8 *, 5) = (s8) (__osContAddressCrc(temp_a0_2) | (arg2 << 5));
        func_8007ACA0(arg3, var_s1 + 6, 0x20);
        __osSiRawStartDma(1, &D_800C6A00);
        temp_s0 = __osContDataCrc(arg3);
        osRecvMesg(arg0, 0, 1);
for (;;)
{
        __osSiRawStartDma(0, &D_800C6A00);
        osRecvMesg(arg0, 0, 1);
        var_s0 = (u32) (M2C_FIELD(var_s1, u8 *, 2) & 0xC0) >> 4;
        if (var_s0 != 0) {
            var_s0 = 1;
            goto block_15;
        }
        if ((temp_s0 & 0xFF) != M2C_FIELD(var_s1, u8 *, 0x26)) {
            do { do { do { var_s0 = func_8007F290(arg0, arg1); } while (0); } while (0); } while (0);
            if (var_s0 == 0) {
                var_s0 = 4;
                goto block_15;
            }
        } else {
block_15:
            if (var_s0 == 4) {
                do { var_s3 -= 1; } while (0);
                if (var_s3 >= 0) {
                    continue;
                }
            }
        }
break;
}
        func_80077530();
        var_v0 = var_s0;
    }
    return var_s0;
}
