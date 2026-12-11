extern s8 swayTaskRequested;

/* Marks that a sway task has been requested. */ void requestSwayTask(void) {
    swayTaskRequested = 1;
}
