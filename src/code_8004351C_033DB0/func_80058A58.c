#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u16 f[4]; } Copy8;
typedef struct {
    char pad[0x2980];
    struct { char p0[0xa]; u8 f0; u8 f1; u8 f2; char pb[3]; } e[1];
} Table10;
s32 func_800589B0(s32);
extern u8 D_80026FB4[];
extern s32 D_80093274;
extern u8 *D_80096A0C;
extern u8 D_80096A10[];

void func_80058A58(void)
{
    Copy8 sp10;
    s32 i;
    s32 j;
    s32 k;
    s32 v;

    sp10 = *(Copy8 *)D_80026FB4;
    if (D_80096A0C[0x70] == 9 || D_80096A0C[0x71] == 2)
    {
        for (i = 0; i < D_80093274; i++)
        {
            ((Table10 *)D_80096A0C)->e[i].f0 = i;
            ((Table10 *)D_80096A0C)->e[i].f1 = D_80096A10[i / 2];
            ((Table10 *)D_80096A0C)->e[i].f2 = i & 1;
        }
    }
    else
    {
        for (i = 0; i < D_80093274; i++)
        {
            v = (func_800589B0(i)) & 0xFF;
            ((Table10 *)D_80096A0C)->e[i].f1 = v;
            ((Table10 *)D_80096A0C)->e[i].f2 = (D_80096A0C[0x70] == 7) ? i : 0;
            ((s8 *)&sp10)[v] = -1;
        }
        for (i = 0; i < D_80093274; i++)
        {
            for (j = 0; j < i; j++)
            {
                if (((Table10 *)D_80096A0C)->e[i].f1 == ((Table10 *)D_80096A0C)->e[j].f1)
                {
                    for (k = 0; k < 8; k++)
                    {
                        if (((s8 *)&sp10)[k] >= 0)
                        {
                            ((Table10 *)D_80096A0C)->e[i].f1 = k;
                            ((s8 *)&sp10)[k] = -1;
                            break;
                        }
                    }
                    break;
                }
            }
        }
    }
}

