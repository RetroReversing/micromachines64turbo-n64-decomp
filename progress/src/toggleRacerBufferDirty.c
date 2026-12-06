/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char racerBufferDirty[];

/* Flips the dirty flag of one race object's buffer record (12 bytes per record). */ void toggleRacerBufferDirty(s32 raceIndex) {
    s32 offset;

    offset = raceIndex * 0xC;
    *(racerBufferDirty + offset) = 1 - *(racerBufferDirty + offset);
}
