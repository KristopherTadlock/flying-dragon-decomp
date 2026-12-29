#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameDrawGlyphStream_func_800B8700(s32*, s32, s32, u16*);
void func_800B86C0_func_800B8700();

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800B8700(int arg0) {
    int v;
    int flag;
    func_800B86C0_func_800B8700(arg0);
    switch (arg0) {
    case 0:
        v = 0;
        flag = 0;
        break;
    case 1:
        v = 1;
        flag = 0;
        break;
    case 2:
        v = 2;
        flag = 0;
        break;
    case 6:
    case 7:
        flag = 1;
        v = 0;
        break;
    case 8:
    case 9:
    case 10:
        flag = 1;
        v = 1;
        break;
    case 11:
    case 12:
        flag = 1;
        v = 2;
        break;
    default:
        break;
    }
    switch (v) {
    case 0:
        gameDrawGlyphStream_func_800B8700(&gameTextLayer0, 0x11, 8, &D_8012AFE4);
        break;
    case 1:
        gameDrawGlyphStream_func_800B8700(&gameTextLayer0, 0x11, 8, &D_8012B004);
        break;
    case 2:
        gameDrawGlyphStream_func_800B8700(&gameTextLayer0, 0x11, 8, &D_8012B028);
        break;
    }
    if (flag == 0) {
        gameDrawGlyphStream_func_800B8700(&gameTextLayer0, 9, 8, &D_8012AFC4);
    } else {
        gameDrawGlyphStream_func_800B8700(&gameTextLayer0, 9, 8, &D_8012AFD4);
    }
}
