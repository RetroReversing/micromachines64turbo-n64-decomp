#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gameState;
struct R16 { char pad[0x2980]; struct { char p0[0xb]; u8 f; s8 g; char p1[3]; } e[1]; };
struct R2 { char pad[0x295A]; s16 e[1]; };
extern char D_80096A10[];

/* Sets up the eight race slot entries (a parity flag and a per-pair value from a table), then clears the four 16-bit slot words that follow them. */ void func_80058148(void) {
int __repair_literal;

    s32 slot;
    

    for (slot = 0; slot < 8; slot++) {
        { { ((struct R16 *)gameState)->e[slot].g = (s8) (slot & 1); } }
__repair_literal = 0x10;

        ((struct R16 *)gameState)->e[slot].f = (u8) *(D_80096A10 + (slot / 2));
    }
    slot = 0;
    do {
      s32 byteOffset = slot * 2;
        M2C_FIELD(((byteOffset) + gameState), s16 *, 0x295A) = 0;
        slot += 1;
    } while (slot < 4);
}


