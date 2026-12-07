#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct SynArg { s32 f0; s32 f4; s32 f8; u8 pad0C[2]; u16 f0E; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; } SynArg;
typedef struct SynVoice { u8 pad[0xC9]; u8 f0C9; } SynVoice;
s32 setMasterVolumes(s32, s32); s32 relocateAssetSegment(s32, s32); s32 relocateVoiceRecord(s32); s32 initEventQueue(s32); s32 initSynVoice(s32); s32 alSynAddPlayer(void *, void *); s32 alSynAllocVoice(void *, s32, u16 *); s32 setSchedulerHandle(s32); s32 initAudioThread(void *, s32, s32); s32 clearAndInitAudioHeap(s32, s32); s32 audioHeapAlloc(s32); s32 audioHeapUsedBytes(void);
extern s32 D_80000300; extern s32 D_800CCF20; extern s32 *D_800CCF24; extern s32 *D_800CCF28; extern s32 gObjectSlotCount; extern s32 sndHwVoiceTable; extern s32 gObjectSlotPool; extern s32 dynamicSlotPool; extern s32 D_800CCF44; extern s32 D_800CCF48; extern s32 D_800CCF50; extern s32 randomState; extern s32 gPrimaryRecord; extern s32 assetSegmentBase; extern s32 gLastEventValue; extern s32 gVoiceRecQueue; extern s32 gPendingVoiceRec; extern s32 gRecordEventCallback; extern s32 D_800CCF8C; extern s32 sndSynthState; extern s32 updateActiveVoices;
/* Sets up the audio synth from audioConfig: picks the tick rate, allocates the voice table, registers the update callback and allocates the extra voices. */ s32 initializeAudioVoices(SynArg *audioConfig) {
    u16 allocParams; s16 sp12; s8 sp14; s32 voiceIndex;
    D_800CCF8C = audioConfig->f0; gObjectSlotCount = audioConfig->f4 + 4;
    if (D_80000300 == 0) { D_800CCF44 = 0x32; } else { D_800CCF44 = 0x3C; }
    D_800CCF48 = 0xF4240 / D_800CCF44;
    clearAndInitAudioHeap(audioConfig->f10, audioConfig->f14); setSchedulerHandle(audioConfig->f8);
    sndHwVoiceTable = audioHeapAlloc((gObjectSlotCount - 4) * 0x1C); gObjectSlotPool = audioHeapAlloc(gObjectSlotCount * 0x130); dynamicSlotPool = gObjectSlotPool + 0x4C0;
    initEventQueue(audioConfig->f24); gPrimaryRecord = 0; assetSegmentBase = 0;
    if (audioConfig->f18 != 0 && audioConfig->f1C != 0) { relocateAssetSegment(audioConfig->f18, audioConfig->f1C); }
    gPendingVoiceRec = 0; gVoiceRecQueue = 0; if (audioConfig->f20 != 0) { relocateVoiceRecord(audioConfig->f20); }
    gRecordEventCallback = 0; gLastEventValue = 2; initAudioThread(audioConfig, D_800CCF44, gLastEventValue); setMasterVolumes(3, 0x7FFF);
    D_800CCF50 = 1; randomState = 0x12345678; D_800CCF20 = 0; D_800CCF28 = &updateActiveVoices; D_800CCF24 = &D_800CCF20; alSynAddPlayer(&sndSynthState, &D_800CCF20);
    for (voiceIndex = 0; voiceIndex < gObjectSlotCount; voiceIndex++) {
        ((SynVoice *)(voiceIndex * 0x130 + gObjectSlotPool))->f0C9 = 0;
        initSynVoice((voiceIndex * 0x130) + gObjectSlotPool);
        sp14 = 0; allocParams = audioConfig->f0E; sp12 = 0;
        if (voiceIndex >= 4) { alSynAllocVoice(&sndSynthState, sndHwVoiceTable - 0x70 + (voiceIndex * 0x1C), &allocParams); }
    }
    return audioHeapUsedBytes();
}

