/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes a value to the RSP status register (SP_STATUS at 0xA4040010). */ void writeSpStatus(s32 value) {
    *(volatile s32 *)0xA4040010 = value;
}
