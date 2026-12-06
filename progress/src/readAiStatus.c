/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the audio interface status register (AI_STATUS at 0xA450000C). */ s32 readAiStatus(void) {
    return *(volatile s32 *)0xA450000C;
}
