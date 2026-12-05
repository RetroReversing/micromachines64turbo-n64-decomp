#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_800B8514;
extern s32 D_800B844C;
extern s32 D_800B8440[];
extern u16 D_800B852A;
extern u16 D_800B852C;
extern s16 D_800B853E;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B8540;
extern u16 D_800B851C;
extern s16 D_800B851E;
extern s16 D_800B8534;
extern s16 D_800B8542;
extern s16 D_800B8538;
extern s16 D_800B8544;
extern s16 D_800B84AC;
extern void *D_800B84D8;
extern s16 D_800B84D0;

int abs(int);
void func_800513E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 a2;
    s32 a3;
    s16 s0;
    s16 s1;
    s32 s2;
    s32 s3;
    short t1;
    s16 t7_copy;
    s32 t6;
    s32 t0;
    s32 a1v;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t7;
    s32 t8;
    s32 t9;
    s16 cnt;
    s32 pad[10];

    a2 = ((s32 *) (*((s32 *) ((u8 *) D_800B8514 + 8))))[D_800B844C];
    cnt = *((u8 *) (*((s32 *) ((u8 *) D_800B8514 + 0x14))) + D_800B844C);
    do { do { if (cnt == 0) { return; } } while (0); } while (0);
    t0 = D_800B852A;
    a1v = D_800B852C;
    t4 = D_800B853E;
    t9 = D_800B8530;
    t8 = D_800B8532;
    t3 = D_800B8540;
    t2 = D_800B851C;
    a3 = arg3;
    s3 = t2 - t4;
    s2 = t9 - t2;
    t7 = D_800B851E;
    do { t7_copy = (s16)t7; } while (0);
    do { s1 = t7_copy - t3; s0 = t8 - t7_copy;
    t6 = (s16) t2;

loop_top:
        if (D_800B8440[0] != a2 && (((u8 *) a2)[4] & 0xC0))
        {
            do { t1 = 0xFFF;
            if (((u8 *) a2)[0] > ((u8 *) a2)[2])
            {
do {
                D_800B8534 = ((u8 *) a2)[0] + t0;
                D_800B8542 = ((u8 *) a2)[2] + t0;
} while (0);
}
            else
            {
                D_800B8542 = ((u8 *) a2)[0] + t0;
                D_800B8534 = ((u8 *) a2)[2] + t0;
            }
            if (((u8 *) a2)[1] > ((u8 *) a2)[3])
            {
do {
                D_800B8538 = ((u8 *) a2)[1] + a1v;
                D_800B8544 = ((u8 *) a2)[3] + a1v;
} while (0);
}
            else
            {
                D_800B8544 = ((u8 *) a2)[1] + a1v;
                D_800B8538 = ((u8 *) a2)[3] + a1v;
            } } while (0);
            if ((D_800B8534 == t4 || D_800B8542 == t9) && D_800B8544 != D_800B8538
                && D_800B8544 < t8 && t3 < D_800B8538)
            {
                a3 = 1;
                if (D_800B8534 == t4)
                {
                    a3 = 3;
                    t1 = s3;
                }
                else
                {
                    t1 = s2;
                }
                if (D_800B8544 < t7)
                {
                    if (D_800B8538 < t7)
                    {
                        t1 += t7_copy - D_800B8538;
                    }
                }
                else
                {
                    t1 += (u16) D_800B8544 - t7_copy;
                }
            }
            else if (D_800B8538 == t3 || D_800B8544 == t8)
            {
                if (D_800B8542 != D_800B8534 && D_800B8542 < t9 && t4 < D_800B8534)
                {
                    if (D_800B8538 == t3)
                    {
                        a3 = 0;
                        t1 = s1;
                    }
                    else
                    {
                        a3 = 2;
                        t1 = s0;
                    }
                    if (D_800B8542 < t6)
                    {
                        do { if (D_800B8534 < t6)
                        {
                            t1 += t2 - D_800B8534;
                        } } while (0);
                    }
                    else
                    {
                        t1 += (u16) D_800B8542 - t2;
                    }
                }
            }
            t1 = abs((s16) t1);
            if ((s16) t1 < D_800B84AC)
            {
                D_800B84AC = t1;
                D_800B84D8 = (void *) a2;
                D_800B84D0 = a3;
            }
        }
        cnt--;
        a2 += 10;
        if (cnt != 0) goto loop_top;
    } while (0);
}



