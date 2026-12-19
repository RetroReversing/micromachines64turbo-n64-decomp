#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80028C44();
s32 skipRomComment();
s32 parseRomDecimal();
s32 isNumberChar();
extern s32 romParamReadPos;
extern s8 gTurboParamEndFlag;

/* Reads ROM text one character at a time, skipping comments, until the terminator or a number is found, and returns the parsed number (0 if none). */ s32 func_80039D4C(s32 terminator) {
  u8 __repair_entry_sp10;
    u8 ch;
  s32 __repair_entry_sp10_copy;
    s32 value = 0;

    gTurboParamEndFlag = 0;
for (;;)
{
    func_80028C44(romParamReadPos, &ch, 1);
    if (ch == (terminator & 0xFF)) {
        gTurboParamEndFlag = 1;
        goto done;
    }
    if (ch == 0x2F) {
        skipRomComment();
        continue;
    }
    if (isNumberChar(ch) & 0xFF) {
        value = parseRomDecimal(ch);
        goto done;
    }
    continue;
break;
}
done:
    return value;
}

