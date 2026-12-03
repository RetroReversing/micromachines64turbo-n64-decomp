#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct { char pad_0[0xC]; u32 field_C; u8 pad_10[4]; u32 field_14; u8 pad_18[0x20]; u8 *field_38; u8 pad_3C[0x66]; u16 field_A2; u8 pad_A4[0x18]; u8 field_BC; } Rec8008A47C;
void func_8008A47C(void *arg0) {
    u8 temp;
    do {
        ((Rec8008A47C *)arg0)->field_14 += 0x100;
        ((Rec8008A47C *)arg0)->field_A2--;
        if (((Rec8008A47C *)arg0)->field_A2 == 0) {
            temp = *((Rec8008A47C *)arg0)->field_38++;
            if (temp >= 0x80) {
                ((Rec8008A47C *)arg0)->field_BC = temp & 0x7F;
                temp = *((Rec8008A47C *)arg0)->field_38++;
                if (temp >= 0x80) {
                    ((Rec8008A47C *)arg0)->field_A2 = ((u8)(temp & 0x7F)) * 256;
                    ((Rec8008A47C *)arg0)->field_A2 += 2 + *((Rec8008A47C *)arg0)->field_38++;
                } else {
                    ((Rec8008A47C *)arg0)->field_A2 = temp + 2;
                }
            } else {
                ((Rec8008A47C *)arg0)->field_BC = temp;
                ((Rec8008A47C *)arg0)->field_A2 = 1;
            }
        }
    } while (((Rec8008A47C *)arg0)->field_14 < ((Rec8008A47C *)arg0)->field_C);
}

