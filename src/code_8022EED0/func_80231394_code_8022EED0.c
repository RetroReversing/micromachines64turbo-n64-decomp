#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_800AD1E4;
extern char D_8024569C[];
extern char D_802461B8[];
extern u8 D_80246F25;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void func_80231394_code_8022EED0(s32 arg0, s32 arg1) {
    void **__base_D_800AD1E4;
    char *__base_D_8024569C;
    s32 temp_v1;
    u8 temp_a2;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    u8 *temp;
    u16 temp2;

    arg1 &= 0xFFFF;
    __base_D_8024569C = D_8024569C;
    temp2 = arg0 & 0xFFFF;
    temp = (u8 *)((arg1 * 0x38) + __base_D_8024569C + temp2);
    temp_a2 = *temp;
    arg0 = temp_a2 & 0xFF;
    if (arg0 != D_80246F25) {
        arg1 = *(u32 *)(D_802461B8 + (arg0 * 4));
        __base_D_800AD1E4 = &D_800AD1E4;
        temp_v1_2 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_2 + 8;
        *(s32 *)temp_v1_2 = 0xFD100000;
        *((s32 *)temp_v1_2 + 1) = (s32) arg1;
        temp_v1_3 = (*(M2CCommandPair **) __base_D_800AD1E4)++;
        *(s32 *)temp_v1_3 = 0xF5100000;
        *((s32 *)temp_v1_3 + 1) = 0x07014050;
        temp_v1_4 = (*(M2CCommandPair **) __base_D_800AD1E4)++;
        *(s32 *)temp_v1_4 = 0xE6000000;
        *((s32 *)temp_v1_4 + 1) = 0;
        temp_v1_5 = (*(M2CCommandPair **) __base_D_800AD1E4)++;
        *(s32 *)temp_v1_5 = 0xF3000000;
        *((s32 *)temp_v1_5 + 1) = 0x073FF100;
        D_80246F25 = temp_a2;
    }
}

