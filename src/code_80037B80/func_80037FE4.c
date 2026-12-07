#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char rumbleChannels[];
extern char D_800B2624[];
extern char D_800B2628[];
extern char D_800B262C[];
extern char D_800B2630[];
extern char rumbleChannelActive[];
extern u8 rumbleActiveFlag;
inline static int inline_fn(s32 arg0)
{
  return arg0 == 0;
}

// Queues a rumble effect on a channel when rumble is enabled, the effect ids are not both zero, the duration is nonzero, and the channel is idle or the new priority beats the active one.
void func_80037FE4(s32 effectA, s32 effectB, s32 duration, s32 channel, u8 priority)
{
  s32 channelOffset;
  s32 channelOffsetReload;
  if ((((rumbleActiveFlag != 0) && (!(inline_fn(effectA) & inline_fn(effectB)))) && (duration != 0)) && (((channelOffset = channel * 0x18, (*(rumbleChannelActive + channelOffset)) == 0)) || (((u32) (priority & 0xFF)) > ((u8) (*((rumbleChannelActive + 1) + channelOffset))))))
  {
    channelOffsetReload = channel * 0x18;
    *((s32 *) (rumbleChannels + channelOffsetReload)) = duration;
    *((s32 *) (D_800B2624 + channelOffsetReload)) = effectA;
    *((s32 *) (D_800B2628 + channelOffsetReload)) = effectB;
    *((s32 *) (D_800B262C + channelOffsetReload)) = effectA;
    *((s32 *) (D_800B2630 + channelOffsetReload)) = effectB;
    *(rumbleChannelActive + channelOffsetReload) = 1;
    *((rumbleChannelActive + 1) + channelOffsetReload) = priority;
  }
}
