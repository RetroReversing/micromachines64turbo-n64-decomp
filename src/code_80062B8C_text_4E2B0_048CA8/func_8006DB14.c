#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_8006DD14();
extern void *D_800AD1E4;
extern char D_800C2F50[];
typedef struct { u16 f0; u8 pad[28]; } Slot_800C2F54;
extern Slot_800C2F54 D_800C2F54[];
typedef struct { u8 f0; u8 pad[29]; } Slot_800C2F69;
extern Slot_800C2F69 D_800C2F69[];
extern char D_800C2F6A[];

void func_8006DB14(s16 arg0, s16 arg1) {
    void **__base_D_800AD1E4;
    s16 temp_a1;
    s16 var_s0;
    s16 var_v0_2;
    s32 temp_v1_10;
    void *temp_v1_1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1_1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_1 + 8;
    (*(s32 *)((s8 *)temp_v1_1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_1 + 4)) = 0;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0x504A50;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x80000;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xBA000C02;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x2000;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xFCFFB3FF;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0xFF65FEFF;
    temp_v1_7 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = -1;
    temp_v1_8 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xB7000000;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0x205;
    temp_v1_9 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_9 + 8;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0x80008000;
    var_s0 = 0;
    do {
        temp_v1_10 = (((s16) var_s0) * 16 - (s16) var_s0) * 2;
        if (*(s16 *)(D_800C2F6A + temp_v1_10) != -1) {
            if (*((u8 *)D_800C2F69 + temp_v1_10) != 0) {
                temp_a1 = *(s16 *)((char *)D_800C2F54 + temp_v1_10);
                if (temp_a1 < arg0) {
                    if (temp_a1 >= arg1) {
                        func_8006DD14(temp_v1_10 + D_800C2F50, temp_a1);
                    }
                }
            }
        }
        var_v0_2 = var_s0 + 1;
        var_s0 = var_v0_2;
    } while ((s16) var_s0 < 0x96);
}

