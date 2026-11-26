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

s32 __osPfsRWInode(void *, M2C_UNK *, M2C_UNK, u32); /* extern */
s32 __osPfsReleasePages(void *, M2C_UNK *, u8, u32, u16 *); /* extern */
M2C_UNK bzero(M2C_UNK *, M2C_UNK);                  /* extern */
s32 func_8007C6D0(s32, s32, s32, M2C_UNK *);        /* extern */
s32 func_8007D880(s32, s32, s32, M2C_UNK *, s32);   /* extern */
s32 func_8007E270(void *, s32, s32, s32 *);         /* extern */
s32 __osPfsSelectBank(void *, M2C_UNK);                 /* extern */

s32 osPfsDeleteFile(void *arg0, s32 arg1, s32 arg2, s32 arg4) {
    s32 sp11F;
    s32 unksp13D;
    u8 sp18[0x100];
    u8 sp118[0x6];
    s32 sp138;
    u16 sp13C;
    s32 temp_a1;
    s32 var_v0;
    u32 var_s0;
    u8 var_s2;
    u8 var_s3;
    s32 temp;

    temp = arg1 & 0xFFFF;
    (void)&temp_a1;
    temp_a1 = temp;
    if (((temp_a1 == 0) | (arg2 == 0)) != 0) {
        return 5;
    }
    var_v0 = func_8007E270(arg0, temp_a1, arg4, &sp138);
    if ((var_v0 == 0) && ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0)))) {
        do { var_v0 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + sp138) & 0xFFFF, sp118); } while (0);
        if (var_v0 == 0) {
      s32 sp11E;
            do { var_s3 = sp11E; } while (0);
            var_s2 = sp11F;
            var_s0 = var_s3 & 0xFF;
            if (var_s0 < (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
loop_8:
                var_v0 = __osPfsRWInode(arg0, sp18, 0, var_s0);
                if (var_v0 == 0) {
                    do { do { do { var_v0 = __osPfsReleasePages(arg0, sp18, var_s2, var_s0, &sp13C); } while (0); } while (0); } while (0);
                    if (var_v0 == 0) {
                        do { do { do { var_v0 = __osPfsRWInode(arg0, sp18, 1, var_s0); } while (0); } while (0); } while (0);
                        if (var_v0 == 0) {
                            if ((sp13C == 1) || (var_s3 = (u8) sp13C, var_s2 = unksp13D, var_s0 = var_s3 & 0xFF, ((var_s0 < (u8) M2C_FIELD(arg0, u8 *, 0x64)) == 0))) {
                                if (var_s3 < (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                                    bzero(sp118, 0x20);
                                    return func_8007D880(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + sp138) & 0xFFFF, sp118, 0);
                                }
                                goto block_15;
                            }
                            goto loop_8;
                        }
                    }
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0;
            }
block_15:
            var_v0 = 3;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
