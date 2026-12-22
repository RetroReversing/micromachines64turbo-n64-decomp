#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s16 startPositionalSound(s16, s32, s32, s32, s32 *);
s32 queueSoundChannelVolume(s16, s32, s32 *);
extern s16 D_800936DA;
/* Starts the sound cues for the current race HUD page (arg0 is the page id); most pages have none. */ void func_800D405C(u32 arg0)
{
  s32 cueParams[3];
  int cueDuration;
  s32 voiceIndex;
  s32 cueValue;
    s32 voice;
  switch (arg0)
  {
    case 0x4:
      cueParams[0] = 0x49F;
      cueValue = 0x94;
      cueParams[1] = cueValue;
      cueParams[2] = 0;
      return;

    case 0x5:
      cueParams[0] = 0x9F5;
      cueValue = 0xA12;
      cueParams[1] = cueValue;
      cueParams[2] = 0;
      return;

    case 0x1F:
      cueParams[0] = 0xFA8;
      cueParams[1] = 0xFD2;
      cueParams[2] = 0;
      block_9:
    voiceIndex = startPositionalSound(D_800936DA, 0x38, 0, 0, cueParams);

      cueDuration = 0x1E00;
      voice = voiceIndex; 
    queueSoundChannelVolume(voice, cueDuration, cueParams);


    case 0:

    case 1:

    case 2:

    case 3:

    case 36:

    case 37:

    case 38:

    case 39:

    case 40:

    case 41:

    case 42:

    case 43:

    case 44:

    case 45:

    case 46:

    case 47:

    case 48:

    case 49:

    case 50:

    case 51:

    case 52:

    case 53:

    case 54:

    case 55:

    case 56:

    case 57:

    case 58:

    case 59:

    case 60:

    case 61:

    case 62:

    case 63:

    case 64:

    case 65:

    case 66:

    case 67:

    case 68:

    case 69:

    case 70:

    case 71:

    case 72:

    case 73:

    case 74:

    case 75:

    case 76:

    case 77:

    case 78:

    default:
      return;

    case 0x21:
      cueParams[0] = 0xFA8;
      loop_goto_2:
      {
 cueParams[1] = 0xFD2;
      cueParams[2] = 0;
      queueSoundChannelVolume(startPositionalSound(D_800936DA, 0x38, 0, 0, cueParams), 0x1E00, cueParams);
      cueParams[0] = 0xD2C;
      cueParams[1] = 0x1EBA;
      cueParams[2] = -0x118;
      }
      if (0)
      {
          goto loop_goto_2;
      }
      loop_goto_1:
      {
      queueSoundChannelVolume(startPositionalSound(D_800936DA, 0x3B, 0, 0, cueParams), 0x2300, cueParams);
      }
      if (0)
      {
          goto loop_goto_1;
      }
      cueParams[0] = 0x372;
      cueParams[1] = 0x2A6D;
      cueParams[2] = -0x18F;
      voiceIndex = startPositionalSound(D_800936DA, 0x20, 0, 0, cueParams);
      voice = voiceIndex; cueDuration = 0x2300;
      queueSoundChannelVolume(voice, cueDuration, cueParams); return;

    case 0x22:
      cueParams[0] = 0xD23;
      cueParams[1] = 0x223;
      cueParams[2] = 0;
      queueSoundChannelVolume(startPositionalSound(D_800936DA, 0x38, 0, 0, cueParams), 0x1E00, cueParams);
      cueParams[0] = 0x62F;
      cueParams[1] = 0x232E;
      cueParams[2] = 0x74;
      voiceIndex = startPositionalSound(D_800936DA, 0x20, 0, 0, cueParams);
      cueDuration = 0x2300;
      voice = voiceIndex;
      queueSoundChannelVolume(voice, cueDuration, cueParams); return;

    case 0x23:
      cueParams[0] = 0xAB4;
      cueParams[1] = 0x114C;
      cueParams[2] = 0;
      queueSoundChannelVolume(startPositionalSound(D_800936DA, 0x38, 0, 0, cueParams), 0x1E00, cueParams);
      cueParams[0] = 0x1606;
      cueParams[1] = 0x1169;
      cueParams[2] = 0;
      voiceIndex = startPositionalSound(D_800936DA, 0x38, 0, 0, cueParams);
      cueDuration = 0x1E00;
      voice = voiceIndex;
      queueSoundChannelVolume(voice, cueDuration, cueParams); return;

  }

}


