#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to __rmonGetBranchTarget in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082B4C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007959C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010FB4C in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetBranchTarget in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetBranchTarget in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 rmonReadRcpWord(u32 *addr);
u32 __rmonGetRegisterContents(int method, int threadNumber, int regNumber);

/* Returns the address that the branch, jump or jump-register instruction at addr would transfer control to, or -1 if the instruction is not a control transfer. */ u32 __rmonGetBranchTarget(int method, int threadId, char *addr) {
    int instWord;

    if (method == 1) {
        instWord = rmonReadRcpWord((u32 *)addr);
    } else {
        instWord = *(u32 *)addr;
    }

    switch ((instWord >> 26) & 0x3F) {
        case 0:
            if (((instWord >> 5) & 0x7FFF) == 0 && (instWord & 0x3F) == 8) {
                return __rmonGetRegisterContents(method, threadId, (instWord >> 21) & 0x1F);
            }
            if (((instWord >> 16) & 0x1F) == 0 && (instWord & 0x7FF) == 9) {
                return __rmonGetRegisterContents(method, threadId, (instWord >> 21) & 0x1F);
            }
            break;
        case 1:
            switch ((instWord >> 16) & 0x1F) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 16:
                case 17:
                case 18:
                case 19:
                    return (u32)addr + ((s16)instWord << 2) + 4;
            }
            break;
        case 2:
        case 3:
            return (((u32)instWord << 6) >> 4) | (((int)addr + 4) >> 28 << 28);
        case 4:
        case 5:
        case 20:
        case 21:
            return (u32)addr + ((s16)instWord << 2) + 4;
        case 6:
        case 7:
        case 22:
        case 23:
            if (((instWord >> 16) & 0x1F) == 0) {
                return (u32)addr + ((s16)instWord << 2) + 4;
            }
            break;
        case 16:
        case 17:
        case 18:
        case 19:
            if (((instWord >> 21) & 0x1F) == 8) {
                switch ((instWord >> 16) & 0x1F) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        return (u32)addr + ((s16)instWord << 2) + 4;
                }
            }
            break;
    }
    return -1;
}


