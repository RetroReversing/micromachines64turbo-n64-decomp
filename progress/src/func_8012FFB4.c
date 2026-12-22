typedef struct { u32 img; u32 pal; u8 u0, v0, u1, v0b, u0b, v1, u1b, v1b; } Ent8012FFB4;
extern s32 D_80094284;
extern Ent8012FFB4 D_8021FCB0[];
extern s16 D_80130FA4;
extern s32 D_80130FA8;
extern s32 D_80130FAC;
extern s32 D_80130FB0;
extern s32 D_80130FB4;
extern s32 D_80130FB8;
extern s32 D_80130FBC;
extern s32 D_80130FC0;
extern s32 D_80130FC4;
extern s32 D_80130FC8;
extern s32 D_80130FCC;
extern s32 D_80130FD0;
typedef struct { s32 pad0, pad1, x, y, len, pad5, x2, y2; } Arg8012FFB4;
s16 stepFixedAccumulator(s32, s32, s32 *);

void func_8012FFB4(Arg8012FFB4 *a) {
    s32 i, j;

    D_80130FA8 += 0x80 + stepFixedAccumulator(D_80130FB0 - a->x2, D_80130FA4 * 5, &D_80130FC4);
    D_80130FAC += 0x80 + stepFixedAccumulator(D_80130FB4 - a->y2, D_80130FA4 * 5, &D_80130FC8);
    if (a->len != 0) {
        D_80130FB8 += (a->len - D_80130FC0) * D_80130FB8 / a->len;
        D_80130FBC += (a->len - D_80130FC0) * D_80130FBC / a->len;
    }
    D_80130FA8 += stepFixedAccumulator(a->x - D_80130FB8, D_80130FA4 * 3, &D_80130FCC);
    D_80130FAC += stepFixedAccumulator(a->y - D_80130FBC, D_80130FA4 * 3, &D_80130FD0);
    D_80130FA8 %= 128;
    D_80130FAC %= 128;
    D_80130FB0 = a->x2;
    D_80130FB4 = a->y2;
    D_80130FB8 = a->x;
    D_80130FBC = a->y;
    D_80130FC0 = a->len;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            Ent8012FFB4 *e = &D_8021FCB0[j + D_80094284 + i * 4];
            e->u0b = e->u0 = *((u8 *)&D_80130FA8 + 3) + j * 32;
            e->v0b = e->v0 = *((u8 *)&D_80130FAC + 3) + i * 32;
            e->u1b = e->u1 = *((u8 *)&D_80130FA8 + 3) + (j + 1) * 32 - 1;
            e->v1b = e->v1 = *((u8 *)&D_80130FAC + 3) + (i + 1) * 32 - 1;
        }
    }
}
