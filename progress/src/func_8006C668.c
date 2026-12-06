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

s32 initRacerSlotEntries();
s32 setRacerSlotData();
extern void *nodeDataTable;
extern void *collisionNodeList;
extern char aiRacerSlotUsed[];
extern char aiRacerSlotNodes[];
extern char aiRacerSlotArray[];
extern s32 leftRacerNode;
extern char D_E0B4530[];

void func_8006C668(void) {
    s32 var_s2;
    void *temp_s0;
    void *var_s3;

    var_s3 = collisionNodeList;
    var_s2 = 0;
    if (var_s3 != NULL) {
        do {
            if (M2C_FIELD(var_s3, s32 *, 0x10) == 0x18) {
                temp_s0 = (var_s2 * 0x4D0) + aiRacerSlotArray;
                initRacerSlotEntries(temp_s0, M2C_FIELD(nodeDataTable, s32 *, 0x60), 0, 2);
                setRacerSlotData(temp_s0, D_E0B4530, 0);
                M2C_FIELD(var_s3, s8 *, 0x74) = (s8) (var_s2 - 0x1A);
                *(aiRacerSlotUsed + var_s2) = 1;
                *(s32 *)((var_s2 * 4) + aiRacerSlotNodes) = var_s3;
                var_s2 += 1;
            }
            var_s3 = M2C_FIELD(var_s3, s32 **, 0x20);
        } while (var_s3 != NULL);
    }
    leftRacerNode = 0;
}
