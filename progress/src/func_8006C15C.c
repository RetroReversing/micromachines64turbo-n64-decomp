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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern int rightRacerNode;
s32 func_800D88E8();
s32 initRacerSlotEntries();
s32 setRacerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char racerSlotUsed[];
extern char racerSlotNodes[];
extern s8 D_800BE256;
extern u8 D_800BE257;
extern u8 racerSlotNext;
extern char D_800BEFD0[];
extern char racerSlots[];
extern void *leftRacerNode;
extern char D_E0B4530[];
extern char D_E0B4880[];

void func_8006C15C(void) {
    s32 var_s3;
    void *temp_s0;
    void *var_s2;

    racerSlotNext = 0;
    var_s2 = collisionNodeList;
    var_s3 = 0;
    if (var_s2 != NULL) {
        do {
            if ((*(s32 *)((s8 *)var_s2 + 0x10)) == 3) {
                leftRacerNode = var_s2;
            }
            if ((*(s32 *)((s8 *)var_s2 + 0x10)) == 0x2C) {
                initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, (*(s32 *)((s8 *)nodeDataTable + 0xB0)), 0, 2);
                setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B4880, 1);
                (*(u8 *)((s8 *)var_s2 + 0x74)) = (u8) racerSlotNext;
                D_800BE257 = racerSlotNext;
                D_800BE256 = 1;
                racerSlotNext += 1;
            }
            if ((*(s32 *)((s8 *)var_s2 + 0x10)) == 0x18) {
                temp_s0 = (var_s3 * 0x4D0) + D_800BEFD0;
                initRacerSlotEntries(temp_s0, (*(s32 *)((s8 *)nodeDataTable + 0x60)), 0, 2);
                setRacerSlotData(temp_s0, D_E0B4530, 0);
                (*(u8 *)((s8 *)var_s2 + 0x74)) = (u8) (var_s3 - 0x1A);
                *(racerSlotUsed + var_s3) = 1;
                *(s32 *)(racerSlotNodes + (var_s3 * 4)) = var_s2;
                var_s3 += 1;
            }
            var_s2 = (*(s32 **)((s8 *)var_s2 + 0x20));
        } while (var_s2 != NULL);
    }
    *(s32 *)&rightRacerNode = 0;
    if ((*(s32 *)((s8 *)&rightRacerNode + (-4))) != 0) {
        func_800D88E8((*(s32 *)((s8 *)&rightRacerNode + (-4))), 0xA, -0x64);
    }
}
