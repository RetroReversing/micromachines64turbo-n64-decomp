#include "common_room_verified_1236950581459.h"

typedef struct { s32 unk0; s32 unk4; } UnkStruct;
extern UnkStruct *D_800AD1E4;
void func_80037424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    UnkStruct *ptr;
    ptr = D_800AD1E4++;
    ptr->unk0 = 0xE7000000; ptr->unk4 = 0;
    ptr = D_800AD1E4++;
    ptr->unk0 = 0xB900031D; ptr->unk4 = 0x552078;
    ptr = D_800AD1E4++;
    ptr->unk0 = 0xBB000000; ptr->unk4 = 0x80008000;
    ptr = D_800AD1E4++;
    ptr->unk0 = 0xBA001301; ptr->unk4 = 0;
    ptr = D_800AD1E4++;
    ptr->unk0 = 0xFCFFFFFF; ptr->unk4 = 0xFFFDF6FB;
    ptr = D_800AD1E4++;
    ptr->unk0 = 0xFA000000; ptr->unk4 = (s32)((arg4 << 0x18) | (arg5 << 0x10) | (arg6 << 8) | 0xFF);
    ptr = D_800AD1E4++;
    ptr->unk0 = (s32)((((arg0 + arg2) & 0x3FF) << 0xE) | 0xF6000000 | (((arg1 + arg3) & 0x3FF) << 2));
    ptr->unk4 = (s32)(((arg0 & 0x3FF) << 0xE) | ((arg1 & 0x3FF) << 2));
}
