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

extern void *freeObjectList;
extern void *gObjectListHead;

void *allocObjectNode(void) {
    void *var_v1;

    var_v1 = freeObjectList;
    if (var_v1 != NULL) {
        do {
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0x48);
        } while (var_v1 != NULL);
    }
    var_v1 = freeObjectList;
    if (var_v1 != NULL) {
        freeObjectList = M2C_FIELD(var_v1, M2C_UNK **, 0x48);
        M2C_FIELD(var_v1, M2C_UNK **, 0x48) = (void *) gObjectListHead;
        gObjectListHead = var_v1;
        M2C_FIELD(var_v1, s16 *, 0x46) = 0;
        M2C_FIELD(var_v1, s8 *, 0x45) = 0;
    }
    return var_v1;
}
