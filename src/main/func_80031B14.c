#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 tryAllocVoiceSlot();
s8 mapSfxIdToSlot();
s32 countSlotsByFilter();
s32 setGroupSlotState();
s32 setSlotLevelByObjectId();
s32 setOwnedSlotOffset(s32, f32);
extern f32 sfxVolumeToSlotScale;
extern u8 D_80093A39[];
extern u8 D_80093A3C[];
extern char D_800AD408[];
extern char overlayDataRam[];

/* Plays sound effect sfxIndex (0-11) on its fixed slot when the sound table has room: stops the slot's previous sound, starts the new one, and sets its level and offset. */ /* Plays a sound effect in a free sound slot: stops the slot's previous sound, starts the new one from the sound table, and sets its level and offset. */ void func_80031B14(s32 sfxIndex) {
    s32 *slotPtr;
    s32 prevSlot;
    s32 entryOffset;
    s32 newSlot;
    s32 slotByteOffset;
    s16 slotIndex = sfxIndex;
    int slotOffset4;
    int entryOffset6;

    if ((countSlotsByFilter(3) < 0x18) && ((u16) sfxIndex < 0xC)) {
        do { slotByteOffset = slotIndex * 4; } while (0);
        prevSlot = *(s32 *)(D_800AD408 + slotByteOffset);
        if (prevSlot != 0) {
            setGroupSlotState(prevSlot, 0);
        }
        entryOffset6 = slotIndex * 6;
        slotOffset4 = slotIndex * 4;
        entryOffset = entryOffset6;
        newSlot = tryAllocVoiceSlot(overlayDataRam, mapSfxIdToSlot(*(D_80093A39 + entryOffset)));
        slotPtr = slotOffset4 + D_800AD408;
        *slotPtr = newSlot;
        setSlotLevelByObjectId(newSlot, (s32) ((f32) *(u16 *)(D_80093A3C + entryOffset) * sfxVolumeToSlotScale));
        setOwnedSlotOffset(*slotPtr, 5.0f);
    }
}


