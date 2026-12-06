/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 dmaRomToRam();
s32 osInvalDCache();
s32 osInvalICache();
extern char D_802288D0[];
extern char D_80228E30[];
extern char D_8022B2F4[];
extern char D_8022B300[];
extern char D_8022B312[];
extern char D_8022B320[];
extern char gAuxOverlayRam[];
extern char D_B00BD0D0[];
extern char gAuxOverlayRom[];

void func_80044618(void) {
    osInvalICache(D_80228E30, D_8022B2F4 - (s32) &D_80228E30);
    osInvalDCache(D_8022B300, D_8022B312 - (s32) &D_8022B300);
    dmaRomToRam(D_B00BD0D0, D_802288D0, gAuxOverlayRom - (s32) &D_B00BD0D0);
    bzero(D_8022B320, gAuxOverlayRam - (s32) &D_8022B320);
}
