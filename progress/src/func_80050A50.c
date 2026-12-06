/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedSin12();                                /* extern */
extern s16 D_800B8420;
extern s16 dampScale;
extern s16 moveHeading;
extern s16 segmentHeading;
extern s16 D_800B8548;

void func_80050A50(void) {
    D_800B8420 = (s16) ((s32) (dampScale * fixedSin12()) >> 0xC);
    if ((segmentHeading - moveHeading) & 0x800) {
        D_800B8548 = 1;
        return;
    }
    D_800B8548 = 0;
}
