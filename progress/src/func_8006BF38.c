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

s32 func_8006A83C();
s32 func_800D88E8();
s32 func_800D9840();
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
extern s32 rightRacerNode;
extern char D_E0B4530[];
extern char D_E0B4880[];

void func_8006BF38(void) {
    s32 var_s3;
    void *temp_s0;
    void *var_s2;

    racerSlotNext = 0;
    var_s3 = 0;
    func_8006A83C();
    var_s2 = collisionNodeList;
    if (var_s2 != NULL) {
        do {
            if (M2C_FIELD(var_s2, s32 *, 0x10) == 3) {
                leftRacerNode = var_s2;
            }
            if (M2C_FIELD(var_s2, s32 *, 0x10) == 0x2C) {
                initRacerSlotEntries((racerSlotNext * 0x4D0) + racerSlots, M2C_FIELD(nodeDataTable, s32 *, 0xB0), 0, 2);
                setRacerSlotData((racerSlotNext * 0x4D0) + racerSlots, D_E0B4880, 1);
                D_800BE257 = racerSlotNext;
                D_800BE256 = 1;
                M2C_FIELD(var_s2, u8 *, 0x74) = (u8) racerSlotNext;
                racerSlotNext += 1;
            }
            if (M2C_FIELD(var_s2, s32 *, 0x10) == 0x18) {
                temp_s0 = (var_s3 * 0x4D0) + D_800BEFD0;
                initRacerSlotEntries(temp_s0, M2C_FIELD(nodeDataTable, s32 *, 0x60), 0, 2);
                setRacerSlotData(temp_s0, D_E0B4530, 0);
                M2C_FIELD(var_s2, u8 *, 0x74) = (u8) (var_s3 - 0x1A);
                *(racerSlotUsed + var_s3) = 1;
                *(s32 *)(racerSlotNodes + (var_s3 * 4)) = var_s2;
                var_s3 += 1;
            }
            var_s2 = M2C_FIELD(var_s2, s32 **, 0x20);
        } while (var_s2 != NULL);
    }
    if (leftRacerNode != NULL) {
        func_800D88E8(leftRacerNode, 0xA, -0x64);
    }
    rightRacerNode = 0;
    func_800D9840(0, 0xB, 0xFFD8);
    func_800D9840(5, 0xB, 0);
    func_800D9840(3, 9, 0xFFEC);
}
