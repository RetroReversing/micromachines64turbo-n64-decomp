extern void *freeObjectList;
extern void *gObjectListHead;
void func_80068BF8(void *arg0);
void func_8006D748(void *arg0);

void func_800D5600(void *arg0) {
    void *var_a0_2;

    if (arg0 != NULL) {
        switch (*(u16 *)((s8 *)arg0 + 0x46)) {
        case 1:
            func_80068BF8(*(void **)((s8 *)arg0 + 0x4C));
            func_8006D748(*(void **)((s8 *)arg0 + 0x38));
            break;
        case 2:
            func_8006D748(*(void **)((s8 *)arg0 + 0x38));
            break;
        case 23:
            func_80068BF8(*(void **)((s8 *)arg0 + 0x4C));
            break;
        case 6:
        case 16:
        case 17:
        case 20:
        case 25:
        case 28:
            func_8006D748(*(void **)((s8 *)arg0 + 0x4C));
            break;
        case 0:
            break;
        }
        var_a0_2 = gObjectListHead;
        if (var_a0_2 == arg0) {
            gObjectListHead = *(void **)((s8 *)arg0 + 0x48);
        } else {
            while (*(s32 *)((s8 *)var_a0_2 + 0x48) != (s32) arg0 && var_a0_2 != NULL) {
                var_a0_2 = *(void **)((s8 *)var_a0_2 + 0x48);
            }
            if (var_a0_2 != NULL) {
                *(void **)((s8 *)var_a0_2 + 0x48) = *(void **)((s8 *)arg0 + 0x48);
            }
        }
        *(void **)((s8 *)arg0 + 0x48) = freeObjectList;
        freeObjectList = arg0;
    }
}
