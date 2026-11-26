/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 D_8009445C;
extern void *D_800AD1E4;
extern char D_800B2F60[];
extern char D_800B2F68[];

void func_80047250(void) {
    void **__base_D_800AD1E4;
    s8 temp_v0;
    s8 var_a1;
    void *temp_a0;
    void *temp_a1;
    void *temp_v1;
    void *temp_v1_2;

    var_a1 = 0;
    if (D_8009445C != 0) {
        do {
            __base_D_800AD1E4 = &D_800AD1E4;
            temp_a0 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_a0 + 8;
            M2C_FIELD(temp_a0, s32 *, 0) = (s32) (((((var_a1 * 2) + 0x86) & 0xFF) << 0x10) | 0x03000010);
            temp_v1 = (var_a1 * 0x10) + D_800B2F68;
            temp_v0 = var_a1 + 1;
            var_a1 = temp_v0;
            M2C_FIELD(temp_a0, s32 **, 4) = temp_v1;
        } while (temp_v0 < (s32) D_8009445C);
    }
    temp_a1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_a1 + 8;
    M2C_FIELD(temp_a1, s32 *, 0) = (s32) (((((D_8009445C * 2) + 0x86) & 0xFF) << 0x10) | 0x03000010);
    M2C_FIELD(temp_a1, s32 **, 4) = D_800B2F60;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    { void *__fence_temp_v1_2; do { do { __fence_temp_v1_2 = temp_v1_2; } while (0); } while (0); M2C_FIELD(__fence_temp_v1_2, s32 *, 0) = 0xBC000002; }
    { void *__fence_temp_v1_2; do { do { __fence_temp_v1_2 = temp_v1_2; } while (0); } while (0); M2C_FIELD(__fence_temp_v1_2, s32 *, 4) = (s32) (((D_8009445C + 1) << 5) - 0x80000000); }
}
