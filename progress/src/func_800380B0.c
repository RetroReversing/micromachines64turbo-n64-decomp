typedef struct { u16 a; u8 b; u8 c; } Ent;
extern void *getPadStatusTable(void);
extern s32 getActivePadMask(void);
extern void rumbleResetChannel(s32, s32);
extern u8 rumbleEffectMask;
extern s8 rumbleUpdated;

void func_800380B0(void) {
    s32 i;
    s32 bits;
    s32 t;
    Ent *base;
    Ent *e;

    bits = getActivePadMask() & 0xFF;
    base = (Ent *) getPadStatusTable();
    rumbleUpdated = 0;
    i = 0;
    do {
        t = bits & (1 << i);
        if (t) {
            e = (Ent *) ((i * 4) + (s32) base);
            if ((e->a & 4) && (e->b & 1)) {
                if (!((rumbleEffectMask >> i) & 1)) {
                    rumbleResetChannel(i, 1);
                    rumbleUpdated = 1;
                }
            } else {
                rumbleEffectMask &= ~(1 << i);
            }
        }
        i++;
    } while (i < 4);
}
