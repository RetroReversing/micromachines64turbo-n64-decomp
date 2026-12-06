/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80095D18[];
extern char D_80095D28[];
extern s16 gDampedValue;
extern s16 gDampLevel;
extern u16 gDampVelocity;
extern s16 D_800B852E;
extern s16 gDampDirection;

void func_800509BC(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    

     __repair_rows: { do { do { do { temp_a0 = gDampLevel * 2; } while (0); } while (0); } while (0); }
if (0) goto __repair_rows; 
    do { temp_a1 = (s32) (*(s16 *)(D_80095D18 + temp_a0) * (D_800B852E - gDampedValue)) >> 8;
    gDampedValue += temp_a1; } while (0);
    temp_a1_2 = temp_a1 >> *(s16 *)(D_80095D28 + temp_a0);
    do { if (gDampDirection != 0) {
        gDampVelocity = gDampVelocity - temp_a1_2;
    } else {
        gDampVelocity = gDampVelocity + temp_a1_2;
    } } while (0);

}
