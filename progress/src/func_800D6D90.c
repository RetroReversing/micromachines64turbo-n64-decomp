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

s32 playSfxAtPosition();
s32 respawnCarOnTrack();
s32 func_800D5600();
extern s32 raceObjectCount;
extern char raceObjects[];

int abs(int);
void func_800D6D90(void *arg0) {
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_v0;
    void *temp_s0;

    var_s1 = 0;
    if (var_s1 < raceObjectCount) {
        do {
            if (M2C_FIELD(arg0, u16 *, 0x52) != var_s1) {
                temp_s0 = (var_s1 * 0x270) + raceObjects;
                if ((M2C_FIELD(temp_s0, u16 *, 0x160) == 0) && (M2C_FIELD(temp_s0, u8 *, 0x12E) == 0)) {
                    var_v0 = abs(M2C_FIELD(temp_s0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0));
                    if (var_v0 < 0x3200) {
                        var_v0_2 = abs(M2C_FIELD(temp_s0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4));
                        if (var_v0_2 < 0x3200) {
                            var_v0_3 = abs(M2C_FIELD(temp_s0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8));
                            if (var_v0_3 < 0x3200) {
                                respawnCarOnTrack(temp_s0, 2);
                                playSfxAtPosition(0x13, 0, 0x80, temp_s0 + 0xD4);
                            }
                        }
                    }
                }
            }
            var_s1 += 1;
        } while (var_s1 < raceObjectCount);
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x4C) + 1;
    M2C_FIELD(arg0, u16 *, 0x4C) = temp_v0;
    if ((temp_v0 & 0xFFFF) == M2C_FIELD(arg0, u16 *, 0x50)) {
        func_800D5600(arg0);
    }
}
