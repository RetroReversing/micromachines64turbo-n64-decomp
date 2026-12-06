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

s32 func_800870A4(s32);                             /* extern */
s32 countOwnedSlots(s32);                             /* extern */
M2C_UNK setSlotLevelByObjectId(s32, s32);                    /* extern */
M2C_UNK setOwnedSlotOffset(s32, f32);                /* extern */
M2C_UNK setPrimaryRecord(s32);                         /* extern */
extern f32 D_80025E48;
extern s32 currentGroupSlot;
extern u8 D_8009399C;
extern f32 D_800AD3F4;
extern s32 groupOwnerId;
extern s32 segmentLoadBase;

void func_8003130C(void) {
    s32 temp_v0;

    if ((D_8009399C != 0) && (currentGroupSlot != 0) && (countOwnedSlots(currentGroupSlot) == 0)) {
        setPrimaryRecord(segmentLoadBase);
        temp_v0 = func_800870A4(groupOwnerId);
        currentGroupSlot = temp_v0;
        setSlotLevelByObjectId(temp_v0, (s32) (D_800AD3F4 * D_80025E48));
        setOwnedSlotOffset(currentGroupSlot, -6.45f);
    }
}
