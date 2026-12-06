/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setGroupSlotState();
extern char slotFadeEnabled[];
extern char slotFadeObjectIds[];

/* If a fade is active for the slot, clears its owned object state and resets the slot's fade flag and object id. */ void releaseSlotFade(s16 slot) {
    s32 objectId;
    s32 slotIndex;

    if (*(slotFadeEnabled + slot) != 0) {
        objectId = *(s32 *)(slotFadeObjectIds + (slot * 4));
        if (objectId != 0) {
            setGroupSlotState(objectId, 0);
        }
        slotIndex = (slot << 0x10) >> 0x10;
        *(slotFadeEnabled + slotIndex) = 0;
        *(s32 *)(slotFadeObjectIds + (slotIndex * 4)) = 0;
    }
}
