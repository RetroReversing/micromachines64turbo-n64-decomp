/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char D_800BD145[];

/* Clears the active flag byte of a sound slot's 0x2C-byte record, the counterpart of activateSoundSlot. */ void deactivateSoundSlot(s8 slotIndex) {
    *(D_800BD145 + (slotIndex * 0x2C)) = 0;
}
