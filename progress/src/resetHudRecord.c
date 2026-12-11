/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char hudRecords[];
extern char D_800BD133[];
extern char D_800BD134[];
extern char D_800BD135[];
extern char D_800BD136[];
extern char D_800BD13E[];

/* Clears the HUD record at recordIndex and sets its state byte to 0x41. */ /* Clears the HUD record at recordIndex and sets its state byte to 0x41 (idle). */ void resetHudRecord(s32 recordIndex) {
    s32 temp_v0;

    temp_v0 = (recordIndex & 0xFF) * 0x2C;
    *(D_800BD136 + temp_v0) = 0x41;
    *(hudRecords + temp_v0) = 0;
    *(D_800BD133 + temp_v0) = 0;
    *(D_800BD134 + temp_v0) = 0;
    *(D_800BD135 + temp_v0) = 0;
    *(u16 *)(D_800BD13E + temp_v0) = 0;
}
