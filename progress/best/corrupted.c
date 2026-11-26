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

s32 __osPfsRWInode();

s32 corrupted(void *arg0, s32 arg1, void *arg2) {
    s32 temp_a1;
    
    s32 var_a1;
    s32 var_a3;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;
    char *var_a0;
    u32 temp_a1_2;
    u32 temp_a2;
    u8 var_s2;
    int temp;

    temp_a1 = arg1 >> 0x10;
    var_s2 = 0;
    var_s0 = 0;
    temp_a1_2 = temp_a1 & 0xFFFF;
    temp_a2 = temp_a1_2 >> 8;
    if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
        var_a3 = 0 & 0xFF;
for (;;)
{
        var_s3 = 1;
        if (var_a3 == 0) {
            var_s3 = M2C_FIELD(arg0, s32 *, 0x60);
        }
        if ((var_a3 == temp_a2) || (((s32) M2C_FIELD((arg2 + (((u32) (temp_a1 & 0xFF) >> 2) + ((temp_a2 & 7) << 5))), u8 *, 0x101) >> (var_a3 & 7)) & 1)) {
            if (var_a3 != M2C_FIELD(arg2, u8 *, 0x100)) {
                temp_a2 = __osPfsRWInode(arg0, arg2, 0, var_a3);
                var_v0 = temp_a2;
                temp = (temp_a2 != 0) & (temp_a2 != 3);
                if (!temp) {
                    do { M2C_FIELD(arg2, u8 *, 0x100) = var_s2; } while (0);
                    goto block_9;
                }
            } else {
block_9:
                var_a1 = var_s3;
                if ((var_s0 < 2) & (var_a1 < 0x80)) {
                    { var_a0 = (var_a1 * 2) + arg2; }
                    do {
                        var_a1 += 1;
                        var_s0 += *(u16 *)var_a0 == temp_a1_2;
                        var_a0 += 2;
                    } while ((var_s0 < 2) & (var_a1 < 0x80));
                }
                var_v0 = 2;
                if (var_s0 < 2) {
                    goto block_13;
                }
            }
        } else {
block_13:
            var_s2 += 1;
            var_a3 = var_s2 & 0xFF;
            if ((u32) (var_s2 & 0xFF) >= (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                goto block_14;
            }
            continue;
        }
break;
}
    } else {
block_14:
        var_v0 = var_s0;
    }
    return (s32) var_a0;
}
