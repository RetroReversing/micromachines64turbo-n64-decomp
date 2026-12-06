s32 func_80069C9C();
s32 func_800D7F24();
s32 func_800D8498();
s32 func_800E76F4();
s32 func_800E775C();
extern void *D_800B2D90;
extern void *collisionNodeList;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern u8 racerSlotNext;
extern char D_800BFE40[];
extern char D_800C1B20[];
extern void *D_800C2E60[];
extern void *D_800C2E64[];
extern s32 D_800C2E68[];
extern char D_E0B39E8[];
extern char D_E0B42F8[];
extern char D_E0B4460[];

void func_8006A944(void) {
    s32 wide_sum;
    s32 temp_s1;
    s32 var_s3;
    void *temp_s0;
    void *var_s2;

    var_s3 = 0;
    func_80069C9C();
    racerSlotNext = 0;
    var_s2 = collisionNodeList;
    if (var_s2 != NULL) {
        do {
            if (((s32 *)var_s2)[4] == 0x2B) {
                D_800C2E60[0] = var_s2;
                ((s16 *)var_s2)[0] = 0;
                ((s16 *)var_s2)[1] = 0;
                ((s16 *)var_s2)[2] = 0;
                func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)var_s2)[4]], 0, 3);
                func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B39E8, 1);
                ((u8 *)var_s2)[0x74] = racerSlotNext;
                func_800D8498(D_800C2E60[0], 0x12, 0x22, racerSlotNext);
                racerSlotNext += 1;
            }
            if (((s32 *)var_s2)[4] == 0x2D) {
                D_800C2E64[0] = var_s2;
                ((s16 *)var_s2)[0] = 0;
                ((s16 *)var_s2)[1] = 0;
                ((s16 *)var_s2)[2] = 0;
                func_800E76F4((racerSlotNext * 0x4D0) + D_800BFE40, ((s32 *)D_800B2D90)[((s32 *)var_s2)[4]], 0, 3);
                func_800E775C((racerSlotNext * 0x4D0) + D_800BFE40, D_E0B42F8, 1);
                ((u8 *)var_s2)[0x74] = racerSlotNext;
                func_800D7F24(D_800C2E64[0], 9, 0x11, 0x1E, (s32)racerSlotNext);
                racerSlotNext += 1;
            }
            if (((s32 *)var_s2)[4] == 0x22) {
                temp_s1 = var_s3 & 0xFF;
                temp_s0 = D_800C1B20 + temp_s1 * 0x4D0;
                func_800E76F4(temp_s0, ((s32 *)D_800B2D90)[0x88 / 4], 0, 2);
                func_800E775C(temp_s0, D_E0B4460, 0);
                wide_sum = var_s3 + 0xF0;
                ((u8 *)var_s2)[0x74] = wide_sum;
                D_800BE20C[temp_s1] = 0;
                ((u16 *)D_800BE210)[temp_s1] = 0x19;
                D_800BE208[temp_s1] = 1;
                ((void **)D_800BE220)[temp_s1] = var_s2;
                var_s3 += 1;
            }
            var_s2 = ((void **)var_s2)[8];
        } while (var_s2 != NULL);
    }
    D_800C2E68[0] = 0;
}
