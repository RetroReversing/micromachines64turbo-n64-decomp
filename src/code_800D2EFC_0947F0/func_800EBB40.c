#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800572EC();
s32 func_800E6C9C(s32, s32);
s32 func_800EB974();
s32 func_800FEEAC_code_800F784C();
extern s32 D_80093274;
extern u8 *D_80096A0C;
extern u8 *D_80108220;

/* Initializes layout-specific HUD sprites and checks for the next race transition. */ void func_800EBB40(void)
{
    s32 playerIndex;
    s32 spriteOffset;
    s32 screenLayout;
    s32 zeroPlayers;

    screenLayout = D_80096A0C[0x70];
    switch (screenLayout)
    {
    case 9:
        func_800572EC(D_80108220 + 0x310, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x311, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x312, 3, 0xF, 0, -0x400, -0x400, 1);
        func_800572EC(D_80108220 + 0x313, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x314, 3, 0xF, 0, 0, 0xFA, 1);
        func_800572EC(D_80108220 + 0x315, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x316, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x317, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x318, 3, 0xF, 0, 0x400, 0x400, 1);
        func_800572EC(D_80108220 + 0x319, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x31A, 3, 0xF, 0, 0, 0xFA, 1);
        func_800572EC(D_80108220 + 0x31B, 3, 0xF, 0, 0, 0, 1);
        func_800572EC(D_80108220 + 0x31C, 3, 0xF, 0, 0, 0x140, 1);
        func_800572EC(D_80108220 + 0x31D, 3, 0xF, 0, 0, 0x140, 1);
        break;
    case 2:
    case 3:
    case 4:
    case 0xB:
        func_800572EC(D_80108220 + 0x28D, 0, 0xF, 0, 0, 0x1800, 1);
        func_800572EC(D_80108220 + 0x28C, 3, 0xF, 0, 0, 0xC8, 1);
        break;
    default:
        break;
    }
    *(s16 *)(D_80108220 + 0x898) = 0xA;
    func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
    func_800FEEAC_code_800F784C();
    playerIndex = 0;
    zeroPlayers = 0;
    if (D_80093274 > zeroPlayers)
    {
        do
        {
            if (D_80096A0C[0x71] == 2)
                func_800572EC(D_80108220 + (playerIndex << 7) + 0x38A, 3, 0xF, (playerIndex & 0xFE) * 3, 0, -0x140, 1);
            else
                func_800572EC(D_80108220 + (playerIndex << 7) + 0x38A, 3, 0xF, playerIndex * 3, 0, -0x140, 1);
            playerIndex++;
        } while (playerIndex < D_80093274);
    }
    if (D_80096A0C[0x70] != 9 || (D_80108220[0x31E] + 1) == ((u8)(D_80108220[0x891]) >> 1))
    {
        if (func_800EB974() & 0xFF)
            func_800E6C9C(6, 3);
    }
}

