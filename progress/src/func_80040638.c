/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 playSfxAtPosition();
s32 respawnCarOnTrack();
extern s32 raceObjectCount;
extern char raceObjects[];

void func_80040638(void) {
    s32 var_s0;
    s32 var_s1;
    void *temp_s0;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    var_s1 = 0;
    if (raceObjectCount > 0) {
        do {
            temp_s0 = (((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10) + raceObjects;
            playSfxAtPosition(0x13, 0, 0x80, temp_s0 + 0xD4);
            respawnCarOnTrack(temp_s0, 1);
            var_s1 += 1;
            
        } while (var_s1 < raceObjectCount);
    }
}
