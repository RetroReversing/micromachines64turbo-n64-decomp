#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char D_80100680[];
extern char D_80100681[];
extern char D_80100682[];
extern char D_80100683[];
extern char D_80100684[];
extern char D_80100685[];
extern char D_80100686[];
extern char D_80100687[];
extern char D_80100688[];
extern char D_80100689[];
extern char D_8010068A[];
extern char D_8010068B[];
extern char D_8010068C[];
extern char D_8010068D[];
extern char D_8010068E[];
extern char D_8010068F[];
/* Records a hit on a slot: the first hit copies the slot's start values and clears its bookkeeping, later hits move the stored values toward the slot's end values in proportion to the hit count. */ void func_800E5948(s32 state, s32 slot)
{
    void *__repair_ptr1;
  s32 stateBase = state;
  s32 temp_a2;
  s32 temp_t1;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v0_4;
  s32 temp_v0_5;
  s32 temp_v0_6;
  s32 temp_v0_7;
  s32 temp_v0_8;
  s32 i;
  s32 hitCount;
  void *var_v0;
  void *slotRec2;
  void *slotRec3;
  void *temp_a0_2;
  void *slotRec;
  s32 add_0x3A3;
  slotRec = stateBase + (slot * 0xC);
  if ((*((u8 *) (((char *) slotRec) + 0x39B))) == 0)
  {
    *((u8 *) (((char *) slotRec) + 0x39B)) = (u8) (*(D_80100680 + (slot * 0x10))); *((u8 *) (((char *) slotRec) + 0x39C)) = (u8) (*(D_80100681 + (slot * 0x10)));
    *((u8 *) (((char *) slotRec) + 0x39D)) = (u8) (*(D_80100682 + (slot * 0x10)));
    *((u8 *) (((char *) slotRec) + 0x39E)) = (u8) (*(D_80100683 + (slot * 0x10)));
    *((u8 *) (((char *) slotRec) + 0x39F)) = (u8) (*(D_80100684 + (slot * 0x10)));
    *((u8 *) (((char *) slotRec) + 0x3A0)) = (u8) (*(D_80100685 + (slot * 0x10)));
    *((u8 *) (((char *) slotRec) + 0x3A1)) = (u8) (*(D_80100686 + (slot * 0x10)));
    *((u8 *) (((char *) slotRec) + 0x3A2)) = (u8) (*(D_80100687 + (slot * 0x10)));
    for (i = 0; i < 3; i++)
    {
      __repair_ptr1 = stateBase + (slot * 0xC);
      *((s8 *) (((char *)(__repair_ptr1)) + (add_0x3A3 = 0x3A3) + i)) = 0;
    }
    { char *__repair_store_address = (char *)stateBase; __repair_store_address += (slot * 0xC); *(s8 *)(__repair_store_address + 0x39A) = 1; }
    return;
  }
  slotRec2 = stateBase + (slot * 0xC);
  if (((u8) (*((u8 *) (((char *) slotRec2) + 0x39A)))) < 0xFFU)
  {
    *((u8 *) (((char *) slotRec2) + 0x39A)) += 1;
  }
  slotRec3 = stateBase + (slot * 0xC);
  hitCount = *((u8 *) (((char *) slotRec3) + 0x39A));
  ;
  temp_v0 = (*(D_80100688 + (slot * 0x10))) - (*(D_80100680 + (slot * 0x10)));
  ;
  *((u8 *) (((char *) slotRec3) + 0x39B)) += (((s32) (((*(D_80100688 + (slot * 0x10))) - (*(D_80100680 + (slot * 0x10)))) * (*((u8 *) (((char *) slotRec3) + 0x39A))))) / (hitCount + 8)) - (((s32) (((*(D_80100688 + (slot * 0x10))) - (*(D_80100680 + (slot * 0x10)))) * (hitCount - 1))) / (hitCount + 7));
  temp_v0_2 = (*(D_80100689 + (slot * 0x10))) - (*(D_80100681 + (slot * 0x10)));
  *((u8 *) (((char *) slotRec3) + 0x39C)) += (((s32) (((*(D_80100689 + (slot * 0x10))) - (*(D_80100681 + (slot * 0x10)))) * hitCount)) / (hitCount + 8)) - (((s32) (((*(D_80100689 + (slot * 0x10))) - (*(D_80100681 + (slot * 0x10)))) * (hitCount - 1))) / (hitCount + 7));
  temp_v0_3 = (*(D_8010068A + (slot * 0x10))) - (*(D_80100682 + (slot * 0x10)));
  *((u8 *) (((char *) slotRec3) + 0x39D)) += (((s32) (((*(D_8010068A + (slot * 0x10))) - (*(D_80100682 + (slot * 0x10)))) * hitCount)) / (hitCount + 8)) - (((s32) (((*(D_8010068A + (slot * 0x10))) - (*(D_80100682 + (slot * 0x10)))) * (hitCount - 1))) / (hitCount + 7));
  temp_v0_4 = (*(D_8010068B + (slot * 0x10))) - (*(D_80100683 + (slot * 0x10)));
  *((u8 *) (((char *) slotRec3) + 0x39E)) += (((s32) (((*(D_8010068B + (slot * 0x10))) - (*(D_80100683 + (slot * 0x10)))) * hitCount)) / (hitCount + 8)) - (((s32) (((*(D_8010068B + (slot * 0x10))) - (*(D_80100683 + (slot * 0x10)))) * (hitCount - 1))) / (hitCount + 7));
  temp_a2 = (*(D_80100684 + (slot * 0x10))); temp_v0_5 = (*(D_8010068C + (slot * 0x10))) - temp_a2;
  *((u8 *) (((char *) slotRec3) + 0x39F)) += (((s32) (temp_v0_5 * hitCount)) / (hitCount + 8)) - (((s32) (temp_v0_5 * (hitCount - 1))) / (hitCount + 7));
  { s32 t85 = (*(D_80100685 + (slot * 0x10))); temp_v0_6 = (*(D_8010068D + (slot * 0x10))) - t85; }
  *((u8 *) (((char *) slotRec3) + 0x3A0)) += (((s32) (temp_v0_6 * hitCount)) / (hitCount + 8)) - (((s32) (temp_v0_6 * (hitCount - 1))) / (hitCount + 7));
  { s32 t86 = (*(D_80100686 + (slot * 0x10))); temp_v0_7 = (*(D_8010068E + (slot * 0x10))) - t86; }
  *((u8 *) (((char *) slotRec3) + 0x3A1)) += (((s32) (temp_v0_7 * hitCount)) / (hitCount + 8)) - (((s32) (temp_v0_7 * (hitCount - 1))) / (hitCount + 7));
  { s32 t87 = (*(D_80100687 + (slot * 0x10))); temp_v0_8 = (*(D_8010068F + (slot * 0x10))) - t87; }
  *((u8 *) (((char *) slotRec3) + 0x3A2)) += (((s32) (temp_v0_8 * hitCount)) / (hitCount + 8)) - (((s32) (temp_v0_8 * (hitCount - 1))) / (hitCount + 7));
}

