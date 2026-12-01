#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_800E2FC8(s32 arg0, u8 arg1);

typedef struct {
    void *ptr;
    u8 pad[0x60];
    u8 flag;
    u8 pad2[3];
    void *ptr2;
    u8 pad3[0x20];
} Slot8011AEB4;

extern Slot8011AEB4 D_8011AEB4[];
extern u8 D_8011CCCA;

void func_800DFA98(void) {
    s32 i;
    void *ptr;
    void *ptr2;

    if (D_8011CCCA != 0) {
        i = 0;
        do {
            ptr = D_8011AEB4[(u8)i].ptr;
            if (*(u8 *)((s8 *)ptr + 0x64) == 1) {
                ptr2 = *(void **)((s8 *)ptr + 0x68);
                if (*(u8 *)((s8 *)ptr2 + 0xAE) != 0) {
                    func_800E2FC8((s32)ptr2, (u8)i);
                }
            }
            i++;
        } while ((u8)i < D_8011CCCA);
    }
}

