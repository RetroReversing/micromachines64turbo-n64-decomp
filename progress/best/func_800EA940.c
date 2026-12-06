/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 guLookAtReflect(s32 *, s32, s32, s32, f32, s32, s32, s32, s32); /* extern */
s32 guLookAt(s32 *, s32, s32, f32, s32, s32, s32, f32); /* extern */
s32 guOrtho(s32 *, f32, f32, f32, f32, f32, f32, s32); /* extern */
s32 osVirtualToPhysical(s32 *);                 /* extern */
extern s32 gfxCursor;
extern s32 D_800AD1F0;
extern void *renderState[];
extern f32 D_800CDEF0;
extern f32 D_800CDEF4;
extern f32 D_800CDEF8;
extern s32 D_800CDEFC;
extern f32 D_800CDF00;
extern f32 D_800CDF04;
extern s32 D_801005E8;
extern s32 *D_80125FD4;
extern s32 *D_80125FD8;

void func_800EA940(s32 arg0) {
    int arg0_flag;
    s32 sp24[2];
    s32 *temp_a0;
    s32 temp_f20;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s0_3;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_v1;
    void *temp_v1_2;
    s32 *temp;

    temp = (*(s32 **)((s8 *)(renderState[0]) + 0x11308));
    D_80125FD8 = temp;
    (*(s32 **)((s8 *)(renderState[0]) + 0x11308)) = (s32 *) ((*(s8 **)((s8 *)(renderState[0]) + 0x11308)) + 0x40);
    temp_a0 = (*(s32 **)((s8 *)(renderState[0]) + 0x11308));
    D_80125FD4 = temp_a0;
    (*(s32 **)((s8 *)(renderState[0]) + 0x11308)) = (s32 *) ((*(s8 **)((s8 *)(renderState[0]) + 0x11308)) + 0x40);
    guOrtho(temp_a0, -160.0f, 160.0f, -120.0f, D_800CDEF0, D_800CDEF4, D_800CDEF8, (temp_f20 = ((f32)*(s32 *)&D_800CDEFC)));
    do { arg0_flag = !(arg0 & 0xFF); } while (0);
    if (!(arg0_flag)) {
s32 *__repair_cached_pointer = D_80125FD8;

        sp24[0] = temp_f20;
        sp24[1] = 0;
        guLookAtReflect(__repair_cached_pointer, (*(s32 *)((s8 *)&D_800AD1F0 + 0)), sp24[1], sp24[1], D_800CDF00, 0, 0, 0, 0);
        temp_v1 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
        (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (temp_v1 + 8);
        (*(s32 *)((s8 *)temp_v1 + 0)) = 0x03840010;
        (*(s32 *)((s8 *)temp_v1 + 4)) = (s32) (*(s32 *)((s8 *)&D_800AD1F0 + 0));
        temp_v1_2 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
        (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (temp_v1_2 + 8);
        (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0x03820010;
        (*(s32 *)((s8 *)temp_v1_2 + 4)) = (s32) ((*(s32 *)((s8 *)&D_800AD1F0 + 0)) + 0x10);
    } else {
        sp24[0] = 0;
        guLookAt(D_80125FD8, sp24[0], sp24[0], 700.0f, 0, 0, 0, D_800CDF04);
    }
    temp_s2 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (temp_s2 + 8);
    (*(s32 *)((s8 *)temp_s2 + 0)) = 0x01030040;
    temp_s0 = osVirtualToPhysical(D_80125FD4);
    (*(s32 *)((s8 *)temp_s2 + 4)) = (s32) ((temp_s0 - osVirtualToPhysical((*(s32 **)((s8 *)&gfxCursor + 0x1C)))) + 0x01000000);
    temp_s2_2 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (temp_s2_2 + 8);
    (*(s32 *)((s8 *)temp_s2_2 + 0)) = 0x01010040;
    temp_s0_2 = osVirtualToPhysical(D_80125FD8);
    (*(s32 *)((s8 *)temp_s2_2 + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical((*(s32 **)((s8 *)&gfxCursor + 0x1C)))) + 0x01000000);
    temp_s0_3 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (temp_s0_3 + 8);
    (*(s32 *)((s8 *)temp_s0_3 + 0)) = 0x01020040;
    (*(s32 *)((s8 *)temp_s0_3 + 4)) = osVirtualToPhysical(&D_801005E8);
}
