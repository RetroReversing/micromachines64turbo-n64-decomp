#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to __osLeoAbnormalResume in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 leoIntFlags;
extern u8 D_800C597C[];
extern void __osLeoResume(void);

/* Abnormal resume of the 64DD LEO ASIC. Waits for the PI DMA to go idle (PI_STATUS at
 * 0xA4600010), writes the saved command word with bit 28 set to the LEO command register
 * (0xA5000510), waits again, writes the saved word back, resumes LEO, resets PI and
 * sets the event bits in leoIntFlags. */
/* Abnormal resume of the 64DD LEO ASIC: waits for PI DMA to go idle, replays the saved command word with bit 28 set, restores it, resumes LEO and resets PI. */ void __osLeoAbnormalResume(void)
{
  void *leoCmdReg;
  u32 piStatus;
  u32 *savedCmdWords = (u32 *)(*(u8 **)(D_800C597C + 0x72A8) + 0x14);

  piStatus = *(volatile u32 *)0xA4600010;
  if (piStatus & 3)
    do
    {
      piStatus = *(volatile u32 *)0xA4600010;
    }
    while (piStatus & 3);
  leoCmdReg = (void *)0xA5000510;
  *(volatile u32 *)leoCmdReg = savedCmdWords[4] | 0x10000000;
  piStatus = *(volatile u32 *)0xA4600010;
  if (piStatus & 3)
    do
    {
      piStatus = *(volatile u32 *)0xA4600010;
    }
    while (piStatus & 3);
  piStatus = savedCmdWords[4];
  *(volatile u32 *)0xA5000510 = piStatus;
  __osLeoResume();
  *(volatile u32 *)0xA4600010 = 2;
  leoIntFlags |= 0x100401;
}

