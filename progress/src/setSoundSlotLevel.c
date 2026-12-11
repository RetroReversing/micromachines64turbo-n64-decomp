/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char D_800BD13C[];

/* Stores a level byte in a sound slot's 0x2C-byte record; the slot index is masked to 8 bits. */ void setSoundSlotLevel(s32 slotIndex, s8 level) {
    *(D_800BD13C + ((slotIndex & 0xFF) * 0x2C)) = level;
}
