#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void func_80058338(void *);
void func_80059360(u8 *, u8 *);
extern void *D_80096A0C;
extern u8 *D_80228440[];
extern u8 D_802288C0[];

void func_802255C8_code_80222D60(s32 arg0)
{
    s32 index;
    s32 offset;
    u8 *entry;

    index = *((u8 *)D_80096A0C + 0x84);
    offset = index * 0x510;
    offset += 0xA8;
    entry = (u8 *)(offset + (s32)D_80096A0C);

    func_80058338(entry);
    entry[0xA] = arg0;
    func_80059360(entry + 1, D_80228440[arg0]);
    (*((u8 *)D_80096A0C + 0x84))++;
    D_802288C0[*((u8 *)D_80096A0C + 0x85)] = *((u8 *)D_80096A0C + 0x84);
}

