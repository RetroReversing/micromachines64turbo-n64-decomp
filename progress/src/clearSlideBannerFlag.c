/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char slideBannerFlags[];

/* Clears the slide banner flag for the given id (low 8 bits) in slideBannerFlags. */ void clearSlideBannerFlag(s32 bannerId) {
    *(slideBannerFlags + (bannerId & 0xFF)) = 0;
}
