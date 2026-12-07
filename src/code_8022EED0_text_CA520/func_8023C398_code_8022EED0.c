#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK drawTiledTextureRegion(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 isMenuAnimRunning(u8);                              /* extern */
extern M2C_UNK D_30003B0;
extern M2C_UNK D_3004030;
extern M2C_UNK gHudState;
extern s32 hudPanelY;

void func_8023C398_code_8022EED0(void) {
    s32 temp_s0;

    temp_s0 = hudPanelY;
    if ((M2C_FIELD(&gHudState, u8 *, 0) != 0xC) || (isMenuAnimRunning(M2C_FIELD(&gHudState, u8 *, 5)) & 0xFF)) {
        drawTiledTextureRegion(0xB0, 0xB0, 0, temp_s0 + 0x48, &D_30003B0, &D_3004030, 1);
    }
}

