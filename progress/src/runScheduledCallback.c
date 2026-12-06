typedef struct TimedCallback {
    u16 key;
    u16 unk02;
    void (*tick)(struct TimedCallback *);
    struct TimedCallback *next;
    void (*callback)(s32);
    s32 framesLeft;
    s32 arg;
} TimedCallback;

void freeObjectNode();

/* Object update hook: counts a scheduled callback down one frame and runs it when the count reaches zero. */
void runScheduledCallback(TimedCallback *node) {
    s32 framesLeft;

    framesLeft = node->framesLeft - 1;
    node->framesLeft = framesLeft;
    if (framesLeft == 0) {
        freeObjectNode();
        node->callback(node->arg);
    }
}
