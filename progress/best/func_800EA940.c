/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
M2C_UNK func_8007B520(s32, s32, s32, s32, f32, s32, s32, s32, s32, f32); /* extern */
M2C_UNK guOrtho(s32, f32, f32, f32, f32, f32, f32, f32); /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */

void func_800EA940(s32 arg0) {
    s32 sp28;
    f32 temp_f20;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s0_3;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_v1 = *(void **)0x800AD200;
    *(s32 *)0x80125FD8 = M2C_FIELD(temp_v1, s32 *, 0x11308);
    do { M2C_FIELD(temp_v1, s32 *, 0x11308) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x11308) + 0x40); } while (0);
    temp_v1_2 = *(s32 *)0x800AD200;
    { void *__fence_temp_v1_2; do { __fence_temp_v1_2 = temp_v1_2; } while (0); temp_a0 = M2C_FIELD(__fence_temp_v1_2, s32 *, 0x11308); }
    *(s32 *)0x80125FD4 = temp_a0;
    do { do { M2C_FIELD(temp_v1_2, s32 *, 0x11308) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0x11308) + 0x40); } while (0); } while (0);
    temp_f20 = *(f32 *)0x800CDEFC;
    guOrtho(temp_a0, -160.0f, 160.0f, -120.0f, *(f32 *)0x800CDEF0, *(f32 *)0x800CDEF4, *(f32 *)0x800CDEF8, temp_f20);
    if (!(arg0 & 0xFF)) {
        return;
    }
    sp28 = 0;
    func_8007B520(*(s32 *)0x80125FD8, M2C_FIELD((void *)0x800AD1F0, s32 *, 0), sp28, sp28, *(f32 *)0x800CDF00, 0, 0, 0, 0, temp_f20);
    temp_v1_3 = M2C_FIELD((void *)0x800AD1F0, M2C_UNK **, -0xC);
    M2C_FIELD((void *)0x800AD1F0, M2C_UNK **, -0xC) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0x03840010;
    M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) M2C_FIELD((void *)0x800AD1F0, s32 *, 0);
    temp_v1_4 = M2C_FIELD((void *)0x800AD1F0, M2C_UNK **, -0xC);
    M2C_FIELD((void *)0x800AD1F0, M2C_UNK **, -0xC) = (void *) (temp_v1_4 + 8);
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0x03820010;
    M2C_FIELD(temp_v1_4, s32 *, 4) = (s32) (M2C_FIELD((void *)0x800AD1F0, s32 *, 0) + 0x10);
    temp_s2 = M2C_FIELD((void *)0x800AD1E4, M2C_UNK **, 0);
    M2C_FIELD((void *)0x800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2 + 8);
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01030040;
    temp_s0 = osVirtualToPhysical(*(s32 *)0x80125FD4);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0 - osVirtualToPhysical(M2C_FIELD((void *)0x800AD1E4, s32 *, 0x1C))) + 0x01000000);
    temp_s2_2 = M2C_FIELD((void *)0x800AD1E4, M2C_UNK **, 0);
    do { M2C_FIELD((void *)0x800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_2 + 8); } while (0);
    M2C_FIELD(temp_s2_2, s32 *, 0) = 0x01010040;
    temp_s0_2 = osVirtualToPhysical(*(s32 *)0x80125FD8);
    M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD((void *)0x800AD1E4, s32 *, 0x1C))) + 0x01000000);
    temp_s0_3 = M2C_FIELD((void *)0x800AD1E4, M2C_UNK **, 0);
    M2C_FIELD((void *)0x800AD1E4, M2C_UNK **, 0) = (void *) (temp_s0_3 + 8);
    M2C_FIELD(temp_s0_3, s32 *, 0) = 0x01020040;
    M2C_FIELD(temp_s0_3, s32 *, 4) = osVirtualToPhysical(0x801005E8);
}
