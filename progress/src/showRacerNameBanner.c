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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 getRacerNameBankEntry();
s32 getRacerName();
s32 startFadeMessage();
void *func_800CE9D0();
void *func_800CEB10();
extern u8 D_8009328E;
extern s32 gBannerPhase;
extern s32 updateRaceBannerTimer;

void showRacerNameBanner(s32 arg0) {
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_800CEB10(7);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x14) = 0xC7;
    }
    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 5;
    M2C_FIELD(temp_v0, s32 **, 4) = &updateRaceBannerTimer;
    if (D_8009328E != 0) {
        var_v0 = getRacerNameBankEntry(arg0 >> 1);
    } else {
        var_v0 = getRacerName(arg0);
    }
    startFadeMessage(1, var_v0);
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x16) = arg0;
    gBannerPhase = 2;
}
