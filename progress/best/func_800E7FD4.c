/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

void func_800E7FD4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_a1;
    u8 var_v0;
    void *temp_v1;

    M2C_FIELD(arg0, s32 *, 0x874) = arg1;
    temp_v0 = arg3 & 0xFF;
    M2C_FIELD(arg0, s32 *, 0x87C) = temp_v0;
    var_a1 = 0;
    if (temp_v0 != 0) {
        var_v0 = 0 & 0xFF;
        do {
            temp_v1 = arg0 + (var_v0 * 0x30);
            do { M2C_FIELD(temp_v1, s32 *, 0x890) = 0; } while (0);
            do { M2C_FIELD(temp_v1, s32 *, 0x894) = 0; } while (0);
            do { M2C_FIELD(temp_v1, s32 *, 0x898) = 0; } while (0);
            do { M2C_FIELD(temp_v1, s32 *, 0x89C) = 0; } while (0);
            do { M2C_FIELD(temp_v1, s32 *, 0x8A0) = 0; } while (0);
            do { M2C_FIELD(temp_v1, s32 *, 0x8A4) = 0; } while (0);
            do { M2C_FIELD(temp_v1, s16 *, 0x8A8) = 0x100; } while (0);
            do { M2C_FIELD(temp_v1, s16 *, 0x8AA) = 0x100; } while (0);
            var_a1 += 1;
            var_v0 = var_a1 & 0xFF;
            do { M2C_FIELD(temp_v1, s16 *, 0x8AC) = 0x100; } while (0);
        } while (var_v0 != (arg3 & 0xFF));
    }
}
