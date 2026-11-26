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

s32 __osCheckId();
s32 __osPfsRWInode(void *, u16 (*)[], s32, s32); /* extern */

s32 osPfsFreeBlocks(void *arg0, s32 *arg1) {
    s32 sp10[16];
    s32 temp_s0;
    s32 var_a0;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    char *var_v1;

    var_s3 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        return 5;
    }
    { var_v0 = __osCheckId(arg0); }
    if (var_v0 == 0) {
        { var_s1 = 0; }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x64) > 0U) {
for (;;)
{
            temp_s0 = var_s1 & 0xFF;
            var_v0 = __osPfsRWInode(arg0, (u16 (*)[]) &sp10[0], 0, temp_s0);
            if (var_v0 == 0) {
                var_v0_2 = 1;
                if (temp_s0 == 0) {
                    { { { var_v0_2 = M2C_FIELD(arg0, s32 *, 0x60); } } }
                }
                var_a0 = var_v0_2;
                if (var_a0 < 0x80) {
                    var_v1 = &(&sp10[0])[var_a0];
                    do {
                        var_a0 += 1;
                        var_s3 += *(u16 *)var_v1 == 3;
                        var_v1 += 2;
                    } while (var_a0 < 0x80);
                }
                var_s1 += 1;
                if ((u32) (var_s1 & 0xFF) >= (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                    goto block_12;
                }
                continue;
            }
break;
}
        } else {
block_12:
            *arg1 = var_s3 << 8;
            var_v0 = 0;
        }
    }
    return var_v0;
}
