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

s32 func_8002FCDC();
s32 func_80040FD8();
s32 func_8004AAC0();
s32 func_8004B210();
s32 func_800531E8();
s32 func_80071AD8();
void *func_800CE9D0();
s32 func_800CFA70();
s32 func_800D01F0();
s32 func_800D0308();
s32 func_800D0374();
s32 func_800D065C();
s32 func_800D0F68();
s32 func_800D1240();
extern u8 D_8009328E;
extern u8 D_80093295;
extern u8 D_8009418C;
extern u8 D_8009418D;
extern s32 D_80097430;
extern s32 D_800AD1A8;
extern s32 D_800AD1AC;
extern s32 D_800AD208;
extern s16 D_800BD39C;
extern char D_802081A8[];
extern s32 func_800CF388;

void func_800CFDEC(void) {
    u8 *__base_D_802081A8;
    s32 __index_D_802081A8;
    s32 sp10[3];
    s16 sp20[2];
    s16 var_s2;
    
    s32 var_v0_2;
    
    s32 var_a0;
    
    s32 var_a2;
    s32 var_v0;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;

    __base_D_802081A8 = 0;

    if ((D_8009418C != 0) && (func_800CFA70(sp20, &sp20[1], 1) & 0xFF)) {
        if (D_800AD1AC >= 3) {
            func_800D0308(sp20[1]);
        } else {
            func_800531E8(sp20[1]);
            func_800531E8(sp20[0]);
            if (sp20[1] != sp20[0]) {
                func_800D0374(sp20[1]);
                if (D_80097430 >= 3) {
                    func_800D01F0(sp20[1]);
                }
            }
            D_8009418C = 0;
            D_800AD1A8 = (s32) sp20[0];
            if ((func_800D01F0(sp20[0]) < D_800BD39C) && (D_8009418D == 0)) {
                temp_v0 = func_800CE9D0();
                M2C_FIELD(temp_v0, s16 *, 0) = 2;
                M2C_FIELD(temp_v0, s32 **, 4) = &func_800CF388;
                M2C_FIELD(temp_v0, s32 **, 0x10) = (void *) ((sp20[0] * 0x270) + D_802081A8);
                M2C_FIELD(temp_v0, s16 *, 0xC) = 0xFA;
                if (D_80093295 != 0) {
                    M2C_FIELD(temp_v0, s16 *, 0xC) = 0x65;
                }
                M2C_FIELD(temp_v0, s8 *, 0x14) = 0;
                var_s2 = 0;
                func_800D065C(sp20[0]);
            } else {
                var_s2 = 0;
                func_800D0F68(sp20[0]);
                func_800D1240(1);
                D_8009418D = 0;
            }
            if (D_800AD208 > 0) {
                var_v0 = 0 << 0x10;
                do {
                    temp_s1 = ((var_v0 >> 0x10) * 0x270) + D_802081A8;
                    if (M2C_FIELD(temp_s1, u16 *, 0x12E) == 0) {
                        M2C_FIELD(temp_s1, s16 *, 0x7C) = 0;
                        M2C_FIELD(temp_s1, s16 *, 0x7E) = 0;
                        temp_s0 = temp_s1 + 0x5C;
                        { void *__fence_temp_s0; do { __fence_temp_s0 = temp_s0; } while (0); func_8004AAC0(temp_s1 + 0x7C, __fence_temp_s0); }
                        sp10[0] = M2C_FIELD(temp_s1, s32 *, 0x1F4);
                        sp10[1] = M2C_FIELD(temp_s1, s32 *, 0x1F4);
                        sp10[2] = M2C_FIELD(temp_s1, s32 *, 0x1F4);
                        func_8004B210(temp_s0, sp10);
                        M2C_FIELD(temp_s1, s16 *, 0x222) = 0;
                        func_80071AD8(temp_s1);
                        func_80040FD8(temp_s1);
                        M2C_FIELD(temp_s1, s32 *, 0x84) = 0;
                        M2C_FIELD(temp_s1, s32 *, 0x88) = 0;
                        M2C_FIELD(temp_s1, s16 *, 0x3C) = 0;
                        M2C_FIELD(temp_s1, s16 *, 0x3E) = 0;
                        M2C_FIELD(temp_s1, s16 *, 0x40) = 0;
                        M2C_FIELD(temp_s1, s8 *, 0x9C) = 0;
                        M2C_FIELD(temp_s1, s16 *, 0x96) = 0;
                    }
                    var_v0_2 = var_s2 + 1;
                    var_s2 = var_v0_2;
                    var_v0 = var_s2 << 0x10;
                } while (var_v0_2 < D_800AD208);
            }
            func_8002FCDC(2, 0, 0x80, 0);
        }
        var_v0 = -1; if (D_800AD1AC == 2) {
            if (D_8009328E != 0) {
                var_a2 = 0;
                var_v0_2 = 0;
                if (D_800AD208 > 0) {
                    var_a0 = 0 << 0x10;
                    do {
                        var_s2 = var_v0_2 + 1;
                        __index_D_802081A8 = (var_a0 >> 0x10) * 0x270;
                        __base_D_802081A8 = D_802081A8;
                        if (M2C_FIELD((__base_D_802081A8 + __index_D_802081A8), u16 *, 0x12E) == 0) {
                            if ((s16) var_v0 < 0) {
                                var_v0 = var_a0 >> 0x11;
                            } else if (((s32) (var_v0_2 << 0x10) >> 0x11) == (s16) var_v0) {
                                var_a2 = 1;
                            }
                            var_s2 = var_v0_2 + 1;
                        }
                        var_v0_2 = var_s2;
                        var_a0 = var_v0_2 << 0x10;
                    } while (var_s2 < D_800AD208);
                }
                if (var_a2 & 0xFF) {
                    func_800CFDEC();
                }
            }
        }
    }
}
