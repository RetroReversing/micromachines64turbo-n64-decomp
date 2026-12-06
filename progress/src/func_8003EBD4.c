typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern s32 func_800399C4(s32, s32, s32, s32);
extern void loadTransformMatrix(void *);
extern void setTransformOrigin(void *);
extern void transformPointByMatrix(void *, void *);
extern s32 D_800B27A0[];
extern s32 D_800B27B0[];
extern char *objectListHead;

s32 func_8003EBD4(char *arg0) {
    char *var_s2;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 temp_s6;
    s32 temp_s5;
    s32 var_s1;
    s32 var_s3;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    sp1C = 0x7FFFFFFF;
    sp14 = 0;
    temp_s5 = *(s16 *)(arg0 + 0x142);
    var_s2 = objectListHead;
    while (var_s2 != 0) {
        if (*(u16 *)(var_s2 + 0xA4) != 0) {
            sp24 = *(s32 *)(var_s2 + 0x78);
            temp_s6 = *(s32 *)(var_s2 + 0x7C);
            setTransformOrigin(var_s2 + 0x58);
            loadTransformMatrix(var_s2 + 0x58);
            for (var_s3 = 0; var_s3 < temp_s6; var_s3++) {
                for (var_s1 = 0; var_s1 < sp24; var_s1++) {
                    temp_s0_2 = *(u16 *)(*(char **)(var_s2 + 0x9C) + ((var_s3 + var_s1 * temp_s6) * 0xA) + 4);
                    if (temp_s0_2 != 0 && temp_s0_2 != temp_s5 && temp_s5 - 0xA < temp_s0_2 && temp_s0_2 < temp_s5 + 0xF) {
                        temp_v0 = *(s32 *)(var_s2 + 0x80);
                        *(s16 *)((char *)D_800B27A0 + 0) = (s16)(var_s1 * temp_v0 + temp_v0 / 2);
                        temp_v0_2 = *(s32 *)(var_s2 + 0x84);
                        *(s16 *)((char *)D_800B27A0 + 2) = (s16)(var_s3 * temp_v0_2 + temp_v0_2 / 2);
                        *(s16 *)((char *)D_800B27A0 + 4) = 0;
                        transformPointByMatrix(D_800B27A0, D_800B27B0);
                        temp_v0_3 = func_800399C4(*(s32 *)(arg0 + 0xD4) - D_800B27B0[0],
                                                  *(s32 *)(arg0 + 0xD8) - D_800B27B0[1],
                                                  *(s32 *)(arg0 + 0xDC) - D_800B27B0[2],
                                                  *(s32 *)(arg0 + 0xD4));
                        if (temp_v0_3 < sp1C) {
                            sp14 = temp_s0_2;
                            sp1C = temp_v0_3;
                        }
                    }
                }
            }
        }
        var_s2 = *(char **)(var_s2 + 0xC0);
    }
    return sp14;
}
