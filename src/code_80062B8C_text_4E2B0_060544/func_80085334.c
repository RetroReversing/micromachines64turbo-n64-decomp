#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xAE];
    u16 fAE;
} Rec_func_80085334;

/* Reads a 1- or 2-byte packed value from src (a set high bit in the first byte means a second byte follows), stores it in dest's fAE field, and returns the advanced source pointer. */ u8 *func_80085334(void *dest, u8 *src)
{
    volatile u16 value;
    value = *src++;
    if (0xFFFF & (value & 0x80)) {
        value &= 0x7F;
        value = value << 8;
        value = value | *src++;
    }
    ((Rec_func_80085334 *)dest)->fAE = value;
    return src;
}

