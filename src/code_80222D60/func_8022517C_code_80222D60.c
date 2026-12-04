#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 *D_80096A0C;
u32 func_80225150_code_80222D60(s32);
u8 func_8022517C_code_80222D60(s32 arg0) {
    u32 mode = func_80225150_code_80222D60(arg0);
    u8 *base;
    if (mode == 1) goto direct;
    if (mode == 0) goto indirect;
    return (mode == 2) ? 8 : 2;
indirect:
    base = D_80096A0C;
    base += ((base + arg0)[0x8F] & 0x7F) * 0x510;
    return base[0xB2];
direct:
    return (D_80096A0C + arg0)[0x8F] & 0x7F;
}
