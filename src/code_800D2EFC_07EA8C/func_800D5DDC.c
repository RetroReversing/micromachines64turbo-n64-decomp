#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 spawnEffect(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *allocObjectNode();                              /* extern */
extern M2C_UNK D_8010FAE8;

typedef struct ObjectNode {
    s32 fixedPos[3];
    char pad0C[4];
    s32 pos[3];
    char pad1C[0x14];
    u16 vec30[3];
    char pad36[2];
    s32 unk38;
    s16 unk3C;
    char pad3E[6];
    u8 unk44;
    u8 unk45;
    s16 unk46;
    struct ObjectNode *next;
    char pad4C[4];
    s16 unk50;
    char pad52[2];
    u8 unk54;
    u8 unk55;
} ObjectNode;

/* Spawns a skid-mark object at the racer's rear position: copies the position (8.8 fixed point and world units) and the skid vector into a new object node, and initialises its mark sub-object. Returns the node, or NULL when none is free. */
void *func_800D5DDC(s32 *racerPos, u16 *skidVector) {
    ObjectNode *node;

    do {
        M2C_FIELD(&D_8010FAE8, s16 *, 0) = 0;
        M2C_FIELD(&D_8010FAE8, s16 *, 2) = 0;
        M2C_FIELD(&D_8010FAE8, s16 *, 4) = 0;
    } while (0);
    node = allocObjectNode();
    if (node != NULL) {
        node->fixedPos[0] = racerPos[0] << 8;
        node->fixedPos[1] = racerPos[1] << 8;
        node->fixedPos[2] = racerPos[2] << 8;
        node->pos[0] = node->fixedPos[0] >> 8;
        node->pos[1] = node->fixedPos[1] >> 8;
        node->pos[2] = node->fixedPos[2] >> 8;
        node->vec30[0] = skidVector[0];
        node->vec30[1] = skidVector[1];
        node->vec30[2] = skidVector[2];
        node->unk3C = 0;
        node->unk45 = 1;
        node->unk38 = spawnEffect(racerPos, &D_8010FAE8, 0x1E, 0x1E, 0, 1, 0x19, 0x19, 0x19, 0xA0, 0x21);
        node->unk54 = 1;
        node->unk55 = 0;
        node->unk50 = 1;
        node->unk44 = 1;
        node->unk46 = 2;
        return node;
    }
    return NULL;
}
