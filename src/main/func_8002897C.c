#include "decompdecomp_sync_8d227c3ee316ade85778.h"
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

void piWriteWord(s32 *, s32); /* matched callee */
s32 func_80027FA0(s32 *); /* matched callee */
M2C_UNK func_80027FDC(M2C_UNK);                     /* extern */

/* Writes the parameters and the command register, then polls until the drive clears the command; a nonzero status word triggers a debug break and a command retry. */ /* Loads the 64DD command block (parameters then command register), waits for the drive to report done, and clears the command register once it has finished. */ void func_8002897C(s32 command, s32 param1, s32 param2, s32 param3) {
    piWriteWord((s32 *)0xB1FFFFE4, param1);
    piWriteWord((s32 *)0xB1FFFFE8, param2);
    piWriteWord((s32 *)0xB1FFFFEC, param3);
    piWriteWord((s32 *)0xB1FFFFE0, command);
    do {
        func_80027FDC(0x3E8);
        if (func_80027FA0((s32 *)0xB1FFFFF0) != 0) {
            piWriteWord((s32 *)0xB1FFFFE0, 0);
            __builtin_mips_debug_break_1();
            piWriteWord((s32 *)0xB1FFFFE0, command);
        }
    } while (func_80027FA0((s32 *)0xB1FFFFE0) != 0);
    func_80027FA0((s32 *)0xB1FFFFDC);
}

