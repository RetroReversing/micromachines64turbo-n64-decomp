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

u32 func_8007C6D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s3;
    s32 var_v1;
    s8 *temp_s4;
    char *var_s1;
    u32 temp_a0;
    u32 var_s0;

    func_800774C4();
    var_s1 = &D_800C6A00;
    var_s3 = 2;
    if ((D_800C68F0 != 2) || (D_8009A3C0 != arg1)) {
        D_800C68F0 = 2;
        D_8009A3C0 = arg1;
        var_v1 = 0;
        if (arg1 > 0) {
            do {
                *(s8 *)var_s1 = 0;
                var_v1 += 1;
                var_s1 += 1;
            } while (var_v1 < arg1);
        }
        D_800C6A3C = 1;
        M2C_FIELD(var_s1, u8 *, 0) = 0xFF;
        M2C_FIELD(var_s1, s8 *, 1) = 3;
        M2C_FIELD(var_s1, s8 *, 2) = 0x21;
        M2C_FIELD(var_s1, s8 *, 3) = 2;
        M2C_FIELD(var_s1, u8 *, 0x26) = 0xFF;
        M2C_FIELD(var_s1, u8 *, 0x27) = 0xFE;
    } else {
        var_s1 = &(&D_800C6A00)[arg1];
    }
    temp_a0 = arg2 & 0xFFFF;
    M2C_FIELD(var_s1, s8 *, 4) = (s8) (temp_a0 >> 3);
    M2C_FIELD(var_s1, s8 *, 5) = (s8) (__osContAddressCrc(temp_a0) | (arg2 << 5));
    __osSiRawStartDma(1, &D_800C6A00);
    osRecvMesg(arg0, 0, 1);
    temp_s4 = var_s1 + 6;
for (;;)
{
    __osSiRawStartDma(0, &D_800C6A00);
    osRecvMesg(arg0, 0, 1);
    var_s0 = (u32) (M2C_FIELD(var_s1, u8 *, 2) & 0xC0) >> 4;
    if (var_s0 != 0) {
        var_s0 = 1;
        goto block_14;
    }
    if ((__osContDataCrc(temp_s4) & 0xFF) != M2C_FIELD(var_s1, u8 *, 0x26)) {
        var_s0 = func_8007F290(arg0, arg1);
        if (var_s0 == 0) {
            var_s0 = 4;
            goto block_14;
        }
    } else {
        func_8007ACA0(temp_s4, arg3, 0x20);
block_14:
        if (var_s0 == 4) {
            var_s3 -= 1;
            if (var_s3 >= 0) {
                continue;
            }
        }
    }
break;
}
    func_80077530();
    return var_s0;
}
