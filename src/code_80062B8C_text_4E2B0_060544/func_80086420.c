#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x74];
    s32 *field_74;
    char pad78[0x0C];
    s32 field_84;
} Rec0;

typedef struct {
    char pad0[0x1C];
    s32 field_1C;
} Rec1;

u8 *func_80086420(void *arg0, u8 *arg1)
{
    s32 value;
    value = (s32)*arg1++;
    if (value >= 0x80) {
        value &= 0x7F;
        value = value << 8;
        value = value | *arg1++;
    }
    ((Rec0 *)arg0)->field_84 = ((Rec1 *)((Rec0 *)arg0)->field_74)->field_1C + value * 6;
    return arg1;
}


