#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

typedef struct {
    s32 cur;
    s32 prev;
    s32 delta;
    s32 pad;
    u8 flag;
} State740;
extern State740 D_8009B740;
extern struct { signed char value; } D_8009B750;
s32 func_8002C894();
extern char D_8009B648[];
extern char D_8009B64A[];
extern char D_8009B64B[];
extern char D_8009B658[];
extern char D_8009B65A[];
extern char D_8009B65B[];
extern char D_8009B680[];

s32 *func_8002CBA0(void) {
    s32 temp_v0;
    u32 var_s0;
    u32 temp;
    s32 current;
    s32 previous;

    D_8009B740.delta = D_8009B740.cur - D_8009B740.prev;
    D_8009B740.prev = D_8009B740.cur;
    D_8009B740.flag = 0;
    var_s0 = 0;
    do {
        func_8002C894(var_s0);
        temp = var_s0 * 4;
        temp_v0 = temp;
        *(D_8009B65B + temp_v0) = *(D_8009B64B + temp_v0);
        *(s16 *)(D_8009B658 + temp_v0) = *(u16 *)(D_8009B648 + temp_v0);
        *(D_8009B65A + temp_v0) = *(D_8009B64A + temp_v0);
        if (*(D_8009B64B + temp_v0) == 0) {
            D_8009B750.value |= 1 << var_s0;
        }
        var_s0 += 1;
    } while (var_s0 < 4U);
    return D_8009B680;
}

