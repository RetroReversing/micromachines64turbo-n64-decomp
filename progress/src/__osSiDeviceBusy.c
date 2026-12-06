/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the SI (serial interface) status register reports a DMA or I/O operation in progress (bits 0x3). */ s32 __osSiDeviceBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}
