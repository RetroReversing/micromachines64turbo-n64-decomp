#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 __osMotorAccess();
s32 waitForRumbleMessage();
s32 signalRumbleThread();
s32 setInterruptState();
s32 osMotorInit();
s32 osRecvMesg();
s32 osSendMesg();
extern char siEventMesgQueue[];
extern char gRumbleRequestQueue[];
extern char gRumbleReplyQueue[];
extern char rumblePakHandles[];
extern u8 rumbleMotorMask;
extern u8 rumbleEffectMask;
extern s8 gRumbleDirty;

/* Rumble thread: takes one request per loop (pak index and command), updates the motor and effect masks for that pak, then republishes the masks and marks them dirty. */
void func_80037C1C(void)
{
  void *msg;
  s32 padIdx;
  s32 cmdType;
  u8 effectMask;
  u8 motorMask;
  u8 keptEffect;
  s32 motorBit;
  s32 motorBitStop;
  u8 needsAck;
  s32 clearMask;
  s32 prevIntState;
  s32 pakOffset;
  void *pakPtr;
  for (;;)
  {
    osRecvMesg(gRumbleRequestQueue, &msg, 1);
    do
    {
      padIdx = *((s32 *) (((char *) msg) + 4));
    }
    while (0);
    do
    {
      cmdType = *((s32 *) (((char *) msg) + 0));
    }
    while (0);
    needsAck = *((u8 *) (((char *) msg) + 0xC));
    motorMask = rumbleMotorMask;
    do { effectMask = rumbleEffectMask; } while (0);
    osSendMesg(gRumbleReplyQueue, 0, 1);
    waitForRumbleMessage();
    switch (cmdType)
    {
    case 2:
      motorBit = 1 << padIdx;
      clearMask = ~motorBit;
      keptEffect = effectMask & clearMask;
      effectMask = keptEffect;
      motorMask &= clearMask;
      pakOffset = padIdx * 0x68;
      pakPtr = rumblePakHandles + pakOffset;
      if (osMotorInit(siEventMesgQueue, pakPtr, padIdx) == 0)
      {
        effectMask = keptEffect | motorBit;
        __osMotorAccess(pakPtr, 0);
      }
      break;
    case 1:
      if (((((s32) (effectMask & 0xFF)) >> padIdx) & 1) && (__osMotorAccess((padIdx * 0x68) + rumblePakHandles, 1) == 0))
      {
        motorMask |= 1 << padIdx;
      }
      break;
    case 0:
      if ((((s32) (effectMask & 0xFF)) >> padIdx) & 1)
      {
        motorBitStop = 1 << padIdx;
        clearMask = ~motorBitStop;
        keptEffect = effectMask & clearMask;
        effectMask = keptEffect;
        motorMask &= clearMask;
        pakOffset = padIdx * 0x68;
        pakPtr = rumblePakHandles + pakOffset;
        if (osMotorInit(siEventMesgQueue, pakPtr, padIdx) == 0)
        {
          effectMask = keptEffect | motorBitStop;
          __osMotorAccess(pakPtr, 0);
        }
      }
      break;
    }
    signalRumbleThread();
    prevIntState = setInterruptState(1);
    rumbleMotorMask = motorMask;
    do { rumbleEffectMask = effectMask; } while (0);
    gRumbleDirty = 1;
    setInterruptState(prevIntState);
    if (needsAck == 0)
    {
      continue;
    }
    osSendMesg(gRumbleReplyQueue, 0, 1);
  }
}
