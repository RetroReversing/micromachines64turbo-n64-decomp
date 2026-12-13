#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct Sprite {
    struct Sprite *next;
    s16 x, y, dx, dy;
    u8 frame, kind, colour;
} Sprite;

void moveNodeToListHead(void *, void *);
void drawFillRect(void *, s32, s32, s32);
void emitSpriteDisplayList(s32, s32, s32, s32, s32);
extern u8 *gameState;
extern char sSparkleFillRect[];
extern void *sparkleFreeList;

/* Advances one sparkle by its velocity and animation frame. A sparkle that has fallen below the screen goes back to the list head; otherwise it is drawn at its screen position, as a filled rectangle when gameState flag 0x6c is set. */
void func_8022B078_code_8022B078(Sprite *p) {
    p->x += p->dx;
    p->y += p->dy;
    p->frame = (p->frame + 1) % 16;
    if (p->y > 0x3c00) {
        moveNodeToListHead(sparkleFreeList, p);
    } else {
        u16 x, y;
        if ((x = p->x) >= 0x5000 || (u16)((y = p->y) + 0x400) >= 0x4000) return;
        if (gameState[0x6c]) {
            drawFillRect(sSparkleFillRect, 0, (p->x >> 6) - 160, (p->y >> 6) - 120);
        } else {
            emitSpriteDisplayList(p->x >> 6, p->y >> 6, p->colour, p->frame, p->kind);
        }
    }
}
