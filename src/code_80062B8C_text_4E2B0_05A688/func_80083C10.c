#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to pushStreamRecord in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
s32 bzero();
extern void *D_8009A2DC;
extern char D_800C597C[];
extern char D_800C6E56[];

/* Initialises the record at D_800C6E56+0x5D5E (type 2, status 0xA5000000 and the fields that follow),
 * sets up its 0x60-byte block, links it as the head of D_8009A2DC, stores it at D_800C597C+0x72A8 and returns it. */
void *func_80083C10(void)
{
  s32 irqState;
  void *node;
  void *rec;
  void *prevHead;
  char *link;
  rec = D_800C6E56 + 0x5D5E;
  *((s8 *) (D_800C6E56 + 0x5D5E)) = 2;
  *((s32 *) (D_800C6E56 + 0x5D66)) = 0xA5000000;
  *((s8 *) (D_800C6E56 + 0x5D5F)) = 3;
  *((s8 *) (D_800C6E56 + 0x5D62)) = 6;
  *((s8 *) (D_800C6E56 + 0x5D60)) = 6;
  *(D_800C6E56 + 0x5D61) = 2;
  *((s8 *) (D_800C6E56 + 0x5D63)) = 1;
  *((s32 *) (D_800C6E56 + 0x5D6A)) = 0;
  bzero(rec + 0x10, 0x60);
  node = rec - 4;
  irqState = __osDisableInt();
  prevHead = D_8009A2DC;
  D_8009A2DC = node;
  link = ((char *) rec) + (-4);
  *((void **) (D_800C597C + 0x72A8)) = node;
  *((void **) link) = prevHead;
  __osRestoreInt(irqState);
  return node;
}
