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

extern u8 altSoundMode;
extern s32 racersFinished;
extern s32 raceObjectCount;
extern void *volatile gameState;

void func_800F2F9C(void) {
    u8 temp_v0;
    u8 temp_v1;
    s32 var_v0;

    if (altSoundMode != 0) {
        var_v0 = 1;
    } else {
        temp_v1 = *(u8 *)((s8 *)gameState + 0x71);
        switch ((s32)temp_v1) {
        case 0:
            racersFinished = 1;
            temp_v0 = *(u8 *)((s8 *)gameState + 0x70);
            switch ((s32)temp_v0) {
            case 0:
                raceObjectCount = 5;
                return;
            case 1:
                raceObjectCount = 2;
                return;
            default:
                raceObjectCount = 1;
                return;
            }
        case 1:
        case 2:
            var_v0 = *(u8 *)((s8 *)gameState + 0x6E);
            racersFinished = var_v0;
            raceObjectCount = var_v0;
            return;
        case 3:
            if (*(u8 *)((s8 *)gameState + 0x70) == 8) {
                var_v0 = 2;
            } else {
                var_v0 = *(u8 *)((s8 *)gameState + 0x6E);
            }
            break;
        default:
            return;
        }
    }
    raceObjectCount = var_v0;
    racersFinished = var_v0;
}
