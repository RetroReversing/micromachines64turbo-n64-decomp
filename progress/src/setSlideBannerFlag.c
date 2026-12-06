/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char slideBannerFlags[];

/* Marks the slide banner with the given id (low 8 bits) as set in slideBannerFlags. */ void setSlideBannerFlag(s32 bannerId) {
    *(slideBannerFlags + (bannerId & 0xFF)) = 1;
}
