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

s32 __rmonRCPrunning();                             /* extern */
s32 __rmonReadWordAt(s32 *);                        /* extern */
void *func_800841C0();                              /* extern */
extern u8 D_800C73D0;

s32 __rmonGetThreadStatus(s32 arg0, s32 arg1, void *arg2) {
    s32 *temp_a0;
    s32 var_a1;
s32 __repair_phase_var_a1;
    
    s32 var_v0;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_v0_2;
    void *var_a0;

    M2C_FIELD(arg2, s32 *, 0x14) = arg1;
    if (arg0 == 1) {
      s32 var_v0_1;
        var_v0_1 = 0x3E9;
      M2C_FIELD(arg2, s32 *, 0x18) = var_v0_1;
    } else {
      s32 var_v0_2_;
        var_v0_2_ = 0x3EA;
      M2C_FIELD(arg2, s32 *, 0x18) = var_v0_2_;
    }
    
    M2C_FIELD(arg2, s16 *, 0x10) = 1;
    M2C_FIELD(arg2, s16 *, 0x12) = 0;
    M2C_FIELD(arg2, s16 *, 0x24) = 0;
    M2C_FIELD(arg2, s16 *, 0x26) = 0;
    M2C_FIELD(arg2, s32 *, 0x30) = 0;
    if (arg0 == 1) {
        M2C_FIELD(arg2, M2C_UNK **, 0x2C) = (void *)0x04001000;
        M2C_FIELD(arg2, s32 *, 0x28) = 0x2A;
        if (__rmonRCPrunning() != 0) {
            M2C_FIELD(arg2, s32 *, 0xC) = 4;
            M2C_FIELD(arg2, s32 **, 0x20) = NULL;
            M2C_FIELD(arg2, s32 *, 0x1C) = 0;
        } else {
            M2C_FIELD(arg2, s32 *, 0xC) = arg0;
            temp_a0 = __rmonReadWordAt((s32 *)0x04080000) + 0x04001000;
            M2C_FIELD(arg2, s32 **, 0x20) = temp_a0;
            var_a1 = __rmonReadWordAt(temp_a0);
            if ((var_a1 & 0xFC00003F) == 0xD) {
                var_a1 = 0xD;
            }
            if (D_800C73D0 != 0) {
                M2C_FIELD(arg2, s16 *, 0x10) = 2;
                M2C_FIELD(arg2, s16 *, 0x24) = 2;
                M2C_FIELD(arg2, s16 *, 0x26) = 4;
            }
            M2C_FIELD(arg2, s32 *, 0x1C) = var_a1;
        }
        goto block_26;
    }
    var_a0 = func_800841C0();
    if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
loop_12:
        if (M2C_FIELD(var_a0, s32 *, 0x14) != arg1) {
            var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0xC);
            if (M2C_FIELD(var_a0, s32 *, 4) != -1) {
                goto loop_12;
            }
        }
        __repair_phase_var_a1 = M2C_FIELD(var_a0, s32 *, 4);
        if (__repair_phase_var_a1 != -1) {
            M2C_FIELD(arg2, s32 *, 0x28) = __repair_phase_var_a1;
            temp_v1_2 = M2C_FIELD(var_a0, u16 *, 0x10);
            var_v0_2 = 1;
            if (temp_v1_2 != 0) {
                var_v0_2 = temp_v1_2;
            }
            M2C_FIELD(arg2, s32 *, 0xC) = (s32) var_v0_2;
            M2C_FIELD(arg2, s32 **, 0x20) = (s32 *) M2C_FIELD(var_a0, s32 **, 0x11C);
            var_a1 = *M2C_FIELD(var_a0, s32 **, 0x11C);
            if ((var_a1 & 0xFC00003F) == 0xD) {
                var_a1 = 0xD;
            }
            M2C_FIELD(arg2, s32 *, 0x1C) = var_a1;
            M2C_FIELD(arg2, M2C_UNK **, 0x2C) = var_a0;
            temp_v1_2 = M2C_FIELD(var_a0, u16 *, 0x12);
            if (temp_v1_2 & 1) {
                M2C_FIELD(arg2, s16 *, 0x10) = 2;
                M2C_FIELD(arg2, s16 *, 0x24) = 2;
                M2C_FIELD(arg2, s16 *, 0x26) = 4;
            } else if (temp_v1_2 & 2) {
                M2C_FIELD(arg2, s16 *, 0x10) = 2;
                M2C_FIELD(arg2, s16 *, 0x24) = 1;
                M2C_FIELD(arg2, s16 *, 0x26) = 2;
            }
block_26:
            return 0;
        }
        goto block_17;
    }
block_17:
    return -2;
}
