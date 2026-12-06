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

typedef struct { u16 f0; u8 pad[6]; } Slot_800B2868;
extern Slot_800B2868 soundSlotTable[];
extern M2C_UNK D_800B286A;
extern M2C_UNK D_800B286C;

/* Copies a sound entry's three u16 fields from record into the slot table at slotId. */ void setSoundSlotParams(s32 slotId, void *record) {
    s32 slotByteOffset;
    s32 slotOffset;

    slotOffset = slotId * 8;
    slotByteOffset = slotOffset;
    do { soundSlotTable[slotId].f0 = M2C_FIELD(record, u16 *, 0x10); } while (0);
    *((s16 *)((s8 *)&D_800B286A + slotByteOffset)) = M2C_FIELD(record, u16 *, 0x12);
    *((s16 *)((s8 *)&D_800B286C + slotByteOffset)) = M2C_FIELD(record, u16 *, 0x14);
}
