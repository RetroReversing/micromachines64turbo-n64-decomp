/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char D_8011746D[];

/* Sets the fourth colour byte (alpha) of a poly slot; a slot index of -1 means no slot and is ignored. */ void setPolySlotAlpha(s16 slotIndex, s8 alpha) {
    if (slotIndex != -1) {
        *(D_8011746D + (slotIndex * 0x24)) = alpha;
    }
}
