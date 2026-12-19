#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct Node {
  char pad[8];
  struct Node *next;
} Node;
extern Node *freeObjectNodeList;
extern Node *activeObjectList;
extern s32 freeObjectNodeCount;

/* Unlinks a node from the active object list and pushes it onto the free list. */
void func_800CEA20(Node *node)
{
  Node *cur;
  cur = activeObjectList;
  if (cur == node)
  {
    activeObjectList = node->next;
  }
  else
  {
    while ((cur->next != node) & (cur != NULL))
    {
      cur = cur->next;
    }
    if (cur != NULL)
    {
      cur->next = node->next;
    }
  }
  node->next = freeObjectNodeList;
  freeObjectNodeList = node;
  freeObjectNodeCount += 1;
}
