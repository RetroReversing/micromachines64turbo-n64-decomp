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

M2C_UNK func_80044A68(s16, M2C_UNK);                /* extern */
M2C_UNK serviceSoundObjectState();                            /* extern */

/* Services the sound object state, then clears the racer's two sound slots (fields +0x94 and +0x92) when they are in use. */
void releaseRacerSounds(void *racer) {
    s16 slot;

    serviceSoundObjectState();
    func_80044A68(M2C_FIELD(racer, s16 *, 0x94), 0);
    slot = M2C_FIELD(racer, s16 *, 0x92);
    if (slot >= 0) {
        func_80044A68(slot, 0);
    }
}
