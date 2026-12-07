#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct 
{
  u16 x;
  u16 y;
  u16 z;
  u16 w;
} Quad;
typedef struct 
{
  s16 x;
  u16 y;
  u16 z;
} Trio;
typedef struct Obj
{
  s16 kind;
  s16 pad2;
  void (*fn)(void);
  s32 pad8;
  void *owner;
  s16 a10;
  s16 a12;
  s16 a14;
  s16 pad16;
  Quad q18;
  Trio t20;
  u16 pad26;
  s32 val28;
  s32 pad2c;
  s32 val30;
} Obj;
s32 spawnSceneObject(s32, void *, void *, s16, u16, u8);
Obj *popFreeObjectNode(void);
void resetRaceStartGate(void *);
extern Quad gRaceOverlayRam;
extern Quad D_800CD358;
extern s32 raceStartGateSlot;
extern void updateRaceStartGate(void);
/* Spawns a race start gate object (kind 0xA) at the given position, links it to the owner position, and registers its draw slot in raceStartGateSlot. */ void func_800CF1FC(Quad *ownerPos, s16 gateParam1, s16 gateParam2, s16 gateParam3, s32 gateValue, s32 posX, s32 posY, long posZ)
{
  Trio gatePos;
  Quad gateAngles;
  Quad gateOrigin;
  Obj *gate;
  s32 slotId;
  gateAngles = gRaceOverlayRam;
  gateOrigin = D_800CD358;
  gate = popFreeObjectNode();
  gate->kind = 0xA;
  gate->fn = updateRaceStartGate;
  gate->owner = ownerPos;
  gate->a10 = gateParam1;
  gate->a12 = gateParam2;
  gate->a14 = gateParam3;
  gate->val28 = (s16) gateValue;
  ownerPos->x = gateOrigin.x;
  ownerPos->y = gateOrigin.y;
  ownerPos->z = gateOrigin.z;
  gate->q18.x = gateOrigin.x;
  gate->q18.y = gateOrigin.y;
  gate->q18.z = gateOrigin.z;
  gatePos.x = (s16) posX;
  gatePos.y = posY;
  gatePos.z = posZ;
  gate->t20.x = (s16) posX;
  gate->t20.y = gatePos.y;
  gate->t20.z = gatePos.z;
  slotId = spawnSceneObject(0x24, &gatePos, &gateAngles, 0, 0, 0);
  gate->val30 = slotId;
  raceStartGateSlot = slotId;
  resetRaceStartGate(gate);
}

