#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct Node {
  char pad[8];
  struct Node *next;
} Node;
extern Node *D_80108744;
extern Node *D_80108748;
extern s32 D_80108750;
void func_800CEA20(Node *arg0)
{
  Node *cur;
  cur = D_80108748;
  if (cur == arg0)
  {
    D_80108748 = arg0->next;
  }
  else
  {
    while ((cur->next != arg0) & (cur != NULL))
    {
      cur = cur->next;
    }
    if (cur != NULL)
    {
      cur->next = arg0->next;
    }
  }
  arg0->next = D_80108744;
  D_80108744 = arg0;
  D_80108750 += 1;
}

