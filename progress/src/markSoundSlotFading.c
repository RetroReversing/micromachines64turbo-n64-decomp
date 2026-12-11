/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char D_800BD146[];

/* Sets the second flag byte of a sound slot's 0x2C-byte record, used when the slot is being faded out. */ void markSoundSlotFading(s32 slotIndex) {
    *(D_800BD146 + ((slotIndex & 0xFF) * 0x2C)) = 1;
}
