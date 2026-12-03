#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK func_800E3C3C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E4540(M2C_UNK *);                   /* extern */
M2C_UNK func_8022F5CC_code_8022EED0(M2C_UNK *);     /* extern */
M2C_UNK buildCameraViewDisplayList(M2C_UNK *);     /* extern */
extern void *D_800AD200;
extern M2C_UNK D_80125280;
extern s32 D_80247E44;
extern s32 D_80247E84;

void func_8022F48C_code_8022EED0(void) {
    s32 *temp;
    D_80247E84 = (*(s32 *)((s8 *)(D_800AD200) + (0x11308)));
    temp = (s32 *)((s8 *)(D_800AD200) + (0x11308));
    (*temp) = (s32) ((*(s32 *)((s8 *)(D_800AD200) + (0x11308))) + 0x40);
    D_80247E44 = (*(s32 *)((s8 *)(D_800AD200) + (0x11308)));
    (*(s32 *)((s8 *)(D_800AD200) + (0x11308))) = (s32) ((*(s32 *)((s8 *)(D_800AD200) + (0x11308))) + 0x40);
    func_8022F5CC_code_8022EED0(&D_80125280);
    func_800E4540(&D_80125280);
    func_800E3C3C(&D_80125280);
    buildCameraViewDisplayList(&D_80125280);
}

