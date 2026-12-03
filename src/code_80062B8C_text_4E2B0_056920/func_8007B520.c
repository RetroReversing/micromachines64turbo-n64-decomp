#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* identical to func_80084E08 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013BDF0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3D08 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009CB8 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9358 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802732D0 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800757D8 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80120948_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068560 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029A28 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80190138 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B238 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C100 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DD1F8 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095568 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069368 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F668 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009D78 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040FA8 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to guLookAtReflectMtx in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B520 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA108 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085458 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B520 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 D_8007AFC0(void *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s32 guMtxF2L(void *a0, s32 a1);

/* Builds a reflection look-at matrix in a float temp, then converts it to the fixed-point Mtx at mtx. */
void func_8007B520(s32 mtx, s32 lookAt, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10) {
    s32 buf[16];

    D_8007AFC0(buf, lookAt, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    guMtxF2L(buf, mtx);
}

