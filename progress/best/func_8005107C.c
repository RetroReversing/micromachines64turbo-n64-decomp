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

s32 func_800513E4();
s32 func_8005172C();
extern char D_80095D38[];
extern void *D_800B8440;
extern s32 D_800B8444;
extern u16 D_800B844A;
extern s32 D_800B844C;
extern s16 D_800B84AC;
extern s16 D_800B84D0;
extern void *D_800B84D8;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern s16 *D_800B8514;
extern u16 D_800B851C;
extern u16 D_800B851E;
extern u16 D_800B852A;
extern u16 D_800B852C;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern u16 D_800B853E;
extern s16 D_800B8540;

s32 func_8005107C(s32 arg0) {
    s16 temp_v0_3;
    s16 var_s0;
    s16 var_s3;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_s2;
    s32 var_v0_2;
    u16 temp_v1;
    u16 var_v0;
    u8 temp_v0;

    temp_a0 = M2C_FIELD(D_800B8440, u8 *, 4) & 0xC0 & 0xFF;
    var_s3 = 1;
    if (temp_a0 != 0) {
        D_800B84D8 = D_800B8440;
        var_a0 = (u16)((M2C_FIELD(D_800B8440, u16 *, 8) & 0x7FF) ^ 0x400);
        D_800B844A = var_a0;
        var_v0 = var_a0 | 0xF800;
        if (temp_a0 == 0x40) {
        goto block_24;
    }
        else {
            goto block_23;
        }}
    D_800B844C = D_800B8444;
    var_s2 = 1;
    var_a1 = 0;
    var_v0_2 = D_800B84E8 & 0x1FFF;
    var_a0 = 0;
    if (var_v0_2 < 0) {
        var_v0_2 += 0x7F;
    }
    D_800B851C = (u16) (var_v0_2 >> 7);
    D_800B851E = (u16) ((s32) (D_800B84EC & 0x1FFF) / 128);
    D_800B8530 = (s16) M2C_FIELD(D_800B8440, u8 *, 2);
    D_800B8540 = (s16) M2C_FIELD(D_800B8440, u8 *, 1);
    D_800B8532 = (s16) M2C_FIELD(D_800B8440, u8 *, 3);
    temp_v0 = M2C_FIELD(D_800B8440, u8 *, 0);
    do { temp_v0_2 = (u16) temp_v0; } while (0);
    do { D_800B853E = temp_v0_2; } while (0);
    if (temp_v0 == 0) {
        D_800B844C -= 1;
        var_a1 = 0x40;
        var_s3 = 2;
    }
    if (D_800B8540 == 0) {
        D_800B844C -= *D_800B8514;
        var_a0 = 0x40;
        var_s2 = 2;
    }
    if (D_800B8530 == 0x40) {
        var_s3 += 1;
    }
    if (D_800B8532 == 0x40) {
        var_s2 += 1;
    }
    D_800B853E += var_a1;
    D_800B8530 = (u16) D_800B8530 + var_a1;
    D_800B8540 = (u16) D_800B8540 + var_a0;
    D_800B8532 = (u16) D_800B8532 + var_a0;
    D_800B851C += var_a1;
    D_800B851E += var_a0;
    D_800B84AC = 0xFF;
    D_800B852C = 0;
    if ((var_s2 << 0x10) != 0) {
        do {
            D_800B852A = 0;
            if (var_s3 != 0) {
                var_s0 = var_s3;
                do {
                    func_800513E4();
                    D_800B844C += 1;
                    D_800B852A += 0x40;
                    temp_v0_3 = var_s0 - 1;
                    var_s0 = temp_v0_3;
                } while ((temp_v0_3 << 0x10) != 0);
            }
            D_800B844C += *D_800B8514 - var_s3;
            D_800B852C += 0x40;
            temp_v0_2 = var_s2 - 1;
            var_s2 = temp_v0_2;
        } while ((temp_v0_2 << 0x10) != 0);
    }
    if (D_800B84AC == 0xFF) {
        return func_8005172C() & 0xFF;
    }
    if ((M2C_FIELD(D_800B84D8, u8 *, 0) == M2C_FIELD(D_800B84D8, u8 *, 2)) || (M2C_FIELD(D_800B84D8, u8 *, 1) == M2C_FIELD(D_800B84D8, u8 *, 3))) {
        var_v0 = *(u16 *)(D_80095D38 + (D_800B84D0 * 2));
block_23:
        D_800B844A = var_v0;
block_24:
        return 1;
    }
    D_800B8440 = D_800B84D8;
    return func_8005107C(D_800B84D8) & 0xFF;
}
