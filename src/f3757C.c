#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameSetTextArchiveStream_func_800CC97C(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800CC9E0(s32, s32, s32, s32, s32, s32);
void gameSetTextArchiveStream_func_800CCA1C(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800CCA80(s32, s32, s32, s32, s32, s32);
void gameSetTextArchiveStream_func_800CCABC(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800CCB20(s32, s32, s32, s32, s32, s32);
void gameSetTextArchiveStream_func_800CCB5C(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800CCBC0(s32, s32, s32, s32, s32, s32);
void func_800CCD38_func_800CCBFC(void);
s32 func_800CCDAC_func_800CCBFC(void);
s32 gameWaitFrames_func_800CCBFC();
void func_80098A80_func_800CCBFC();
s32 gameSetScreenFadeState_func_800CCBFC(s32);
void gameResetScreenFadeAndRumble_func_800CCBFC();
void func_800A2180_func_800CCBFC(s32, s32, s32, s32);
s32 gameLoadSequence_func_800CCBFC(s32);
s32 gameStartLoadedSequence_func_800CCBFC(void);
void func_800AC92C_func_800CCBFC(void);
void gameClearTilemapLayer_func_800CCBFC(char*);
void gameLoadFontChunk_func_800CCBFC(void);
void gameSetTextArchiveStream_func_800CCD38(s32, s32, s32, s32, s32);
s32 gameStepTextStream_func_800CCDAC(s32, s32, s32, s32, s32, s32);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800CC97C(void) {
    gameSetTextArchiveStream_func_800CC97C(&gameTextLayer0, 4, 0x14, D_8012E68A[D_8012E670[D_8020ACD0]] + 0xC000, 0xC);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800CC9E0(void) {
    gameStepTextStream_func_800CC9E0(((s32*)&gameTextLayer0), 4, 0x14, 2, 12, 0);
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800CCA1C(void) {
    gameSetTextArchiveStream_func_800CCA1C(&gameTextLayer0, 4, 0x14, D_8012E6A2[D_8012E670[D_8020ACD0]] + 0xC000, 0xC);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800CCA80(void) {
    gameStepTextStream_func_800CCA80(&gameTextLayer0, 4, 0x14, 2, 0xC, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800CCABC(void) {
    gameSetTextArchiveStream_func_800CCABC(((char*)&gameTextLayer0), 4, 0x14, D_8012E6BA[D_8012E670[D_8020ACD0]] + 0xC000, 1);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800CCB20(void){ gameStepTextStream_func_800CCB20(&gameTextLayer0,4,0x14,2,1,0); }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CCB5C(void) {
    gameSetTextArchiveStream_func_800CCB5C(((char*)&gameTextLayer0), 4, 0x14, D_8012E6D2[D_8012E670[D_8020ACD0]] + 0xC000, 1);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800CCBC0(void) {
    gameStepTextStream_func_800CCBC0(((char*)&gameTextLayer0), 4, 0x14, 2, 1, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */













void func_800CCBFC(void) {
    int v;
    int pad2[3];
    int x;
    int a;
    int b;
    func_800AC92C_func_800CCBFC();
    if (D_8020C288 == 0) {
        a = D_8020FE80.unk15C - 9;
        b = D_8020FE80.unk160;
        x = D_8020FE80.unk164;
    } else {
        a = D_8020FE80.unk168 - 9;
        b = D_8020FE80.unk16C;
        x = D_8020FE80.unk170;
    }
    v = D_8012E6FC[a];
    v = v + b * 100;
    gameResetScreenFadeAndRumble_func_800CCBFC();
    func_80098A80_func_800CCBFC(0, 0);
    gameLoadSequence_func_800CCBFC(0x32);
    gameWaitFrames_func_800CCBFC(1);
    gameStartLoadedSequence_func_800CCBFC();
    func_800A2180_func_800CCBFC(v, 6, (x & 7) * 4, 0);
    gameLoadSequence_func_800CCBFC(0x36);
    gameWaitFrames_func_800CCBFC(1);
    gameStartLoadedSequence_func_800CCBFC();
    gameSetScreenFadeState_func_800CCBFC(1);
    gameLoadFontChunk_func_800CCBFC();
    gameClearTilemapLayer_func_800CCBFC(&gameTextLayer0);
    D_802082A4 = D_802082BC = 1;
    func_800CCD38_func_800CCBFC();
    do {
        gameWaitFrames_func_800CCBFC(0);
    } while (func_800CCDAC_func_800CCBFC() == 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800CCD38(void){ int v; if(D_8020C288==0) v=D_8020FFDC-9; else v=D_8020FFE8-9; gameSetTextArchiveStream_func_800CCD38(&gameTextLayer0,4,0x14,D_8012E708[v]+0xC000,1); }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


s32 func_800CCDAC(void) {
    gameStepTextStream_func_800CCDAC(&gameTextLayer0, 4, 0x14, 2, 1, 0);
}
