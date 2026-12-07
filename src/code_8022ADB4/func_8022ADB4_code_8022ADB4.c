#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gfxCursor;
void osViSetSpecialFeatures(u32);
typedef struct { u32 w0, w1; } RenderCommand;
#define EMIT(a,b) do { RenderCommand *cmd = (RenderCommand *)(*head); *head = cmd + 1; cmd->w0 = (a); cmd->w1 = (b); } while (0)
/* Appends RDP render-mode commands (other-mode settings and a sync) to the display list for the sparkle effect. */ void func_8022ADB4_code_8022ADB4(void) {
    void **head = &gfxCursor;
    EMIT(0xE7000000, 0);
    osViSetSpecialFeatures(0x40);
    EMIT(0xBA000602, 0);
    EMIT(0xBA000C02, 0x2000);
    EMIT(0xB900031D, 0x552078);
    EMIT(0xBA001301, 0x80000);
    EMIT(0xBA000E02, 0);
}
#undef EMIT
