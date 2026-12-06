/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gDampSnapTable[];
extern char gDampGainTable[];
extern char gDampShiftTable[];
extern s16 gDampedValue;
extern s16 gDampLevel;
extern s16 gDampVelocity;
extern s16 gDampDirection;

int abs(int);
void stepDampedValue(void) {
    s32 var_a0;
    
    
    
    s32 temp_v1;
    
    int temp;
int __repair_phase_temp;

    if (gDampDirection != 0) {
        var_a0 = gDampVelocity;
    } else {
        temp = -gDampVelocity;
        var_a0 = temp;
    }
    __repair_phase_temp = abs(var_a0 - gDampedValue);
    if (__repair_phase_temp < (s32) *(u16 *)(gDampSnapTable + (gDampLevel * 2))) {
        gDampedValue = var_a0;
        return;
    }
    temp_v1 = gDampLevel * 2;
    temp = (s32) (var_a0 * *(u16 *)(gDampGainTable + temp_v1)) >> 8;
    gDampedValue = (u16) gDampedValue + temp;
    var_a0 = temp >> *(u16 *)(gDampShiftTable + temp_v1);
    if (gDampDirection != 0) {
        s32 var_a0_a1;
        var_a0_a1 = (u16) gDampVelocity - var_a0;
        gDampVelocity = var_a0_a1;
    } else {
        s32 var_a0_a2;
        var_a0_a2 = (u16) gDampVelocity + var_a0;
        gDampVelocity = var_a0_a2;
    }
}
