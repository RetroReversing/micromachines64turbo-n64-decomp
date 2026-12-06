/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateRubberBandSpeed();
s32 func_8003D068();
s32 updateRacerSpeed();
extern s32 D_80093264;
extern u8 altSoundMode;
extern s32 D_80093270;
extern s32 raceObjectCount;
extern s32 racerSlotCount;
extern s8 D_800B2829;
extern s32 D_800B282C;
extern char raceObjects[];
extern char D_8020822C[];
extern char D_802082C8[];
extern char D_802082D4[];
extern char D_802082D5[];
extern char D_80208308[];

void func_8003CEE4(void) {

  s32 __repair_temp_a0_q, __repair_temp_a0_arm;
    s32 temp_a0;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 temp;

    var_s0 = 0;
    while (var_s0 < raceObjectCount)
    {
            temp_a0 = ((((var_s0 * 4) + var_s0) * 8) - var_s0) * 0x10; __repair_temp_a0_q = temp_a0;
            { { {
 var_v0_2 = var_s0 * 4; } } }
            if ((*(D_802082D5 + temp_a0) == 0) && (var_v0_2 = (var_s0 + (var_s0 * 3)), (*(u16 *)(D_80208308 + temp_a0) == 0)) && (var_v0_2 = var_s0 * 4, (*(D_802082D4 + temp_a0) == 0))) {
{ __repair_temp_a0_arm = __repair_temp_a0_q; }
                if (*(s16 *)(D_802082C8 + __repair_temp_a0_arm) != 0) {
                    if (altSoundMode == 0) {
                    updateRacerSpeed(__repair_temp_a0_q + raceObjects);
                    var_s0 += 1;
                } else {
                    goto block_12;
                }
                } else {
                    func_8003D068((var_s0 * 0x270) + raceObjects);
                    var_s0 += 1;
                }
            } else {
                temp = ((((var_s0 * 4) + var_s0) * 8) - var_s0) * 0x10;
                *(s32 *)(D_8020822C + temp) = 0;
block_12:
                var_s0 += 1;
            }
            

        
    }
    if (D_800B282C >= 2) {
        D_800B2829 = 0;
    } else {
        D_800B282C += 1;
    }
    if ((D_80093264 != 1) || (D_80093270 == racerSlotCount)) {
        updateRubberBandSpeed();
    }
}
