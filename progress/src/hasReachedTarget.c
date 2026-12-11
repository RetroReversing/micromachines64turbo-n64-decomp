typedef struct { s16 pad; s16 target; s16 limit; } StepTarget;

/* Returns 1 once a step has reached its target: when target is negative, once y has reached limit; otherwise once x equals target. */
s32 hasReachedTarget(StepTarget *step, s16 x, s16 y) {
    if (step->target < 0) {
        if (y < step->limit) {
            goto no;
        }
ok:
        return 1;
    }
    if (x == step->target) {
        goto ok;
    }
no:
    return 0;
}
