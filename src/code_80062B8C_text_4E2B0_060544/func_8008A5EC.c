#include "decompdecomp_sync_f6544b72482a9cbd18d5.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x0C];
    u32 field_0C;
    u8 pad10[0x08];
    u32 field_18;
    u8 pad1C[0x08];
    f32 field_24;
    u8 pad28[0x0C];
    u8 *field_34;
    u8 pad38[0x34];
    f32 field_6C;
    f32 field_70;
    u8 pad74[0x30];
    u16 field_A4;
} Rec8008A5EC;

extern f64 D_80027708;
extern f64 D_80027710;

void func_8008A5EC(void *arg0)
{
    u8 temp;

    do {
        ((Rec8008A5EC *)arg0)->field_18 += 0x100;
        ((Rec8008A5EC *)arg0)->field_A4--;
        if (((Rec8008A5EC *)arg0)->field_A4 == 0) {
            temp = *((Rec8008A5EC *)arg0)->field_34++;
            if (temp >= 0x80) {
                ((Rec8008A5EC *)arg0)->field_70 = (f32)((f64)(f32)(temp & 0x7F) - D_80027708);
                ((Rec8008A5EC *)arg0)->field_24 = ((Rec8008A5EC *)arg0)->field_70 * ((Rec8008A5EC *)arg0)->field_6C;
                temp = *((Rec8008A5EC *)arg0)->field_34++;
                if (temp >= 0x80) {
                    ((Rec8008A5EC *)arg0)->field_A4 = (u8)(temp & 0x7F) * 256;
                    ((Rec8008A5EC *)arg0)->field_A4 += 2 + *((Rec8008A5EC *)arg0)->field_34++;
                } else {
                    ((Rec8008A5EC *)arg0)->field_A4 = temp + 2;
                }
            } else {
                ((Rec8008A5EC *)arg0)->field_70 = (f32)((f64)(f32)temp - D_80027710);
                ((Rec8008A5EC *)arg0)->field_24 = ((Rec8008A5EC *)arg0)->field_70 * ((Rec8008A5EC *)arg0)->field_6C;
                ((Rec8008A5EC *)arg0)->field_A4 = 1;
            }
        }
    } while (((Rec8008A5EC *)arg0)->field_18 < ((Rec8008A5EC *)arg0)->field_0C);
}
