#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_8008BA9C(s32, s32, s32);
s32 func_80090954(s32);

typedef struct {
    u8 field_0;
    char pad_1[3];
    s32 field_4;
} Rec;

void func_80088B00(void *arg0)
{
    switch (((Rec *)arg0)->field_0) {
    case 0:
        func_8008BA9C(((Rec *)arg0)->field_4, -2, 1);
        break;
    case 1:
        func_8008BA9C(((Rec *)arg0)->field_4, -2, 0);
        break;
    case 2:
        func_80090954(((Rec *)arg0)->field_4);
        break;
    }
}

