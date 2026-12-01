#include "decompdecomp_sync_29a93b9ad9e4453d4a28.h"
#line 1 "func.c"
extern s32 D_800C40E4;
extern u16 D_800C2F48;
extern char D_800C2F50[];
typedef struct { s16 status; u8 pad[28]; } Slot30;
extern Slot30 D_800C2F6A[];

void *func_8006D688(void) {
    s16 current;
    s16 index;

    if (D_800C40E4 <= 0) {
        return NULL;
    }
    D_800C40E4 -= 1;
    current = D_800C2F48;
    index = current + 1;
    while (index < 0x96) {
        if (D_800C2F6A[index].status == -1) {
            D_800C2F48 = index;
            index = 0x96;
        }
        index += 1;
    }
    return D_800C2F50 + current * 0x1E;
}

