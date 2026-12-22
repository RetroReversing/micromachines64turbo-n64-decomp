typedef struct { s16 m[3][3]; s32 t[3]; } Mtx801308A8;
void func_801308A8(Mtx801308A8 *dst, u16 *src) {
    s32 i, j;

    for (i = 0; i < 3; i++) {
        dst->t[i] = 0;
        for (j = 0; j < 3; j++) {
            dst->m[j][i] = *src++;
        }
    }
}
