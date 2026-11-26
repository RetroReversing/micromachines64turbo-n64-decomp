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

s32 func_80044A90();                            /* extern */
s32 func_800577C0(void *, s32, s32, s32, s32, s32); /* extern */
s32 func_800579AC(void *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800588E4(s32);                             /* extern */
s32 func_800589B0(s32);                             /* extern */
s32 func_80058A58();                            /* extern */
s32 func_80058C94();                                /* extern */
s32 func_80059094();                            /* extern */
s32 func_8006D630();                            /* extern */
s32 func_800EB9F4(void *, u8, u8);              /* extern */
s32 func_800EBABC(void);                      /* extern */
s32 func_800F1D94(s32);                         /* extern */
extern s32 D_80093274;
extern void *D_80096A0C;
extern void *D_80108220;

void func_800F28C4(void) {
int __repair_literal;

    s16 var_v0_2;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_3;
    u8 temp_v0_2;
    u8 temp_v1_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0;

    func_80059094();
    var_s1 = 0;
    func_80058A58();
    func_80044A90();
    func_8006D630();
    var_v0 = 0 << 7;
__repair_literal = 0;

    if (D_80093274 > __repair_literal) {
        do {
            temp_s0 = var_v0 + 0x320 + D_80108220;
            func_800F1D94(var_s1);
            (*(s32 *)((s8 *)temp_s0 + 0)) = 0;
            (*(s32 *)((s8 *)temp_s0 + 4)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 0x18)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 0x1A)) = 0;
            (*(s16 *)((s8 *)temp_s0 + 0x5C)) = -1;
            (*(s16 *)((s8 *)temp_s0 + 0x24)) = 0;
            temp_v0 = (var_s1 * 0x2C) + 0x72C + D_80108220;
            (*(s32 **)((s8 *)temp_s0 + 0x74)) = temp_v0;
            (*(s32 *)((s8 *)temp_v0 + 0x1C)) = 0;
            (*(s32 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 0x20)) = 0;
            (*(s32 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 0x24)) = -0x1F4;
            (*(s16 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 0x14)) = -0x2AA;
            (*(s16 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 0x16)) = 0;
            (*(s16 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 0x18)) = 0;
            (*(s32 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 4)) = 0;
            (*(s32 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 8)) = 0;
            (*(s32 *)((s8 *)(*(s32 **)((s8 *)temp_s0 + 0x74)) + 0xC)) = 0;
            temp_v0_2 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
            if ((((temp_v0_2 == 0xB) | (temp_v0_2 == 3)) != 0) || ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 4)) {
                func_800EBABC();
                (*(s16 *)((s8 *)temp_s0 + 0x1E)) = (s16) (func_800589B0(0) & 0xFF);
                (*(s32 *)((s8 *)temp_s0 + 0x48)) = func_800588E4(0);
                if ((*(u8 *)((s8 *)D_80096A0C + 0x296D)) != 0) {
                    (*(s8 *)((s8 *)temp_s0 + 0x1C)) = 3;
                    (*(s32 *)((s8 *)temp_s0 + 0x20)) = 0x1000;
                } else {
                    (*(s8 *)((s8 *)temp_s0 + 0x1C)) = 0;
                    (*(s32 *)((s8 *)temp_s0 + 0x20)) = 0x400;
                }
            } else {
                (*(s32 *)((s8 *)temp_s0 + 0x20)) = 0x400;
                (*(s32 *)((s8 *)temp_s0 + 0x48)) = func_800588E4(var_s1);
                (*(s8 *)((s8 *)temp_s0 + 0x1C)) = 0;
                if ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 2) {
                    var_v0_2 = (var_s1 / 2) + 0xC;
                } else {
                    var_v0_2 = func_800589B0(var_s1) & 0xFF;
                }
                (*(s16 *)((s8 *)temp_s0 + 0x1E)) = var_v0_2;
                func_800EB9F4(temp_s0, (*(u8 *)((s8 *)(D_80096A0C + (var_s1 * 0x10)) + 0x298C)), (*(u8 *)((s8 *)(D_80096A0C + (var_s1 * 0x10)) + 0x298B)));
            }
            (*(s8 *)((s8 *)temp_s0 + 0x7E)) = 0;
            var_v0_3 = func_80058C94();
            temp_v1_2 = var_v0_3;
            if (temp_v1_2 < 0) {
                var_v0_3 = temp_v1_2 + 3;
            }
            (*(s8 *)((s8 *)temp_s0 + 0x7F)) = (s8) ((temp_v1_2 - ((var_v0_3 >> 2) * 4)) + 4);
            temp_s0_2 = temp_s0 + 0x28;
            func_800579AC(temp_s0_2, 3, 1, 0, 0, -1, 0x40, 0x58);
            func_800577C0(temp_s0_2, 0x80, 0x80, 0x80, 0, 0x1000);
            var_s1 += 1;
            var_v0 = var_s1 << 7;
        } while (var_s1 < D_80093274);
    }
    temp_v1_3 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    if (temp_v1_3 != 9) {
        if ((s32) temp_v1_3 < 0xA) {
            if ((s32) temp_v1_3 < 5) {
                if ((s32) temp_v1_3 < 2) {
                    return;
                }
                goto block_22;
            }
        } else if (temp_v1_3 == 0xB) {
block_22:
            func_800579AC(D_80108220 + 0x2B0, 3, 1, 1, 0x1C, -0x10, 0x40, 0x10);
            func_800579AC(D_80108220 + 0x290, 3, 1, 1, 0x1C, 2, 0x40, 0xC);
            func_800579AC(D_80108220 + 0x2F0, 3, 1, 1, -0x80, 0x44, 0x80, 0xC);
            func_800579AC(D_80108220 + 0x2D0, 1, 1, 1, -0x80, 0x58, 0x80, 0x10);
        }
    } else {
        func_800579AC(D_80108220 + 0x2A8, 3, 1, 1, -0x20, -0x38, 0x40, 0x40);
        func_800579AC(D_80108220 + 0x2C8, 3, 0, 0, -0x60, 0xC, 0x40, 0x40);
        func_800579AC(D_80108220 + 0x2E8, 3, 2, 0, 0x20, 0xC, 0x40, 0x40);
        (*(s8 *)((s8 *)D_80108220 + 0x31E)) = 0;
    }
}
