/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the RDP (DPC_STATUS) reports a DMA transfer in progress (bit 0x100). */ s32 isDpDmaBusy(void) {
  s32 dpcStatus;
    dpcStatus = *(volatile s32 *)0xA410000C & 0x100;
    return dpcStatus != 0;
}
