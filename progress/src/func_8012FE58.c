extern u8 D_0D026090[];
extern u8 D_0D025890[];
extern u8 D_0D0268B0[];
extern u8 D_0D0260B0[];
typedef struct { u32 img; u32 pal; u8 u0, v0, u1, unkB, unkC, v1, unkE, unkF; } Ent8012FE58;
extern s32 D_80093278;
extern s32 D_80094284;
extern Ent8012FE58 D_8021FCB0[];
void func_8012FE58(void) {
    s16 i, j;
    u32 img, pal;

    if (D_80093278 == 0xF) {
        img = (u32)D_0D0260B0;
        pal = (u32)D_0D0268B0;
    } else {
        img = (u32)D_0D025890;
        pal = (u32)D_0D026090;
    }
    if (D_80094284 != -1) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                D_8021FCB0[j + D_80094284 + i * 4].img = img;
                D_8021FCB0[j + D_80094284 + i * 4].pal = pal;
                D_8021FCB0[j + D_80094284 + i * 4].u0 = j * 32;
                D_8021FCB0[j + D_80094284 + i * 4].v0 = i * 32;
                D_8021FCB0[j + D_80094284 + i * 4].u1 = (j + 1) * 32 - 1;
                D_8021FCB0[j + D_80094284 + i * 4].v1 = (i + 1) * 32 - 1;
            }
        }
    }
}
