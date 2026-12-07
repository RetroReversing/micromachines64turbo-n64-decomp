#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 buildRotationMatrix(u16 *, void *);               /* extern */
void *allocObjectNode();                              /* extern */

typedef struct { unsigned short field_0; unsigned short field_2; unsigned short field_4; unsigned char pad_6[2]; short field_8; short field_A; short field_C; } __repair_record_arg0;
/* Allocates a racer node and fills it from a node record: copies the source pointer, slot index, rotation matrix and position (in 8.8 fixed point too), and sets the node type to 0x12. Returns NULL when no record or node is available. */ void *func_800D88E8(void *nodeRecord, s16 slotIndex, s16 nodeParam) {
    u16 nodePos[3];
    void *node;

    if (nodeRecord != NULL) {
        node = allocObjectNode();
        if (node != NULL) {
            (*(s32 **)((s8 *)node + 0x4C)) = nodeRecord;
            (*(s16 *)((s8 *)node + 0x74)) = slotIndex;
            nodePos[0] = ((__repair_record_arg0*)nodeRecord)->field_0;
            nodePos[1] = ((__repair_record_arg0*)nodeRecord)->field_2;
            nodePos[2] = ((__repair_record_arg0*)nodeRecord)->field_4;
            buildRotationMatrix(nodePos, node + 0x54);
            (*(s32 *)((s8 *)node + 0x10)) = (s32) ((__repair_record_arg0*)nodeRecord)->field_8;
            (*(s32 *)((s8 *)node + 0x14)) = (s32) ((__repair_record_arg0*)nodeRecord)->field_A;
            (*(s32 *)((s8 *)node + 0x18)) = (s32) ((__repair_record_arg0*)nodeRecord)->field_C;
            (*(s32 *)((s8 *)node + 0)) = (s32) (((__repair_record_arg0*)nodeRecord)->field_8 << 8);
            (*(s32 *)((s8 *)node + 4)) = (s32) (((__repair_record_arg0*)nodeRecord)->field_A << 8);
            (*(s32 *)((s8 *)node + 8)) = (s32) (((__repair_record_arg0*)nodeRecord)->field_C << 8);
            (*(s16 *)((s8 *)node + 0x76)) = nodeParam;
            (*(s16 *)((s8 *)node + 0x46)) = 0x12;
        }
    }
    return node;
}

