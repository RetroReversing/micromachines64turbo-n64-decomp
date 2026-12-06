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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK dispatchRacerEffectState(void *);                      /* extern */
M2C_UNK func_8006F68C(void *);                      /* extern */
M2C_UNK findNearbyRaceObject(void *);                      /* extern */
M2C_UNK updateRacerPositionRecord(void *);                      /* extern */

void updateRacerPhase(void *arg0) {
    u16 temp_v0;
    void *temp_s1;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x25A) + M2C_FIELD(arg0, u16 *, 0x264);
    M2C_FIELD(arg0, u16 *, 0x25A) = temp_v0;
    temp_s1 = arg0 + 0x258;
    if ((s16) temp_v0 >= 0xFB) {
        M2C_FIELD(arg0, u16 *, 0x264) = (u16) -(s32) M2C_FIELD(arg0, u16 *, 0x264);
        playSfxAtPosition(0x25, 0, 0x80, arg0 + 0xD4);
    }
    if (M2C_FIELD(temp_s1, s16 *, 2) < 0x32) {
        M2C_FIELD(temp_s1, s16 *, 2) = 0x32;
        M2C_FIELD(temp_s1, s16 *, 0xC) = 0;
        M2C_FIELD(temp_s1, s16 *, 0xE) = -1;
    }
    func_8006F68C(arg0);
    if (M2C_FIELD(temp_s1, s16 *, 0xC) > 0) {
        if (M2C_FIELD(temp_s1, s16 *, 0xE) < 0) {
            findNearbyRaceObject(arg0);
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if (M2C_FIELD(temp_s1, s16 *, 0xE) >= 0) {
block_8:
        updateRacerPositionRecord(arg0);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x258) == 0) && (M2C_FIELD(temp_s1, s16 *, 0xC) == 0)) {
        dispatchRacerEffectState(arg0);
    }
}
