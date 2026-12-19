#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* identical to func_80283FA8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087E10 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F3E0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsSelectBank in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in getPakStatus in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s8 D_8009A3D4;
extern u8 osPifRam;
extern s32 __osSiRawStartDma(s32, void *);
extern s32 __osPfsRequestOneChannel(s32);
extern s32 __osPfsGetOneChannelData(s32, void *);
extern s32 osRecvMesg(s32, void *, s32);

/* Reads the status of the controller pak on the given channel: asks the pak for
 * its data and returns a code: 2 when the status reports both busy bits, 1
 * when the pak id is not 0x100, 4 when the flag bit 4 is set, and otherwise
 * the result of the first request (0 on success). */
/* Reads the controller pak status on the given channel and returns a code: 2 if both busy bits are set, 1 if the pak id is wrong, 4 if bit 4 is set, else the DMA result. */ s32 func_8007F290(s32 msgQueue, s32 channel)
{
  int timeout;
  s32 status[2];
  s32 replyMsg[2];
  s32 dmaResult;
  void *pifRamPtr;
  timeout = 250;
  D_8009A3D4 = timeout;
  __osPfsRequestOneChannel(channel);
  pifRamPtr = &osPifRam;
  __osSiRawStartDma(1, pifRamPtr);
  osRecvMesg(msgQueue, replyMsg, 1);
  dmaResult = __osSiRawStartDma(0, pifRamPtr);
  osRecvMesg(msgQueue, replyMsg, 1);
  __osPfsGetOneChannelData(channel, status);
  if ((((u8 *) status)[2] & 1) && (((u8 *) status)[2] & 2))
  {
    return 2;
  }
  if ((((u16 *) status)[1] & 0x1ff) != 0x100)
  {
    return 1;
  }
  if (((u8 *) status)[2] & 4)
  {
    return 4;
  }
  return dmaResult;
}

