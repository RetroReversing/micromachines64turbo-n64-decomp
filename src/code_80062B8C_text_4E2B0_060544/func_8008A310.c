#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xCE];
    u8 field_CE;
    u8 field_CF;
    u8 field_D0;
    s8 field_D1;
    char padD2[6];
    u8 field_D8;
} Rec;

f32 func_8008A310(Rec *arg0)
{
    --arg0->field_D0;
    if (arg0->field_D0 == 0) {
        if (arg0->field_D1 == 0) {
            arg0->field_D1 = (s8)arg0->field_D8;
            arg0->field_D0 = arg0->field_CE;
        } else {
            arg0->field_D1 = 0;
            arg0->field_D0 = arg0->field_CF;
        }
    }
    return (f32)arg0->field_D1;
}

