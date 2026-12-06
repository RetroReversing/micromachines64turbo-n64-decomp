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

s32 findNearestObjectHit(void *, void *);                  /* extern */
s32 func_8004AAC0(s16 *, s32 *);       /* extern */
s32 loadTransformMatrix(s32 *);                   /* extern */
s32 setTransformOrigin(s32 *);                   /* extern */
s32 transformPointByMatrix(s16 *, s32 *);            /* extern */
s32 func_8006EA90(void *);                      /* extern */
extern s32 D_80094190;
extern s32 D_800941E8;
extern s32 viewCamera;
extern s32 D_800B2750;
extern s32 D_800B2770;
extern u16 D_800B2772;
extern u16 D_800B2776;
extern s16 D_800B2780;
extern s32 D_800B2790;
extern s32 D_801D6020;

s32 func_8003E8D0(void *arg0, void *arg1, s32 arg2, s16 arg3) {
    s16 sp10[6];
    s32 *temp_s0;
    s16 temp_a2;
    s32 temp_lo;
    s32 temp_t1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_a0_2;
    u16 temp_a0_0;
    u32 temp_a1;
    u32 temp_v0;
    u32 temp_t0;
    u32 __repair_branch_temp_v0_0;
    u8 temp_a0_8;
    u8 *__base_D_801D6020;
    u8 *__base_D_800941E8;
    void *temp_a0;
    void *temp_s4;

    temp_s4 = (*(s32 **)((s8 *)arg1 + 0));
    temp_a0 = (*(s32 **)((s8 *)arg1 + 8));
    temp_a1 = (u8) (*(u8 *)((s8 *)temp_a0 + 9)) >> 4;
    temp_t1 = (*(u8 *)((s8 *)temp_a0 + 9)) & 0xF;
    temp_a0_0 = (*(volatile u16 *)((s8 *)temp_a0 + 0));
    temp_a0_8 = (*(volatile u8 *)((s8 *)temp_a0 + 8));
    __base_D_801D6020 = (u8 *)&D_801D6020;
    temp_t0 = *(__base_D_801D6020 + (temp_a0_0 << 6) + ((temp_a1 * 8) + temp_t1));
    __base_D_800941E8 = (u8 *)&D_800941E8;
    temp_t0 = *(__base_D_800941E8 + (temp_a0_8 * 0x10) + temp_t0);
    (*(s16 *)((s8 *)arg0 + 0x166)) = (s16) temp_t0;
    { s32 sub = (temp_t0 << 8) - (*(s16 *)((s8 *)temp_s4 + 0xC)); (*(s16 *)((s8 *)arg0 + 0xCE)) = (s16) sub; }
    (*(s16 *)((s8 *)arg0 + 0xCA)) = 0;
    (*(s16 *)((s8 *)arg0 + 0xCC)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x9C)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x99)) = 1;
    temp_a2 = arg2 + 0xC;
    if (((temp_a1 - 1) & 0xFFFE) == 4) {
        temp_v0 = (*(u32 *)((s8 *)temp_s4 + 0x80));
        temp_v0 = temp_v0 + (temp_v0 >> 0x1F);
        var_s3 = (s32) temp_v0 >> 1;
    } else {
        var_s3 = (temp_a1 * 2) + 1;
        var_s3 = var_s3 * (*(u32 *)((s8 *)temp_s4 + 0x80));
        var_v0_2 = var_s3;
        if (var_s3 < 0) {
            var_v0_2 = var_s3 + 0xF;
        }
        var_s3 = var_v0_2 >> 4;
    }
    if (((temp_t1 - 1) & 0xFFFE) == 4) {
        __repair_branch_temp_v0_0 = (*(u32 *)((s8 *)temp_s4 + 0x84));
        __repair_branch_temp_v0_0 = __repair_branch_temp_v0_0 + (__repair_branch_temp_v0_0 >> 0x1F);
        temp_lo = (s32) __repair_branch_temp_v0_0 >> 1;
    } else {
        temp_lo = (temp_t1 * 2) + 1;
        temp_lo = temp_lo * (*(u32 *)((s8 *)temp_s4 + 0x84));
        var_v0_3 = temp_lo;
        if (temp_lo < 0) {
            var_v0_3 = temp_lo + 0xF;
        }
        temp_lo = var_v0_3 >> 4;
    }
    sp10[4] = temp_a2;
    sp10[5] = arg3;
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = temp_t0 << 8;
    func_8004AAC0(sp10, &D_800B2750);
    setTransformOrigin(&viewCamera);
    loadTransformMatrix(&D_800B2750);
    transformPointByMatrix(&sp10[4], &D_800B2770);
    (*(s16 *)((s8 *)&D_800B2780 + 0)) = ((*(s16 *)((s8 *)arg1 + 4)) * (*(u32 *)((s8 *)temp_s4 + 0x80))) + var_s3 + D_800B2772;
    (*(s16 *)((s8 *)&D_800B2780 + 2)) = (s16) (((*(s16 *)((s8 *)arg1 + 6)) * (*(u32 *)((s8 *)temp_s4 + 0x84))) + temp_lo + D_800B2776);
    (*(s16 *)((s8 *)&D_800B2780 + 4)) = 0;
    temp_s0 = temp_s4 + 0x58;
    setTransformOrigin(temp_s0);
    loadTransformMatrix(temp_s0);
    transformPointByMatrix(&D_800B2780, &D_800B2790);
    (*(s32 *)((s8 *)arg0 + 0xD4)) = (s32) (*(s32 *)((s8 *)&D_800B2790 + 0));
    (*(s32 *)((s8 *)arg0 + 0xD8)) = (s32) (*(s32 *)((s8 *)&D_800B2790 + 4));
    (*(s32 *)((s8 *)arg0 + 0xDC)) = (s32) (*(s32 *)((s8 *)&D_800B2790 + 8));
    (*(s32 *)((s8 *)arg0 + 0)) = (s32) ((*(volatile s32 *)((s8 *)&D_800B2790 + 0)) << 8);
    (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((*(s32 *)((s8 *)&D_800B2790 + 4)) << 8);
    do { do { (*(s32 *)((s8 *)arg0 + 8)) = (s32) ((*(s32 *)((s8 *)&D_800B2790 + 8)) << 8); } while (0); } while (0);
    (*(s16 *)((s8 *)arg0 + 0x3C)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x3E)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x40)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x84)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x12C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x1F4)) = (s32) D_80094190;
    do { do { (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) (*(s32 *)((s8 *)arg0 + 8)); } while (0); } while (0);
    do { do { func_8006EA90(arg0); } while (0); } while (0);
    var_v0 = findNearestObjectHit(arg0 + 0xD4, arg0 + 0xF4);
    if ((*(u16 *)((s8 *)arg0 + 0x11A)) == 7) {
        temp_a0_2 = (*(u16 *)((s8 *)arg0 + 0x11C));
        if ((u32) (temp_a0_2 - 5) >= 2U) {
            if (((s16) temp_a0_2 != 0x11) & ((s16) temp_a0_2 != 0xA)) {
                var_v0 = 0x2710;
            }
        }
    }
    return var_v0;
}
