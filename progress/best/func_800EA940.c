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
s32 func_8007B520(s32, s32, s32, s32, f32, s32, s32, s32, s32, f32, s32); /* extern */
s32 guOrtho(s32, f32, f32, f32, f32, f32, f32, f32); /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */

void func_800EA940(s32 arg0) {
    f32 temp_f20;
    s32 temp_a0;
    s32 temp_s0;
    
    void *temp_s0_3;
    void *temp_s2_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_v1 = *(void **)0x800AD200;
    *(s32 *)0x80125FD8 = (*(s32 *)((s8 *)temp_v1 + 0x11308));
    do { (*(s32 *)((s8 *)temp_v1 + 0x11308)) = (s32) ((*(s32 *)((s8 *)temp_v1 + 0x11308)) + 0x40); } while (0);
    temp_v1_2 = *(s32 *)0x800AD200;
    { void *__fence_temp_v1_2; do { __fence_temp_v1_2 = temp_v1_2; } while (0); temp_a0 = (*(s32 *)((s8 *)__fence_temp_v1_2 + 0x11308)); }
    *(s32 *)0x80125FD4 = temp_a0;
    do { do { (*(s32 *)((s8 *)temp_v1_2 + 0x11308)) = (s32) ((*(s32 *)((s8 *)temp_v1_2 + 0x11308)) + 0x40); } while (0); } while (0);
    guOrtho(temp_a0, -160.0f, 160.0f, -120.0f, *(f32 *)0x800CDEF0, *(f32 *)0x800CDEF4, *(f32 *)0x800CDEF8, (temp_f20 = *(f32 *)0x800CDEFC));
    if (!(arg0 & 0xFF)) {
        return;
    }
    func_8007B520(*(s32 *)0x80125FD8, (*(s32 *)((s8 *)((void *)0x800AD1F0) + 0)), 0, 0, *(f32 *)0x800CDF00, 0, 0, 0, 0, temp_f20, 0);
    temp_v1_3 = (*(s32 **)((s8 *)((void *)0x800AD1F0) + (-0xC)));
    (*(s32 **)((s8 *)((void *)0x800AD1F0) + (-0xC))) = (void *) (temp_v1_3 + 8);
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0x03840010;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = (s32) (*(s32 *)((s8 *)((void *)0x800AD1F0) + 0));
    temp_v1_4 = (*(s32 **)((s8 *)((void *)0x800AD1F0) + (-0xC)));
    (*(s32 **)((s8 *)((void *)0x800AD1F0) + (-0xC))) = (void *) (temp_v1_4 + 8);
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0x03820010;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = (s32) ((*(s32 *)((s8 *)((void *)0x800AD1F0) + 0)) + 0x10);
    temp_v1_3 = (*(s32 **)((s8 *)((void *)0x800AD1E4) + 0));
    (*(s32 **)((s8 *)((void *)0x800AD1E4) + 0)) = (void *) (temp_v1_3 + 8);
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0x01030040;
    temp_s0 = osVirtualToPhysical(*(s32 *)0x80125FD4);
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = (s32) ((temp_s0 - osVirtualToPhysical((*(s32 *)((s8 *)((void *)0x800AD1E4) + 0x1C)))) + 0x01000000);
    temp_s2_2 = (*(s32 **)((s8 *)((void *)0x800AD1E4) + 0));
    do { (*(s32 **)((s8 *)((void *)0x800AD1E4) + 0)) = (void *) (temp_s2_2 + 8); } while (0);
    (*(s32 *)((s8 *)temp_s2_2 + 0)) = 0x01010040;
    temp_s0 = osVirtualToPhysical(*(s32 *)0x80125FD8);
    (*(s32 *)((s8 *)temp_s2_2 + 4)) = (s32) ((temp_s0 - osVirtualToPhysical((*(s32 *)((s8 *)((void *)0x800AD1E4) + 0x1C)))) + 0x01000000);
    temp_s0_3 = (*(s32 **)((s8 *)((void *)0x800AD1E4) + 0));
    (*(s32 **)((s8 *)((void *)0x800AD1E4) + 0)) = (void *) (temp_s0_3 + 8);
    (*(s32 *)((s8 *)temp_s0_3 + 0)) = 0x01020040;
    (*(s32 *)((s8 *)((*(s32 **)((s8 *)((void *)0x800AD1E4) + 0))) + 4)) = osVirtualToPhysical(0x801005E8);
}
