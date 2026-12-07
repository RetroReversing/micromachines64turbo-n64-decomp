#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaRomToRam();
s32 setMasterVolumes();
s32 relocateAssetSegment();
s32 relocateVoiceRecord();
s32 setSegmentRecordLink();
extern char D_801CC4A0[];
extern char slotObjectTemplate[];
extern char D_B02D9450[];
extern char D_B03CEB30[];
extern char D_B03D0D10[];
extern char D_B03D1330[];

/* DMAs the two sound bank segments from ROM into RAM, relocates the voice record, and sets up the sound system. */ void func_80031774(void) {
    loop_goto_1:
    {
 dmaRomToRam(D_B03CEB30, D_801CC4A0, D_B03D0D10 - (s32) &D_B03CEB30);
    }
    if (0)
    {
        do { goto loop_goto_1; } while (0);
    }
    dmaRomToRam(D_B03D0D10, slotObjectTemplate, D_B03D1330 - (s32) &D_B03D0D10);
    relocateAssetSegment(D_801CC4A0, D_B02D9450);
    relocateVoiceRecord(slotObjectTemplate);
    setSegmentRecordLink(slotObjectTemplate, D_801CC4A0);
    setMasterVolumes(1, 0x7FFF);
}

