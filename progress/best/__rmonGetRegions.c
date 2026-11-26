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

M2C_UNK __rmonSendReply(s32 *, s32, M2C_UNK);    /* extern */
extern s32 D_800C73E0;
extern u8 D_800C73E4;
extern s16 D_800C73E6;
extern s32 D_800C73EC;
extern s32 D_800C73F0;
extern s32 D_800C73F4;
extern s32 D_800C73F8;
extern s16 D_800C73FC;
extern s32 D_800C7400;
extern s32 D_800C7404;
extern s32 D_800C7408;
extern s16 D_800C740C;
extern s32 D_800C7410;
extern s32 D_800C7414;
extern s32 D_800C7418;
extern s16 D_800C741C;
extern s32 D_800C7420;
extern s32 D_800C7424;
extern s32 D_800C7428;
extern s16 D_800C742C;
extern s32 D_800C7430;
extern s32 D_800C7434;
extern s32 D_800C7438;
extern s16 D_800C743C;
extern s32 D_800C7440;
extern s32 D_800C7444;
extern s32 D_800C7448;
extern s16 D_800C744C;
extern s32 D_800C7450;

s32 __rmonGetRegions(void *arg0) {
    s32 *__base_D_800C73E0;
    s32 temp_a3;
    s32 temp_v0;

    temp_v0 = (-(M2C_FIELD(arg0, s8 *, 9) != 1) & 6) | 2;
    temp_a3 = (temp_v0 * 0x10) + 0x24;
    __base_D_800C73E0 = &D_800C73E0;
    (*__base_D_800C73E0) = temp_a3;
    D_800C73E6 = 0;
    D_800C73E4 = M2C_FIELD(arg0, u8 *, 4);
    D_800C7404 = 0x04001000;
    D_800C73F0 = temp_v0;
    D_800C7408 = 0x1000;
    D_800C740C = 7;
    D_800C7410 = 0x04001000;
    D_800C73F8 = 0x1000;
    D_800C73F4 = 0x04000000;
    D_800C73FC = 3;
    D_800C7400 = 0x04000000;
    D_800C73EC = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 >= 3) {
        D_800C7414 = 0x88200000;
        D_800C7418 = 0x6130;
        D_800C741C = 5;
        D_800C7424 = 4;
        D_800C7428 = 0x200000;
        D_800C7438 = 0x800000;
        D_800C7420 = 0;
        D_800C742C = 3;
        D_800C7430 = 0;
        D_800C7434 = 0x04002000;
        D_800C743C = 3;
        D_800C7440 = 0;
        D_800C7444 = 0x88206130;
        D_800C7448 = 0x9000;
        D_800C744C = 3;
        D_800C7450 = 0;
    }
    __rmonSendReply(__base_D_800C73E0, temp_a3, 1);
    return 0;
}
