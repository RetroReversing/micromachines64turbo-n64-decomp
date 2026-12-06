s32 getSlotTier(s32 arg0, s32 arg1, s32 arg2);
extern void *gameState;
extern u8 D_80100A48[];
extern u8 D_80100A8C[];

/* Raises the stored unlock level for the current mode, unless a slot in the relevant groups already has the top tier (3). Group range and level depend on the progress byte at gameState+0x2950. */ void updateModeProgress(void *arg0) {
    s32 temp_s1;
    s32 temp_v1;
    s32 slot;
    s32 var_v0;
    u8 temp_v0;
    u8 temp_v1_2;
    u8 var_s2;
    u8 var_s3;

    if ((u8) (*(u8 *)((s8 *)gameState + 0x2950)) < 3U) {
        var_s3 = 4;
        temp_v0 = 0;
        temp_v1_2 = 2;
    } else {
        temp_v1_2 = (*(u8 *)((s8 *)gameState + 0x2950));
        temp_v0 = temp_v1_2;
        var_s3 = temp_v1_2 + 2;
    }
    var_s2 = temp_v0;
    for (; var_s2 <= temp_v1_2; var_s2++) {
        for (slot = 0; ; slot++) {
            temp_v0 = (*(u8 *)((s8 *)gameState + 0x70));
            temp_v1 = slot & 0xFF;
            if (temp_v0 == 4) goto LoopUseAlternate;
            if (temp_v0 == 6) {
            LoopUseAlternate:
                var_v0 = temp_v1 < (s32) D_80100A8C[var_s2];
            } else {
                var_v0 = temp_v1 < (s32) D_80100A48[var_s2];
            }
            if (!var_v0) break;
            if (getSlotTier((s32)arg0, var_s2, slot & 0xFF) == 3) return;
        }
    }
    {
        if ((u32) (var_s3 & 0xFF) >= 7U) {
            var_s3 = 6;
        }
        switch (*(u8 *)((s8 *)gameState + 0x70)) {
        case 0:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x372)) < (u32) (var_s3 & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x372)) = var_s3;
            }
            break;
        case 2:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x373)) < (u32) (var_s3 & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x373)) = var_s3;
            }
            break;
        case 1:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x374)) < (u32) (var_s3 & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x374)) = var_s3;
            }
            break;
        default:
            break;
        }
    }
}

