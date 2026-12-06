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

s32 playSfxAtPosition();
s32 func_80040FD8();
s32 func_8004AAC0();
s32 func_8004B210();
s32 func_800531E8();
s32 func_80071AD8();
void *func_800CE9D0();
s32 findLeaderAndLastPlace();
s32 func_800D01F0();
s32 func_800D0308();
s32 func_800D0374();
s32 func_800D065C();
s32 func_800D0F68();
s32 func_800D1240();
extern u8 D_8009328E;
extern u8 D_80093295;
extern u8 racePhysicsActive;
extern u8 D_8009418D;
extern s32 D_80097430;
extern s32 D_800AD1A8;
extern s32 D_800AD1AC;
extern s32 racerSlotCount;
extern s16 D_800BD39C;
extern char raceObjects[];
extern s32 func_800CF388;

void func_800CFDEC(void) {
    s32 sp10[3];
    s16 sp20[2];
    s16 var_s2;
    s16 var_a1;
    s32 var_a2;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;

    if ((racePhysicsActive != 0) && (findLeaderAndLastPlace(sp20, &sp20[1], 1) & 0xFF)) {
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
            racePhysicsActive = 0;
            D_800AD1A8 = (s32) sp20[0];
            if ((func_800D01F0(sp20[0]) < D_800BD39C) && (D_8009418D == 0)) {
                temp_v0 = func_800CE9D0();
                M2C_FIELD(temp_v0, s16 *, 0) = 2;
                M2C_FIELD(temp_v0, s32 **, 4) = &func_800CF388;
                M2C_FIELD(temp_v0, s32 **, 0x10) = (void *) ((sp20[0] * 0x270) + raceObjects);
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
            if (racerSlotCount > 0) {
                do {
                    temp_s1 = (var_s2 * 0x270) + raceObjects;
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
                    var_s2 = var_s2 + 1;
                } while (var_s2 < racerSlotCount);
            }
            playSfxAtPosition(2, 0, 0x80, 0);
        }
        if (D_800AD1AC == 2) {
            if (D_8009328E != 0) {
                var_a1 = -1;
                var_a2 = 0;
                var_s2 = 0;
                if (racerSlotCount > 0) {
                    do {
                        temp_s1 = (var_s2 * 0x270) + raceObjects;
                        if (M2C_FIELD(temp_s1, u16 *, 0x12E) == 0) {
                            if (var_a1 < 0) {
                                var_a1 = var_s2 >> 1;
                            } else if ((var_s2 >> 1) == var_a1) {
                                var_a2 = 1;
                            }
                        }
                        var_s2 = var_s2 + 1;
                    } while (var_s2 < racerSlotCount);
                }
                if (var_a2 & 0xFF) {
                    func_800CFDEC();
                }
            }
        }
    }
}
