#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xAE];
    u16 fAE;
} Rec_func_80085334;

u8 *func_80085334(void *arg0, u8 *arg1)
{
    volatile u16 sp0;
    sp0 = *arg1++;
    if (0xFFFF & (sp0 & 0x80)) {
        sp0 &= 0x7F;
        sp0 = sp0 << 8;
        sp0 = sp0 | *arg1++;
    }
    ((Rec_func_80085334 *)arg0)->fAE = sp0;
    return arg1;
}

