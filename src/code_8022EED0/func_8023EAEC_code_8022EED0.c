#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8023EAEC_code_8022EED0(s32 arg0) {
 s32 val, shifted;
 s8 i;
 val = 0;
 i = 0;
 do {
 u8 c;
 s32 tmp;
 shifted = val << 4;
 c = *(u8 *)(arg0 + i);
 val = ((u32)shifted >> 4) << 4;
 if ((u32)(c - 0x30) < 10U) {
     {s32 off = shifted + 0xD0; val = c + off;}
     goto next;
 }

 if ((u32)(*(u8 *)(arg0 + i) - 0x41) >= 6U) return 0;
 tmp = val + 0xC9;
 val = *(u8 *)(arg0 + i) + tmp;
 next:
 ++i;
 } while ((u8)i < 2);
 return (u8)val;
}

