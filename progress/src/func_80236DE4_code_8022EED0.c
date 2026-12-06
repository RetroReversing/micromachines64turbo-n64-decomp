typedef struct { s32 f0; u8 pad[56]; } Slot_80257B10;
extern Slot_80257B10 aiPathPtr[];
extern u8 cachedRacerCount;

s32 func_80236DE4_code_8022EED0(void) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;
    int temp;

    var_a1 = 1;
    var_a0 = 0;
    if (cachedRacerCount != 0) {
        do {
            temp = -(aiPathPtr[(var_a0 & 0xFF)].f0 == 0);
            var_a1 &= temp;
            var_a0 += 1;
        } while ((var_a0 & 0xFF) != cachedRacerCount);
    }
    return var_a1 & 0xFF;
}
