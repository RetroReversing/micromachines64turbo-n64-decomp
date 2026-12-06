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

M2C_UNK releaseSlotFade(s16);                         /* extern */
M2C_UNK freeObjectNode(void *);                      /* extern */
void *findActiveObjectByKey(M2C_UNK);                       /* extern */

/* Looks up the active object with key 0x17; if found, releases the fades in its two slots and frees the object node. */ void releaseKey17Object(void) {
    void *keyedObject;

    keyedObject = findActiveObjectByKey(0x17);
    if (keyedObject != NULL) {
        releaseSlotFade(M2C_FIELD(keyedObject, s16 *, 0xC));
        releaseSlotFade(M2C_FIELD(keyedObject, s16 *, 0xE));
        freeObjectNode(keyedObject);
    }
}
