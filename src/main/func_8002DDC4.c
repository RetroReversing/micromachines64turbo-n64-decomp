#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_8002B030();
s32 osVirtualToPhysical();
s32 osRecvMesg();
extern s32 D_80093230;
extern void *D_80094254;
extern void *D_80094260;
extern void *D_80094264;
extern u8 D_80094280;
extern char D_800AA5B0[];
extern char D_800AC7BC[];
extern u8 D_800AC200[];
extern u8 D_800ACA00[];
extern char D_800AD200[];
extern char D_801454E0[];
typedef struct 
{
  int value;
} __repair_field_0;
inline static char *inline_fn(char *arg0, int arg1)
{
  return arg0 + arg1;
}

void func_8002DDC4(void)
{
  char *base;
  void *temp_s0;
  void *temp_s0_2;
  void *temp_s0_3;
  void *temp_s0_4;
  void *temp_v0;
  s32 temp;
  osRecvMesg(D_800AA5B0, D_800AC7BC, 1);
  base = D_800AD200;
  do { do { temp = D_80093230 * 0x2A970; } while (0); } while (0);
  temp_v0 = temp + D_801454E0;
  ((__repair_field_0 *) base)->value = temp_v0;
  *((s32 **) inline_fn((char *) base, -0x1C)) = (void *) inline_fn(inline_fn(temp_v0, 0x11310), 8);
  *((s32 *) inline_fn((char *) temp_v0, 0x11310)) = 0xBC000006;
  *((s32 *) inline_fn((char *) temp_v0, 0x11314)) = 0;
  temp_s0 = *((s32 **) inline_fn((char *) base, -0x1C));
  *((s32 **) inline_fn((char *) base, -0x1C)) = (void *) inline_fn(temp_s0, 8);
  ((__repair_field_0 *) temp_s0)->value = 0xBC000406;
  *((s32 *) inline_fn((char *) temp_s0, 4)) = osVirtualToPhysical(((__repair_field_0 *) base)->value);
  temp_s0_2 = *((s32 **) inline_fn((char *) base, -0x1C));
  *((s32 **) inline_fn((char *) base, -0x1C)) = (void *) inline_fn(temp_s0_2, 8);
  ((__repair_field_0 *) temp_s0_2)->value = 0xBC000806;
  *((s32 *) inline_fn((char *) temp_s0_2, 4)) = osVirtualToPhysical(D_80094260);
  temp_s0_3 = *((s32 **) inline_fn((char *) base, -0x1C));
  *((s32 **) inline_fn((char *) base, -0x1C)) = (void *) inline_fn(temp_s0_3, 8);
  ((__repair_field_0 *) temp_s0_3)->value = (s32) ((D_80094280 << 0xA) | 0xBC000006);
  *((s32 *) inline_fn((char *) temp_s0_3, 4)) = osVirtualToPhysical(D_80094254);
  temp_s0_4 = *((s32 **) inline_fn((char *) base, -0x1C));
  *((s32 **) inline_fn((char *) base, -0x1C)) = (void *) inline_fn(temp_s0_4, 8);
  ((__repair_field_0 *) temp_s0_4)->value = 0xBC000C06;
  *((s32 *) inline_fn((char *) temp_s0_4, 4)) = osVirtualToPhysical(D_80094264);
  func_8002B030(base - 0x1C);
  {
    *((s32 **) inline_fn((char *) ((__repair_field_0 *) (D_800ACA00 + 0x800))->value, 0x11308)) = (void *) (((__repair_field_0 *) base)->value + 8);
  }
  *((s32 **) inline_fn((char *) ((__repair_field_0 *) (D_800AC200 + 0x1000))->value, 0x1130C)) = (void *) (((__repair_field_0 *) base)->value + 0x1908);
}

