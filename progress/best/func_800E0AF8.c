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

M2C_UNK func_80029910(f32, f32);                    /* extern */
M2C_UNK func_8007B520(M2C_UNK *, s32, f32, f32, f32, f32, f32, f32, s32, f32, s32); /* extern */
s32 osVirtualToPhysical(M2C_UNK *);                       /* extern */
M2C_UNK guPerspective(M2C_UNK *, u16 *, f32, f32, f32, f32, f32); /* extern */
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200[];
extern f32 D_800CD900;
extern f32 D_800CD904;
extern f32 D_800CD908;
extern f32 D_800CD90C;
extern f32 D_800CD910;
extern f32 D_800CD914;
extern f32 D_800CD918;
extern f32 D_800CD91C;
extern M2C_UNK D_80100508;
extern M2C_UNK *D_8011EB78;
extern M2C_UNK *D_80125354;

void func_800E0AF8(void) {
    u16 sp30;
    f32 temp_fs0;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s0_3;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    D_80125354 = M2C_FIELD(D_800AD200[0], M2C_UNK **, 0x11308);
    M2C_FIELD(D_800AD200[0], M2C_UNK **, 0x11308) = (M2C_UNK *) (M2C_FIELD(D_800AD200[0], M2C_UNK **, 0x11308) + 0x40);
    D_8011EB78 = M2C_FIELD(D_800AD200[0], M2C_UNK **, 0x11308);
    M2C_FIELD(D_800AD200[0], M2C_UNK **, 0x11308) = (M2C_UNK *) (M2C_FIELD(D_800AD200[0], M2C_UNK **, 0x11308) + 0x40);
    func_80029910(D_800CD900, D_800CD904);
    temp_fs0 = D_800CD908;
    guPerspective(D_8011EB78, &sp30, 68.0f, 1.27f, temp_fs0, D_800CD90C, temp_fs0);
    temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xBC00000E;
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) sp30;
    func_8007B520(D_80125354, M2C_FIELD(&D_800AD1E4, s32 *, 0xC), -76.0f, 104.0f, D_800CD910, D_800CD914, D_800CD918, D_800CD91C, 0, temp_fs0, 0);
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0x03840010;
    M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) M2C_FIELD(&D_800AD1E4, s32 *, 0xC);
    temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0x03820010;
    M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) (M2C_FIELD(&D_800AD1E4, s32 *, 0xC) + 0x10);
    temp_s2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2 + 8);
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01030040;
    temp_s0 = osVirtualToPhysical(D_8011EB78);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0x1C))) + 0x01000000);
    temp_s2_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_2 + 8);
    M2C_FIELD(temp_s2_2, s32 *, 0) = 0x01010040;
    temp_s0_2 = osVirtualToPhysical(D_80125354);
    M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0x1C))) + 0x01000000);
    temp_s0_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s0_3 + 8);
    M2C_FIELD(temp_s0_3, s32 *, 0) = 0x01020040;
    M2C_FIELD(temp_s0_3, s32 *, 4) = osVirtualToPhysical(&D_80100508);
}
