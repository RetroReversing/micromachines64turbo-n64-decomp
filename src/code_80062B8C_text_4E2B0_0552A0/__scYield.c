#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80028548 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F804 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D154 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABB78 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C3C8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003E60 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DE04 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051A30 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077454 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098464 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABE14 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004AEB4 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130200_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800792D8 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EE24 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071C40 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void func_8007B9E0(void); /* matched callee */
void __scYield(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x274);
    if (M2C_FIELD(temp_a0, s32 *, 0x10) == 1) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) | 0x10);
        func_8007B9E0();
    }
}

