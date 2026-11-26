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

s32 __osPfsRWInode(void *, u16 (*)[], s32, s32); /* extern */

s32 corrupted_init(void *arg0, void *arg1) {
    s32 sp10[16];
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    u8 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    char *var_a2;
    u16 temp_a0;
    u32 temp_v1_2;
    void *temp_v0_2;
    void *var_v0_2;
    int temp;

    var_a1 = 0xFF;
    var_v0_2 = arg1 + 0xFF;
    do {
        M2C_FIELD(var_v0_2, s8 *, 0x101) = 0;
        var_a1 -= 1;
        var_v0_2 -= 1;
    } while (var_a1 >= 0);
    M2C_FIELD(arg1, u8 *, 0x100) = 0xFF;
    var_s3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
        var_s0 = 0 & 0xFF;
loop_4:
        var_s1 = 1;
        do
        {
          if (var_s0 == 0) {
              var_s1 = M2C_FIELD(arg0, s32 *, 0x60);
          }
        }
        while (0);
        temp_v0 = __osPfsRWInode(arg0, (u16 (*)[]) &sp10[0], 0, var_s0);
        temp = (temp_v0 != 0) & (temp_v0 != 3);
        var_v0 = temp_v0;
        if (!temp) {
            s32 temp2;
            var_a1 = var_s1;
            if (var_a1 < 0x80) {
                var_a2 = &(&sp10[0])[var_a1];
                do {
                    temp_a0 = *(u16 *)var_a2;
                    temp_v1 = temp_a0 & 0xFFFF;
                    var_a1 += 1;
                    if (temp_v1 >= M2C_FIELD(arg0, s32 *, 0x60)) {
                        temp_v1_2 = (u32) temp_v1 >> 8;
                        if (temp_v1_2 != var_s0) {
                            do { do { temp_v0_2 = arg1 + (((u32) (temp_a0 & 0xFF) >> 2) + ((temp_v1_2 & 7) << 5)); } while (0); } while (0);
                            M2C_FIELD(temp_v0_2, u8 *, 0x101) |= (1 << (var_s0 & 7));
                        }
                    }
                    var_a2 += 2;
                } while (var_a1 < 0x80);
            }/*__repair_loop_weight*/do {
            var_s3 += 1;} while (0);
            temp2 = var_s3 & 0xFF;
            var_s0 = temp2;
            if ((u32) (var_s3 & 0xFF) >= (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                goto block_14;
            }
            goto loop_4;
        }
    } else {
block_14:
        var_v0 = 0;
    }
    return var_v0;
}
