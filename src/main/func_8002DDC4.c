#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 appendRdpInitCommands();
s32 osVirtualToPhysical();
s32 osRecvMesg();
extern s32 frameBufferIndex;
extern void *D_80094254;
extern void *dmaRamBase;
extern void *D_80094264;
extern u8 D_80094280;
extern char D_800AA5B0[];
extern char D_800AC7BC[];
extern u8 D_800AC200[];
extern u8 D_800ACA00[];
extern char renderState[];
extern char D_801454E0[];
typedef struct 
{
  int value;
} __repair_field_0;
inline static char *inline_fn(char *arg0, int arg1)
{
  return arg0 + arg1;
}

/* Builds the RDP setup display list in the render state: G_MOVEWORD commands with physical framebuffer addresses, then the RDP init commands. */
void func_8002DDC4(void)
{
  char *dlState;
  void *cmd1;
  void *cmd2;
  void *cmd3;
  void *cmd4;
  void *dlBase;
  s32 frameOffset;
  osRecvMesg(D_800AA5B0, D_800AC7BC, 1);
  dlState = renderState;
  do { do { frameOffset = frameBufferIndex * 0x2A970; } while (0); } while (0);
  dlBase = frameOffset + D_801454E0;
  ((__repair_field_0 *) dlState)->value = dlBase;
  *((s32 **) inline_fn((char *) dlState, -0x1C)) = (void *) inline_fn(inline_fn(dlBase, 0x11310), 8);
  *((s32 *) inline_fn((char *) dlBase, 0x11310)) = 0xBC000006;
  *((s32 *) inline_fn((char *) dlBase, 0x11314)) = 0;
  cmd1 = *((s32 **) inline_fn((char *) dlState, -0x1C));
  *((s32 **) inline_fn((char *) dlState, -0x1C)) = (void *) inline_fn(cmd1, 8);
  ((__repair_field_0 *) cmd1)->value = 0xBC000406;
  *((s32 *) inline_fn((char *) cmd1, 4)) = osVirtualToPhysical(((__repair_field_0 *) dlState)->value);
  cmd2 = *((s32 **) inline_fn((char *) dlState, -0x1C));
  *((s32 **) inline_fn((char *) dlState, -0x1C)) = (void *) inline_fn(cmd2, 8);
  ((__repair_field_0 *) cmd2)->value = 0xBC000806;
  *((s32 *) inline_fn((char *) cmd2, 4)) = osVirtualToPhysical(dmaRamBase);
  cmd3 = *((s32 **) inline_fn((char *) dlState, -0x1C));
  *((s32 **) inline_fn((char *) dlState, -0x1C)) = (void *) inline_fn(cmd3, 8);
  ((__repair_field_0 *) cmd3)->value = (s32) ((D_80094280 << 0xA) | 0xBC000006);
  *((s32 *) inline_fn((char *) cmd3, 4)) = osVirtualToPhysical(D_80094254);
  cmd4 = *((s32 **) inline_fn((char *) dlState, -0x1C));
  *((s32 **) inline_fn((char *) dlState, -0x1C)) = (void *) inline_fn(cmd4, 8);
  ((__repair_field_0 *) cmd4)->value = 0xBC000C06;
  *((s32 *) inline_fn((char *) cmd4, 4)) = osVirtualToPhysical(D_80094264);
  appendRdpInitCommands(dlState - 0x1C);
  {
    *((s32 **) inline_fn((char *) ((__repair_field_0 *) (D_800ACA00 + 0x800))->value, 0x11308)) = (void *) (((__repair_field_0 *) dlState)->value + 8);
  }
  *((s32 **) inline_fn((char *) ((__repair_field_0 *) (D_800AC200 + 0x1000))->value, 0x1130C)) = (void *) (((__repair_field_0 *) dlState)->value + 0x1908);
}

