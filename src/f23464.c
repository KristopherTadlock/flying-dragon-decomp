#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameTilemapFillRect_func_800B8864(char*,s32,s32,s32,s32,u16);
void gameDrawGlyphStream_func_800B88A4(s32*, s32, s32, u16*);
void gameTilemapFillRect_func_800B8990(char*,s32,s32,s32,s32,u16);
void gameDrawDecimalNumber_func_800B8990(s32, s32, s32, s32);
void func_800B8990_func_800B8A2C(s32, s32, s32, s32);
void gameDrawGlyphStream_func_800B8A2C(s32*, s32, s32, u16*);
void func_800B8A2C_func_800B8B6C(void);
void gameDrawGlyphStream_func_800B8B6C(s32*, s32, s32, u16*);
s32 func_800AC384_func_800B8BA8();
void func_800B44D0_func_800B8BA8();
s32 func_800AC384_func_800B8BE4();
void func_800B44D0_func_800B8BE4();
void gameDrawGlyphStream_func_800B8C20(s32*, s32, s32, u16*);
void gameTilemapFillRect_func_800B8D08(char*,s32,s32,s32,s32,u16);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B8864(void) {
    gameTilemapFillRect_func_800B8864(&gameTextLayer0, 8, 8, 0x22, 2, 0xFFFF);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B88A4(void) {
    if (D_8020C080 == 1) {
        gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 10, 2, &D_8012AE5C);
    }
    if (D_8020C080 == 2) {
        gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 10, 2, &D_8012AE7C);
    }
    if (D_8020C2DC != 3) {
        if (D_8020C2DC == 1) {
            gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 2, 2, &D_8012C304);
        }
        if (D_8020C2DC == 2) {
            gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 2, 2, &D_8012C30C);
        }
        gameDrawGlyphStream_func_800B88A4(&gameTextLayer0, 4, 4, &D_8012C2D4);
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8990(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    gameTilemapFillRect_func_800B8990(&gameTextLayer0, arg1, arg0, arg2, 2, 0xFFFF);
    if (arg3 < 0) {
        arg3 = 0;
    }
    if (arg3 < 10) {
        n = 1;
    } else if (arg3 < 100) {
        n = 2;
    } else {
        n = 3;
    }
    gameDrawDecimalNumber_func_800B8990(arg0, arg1 + arg2 - n, n, arg3);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

 
void func_800B8A2C(void) {
    if (D_8020C090 < D_8020C088) D_8020C090 = D_8020C088;
    func_800B8990_func_800B8A2C(2, 0x13, 2, 0x42 - D_8020C084);
    func_800B8990_func_800B8A2C(2, 0x21, 3, D_8020C090);
    func_800B8990_func_800B8A2C(4, 0x21, 3, D_8020C088);
    switch (D_8020C08C) {
    case 0: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C36C); break;
    case 1: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C378); break;
    case 2: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C384); break;
    case 3: gameDrawGlyphStream_func_800B8A2C(((char*)&gameTextLayer0), 6, 6, D_8012C390); break;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8B6C(void) {
    gameDrawGlyphStream_func_800B8B6C(&gameTextLayer0, 4, 2, &D_8012C314);
    func_800B8A2C_func_800B8B6C();
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8BA8(void) {
    func_800B44D0_func_800B8BA8(0);
    gameTextLayer1.unkA += 0x10;
    func_800AC384_func_800B8BA8(0x1F);
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B8BE4(void) {
    func_800B44D0_func_800B8BE4(0);
    gameTextLayer1.unkA = gameTextLayer1.unkA - 0x10;
    func_800AC384_func_800B8BE4(0x1F);
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800B8C20(arg0, arg1, arg2)
    u16 arg0;
    int arg1;
    int arg2;
{
    Struct_8020B4A0 *base;
    u16 *src;
    u16 *p;
    int i;
    u16 buf[29];
    if (D_8020C038 != 0) {
        base = &D_8020B610;
    } else {
        base = &D_8020B4A0;
    }
    p = buf;
    for (i = 0; i < 28; i++) {
        *p++ = 0xFFF9;
    }
    *p = 0xFFFC;
    src = base->unk15C[arg0];
    p = buf;
    i = 0;
    do {
        u16 x;
        x = *src;
        i++;
        src++;
        p++;
        if (x == 0) {
            break;
        }
        p[-1] = x;
    } while (i != 26);
    if (arg2 != 0) {
        gameDrawGlyphStream_func_800B8C20(&gameTextLayer0, 6, arg1, buf);
    } else {
        gameDrawGlyphStream_func_800B8C20(&gameTextLayer1, 6, arg1, buf);
    }
    return 0;
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B8D08(arg0, arg1)
int arg0;
int arg1;
{
    gameTilemapFillRect_func_800B8D08(&gameTextLayer1, 0, arg0, 0x28, 2, 0xFFFF);
    arg0 += 2;
    if (arg1 == 0) {
        if (arg0 == 0x1E) {
            arg0 = 0;
        }
        gameTilemapFillRect_func_800B8D08(&gameTextLayer1, 0, arg0, 0x28, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8D90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8F38.s")
