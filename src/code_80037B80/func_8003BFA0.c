#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 fixedCos12(s32);                             /* extern */
M2C_UNK loadTransformMatrix(void *);                      /* extern */
M2C_UNK setTransformOrigin(void *);                      /* extern */
M2C_UNK transformPointByMatrix(void *, M2C_UNK *);           /* extern */
void setObjectSize(void *, s16, s16);            /* extern */
extern s16 markerScreenX;
extern s16 markerScreenY;
extern u8 D_800B26F4[];
extern M2C_UNK D_800B2700;
extern u16 D_800B2702;
extern s32 D_800B2850;
extern s32 D_800B2854;

/* Projects a race object into screen space for its marker and sets the marker's visible flag when the object is on screen. */ void func_8003BFA0(void *raceObj, void *view) {
    s32 relX;
    s32 scaledVal;
    s32 curVal;
    s32 var_a2;
    s32 var_a2_2;
    void *matrixBlock;
    void *entity;

    if (M2C_FIELD(raceObj, M2C_UNK **, 0xEC) != NULL) {
        if ((M2C_FIELD(raceObj, u8 *, 0x98) != 0) && (M2C_FIELD(raceObj, u8 *, 0x24C) == 0)) {
            entity = M2C_FIELD(view, M2C_UNK **, 0x14);
            relX = (M2C_FIELD(raceObj, s32 *, 0xDC) - ((s32) M2C_FIELD(raceObj, s32 *, 0x28) / 256)) - M2C_FIELD(view, s32 *, 0);
            markerScreenX = M2C_FIELD(view, u16 *, 4) + ((s32) (relX * M2C_FIELD(entity, s32 *, 0x90)) / 4096);
            markerScreenY = M2C_FIELD(view, u16 *, 6) + ((s32) (relX * M2C_FIELD(entity, s32 *, 0x94)) / 4096);
            M2C_FIELD(D_800B26F4, u16 *, 0) = (u16) M2C_FIELD(view, u16 *, 8);
            if ((M2C_FIELD(D_800B26F4, s16 *, -4) > 0) && (M2C_FIELD(D_800B26F4, s16 *, -2) > 0) && (M2C_FIELD(D_800B26F4, s16 *, -4) < M2C_FIELD(entity, s16 *, 0x20))) {
                matrixBlock = entity + 0x58;
                if (M2C_FIELD(D_800B26F4, s16 *, -2) < M2C_FIELD(entity, s16 *, 0x2A)) {
                    setTransformOrigin((entity + 0x58));
                    loadTransformMatrix((entity + 0x58));
                    transformPointByMatrix(D_800B26F4 - 4, &D_800B2700);
                    M2C_FIELD(&D_800B2700, s32 *, 0) = (s32) (M2C_FIELD(&D_800B2700, s32 *, 0) + D_800B2850);
                    M2C_FIELD(&D_800B2700, s32 *, 4) = (s32) (M2C_FIELD(&D_800B2700, s32 *, 4) + D_800B2854);
                    M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 0) = (u16) D_800B2702;
                    M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 2) = (u16) M2C_FIELD(&D_800B2700, u16 *, 6);
                    M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 4) = (u16) M2C_FIELD(&D_800B2700, u16 *, 0xA);
                    M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 0xC) = (u16) M2C_FIELD(raceObj, u16 *, 0xCE);
                    if (M2C_FIELD(entity, u16 *, 0xA8) != 0) {
                        M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 0xA) = (u16) M2C_FIELD(view, u16 *, 0x24);
                        M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 8) = (u16) M2C_FIELD(view, u16 *, 0x22);
                    } else {
                        M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 0xA) = (u16) -(s32) M2C_FIELD(entity, u16 *, 0xA);
                        M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), u16 *, 8) = (u16) -(s32) M2C_FIELD(entity, u16 *, 8);
                    }
                    if (M2C_FIELD(raceObj, s16 *, 0x11C) == 6) {
                        scaledVal = fixedCos12((s32) (M2C_FIELD(raceObj, s16 *, 0x7C) * 3) >> 1) * 75; setObjectSize(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), 0x4B, scaledVal >> 12);
                    }
                    curVal = M2C_FIELD(raceObj, s32 *, 0x1F4);
                    if (curVal != M2C_FIELD(raceObj, s32 *, 0x1F8)) {
scaledVal = curVal * 75 / 4096; setObjectSize(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), scaledVal, scaledVal);
                        M2C_FIELD(raceObj, s32 *, 0x1F8) = (s32) M2C_FIELD(raceObj, s32 *, 0x1F4);
                    }
                    M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), s8 *, 0x19) = 1;
                    return;
                }
            }
        }
        M2C_FIELD(M2C_FIELD(raceObj, M2C_UNK **, 0xEC), s8 *, 0x19) = 0;
    }
}

