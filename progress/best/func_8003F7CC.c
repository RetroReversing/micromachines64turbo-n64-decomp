/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 buildRotationMatrix(u16 *, s32 *);            /* extern */
s32 copyVec3ToObject(s32 *, s32 *);        /* extern */
s32 loadTransformMatrix(s32 *);                   /* extern */
s32 setTransformOrigin(s32 *);                       /* extern */
s32 transformPointByMatrix(u16 *, s32 *);                /* extern */
s32 projectPointToScreen(u16 *, void *);                   /* extern */
s32 setScreenCenter(s32, s32);                    /* extern */
s32 setProjFocalScale(s32);                     /* extern */
s32 checkRaceFinish();                            /* extern */
s32 noopRaceModeTwoHandler();                            /* extern */
s32 copyStateWithDeltas(void *, u16 *);                       /* extern */
extern f64 D_800267C8;
extern f64 D_800267D0;
extern f32 D_800267D8;
extern f64 D_800267E0;
extern s32 raceMode;
extern s32 D_80094028;
extern u8 raceStartInProgress;
extern s32 viewCamera;
extern s32 currentRacerIndex;
extern s32 racerSlotCount;
extern u8 D_800B27D4;
extern s32 D_800B27E0;
extern s32 D_800B2800;
extern u8 D_800B2814;
extern u16 D_800B2816;
extern u16 D_800B281A;
extern u16 D_800B281E;
extern s32 D_800B2858;
extern s32 D_800B2864;
extern f32 D_800B28A8;
extern s16 D_80100670;
extern u16 D_80100672;
extern s32 viewportSize;
extern s32 raceObjects;

int abs(int);
typedef struct { f32 x, y, z; } F32x3;
void func_8003F7CC(void *arg0) {
    int late_zero;
    char sp10[0x20];
    u16 sp30[3];
    u16 sp38[3];
    u16 sp40[3];
    s32 sp48[4];
    s32 sp58[4];
    u16 sp68[3];
    char sp70[0x10];
    s32 sp80[2];
    volatile s32 sp88[2];
    s32 spA4;
    s32 spAC;
    u16 *spB4;
    s32 sp9C;
    volatile s32 spB8[2];
    f32 var_fv0;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    int var_fp;
    s16 var_s4;
    int var_s5;
    int var_s6;
    int var_s7;
    s16 var_v0_7;
    s32 temp_a0;
    
s32 __repair_phase_temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_8;
    s32 var_v1;
    u16 var_v0_9;
    void *temp_s0;
    

    sp9C = 0;
    sp40[0] = 0;
    sp40[1] = 0;
    sp40[2] = 0;
    sp48[0] = 0;
    sp48[1] = 0;
    sp48[2] = 0;
    sp58[0] = 0;
    sp58[1] = 0;
    sp58[2] = 0;
    copyStateWithDeltas(arg0, sp68);
    sp30[0] = 0;
    sp30[1] = 0;
    sp30[2] = -sp68[2];
    buildRotationMatrix(sp30, &D_800B27E0);
    sp30[0] = -sp68[0];
    buildRotationMatrix(sp30, sp10);
    buildRotationMatrix(sp68, &D_800B2800);
    copyVec3ToObject(&D_800B2800, sp70);
    if (raceStartInProgress != 0) {
        D_800B28A8 = 0.0f;
    } else {
        if (D_800267D0 < ((f64) D_800B28A8 + D_800267C8)) {
            var_fv0 = D_800267D8;
        } else {
            var_fv0 = (f32) ((f64) D_800B28A8 + D_800267E0);
        }
        D_800B28A8 = var_fv0;
    }
    D_800B2858 = (s32) D_800B28A8;
    if ((currentRacerIndex != -1) || ((*(u8 *)((s8 *)arg0 + 0x66)) != 0) || (raceStartInProgress != 0)) goto reset_rest;
    setScreenCenter(0x140, 0xF0);
    setProjFocalScale(0x200);
    spB4 = sp40;
loop_16:
    sp30[0] = D_800B2816 + ((u16 *) sp48)[1];
    sp30[1] = D_800B281A + ((u16 *) sp48)[3];
    sp30[2] = D_800B281E;
    setTransformOrigin(&viewCamera);
    { volatile u8 *pivot = &D_800B2814; loadTransformMatrix((s32 *)(pivot - 0x14)); (void)*pivot; }
    transformPointByMatrix(sp30, &D_800B27D4);
    { volatile u8 * volatile origin = &D_800B27D4; setTransformOrigin(origin - 0x14); }
    var_fp = 0xF4240;
    var_s6 = 0xF4240;
    var_s3 = 0xF4240;
    var_s7 = 0xFFF0BDC0;
    var_s5 = 0xFFF0BDC0;
    spA4 = 0xF4240;
    spAC = -0xF4240;
    var_s2 = 0;
    var_s4 = 0;
    for (var_s1 = 0; (var_s1 < racerSlotCount) & (var_s4 == 0); ++var_s1) {
        temp_s0 = (u8 *)&raceObjects + var_s1 * 0x270;
        if (((u8 *)temp_s0)[0x12E] == 0) {
            temp_a1 = *(s32 *)((u8 *)temp_s0 + 0xDC);
            if (temp_a1 < var_s3) var_s3 = temp_a1;
        }
    }
    if (racerSlotCount > 0) {
        var_s1 = 0;
        var_v0_2 = 0 * 4;
        loop_goto_1:
        {
            temp_s0 = ((((var_v0_2 + var_s1) * 8) - var_s1) * 0x10) + (u8 *)&raceObjects;
            if ((*(u8 *)((s8 *)temp_s0 + 0x12E)) == 0) {
                sp38[0] = (*(u16 *)((s8 *)temp_s0 + 0xD6));
                sp38[1] = (*(u16 *)((s8 *)temp_s0 + 0xDA));
                sp38[2] = (s16) var_s3;
                temp_a0 = projectPointToScreen(sp38, temp_s0 + 0xE4);
                temp_v1 = (*(s16 *)((s8 *)temp_s0 + 0xE4));
                if (temp_v1 < var_fp) {
                    var_fp = temp_v1;
                }
                temp_v1_2 = (*(s16 *)((s8 *)temp_s0 + 0xE6));
                if (temp_v1_2 < var_s6) {
                    var_s6 = temp_v1_2;
                }
                temp_v1_3 = (*(s16 *)((s8 *)temp_s0 + 0xE4));
                if (var_s7 < temp_v1_3) {
                    var_s7 = temp_v1_3;
                }
                temp_v1_3 = (*(s16 *)((s8 *)temp_s0 + 0xE6));
                if (var_s5 < temp_v1_3) {
                    var_s5 = temp_v1_3;
                }
                if ((*(u8 *)((s8 *)temp_s0 + 0x99)) != 0) {
                    temp_v1_5 = (*(s32 *)((s8 *)temp_s0 + 0xDC));
                    if (temp_v1_5 < spA4) {
                        spA4 = temp_v1_5;
                    }
                    if ((*(u8 *)((s8 *)temp_s0 + 0x99)) != 0) {
                        temp_a1_2 = (*(s32 *)((s8 *)temp_s0 + 0xDC));
                        if (spAC < temp_a1_2) {
                            spAC = temp_a1_2;
                        }
                    }
                }
                var_s2 += temp_a0;
                var_s4 += 1;
            }
            var_s1 += 1;
            var_v0_2 = var_s1 * 4;
        }
        if (var_s1 < racerSlotCount)
        {
            goto loop_goto_1;
        }
    }
    if (var_s4 != 0) {
        var_s2 = (s32) (var_s2 * 2) / var_s4;
#define temp_lo var_s2
        temp_a0 = var_fp + var_s7;
        temp_a0 += (u32)temp_a0 >> 31;
        temp_a0 >>= 1;
        sp80[0] = temp_a0;
        temp_v0 = (s32) (var_s6 + var_s5) / 2;
        sp80[1] = temp_v0;
        sp80[0] = (temp_a0 -= 0x140);
        temp_v0_2 = temp_v0 - 0xF0; var_v1 = temp_lo * temp_v0_2;
        sp80[1] = temp_v0_2;
        if (var_v1 < 0) {
            var_v1 += 0xFF;
        }
        sp40[1] -= var_v1 >> 8;
        var_v0_3 = temp_lo * sp80[0];
        if (var_v0_3 < 0) {
            var_v0_3 += 0xFF;
        }
        __repair_phase_temp_a0_2 = var_v0_3 >> 8; sp40[0] -= __repair_phase_temp_a0_2;
        setTransformOrigin(&viewCamera);
        loadTransformMatrix(&D_800B27E0);
        transformPointByMatrix(spB4, sp48);
        loadTransformMatrix(sp10);
        transformPointByMatrix(spB4, sp58);
        { typedef struct { s32 x, y, z, w; } CameraVec;
          *(CameraVec *)&sp48[0] = *(CameraVec *)&sp58[0]; }
        sp9C += 1;
        var_v0_4 = abs(sp80[0]);
        if (var_v0_4 < 3) {
            var_v0_5 = abs(sp80[1]);
            if (var_v0_5 >= 3) {
                goto block_53;
            }
            goto block_54;
        }
block_53:
        if (sp9C >= 8) {
block_54:
            setScreenCenter((s16)((u16 *)&viewportSize)[0] / 2, (s16)((u16 *)&viewportSize)[1] / 2);
            setProjFocalScale(0x100);
            if (sp9C < 8) {
                D_80094028 = 0;
            } else {
                D_80094028 += 1;
            }
            if (((((var_s6 < 0x3C) | (var_s5 >= 0x1A5)) != 0) || (((var_fp < 0x3C) | (var_s7 >= 0x245)) != 0) || (D_800B2864 < (spAC - spA4))) && ((sp9C < 8) || (D_80094028 >= 3))) {
                temp_v1_6 = raceMode;
                if (temp_v1_6 == 1) {
                    checkRaceFinish();
                }
                if (raceMode == 2) {
                    noopRaceModeTwoHandler();
                }
            }
            goto block_67;
reset_rest:
            sp48[0] = 0;
            sp48[1] = 0;
            sp48[2] = 0;
block_67:
            var_a0 = 0xF;
            if (currentRacerIndex == -1) {
                var_a0 = D_800B2858;
            }
            temp_v1_7 = (*(s16 *)((s8 *)&D_80100670 + 0)) - sp48[0];
            temp_a1_3 = (*(s16 *)((s8 *)&D_80100670 + 2)) - sp48[1];
            var_v0_6 = abs(temp_v1_7);
            if (var_v0_6 < var_a0) {
                (*(s16 *)((s8 *)&D_80100670 + 0)) = (s16) ((u16 *) sp48)[1];
            } else {
                if (temp_v1_7 < 0) {
                  s16 var_v0_7_1;
                    var_v0_7_1 = (u16) (*(s16 *)((s8 *)&D_80100670 + 0)) + var_a0;
                  (*(s16 *)((s8 *)&D_80100670 + 0)) = var_v0_7_1;
                } else {
                  s16 var_v0_7_2;
                    var_v0_7_2 = (u16) (*(s16 *)((s8 *)&D_80100670 + 0)) - var_a0;
                  (*(s16 *)((s8 *)&D_80100670 + 0)) = var_v0_7_2;
                }
            }
            var_v0_8 = abs(temp_a1_3);
            if (var_v0_8 < var_a0) {
                D_80100672 = ((u16 *) sp48)[3];
                return;
            }
            if (temp_a1_3 < 0) {
                *(volatile u16 *)&D_80100672 += var_a0;
            } else {
                *(volatile u16 *)&D_80100672 -= var_a0;
            }
        } else {
            goto loop_16;
        }
    }
}
