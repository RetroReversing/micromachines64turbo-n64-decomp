#include "common_room_verified_1236950582429.h"

typedef struct {
    u8 pad00[0x10];
    s32 field10;
} Rec_func_8008822C;

extern void *D_800CCF5C;

void func_8008822C(void *arg0)
{
    void *sp0;
    if (arg0 != NULL) {
        sp0 = arg0;
        if (((Rec_func_8008822C *)sp0)->field10 & 0x80000000) {
            D_800CCF5C = sp0;
        }
    }
}
