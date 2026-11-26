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

s32 osVirtualToPhysical();
extern char D_800AD200[];

void func_800EEF9C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4) {
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_t0;
    void *temp_v1;
    void *temp_v1_2;

    temp_t0 = M2C_FIELD(M2C_FIELD(D_800AD200, s32 **, 0), s32 **, 0x1130C);
    M2C_FIELD(M2C_FIELD(D_800AD200, s32 **, 0), s32 **, 0x1130C) = (void *) (temp_t0 + 0x40);
    if (arg4 == 0) {
        M2C_FIELD(temp_t0, s16 *, 0) = arg0;
        M2C_FIELD(temp_t0, s16 *, 2) = arg1;
        M2C_FIELD(temp_t0, s16 *, 4) = -0x64;
        M2C_FIELD(temp_t0, s16 *, 6) = 0;
        M2C_FIELD(temp_t0, s16 *, 8) = 0;
        M2C_FIELD(temp_t0, s16 *, 0xA) = 0;
        M2C_FIELD(temp_t0, s8 *, 0xC) = 0;
        M2C_FIELD(temp_t0, s8 *, 0xD) = 0;
        M2C_FIELD(temp_t0, s8 *, 0xE) = 0x7F;
        M2C_FIELD(temp_t0, u8 *, 0xF) = 0xFF;
        M2C_FIELD(temp_t0, s16 *, 0x10) = (s16) (arg0 + 1);
        M2C_FIELD(temp_t0, s16 *, 0x12) = arg1;
        M2C_FIELD(temp_t0, s16 *, 0x14) = -0x64;
        M2C_FIELD(temp_t0, s16 *, 0x16) = 0;
        M2C_FIELD(temp_t0, s16 *, 0x18) = 0;
        M2C_FIELD(temp_t0, s16 *, 0x1A) = 0;
        M2C_FIELD(temp_t0, s8 *, 0x1C) = 0;
        M2C_FIELD(temp_t0, s8 *, 0x1D) = 0;
        M2C_FIELD(temp_t0, s8 *, 0x1E) = 0x7F;
        M2C_FIELD(temp_t0, u8 *, 0x1F) = 0xFF;
        M2C_FIELD(temp_t0, s16 *, 0x20) = (s16) (arg2 + 1);
        M2C_FIELD(temp_t0, s16 *, 0x22) = arg3;
    } else {
        M2C_FIELD(temp_t0, s16 *, 0) = arg0;
        M2C_FIELD(temp_t0, s16 *, 2) = arg1;
        M2C_FIELD(temp_t0, s16 *, 4) = -0x64;
        M2C_FIELD(temp_t0, s16 *, 6) = 0;
        M2C_FIELD(temp_t0, s16 *, 8) = 0;
        M2C_FIELD(temp_t0, s16 *, 0xA) = 0;
        M2C_FIELD(temp_t0, s8 *, 0xC) = 0;
        M2C_FIELD(temp_t0, s8 *, 0xD) = 0;
        M2C_FIELD(temp_t0, s8 *, 0xE) = 0x7F;
        M2C_FIELD(temp_t0, u8 *, 0xF) = 0xFF;
        M2C_FIELD(temp_t0, s16 *, 0x10) = arg0;
        M2C_FIELD(temp_t0, s16 *, 0x12) = (s16) (arg1 + 1);
        M2C_FIELD(temp_t0, s16 *, 0x14) = -0x64;
        M2C_FIELD(temp_t0, s16 *, 0x16) = 0;
        M2C_FIELD(temp_t0, s16 *, 0x18) = 0;
        M2C_FIELD(temp_t0, s16 *, 0x1A) = 0;
        M2C_FIELD(temp_t0, s8 *, 0x1C) = 0;
        M2C_FIELD(temp_t0, s8 *, 0x1D) = 0;
        M2C_FIELD(temp_t0, s8 *, 0x1E) = 0x7F;
        M2C_FIELD(temp_t0, u8 *, 0x1F) = 0xFF;
        M2C_FIELD(temp_t0, s16 *, 0x20) = arg2;
        M2C_FIELD(temp_t0, s16 *, 0x22) = (s16) (arg3 + 1);
    }
    M2C_FIELD(temp_t0, s16 *, 0x24) = -0x64;
    { void *__fence_temp_t0; do { __fence_temp_t0 = temp_t0; } while (0); M2C_FIELD(__fence_temp_t0, s16 *, 0x26) = 0; }
    M2C_FIELD(temp_t0, s16 *, 0x28) = 0;
    M2C_FIELD(temp_t0, s16 *, 0x2A) = 0;
    M2C_FIELD(temp_t0, s8 *, 0x2C) = 0;
    M2C_FIELD(temp_t0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_t0, s8 *, 0x2E) = 0x7F;
    M2C_FIELD(temp_t0, u8 *, 0x2F) = 0xFF;
    M2C_FIELD(temp_t0, s16 *, 0x30) = arg2;
    M2C_FIELD(temp_t0, s16 *, 0x32) = arg3;
    M2C_FIELD(temp_t0, s16 *, 0x34) = -0x64;
    M2C_FIELD(temp_t0, s16 *, 0x36) = 0;
    M2C_FIELD(temp_t0, s16 *, 0x38) = 0;
    M2C_FIELD(temp_t0, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_t0, s8 *, 0x3C) = 0;
    M2C_FIELD(temp_t0, s8 *, 0x3D) = 0;
    M2C_FIELD(temp_t0, s8 *, 0x3E) = 0x7F;
    M2C_FIELD(temp_t0, u8 *, 0x3F) = 0xFF;
    temp_s0 = osVirtualToPhysical(temp_t0, -0x64);
    temp_s0_2 = (temp_s0 - osVirtualToPhysical(M2C_FIELD(D_800AD200, s32 **, 0))) + 0x01000000;
    temp_v1 = M2C_FIELD(D_800AD200, s32 **, -0x1C);
    M2C_FIELD(D_800AD200, s32 **, -0x1C) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0x0400103F;
    M2C_FIELD(temp_v1, s32 *, 4) = temp_s0_2;
    temp_v1_2 = M2C_FIELD(D_800AD200, s32 **, -0x1C);
    M2C_FIELD(D_800AD200, s32 **, -0x1C) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB1000204;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x406;
}
