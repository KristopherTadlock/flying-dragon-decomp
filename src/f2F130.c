#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameSetTextArchiveStream_func_800C4AA8(s32, s32, s32, s32, s32);
s32 gameWaitFrames_func_800C4EBC();
void gameUnloadFontChunk_func_800C4EBC(void);
void func_800C559C_func_800C4EBC(s32, s32);
void func_800C65D0_func_800C4EBC(void);

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C4530(unsigned char a){switch(D_8020C298|D_8020A728){case 0:D_8020A710=0xC0C1;D_8020A714=0xC0B1;return;case 1:D_8020A710=0xC1B3;D_8020A714=0xC0B3;return;case 2:D_8020A710=0xC1B3;D_8020A714=0xC0B4;return;}}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C45BC(int arg0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0C3;
        D_8020A714 = 0xC0B5;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B6;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B7;
        break;
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C4648(int a0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0C8;
        D_8020A714 = 0xC0B5;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B3;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B4;
        break;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C46D4(int arg0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0C6;
        D_8020A714 = 0xC0B1;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B3;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B7;
        break;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C4760(short arg0) {
    int v;
    v = D_8020C298 | D_8020A728;
    switch (v) {
    case 0:
        D_8020A710 = 0xc0cb;
        D_8020A714 = 0xc0b5;
        break;
    case 1:
        D_8020A710 = 0xc1b3;
        D_8020A714 = 0xc0b9;
        break;
    case 2:
        D_8020A710 = 0xc1b3;
        D_8020A714 = 0xc0b4;
        break;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C47EC(s32 arg0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0CE;
        D_8020A714 = 0xC0B1;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B6;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B4;
        break;
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C4878(unsigned char a){switch(D_8020C298|D_8020A728){case 0:D_8020A710=0xC0D5;D_8020A714=0xC0B5;return;case 1:D_8020A710=0xC1B3;D_8020A714=0xC0BC;return;case 2:D_8020A710=0xC1B3;D_8020A714=0xC0BD;return;}}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C4904(int arg0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC09E;
        D_8020A714 = 0xC0BE;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0BF;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B4;
        break;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C4990(int a0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0D2;
        D_8020A714 = 0xC0BA;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0BB;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B4;
        break;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C4A1C(int arg0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0D9;
        D_8020A714 = 0xC0B5;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0C0;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0C0;
        break;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



  
void func_800C4AA8(s32 arg0, s32 arg1) {
    gameSetTextArchiveStream_func_800C4AA8(((char*)&gameTextLayer0), 4, 0x14, arg0, 0);
    D_8020A730 = 4; D_8020A734 = 0x14; D_8020A738 = 2; D_8020A73C = 0;
    D_8020A740 = 0; D_8020A744 = arg1;
    if ((D_8020C038 == 0 ? gamePadHeld : gamePad2Held) & 0x1000) D_8020A72C = 1;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void gameWaitFrames_func_800C4B54(int);
void gameUnloadFontChunk_func_800C4B54(void);
int gameStepTextStream_func_800C4B54(int *, int, int, int, int, int);
void func_800C4D24_func_800C4B54(int, int);
void func_800FF440_func_800C4B54(void);
void func_800C4B54_func_800C4B54(int arg0, int arg1, int arg2) {
    if (arg0 >= 0) {
        func_800C4D24_func_800C4B54(arg0, 0);
    }
    if (D_8020A72C == 0) {
        D_802082A4 = D_802082BC = 1;
        while (1) {
            if (arg2 != 0) {
                func_800FF440_func_800C4B54();
            } else {
                gameWaitFrames_func_800C4B54(1);
            }
            if (gameStepTextStream_func_800C4B54(&gameTextLayer0, D_8020A730, D_8020A734, D_8020A738, D_8020A73C, D_8020A740) != 0) {
                break;
            }
            if ((D_8020C038 == 0 ? gamePadHeld : gamePad2Held) & 0x1000) {
                D_8020A72C = 1;
                break;
            }
        }
    }
    if (D_8020A744 != 0) {
        gameUnloadFontChunk_func_800C4B54();
    }
    D_802082BC = 0;
    D_802082A4 = 0;
    if (D_8020A72C == 0) {
        if (arg2 != 0) {
            func_800FF440_func_800C4B54();
        } else {
            gameWaitFrames_func_800C4B54(1);
        }
    }
    if (arg1 >= 0) {
        func_800C4D24_func_800C4B54(arg1, 1);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void *func_801206A8_func_800C4D24();
void *func_80120D14_func_800C4D24();
char *func_80120B60_func_800C4D24();
void func_800FF440_func_800C4D24();
void func_800A48C4_func_800C4D24();
void func_80097A98_func_800C4D24();
void gameFree_func_800C4D24();
void func_800C4D24_func_800C4D24(int arg0, int arg1) {
    int v;
    D_8016B478 = func_801206A8_func_800C4D24(2, arg0);
    (*((s32**)&D_8016B474)) = func_80120D14_func_800C4D24(D_8016B478, 1);
    if (arg1 != 0) {
        func_80120B60_func_800C4D24((*((s32**)&D_8016B474)));
    }
    while (1) {
        if (D_8020A72C == 0) {
            func_800FF440_func_800C4D24();
        }
        if (*(*((s32**)&D_8016B474)) == 5 || *(*((s32**)&D_8016B474)) == 0) {
            break;
        }
        (*((char**)&D_8016B47C)) = func_80120B60_func_800C4D24((*((s32**)&D_8016B474)));
        (*((f32*)((char*)(&D_8013F790)))) = (*((f32*)((char*)(D_8016B47C))));
        (*((f32*)((char*)(&D_8013F790)+0x4))) = (*((f32*)((char*)(D_8016B47C)+0x4)));
        (*((f32*)((char*)(&D_8013F790)+0x8))) = (*((f32*)((char*)(D_8016B47C)+0x8)));
        (*((f32*)((char*)(&D_8013F790)+0xC))) = (*((f32*)((char*)(D_8016B47C)+0xC)));
        (*((f32*)((char*)(&D_8013F790)+0x10))) = (*((f32*)((char*)(D_8016B47C)+0x10)));
        (*((f32*)((char*)(&D_8013F790)+0x14))) = (*((f32*)((char*)(D_8016B47C)+0x14)));
        (*((f32*)((char*)(&D_8013F880)+0x4))) = (*((f32*)((char*)(&D_8013F790)+0x10)));
        func_800A48C4_func_800C4D24();
        func_80097A98_func_800C4D24();
        v = D_8020C038 == 0 ? (*((s32*)&gamePadHeld)) : (*((s32*)&gamePad2Held));
        if (v & 0x1000) {
            D_8020A72C = 1;
        }
    }
    gameFree_func_800C4D24(D_8016B478);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */







void func_800C4EBC(int arg0, int arg1, int arg2) {
    int state;
    state = 0;
    D_802082A4 = (*((s32*)((char*)(&D_802082BC)))) = 1;
    while (1) {
        gameWaitFrames_func_800C4EBC(1);
        switch (state) {
        case 0:
            if (gameStepTextStream(((char*)&gameTextLayer0), (*((s32*)((char*)(&D_8020A730)))), D_8020A734, D_8020A738, D_8020A73C, D_8020A740) != 0) {
                state++;
            }
            break;
        case 1:
            if ((D_8020FE80.unk58) == 2 && arg2 != 2) {
                func_800C559C_func_800C4EBC(arg0, arg1);
                func_800C65D0_func_800C4EBC();
            }
            state++;
            break;
        }
        if (state == 2) {
            break;
        }
    }
    if (D_8020A744 != 0) {
        gameUnloadFontChunk_func_800C4EBC();
    }
    (*((s32*)((char*)(&D_802082BC)))) = 0;
    D_802082A4 = 0;
}

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f2F130.c.
 * func_800C501C, 928B. No prototype in prototypes.h;
 * six s32 arguments (two on the stack).
 * gameStaticTilemapLayer1, D_8016B510 and D_801224C8 are absent
 * from globals.h and func_8009D6C4, func_800A19F4
 * and func_800A8DA8 from prototypes.h, local
 * externs. Scene transition: gameResetScreenFadeAndRumble runs,
 * D_8020C2C8 = 1, the D_8020FE80 words at
 * +0x15C..+0x178 and +0x54 are saved, then +0x54 = 1,
 * +0x15C/+0x174/+0x178 = arg0, +0x160 = arg1,
 * +0x164 = arg2 and gameUpdateStateChecksum(&D_8020FE80) runs;
 * D_8020C038 is saved and zeroed. When arg5 == -1:
 * +0x168 = arg3, gameUpdateStateChecksum again, and arg4 == 1
 * sets D_8020C288 = 0 with bytes D_8020B780+0x3C =
 * arg0 and +0x3A = arg1, else D_8020C288 = 1 with
 * bytes D_8020B780+0x45C+0x3A = 1 and +0x3C = arg3;
 * then func_800AC92C, func_800A9630(D_8020C288) and
 * func_800C3940(arg4). Otherwise +0x170 = arg5,
 * +0x168 = arg3, +0x16C = arg4, gameUpdateStateChecksum,
 * gameHeapReset, func_80098A80(func_8009D6C4, 0),
 * func_80098AF0(0), gameClearSpriteQueue,
 * func_800A1870 and func_800F9E58 run; the
 * D_8016B518+0x10, gameStaticTilemapLayer1+0x10, D_8016B510,
 * D_8016B514 and D_8016B544 words zero,
 * D_8013F96C and D_801224C8 set to 1, and the init
 * sequence func_800C0258, func_800C027C,
 * gameClearEffectSystemPointers, gameAllocMatchEventRing, func_800A8830,
 * func_800A19F4, gameLoadPlayerModels(0),
 * gameInitEffectsForFighter(D_801224C0),
 * gameInitEffectsForFighter(D_801224C0 + 0x2D8), func_80097880,
 * gameResetMatchEventRing, gameResetEffectState, func_800A8830,
 * func_800A8DA8 runs. D_801224C8 clears,
 * func_800A73C0(0x162, 0x162, 2, 1) runs, s16
 * D_8020B780+0x460 and +4 take 0x160,
 * func_800C3988(0) and func_800A73C0(0x161, 0x161,
 * 2, 0) run, those s16s zero and func_800A8E98
 * runs. Both paths end with gameFadeOutBlocking(0xC),
 * func_80098A80(0, 0), gameClearSpriteQueue,
 * D_8020C2C8 = 0, D_8020C038 and the saved
 * D_8020FE80 words restored, and a final
 * gameUpdateStateChecksum(&D_8020FE80).
 */

#ifdef NON_MATCHING
extern char gameStaticTilemapLayer1[];
extern s32 D_8016B510;
extern s32 D_801224C8;
extern void func_8009D6C4(void);
extern void func_800A19F4(void);
extern void func_800A8DA8(void);

void func_800C501C(s32 arg0, s32 arg1, s32 arg2, s32 arg3,
                   s32 arg4, s32 arg5) {
    char *state = (char *)&D_8020FE80;
    s32 saved[9];
    s32 saved038;
    s32 i;

    gameResetScreenFadeAndRumble();
    D_8020C2C8 = 1;
    for (i = 0; i < 8; i++) {
        saved[i] = *(s32 *)(state + 0x15C + i * 4);
    }
    saved[8] = *(s32 *)(state + 0x54);
    *(s32 *)(state + 0x54) = 1;
    *(s32 *)(state + 0x15C) = arg0;
    *(s32 *)(state + 0x174) = arg0;
    *(s32 *)(state + 0x178) = arg0;
    *(s32 *)(state + 0x160) = arg1;
    *(s32 *)(state + 0x164) = arg2;
    gameUpdateStateChecksum(state);
    saved038 = D_8020C038;
    D_8020C038 = 0;
    if (arg5 == -1) {
        *(s32 *)(state + 0x168) = arg3;
        gameUpdateStateChecksum(state);
        if (arg4 == 1) {
            D_8020C288 = 0;
            ((char *)D_8020B780)[0x3C] = arg0;
            ((char *)D_8020B780)[0x3A] = arg1;
        } else {
            D_8020C288 = 1;
            ((char *)D_8020B780)[0x45C + 0x3A] = 1;
            ((char *)D_8020B780)[0x45C + 0x3C] = arg3;
        }
        func_800AC92C();
        func_800A9630(D_8020C288);
        func_800C3940(arg4);
    } else {
        *(s32 *)(state + 0x170) = arg5;
        *(s32 *)(state + 0x168) = arg3;
        *(s32 *)(state + 0x16C) = arg4;
        gameUpdateStateChecksum(state);
        gameHeapReset();
        func_80098A80((s32)func_8009D6C4, 0);
        func_80098AF0(0);
        gameClearSpriteQueue();
        func_800A1870();
        func_800F9E58();
        *(s32 *)((char *)&D_8016B518 + 0x10) = 0;
        *(s32 *)(gameStaticTilemapLayer1 + 0x10) = 0;
        D_8016B510 = 0;
        D_8016B514 = 0;
        D_8016B544 = 0;
        D_8013F96C = 1;
        D_801224C8 = 1;
        func_800C0258();
        func_800C027C();
        gameClearEffectSystemPointers();
        gameAllocMatchEventRing();
        func_800A8830();
        func_800A19F4();
        gameLoadPlayerModels(0);
        gameInitEffectsForFighter(D_801224C0);
        gameInitEffectsForFighter((char *)D_801224C0 + 0x2D8);
        func_80097880();
        gameResetMatchEventRing();
        gameResetEffectState();
        func_800A8830();
        func_800A8DA8();
        D_801224C8 = 0;
        func_800A73C0(0x162, 0x162, 2, 1);
        *(s16 *)((char *)D_8020B780 + 0x460) = 0x160;
        *(s16 *)((char *)D_8020B780 + 4) =
            *(s16 *)((char *)D_8020B780 + 0x460);
        func_800C3988(0);
        func_800A73C0(0x161, 0x161, 2, 0);
        *(s16 *)((char *)D_8020B780 + 0x460) = 0;
        *(s16 *)((char *)D_8020B780 + 4) =
            *(s16 *)((char *)D_8020B780 + 0x460);
        func_800A8E98();
    }
    gameFadeOutBlocking(0xC);
    func_80098A80(0, 0);
    gameClearSpriteQueue();
    D_8020C2C8 = 0;
    D_8020C038 = saved038;
    for (i = 0; i < 8; i++) {
        *(s32 *)(state + 0x15C + i * 4) = saved[i];
    }
    *(s32 *)(state + 0x54) = saved[8];
    gameUpdateStateChecksum(state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2F130/func_800C501C.s")
#endif
