#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    s32 fixedX, fixedY, fixedZ;   /* 0x00: position in 8.8 fixed point */
    char pad0C[4];
    s32 x, y, z;                  /* 0x10: whole-unit position (fixed >> 8) */
    char pad1C[0x14];
    u16 extent[3];                /* 0x30 */
    char pad36[2];
    s32 shape;                    /* 0x38 */
    s16 field3C;                  /* 0x3C */
    char pad3E[6];
    s8 active;                    /* 0x44 */
    s8 flag45;                    /* 0x45 */
    s16 field46;                  /* 0x46 */
    char pad48[4];
    void *subNode;                /* 0x4C */
    s16 angle;                    /* 0x50 */
    s16 field52;                  /* 0x52 */
    u16 racerId;                  /* 0x54 */
    s8 field56;                   /* 0x56 */
} ObjectNode;

typedef struct { char pad[0x10]; s32 value; } ObjectSubNode;

extern s16 spawnScratchPos[3];
s16 atan2Angle12(f32, f32);
void *allocPoolNode(void);
s32 spawnEffect(void *, s16 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void *allocObjectNode(void);

/* Allocates an object node at a fixed-point position and initialises its shape, turn angle and racer id; returns NULL if no node is free. */
ObjectNode *func_800D5708(s32 *pos, s16 *dirVec, void *racer) {
    ObjectNode *node;
    ObjectNode *result;
    s32 shifted;
    ObjectSubNode *sub;

    spawnScratchPos[0] = 0;
    spawnScratchPos[1] = 0;
    spawnScratchPos[2] = 0;
    node = allocObjectNode();
    result = NULL;
    if (node != NULL) {
        do { node->angle = atan2Angle12((f32) dirVec[0], (f32) dirVec[1]); } while (0);
        node->fixedX = pos[0] << 8;
        node->fixedY = pos[1] << 8;
        shifted = pos[2] << 8;
        node->fixedZ = shifted;
        node->z = shifted >> 8;
        node->y = node->fixedY >> 8;
        node->x = node->fixedX >> 8;
        node->extent[0] = dirVec[0];
        node->extent[1] = dirVec[1];
        node->extent[2] = dirVec[2];
        node->field3C = 0;
        node->flag45 = 1;
        node->shape = spawnEffect(pos, spawnScratchPos, 0x28, 0x28, 0, 1, 0x19, 0x19, 0x19, 0xA0, 0x20);
        sub = allocPoolNode();
        node->subNode = sub;
        sub->value = 0x64;
        node->field52 = 0x64;
        node->active = 1;
        node->field56 = 0;
        node->racerId = *(u16 *)((u8 *)racer + 0x216);
        node->field46 = 1;
        result = node;
    }
    return result;
}
