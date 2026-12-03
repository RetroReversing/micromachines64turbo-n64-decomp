#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xC];
    u32 field0C;
    u8 pad10[0x84];
    u32 field94;
    u8 pad98[0x25];
    u8 fieldBD;
    u8 padBE[0x16];
    u8 fieldD4;
    u8 padD5[4];
    u8 fieldD9;
    u8 fieldDA;
} Rec_8008A1A4;

void func_8008A1A4(void *arg0)
{
    u32 sp0;
    do {
        ((Rec_8008A1A4 *)arg0)->field94 = ((Rec_8008A1A4 *)arg0)->field94 + 0x100;
        sp0 = ((Rec_8008A1A4 *)arg0)->fieldD9 + ((Rec_8008A1A4 *)arg0)->fieldD4;
        if (sp0 < 0x40) {
            ((Rec_8008A1A4 *)arg0)->fieldD9 = (u8)sp0;
        } else {
            ((Rec_8008A1A4 *)arg0)->fieldD9 = (u8)sp0 & 0x3F;
            sp0 = sp0 >> 6;
            if (((Rec_8008A1A4 *)arg0)->fieldDA == 0) {
                ((Rec_8008A1A4 *)arg0)->fieldBD = ((Rec_8008A1A4 *)arg0)->fieldBD + (u8)sp0;
                if ((u8)((Rec_8008A1A4 *)arg0)->fieldBD >= 0x80) {
                    ((Rec_8008A1A4 *)arg0)->fieldBD = 0x7F;
                    ((Rec_8008A1A4 *)arg0)->fieldDA = 1;
                }
            } else {
                ((Rec_8008A1A4 *)arg0)->fieldBD = ((Rec_8008A1A4 *)arg0)->fieldBD - (u8)sp0;
                if ((u8)((Rec_8008A1A4 *)arg0)->fieldBD >= 0x80 || ((Rec_8008A1A4 *)arg0)->fieldBD == 0) {
                    ((Rec_8008A1A4 *)arg0)->fieldBD = 0;
                    ((Rec_8008A1A4 *)arg0)->fieldDA = 0;
                }
            }
        }
    } while (((Rec_8008A1A4 *)arg0)->field94 < ((Rec_8008A1A4 *)arg0)->field0C);
}

