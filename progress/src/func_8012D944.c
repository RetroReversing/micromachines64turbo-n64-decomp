typedef struct N_8012D944 {
    u8 pad[0xC0];
    struct N_8012D944 *next;
} N_8012D944;
extern N_8012D944 *D_80132838;
s32 func_8012DA78(N_8012D944 *);

void func_8012D944(void) {
    N_8012D944 *nodes[36];
    s32 keys[36];
    N_8012D944 *p;
    s32 count;
    s32 i;
    u8 swapped;

    count = 0;
    for (p = D_80132838; p != 0; p = p->next) {
        nodes[count] = p;
        keys[count] = func_8012DA78(p);
        count++;
    }
    do {
        swapped = 0;
        for (i = 0; i < count - 1; i++) {
            if (keys[i] > keys[i + 1]) {
                s32 k = keys[i];
                N_8012D944 *t;
                keys[i] = keys[i + 1];
                keys[i + 1] = k;
                t = nodes[i];
                nodes[i] = nodes[i + 1];
                nodes[i + 1] = t;
                swapped = 1;
            }
        }
    } while (swapped);
    D_80132838 = nodes[0];
    for (i = 0; i < count - 1; i++) {
        nodes[i]->next = nodes[i + 1];
    }
    nodes[count - 1]->next = 0;
}
