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

s32 func_8008B610(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern volatile s32 D_800CCF58;
extern void *D_800CCF68;
extern void *D_800CCF6C;

s32 func_80087524(s32 arg0) {
    s32 sp18;
    s32 sp18_w1;
    void *sp1C;
    void *sp1C_w1;
    s32 temp_v0;

    if (D_800CCF6C != NULL) {
        sp1C = D_800CCF6C;
        D_800CCF6C = NULL;
        if (D_800CCF58 == 0) {
            D_800CCF58 = M2C_FIELD(sp1C, s32 *, 0x10);
        }
        (void)&temp_v0;
        do { temp_v0 = func_8008B610(sp1C, arg0, 0x80, 0x80, -1); } while (0);
        sp18 = temp_v0;
        D_800CCF58 = 0;
        return temp_v0;
    }
    sp1C_w1 = D_800CCF68;
    if (D_800CCF68 == NULL) {
        D_800CCF58 = 0;
        return 0;
    }
    if (D_800CCF58 == 0) {
        D_800CCF58 = M2C_FIELD(sp1C_w1, s32 *, 0x10);
    }
    (void)&temp_v0;
    do { temp_v0 = func_8008B610(sp1C_w1, arg0, 0x80, 0x80, -1); } while (0);
    sp18_w1 = temp_v0;
    D_800CCF58 = 0;
    return temp_v0;
}
