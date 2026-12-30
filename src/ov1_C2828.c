#include "common.h"

       
extern s32 D_8035EAE8_func_8032EA28;
extern s32 func_8032EA9C_func_8032EA28(void);
extern void func_8032EEC0_func_8032EA28(s32);
void func_8032EA28(void) {
    s32 done = 0;
    while (done == 0) {
        switch (func_8032EA9C_func_8032EA28()) {
        case 0: done = 1; break;
        case 1: func_8032EEC0_func_8032EA28(D_8035EAE8_func_8032EA28); break;
        }
    }
}









typedef struct { u8 pad[0x10]; s32 *p; } Seg_func_8032EA9C;
extern s32 gamePadPressed_func_8032EA9C;
extern s32 gamePad2Pressed_func_8032EA9C;
extern Seg_func_8032EA9C D_8016B310_func_8032EA9C;
extern s32 gameTextLayer0_func_8032EA9C;
extern s32 D_8020C038_func_8032EA9C;
extern s32 D_80355094_func_8032EA9C;
extern u16 D_803551D0_func_8032EA9C[];
extern s32 D_8035EAE8_func_8032EA9C;
extern u8 D_8D6B10[];
extern u8 D_8D6E00[];
extern void gameWaitFrames_func_8032EA9C(s32);
extern s32 gameLzDecompress_func_8032EA9C(u8 *, s32, s32);
extern void gamePlaySound_func_8032EA9C(s32);
extern void gameClearTilemapLayer_func_8032EA9C(s32 *);
extern void gameDrawTextOrTiles_func_8032EA9C(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80326CF4_func_8032EA9C(s32 *, s32, s32);
extern void func_803303A8_func_8032EA9C(s32, s32);
extern void func_8033048C_func_8032EA9C(void);
extern s32 func_80336140_func_8032EA9C(s32, s32);

s32 func_8032EA9C(void) {
    s32 i;
    u8 *p;
    s32 buttons;
    s32 ret;
    gameClearTilemapLayer_func_8032EA9C(&gameTextLayer0_func_8032EA9C); gameLzDecompress_func_8032EA9C(D_8D6B10, *D_8016B310_func_8032EA9C.p, D_8D6E00 - D_8D6B10);
    i = 0;
    p = (u8 *)*D_8016B310_func_8032EA9C.p + 0x328;
    do {
        i++;
        p += 2;
        *(u16 *)(p - 2) = *(u16 *)(p + 0x9E);
        *(u16 *)(p + 0x9E) = *(u16 *)(p + 0x4E) = 0;
    } while (i < 0x16);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 6, 4, 0x810B, 0, 0, 0x9000);
    if (D_8020C038_func_8032EA9C == 0) {
        gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x1C, 3, 0x84C, 6, 4, 0);
    } else {
        gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x1C, 3, 0x852, 6, 4, 0);
    }
    func_803303A8_func_8032EA9C(D_8020C038_func_8032EA9C, 1);
    func_8033048C_func_8032EA9C();
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 6, 6, 0x80CC, 0, 0, 0);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x11, 6, func_80336140_func_8032EA9C(0x50, D_8020C038_func_8032EA9C) + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x14, 6, 0x634, 1, 2, 0);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x15, 6, 0xE064, 3, 0, 0x9000);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 6, 8, 0x80CD, 0, 0, 0);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x11, 8, func_80336140_func_8032EA9C(0x51, D_8020C038_func_8032EA9C) + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x14, 8, 0x634, 1, 2, 0);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 0x15, 8, 0xE064, 3, 0, 0x9000);
    gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 4, 0x15, D_803551D0_func_8032EA9C[D_8035EAE8_func_8032EA9C], 0, 3, 0);
    func_80326CF4_func_8032EA9C(&D_80355094_func_8032EA9C, D_8035EAE8_func_8032EA9C, 0);
    i = 0;
    while (1) {
        gameWaitFrames_func_8032EA9C(0);
        if (D_8020C038_func_8032EA9C == 0) {
            buttons = gamePadPressed_func_8032EA9C;
        } else {
            buttons = gamePad2Pressed_func_8032EA9C;
        }
        if (buttons & 0x8000) {
            gamePlaySound_func_8032EA9C(0x1F);
            ret = 1;
            break;
        }
        if (buttons & 0x4000) {
            gamePlaySound_func_8032EA9C(0xC9);
            ret = 0;
            break;
        }
        if (buttons & 0xC00) {
            gamePlaySound_func_8032EA9C(0x1F);
            if (buttons & 0x800) {
                buttons = 0;
                if (D_8035EAE8_func_8032EA9C == 0) {
                    buttons = 0x80;
                } else {
                    D_8035EAE8_func_8032EA9C--;
                }
            } else {
                buttons = 0;
                if (D_8035EAE8_func_8032EA9C == 1) {
                    buttons = 0x80;
                } else {
                    D_8035EAE8_func_8032EA9C++;
                }
            }
            func_80326CF4_func_8032EA9C(&D_80355094_func_8032EA9C, D_8035EAE8_func_8032EA9C, 0);
            if (buttons != 0x80) {
                gameDrawTextOrTiles_func_8032EA9C(&gameTextLayer0_func_8032EA9C, 4, 0x15, D_803551D0_func_8032EA9C[D_8035EAE8_func_8032EA9C], 0, 3, 0);
            }
        }
        i++;
        i %= 20;
        func_80326CF4_func_8032EA9C(&D_80355094_func_8032EA9C, D_8035EAE8_func_8032EA9C, 0);
    }
    return ret;
}









extern s32 D_80355224_func_8032EEC0[];
extern s32 D_80355234_func_8032EEC0[];
extern s32 D_8035EAE8_func_8032EEC0;
extern s32 D_8035EAEC_func_8032EEC0;
extern s32 D_8035EAF0_func_8032EEC0;
void gameClearSpriteQueue_func_8032EEC0(void);
s32 func_8032EFC8_func_8032EEC0(void);
void func_803326B0_func_8032EEC0(void);
void func_8033FAF4_func_8032EEC0(s32);
void func_8032EEC0(s32 arg0) {
    s32 done;
    done = 0;
    do {
        switch (func_8032EFC8_func_8032EEC0()) {
        case 0:
            done = 1;
            break;
        case 1:
            gameClearSpriteQueue_func_8032EEC0();
            if (D_8035EAE8_func_8032EEC0 == 0) {
                func_8033FAF4_func_8032EEC0(D_80355224_func_8032EEC0[D_8035EAEC_func_8032EEC0]);
                func_803326B0_func_8032EEC0();
                D_8035EAE8_func_8032EEC0 = 0;
            } else {
                func_8033FAF4_func_8032EEC0(D_80355234_func_8032EEC0[D_8035EAF0_func_8032EEC0]);
                func_803326B0_func_8032EEC0();
                D_8035EAE8_func_8032EEC0 = 1;
            }
            break;
        }
    } while (done == 0);
}









extern s32 gamePadPressed_func_8032EFC8;
extern s32 gamePad2Pressed_func_8032EFC8;
extern s32 *D_8016B320_func_8032EFC8;
extern s32 gameTextLayer0_func_8032EFC8;
extern s32 D_8020C038_func_8032EFC8;
extern s32 D_80354FDC_func_8032EFC8;
extern s32 D_80354FE4_func_8032EFC8;
extern u16 D_803551D8_func_8032EFC8[];
extern u16 D_803551E0_func_8032EFC8[];
extern volatile s32 D_8035EAE8_func_8032EFC8;
extern s32 D_8035EAEC_func_8032EFC8;
extern s32 D_8035EAF0_func_8032EFC8;
extern u8 D_8D6E00[];
extern u8 D_8D70F0[];
extern u8 D_8D73E0[];
extern void gameWaitFrames_func_8032EFC8(s32);
extern s32 gameLzDecompress_func_8032EFC8(u8 *, s32, s32);
extern void gamePlaySound_func_8032EFC8(s32);
extern void gameClearTilemapLayer_func_8032EFC8(s32 *);
extern void gameDrawTextOrTiles_func_8032EFC8(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80326CF4_func_8032EFC8(s32 *, s32, s32);
extern void func_803303A8_func_8032EFC8(s32, s32);
extern void func_8033048C_func_8032EFC8(void);
extern s32 func_80336140_func_8032EFC8(s32, s32);

s32 func_8032EFC8(void) {
    s32 buttons;
    s32 counter;
    s32 max;
    s32 ret;
    s32 val;
    if (D_8035EAE8_func_8032EFC8 == 0) {
        gameClearTilemapLayer_func_8032EFC8(&gameTextLayer0_func_8032EFC8); gameLzDecompress_func_8032EFC8(D_8D70F0, *D_8016B320_func_8032EFC8, D_8D73E0 - D_8D70F0);
    } else {
        gameClearTilemapLayer_func_8032EFC8(&gameTextLayer0_func_8032EFC8); gameLzDecompress_func_8032EFC8(D_8D6E00, *D_8016B320_func_8032EFC8, D_8D70F0 - D_8D6E00);
    }
    if (D_8035EAE8_func_8032EFC8 == 0) {
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 4, 0x810B, 0, 0, 0x9000);
        if (D_8020C038_func_8032EFC8 == 0) {
            gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x1C, 3, 0x84C, 6, 4, 0);
        } else {
            gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x1C, 3, 0x852, 6, 4, 0);
        }
        func_803303A8_func_8032EFC8(D_8020C038_func_8032EFC8, 1);
        func_8033048C_func_8032EFC8();
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 6, 0x80CF, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 6, func_80336140_func_8032EFC8(0, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 8, 0x80D0, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 8, func_80336140_func_8032EFC8(1, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 10, 0x80D1, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 10, func_80336140_func_8032EFC8(2, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 12, 0x80D2, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 12, func_80336140_func_8032EFC8(3, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 4, 0x15, D_803551D8_func_8032EFC8[D_8035EAEC_func_8032EFC8], 0, 3, 0);
        func_80326CF4_func_8032EFC8(&D_80354FE4_func_8032EFC8, D_8035EAEC_func_8032EFC8, 0);
        max = 3;
    } else {
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 4, 0x810B, 0, 0, 0x9000);
        if (D_8020C038_func_8032EFC8 == 0) {
            gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x1C, 3, 0x84C, 6, 4, 0);
        } else {
            gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x1C, 3, 0x852, 6, 4, 0);
        }
        func_803303A8_func_8032EFC8(D_8020C038_func_8032EFC8, 1);
        func_8033048C_func_8032EFC8();
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 6, 0x80D4, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 6, func_80336140_func_8032EFC8(4, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 8, 0x80D5, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 8, func_80336140_func_8032EFC8(5, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 10, 0x80D6, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 10, func_80336140_func_8032EFC8(6, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 12, 0x80D7, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 12, func_80336140_func_8032EFC8(7, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 6, 14, 0x80D3, 0, 0, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 0x13, 14, func_80336140_func_8032EFC8(8, D_8020C038_func_8032EFC8) + 0xE000, 3, 1, 0);
        gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 4, 0x15, D_803551E0_func_8032EFC8[D_8035EAF0_func_8032EFC8], 0, 3, 0);
        func_80326CF4_func_8032EFC8(&D_80354FDC_func_8032EFC8, D_8035EAF0_func_8032EFC8, 0);
        max = 4;
    }
    counter = 0;
    while (1) {
        gameWaitFrames_func_8032EFC8(0);
        if (D_8020C038_func_8032EFC8 == 0) {
            buttons = gamePadPressed_func_8032EFC8;
        } else {
            buttons = gamePad2Pressed_func_8032EFC8;
        }
        if (buttons & 0x8000) {
            gamePlaySound_func_8032EFC8(0x1F);
            ret = 1;
            break;
        }
        if (buttons & 0x4000) {
            gamePlaySound_func_8032EFC8(0xC9);
            ret = 0;
            break;
        }
        if (buttons & 0xC00) {
            if (D_8035EAE8_func_8032EFC8 == 0) {
                val = D_8035EAEC_func_8032EFC8;
            } else {
                val = D_8035EAF0_func_8032EFC8;
            }
            gamePlaySound_func_8032EFC8(0x1F);
            if (buttons & 0x800) {
                buttons = 0;
                if (val == 0) {
                    buttons = 0x80;
                } else {
                    val--;
                }
            } else {
                buttons = 0;
                if (val == max) {
                    buttons = 0x80;
                } else {
                    val++;
                }
            }
            if (D_8035EAE8_func_8032EFC8 == 0) {
                func_80326CF4_func_8032EFC8(&D_80354FE4_func_8032EFC8, val, 0);
            } else {
                func_80326CF4_func_8032EFC8(&D_80354FDC_func_8032EFC8, val, 0);
            }
            if (buttons != 0x80) {
                if (D_8035EAE8_func_8032EFC8 == 0) {
                    gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 4, 0x15, D_803551D8_func_8032EFC8[val], 0, 3, 0);
                } else {
                    gameDrawTextOrTiles_func_8032EFC8(&gameTextLayer0_func_8032EFC8, 4, 0x15, D_803551E0_func_8032EFC8[val], 0, 3, 0);
                }
            }
            if (D_8035EAE8_func_8032EFC8 == 0) {
                D_8035EAEC_func_8032EFC8 = val;
            } else {
                D_8035EAF0_func_8032EFC8 = val;
            }
        }
        counter++;
        counter %= 20;
        if (D_8D70F0 && D_8D70F0) {
        }
        if (D_8035EAE8_func_8032EFC8 == 0) {
            func_80326CF4_func_8032EFC8(&D_80354FE4_func_8032EFC8, D_8035EAEC_func_8032EFC8, 0);
        } else {
            func_80326CF4_func_8032EFC8(&D_80354FDC_func_8032EFC8, D_8035EAF0_func_8032EFC8, 0);
        }
    }
    return ret;
}









extern s32 gameTextLayer0_func_8032F7A4;
extern s32 D_8035EB08_func_8032F7A4;
extern s32 D_8035EB0C_func_8032F7A4;
extern s32 D_8035EB40_func_8032F7A4[];
extern void gameTilemapFillRect_func_8032F7A4(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8032F7A4(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8033B734_func_8032F7A4(s32);
extern void func_8033E048_func_8032F7A4(s32, s32, s32, s32);
void func_8032F7A4(s32 arg0) {
    s32 i;
    s32 v;
    if (arg0 == 0) {
        gameTilemapFillRect_func_8032F7A4(&gameTextLayer0_func_8032F7A4, 0, 0, 0x26, 0xE, 0xFFFF);
    } else {
        gameTilemapFillRect_func_8032F7A4(&gameTextLayer0_func_8032F7A4, 0, 0x10, 0x26, 0x10, 0xFFFF);
    }
    for (i = 0; i < 4; i++) {
        func_8033B734_func_8032F7A4(arg0 * 4 + 0x29 + i);
    }
    if (arg0 == 0) {
        func_8033E048_func_8032F7A4(D_8035EB40_func_8032F7A4[arg0], 0x18, 0x28, 0x37);
    } else {
        func_8033E048_func_8032F7A4(D_8035EB40_func_8032F7A4[arg0], 0x18, 0x98, 0x38);
    }
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_8032F7A4(&gameTextLayer0_func_8032F7A4, 0xB, 3, D_8035EB40_func_8032F7A4[arg0] + 0x8000, 0, 5, 0);
    } else {
        gameDrawTextOrTiles_func_8032F7A4(&gameTextLayer0_func_8032F7A4, 0xB, 0x11, D_8035EB40_func_8032F7A4[arg0] + 0x8000, 0, 5, 0);
    }
    v = 0xFF;
    if (D_8035EB40_func_8032F7A4[arg0] < 0x64) {
        v = D_8035EB40_func_8032F7A4[arg0];
    } else if (D_8035EB40_func_8032F7A4[arg0] >= 0x95 && D_8035EB40_func_8032F7A4[arg0] < 0xAD) {
        v = D_8035EB40_func_8032F7A4[arg0] - 0x31;
    }
    if (v != 0xFF) {
        if (arg0 == 0) {
            gameDrawTextOrTiles_func_8032F7A4(&gameTextLayer0_func_8032F7A4, 0xB, 5, v + 0x8000, 0, 9, 0);
        } else {
            gameDrawTextOrTiles_func_8032F7A4(&gameTextLayer0_func_8032F7A4, 0xB, 0x13, v + 0x8000, 0, 9, 0);
        }
    }
    if (arg0 == 0) {
        D_8035EB08_func_8032F7A4 = 0xF;
    } else {
        D_8035EB0C_func_8032F7A4 = 0xF;
    }
}

       
extern void gamePlaySound_func_8032F9E8(s32);
extern void gameTilemapFillRect_func_8032F9E8(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8032F9E8(char *, s32, s32, s32, s32, s32, s32);
extern void func_80332BFC_func_8032F9E8(s32, s32);
extern void func_8033B734_func_8032F9E8(s32);
extern char gameTextLayer0_func_8032F9E8[];
extern s32 D_8020C038_func_8032F9E8;
extern u16 D_80355210_func_8032F9E8[];
extern s32 D_8035EB08_func_8032F9E8;
extern s32 D_8035EB0C_func_8032F9E8;
extern s32 D_8035EB10_func_8032F9E8;
extern s32 D_8035EB14_func_8032F9E8;
extern s32 D_8035EBF0_func_8032F9E8;
void func_8032F9E8(s32 arg0, s32 arg1) {
    if (arg1 & 0xC000) {
        gamePlaySound_func_8032F9E8(0x1F);
        if (arg0 == 0) {
            func_8033B734_func_8032F9E8(0x37);
            D_8035EB08_func_8032F9E8 = 1;
        } else {
            func_8033B734_func_8032F9E8(0x38);
            D_8035EB0C_func_8032F9E8 = 1;
        }
        if (arg0 == 0) {
            gameTilemapFillRect_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0, 0, 0x26, 0x10, 0xFFFF);
        } else {
            gameTilemapFillRect_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0, 0xF, 0x26, 0x10, 0xFFFF);
        }
        if (arg0 == 0) {
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 4, 3, 0x51E, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0x22, 3, 0x520, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 2, 4, 0x956, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 2, 0xD, 0x954, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0x24, 4, 0x956, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0x24, 0xD, 0x954, 2, 2, 0);
        } else {
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 4, 0x11, 0x51E, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0x22, 0x11, 0x520, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 2, 0x11, 0x956, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 2, 0x1A, 0x954, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0x24, 0x11, 0x956, 2, 2, 0);
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 0x24, 0x1A, 0x954, 2, 2, 0);
        }
        if (arg0 == 0) {
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 8, 3, D_80355210_func_8032F9E8[D_8035EB10_func_8032F9E8], 0, 0, 0);
        } else {
            gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 8, 0x11, D_80355210_func_8032F9E8[D_8035EB14_func_8032F9E8], 0, 0, 0);
        }
        D_8035EBF0_func_8032F9E8 = D_8020C038_func_8032F9E8;
        D_8020C038_func_8032F9E8 = arg0;
        func_80332BFC_func_8032F9E8(arg0, 0);
        D_8020C038_func_8032F9E8 = D_8035EBF0_func_8032F9E8;
        gameDrawTextOrTiles_func_8032F9E8(gameTextLayer0_func_8032F9E8, 4, 0xE, 0x813A, 0, 0, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_8032FD7C.s")









extern s32 D_8016B310_func_803303A8;
extern s32 gameTextLayer0_func_803303A8;
typedef struct { u16 vals[6]; } Entry_func_803303A8;
typedef struct { u8 pad[0x11D4]; Entry_func_803303A8 entries[1]; } Big_func_803303A8;
extern Big_func_803303A8 D_8020FE80_func_803303A8;
void func_803315A8_func_803303A8(s32 *, s32, s32, s32, s32, s32);
void gameDrawGlyphStream_func_803303A8(s32 *, s32, s32, u16 *);
void gameDrawTextOrTiles_func_803303A8(s32 *, s32, s32, s32, s32, s32, s32);
void func_803303A8(s32 arg0, s32 arg1) {
    s32 i;
    u16 *sp2;
    u16 *bp;
    u16 buf[11];
    func_803315A8_func_803303A8(&D_8016B310_func_803303A8, 5, 2, !arg1 ? 0x13 : 0x14, 1, 1);
    sp2 = (u16 *)((u8 *)&D_8020FE80_func_803303A8 + arg0 * 12);
    for (i = 0; i < 6; i++) {
        buf[i] = sp2[0x11D4 / 2];
        if (!(buf[i] & 0xF000)) {
            buf[i] |= 0x9000;
        }
        sp2++;
    }
    buf[i] = 0xFFFC;
    gameDrawGlyphStream_func_803303A8(&gameTextLayer0_func_803303A8, 10, 2, buf);
    gameDrawTextOrTiles_func_803303A8(&gameTextLayer0_func_803303A8, 0x12, 2, 0x81A0, 0, 0, 0x9000);
}


struct S_func_8033048C { s32 unk0; char pad[0x18]; };
extern s32 D_8020C038_func_8033048C;
extern struct S_func_8033048C D_80215B30_func_8033048C[];
extern s32 gameTextLayer0_func_8033048C;
void gameDrawTextOrTiles_func_8033048C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033048C(void) {
    if ((D_80215B30_func_8033048C[D_8020C038_func_8033048C].unk0 & 0x80000000) != 0) {
        gameDrawTextOrTiles_func_8033048C(&gameTextLayer0_func_8033048C, 0x1A, 8, 0x819E, 0, 0, 0x9000);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_803304F4.s")

       

extern void func_80330914_func_803308E8(s32);
extern void gameUpdateStateChecksum_func_803308E8(void *);
extern s32 D_8020FE80_func_803308E8;
void func_803308E8(s32 a0) {
    func_80330914_func_803308E8(a0);
    gameUpdateStateChecksum_func_803308E8(&D_8020FE80_func_803308E8);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_80330914.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_80330EC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_803315A8.s")

       
struct Dest_func_803319E8 { char pad[0x3F8E]; u8 cell[11][66]; };
struct Src_func_803319E8 { u8 data[100]; };
struct Idx_func_803319E8 { s32 v[4]; };
extern s32 D_8020C038_func_803319E8; extern s32 D_8035EB5C_func_803319E8; extern struct Idx_func_803319E8 D_8035EBD0_func_803319E8[];
extern struct Src_func_803319E8 D_8035EC68_func_803319E8[]; extern struct Src_func_803319E8 D_8035ED30_func_803319E8[]; extern struct Src_func_803319E8 D_8035EE00_func_803319E8[];
extern struct Dest_func_803319E8 D_8020FE80_func_803319E8;
extern void gameUpdateStateChecksum_func_803319E8(struct Dest_func_803319E8 *);
void func_803319E8(void) {
    s32 i; s32 val; u8 tmp; u8 tmp2; s32 c; s32 e;
    c = D_8020C038_func_803319E8; e = D_8035EB5C_func_803319E8;
    for (i = 0; i < 4; i++) {
        val = D_8035EBD0_func_803319E8[c].v[i];
        if (val != 0) {
            switch (i) {
            case 0: tmp = D_8035EC68_func_803319E8[c].data[val - 1];
                tmp2 = D_8020FE80_func_803319E8.cell[c][e * 6 + 0];
                D_8035EBD0_func_803319E8[c].v[i] = 0;
                D_8020FE80_func_803319E8.cell[c][e * 6 + 0] = tmp;
                D_8035EC68_func_803319E8[c].data[val - 1] = tmp2; break;
case 1: tmp = D_8035ED30_func_803319E8[c].data[val - 1];
                tmp2 = D_8020FE80_func_803319E8.cell[c][e * 6 + 1];
                D_8035EBD0_func_803319E8[c].v[i] = 0;
                D_8020FE80_func_803319E8.cell[c][e * 6 + 1] = tmp;
                D_8035ED30_func_803319E8[c].data[val - 1] = tmp2; break;
case 2: tmp = D_8035EE00_func_803319E8[c].data[val - 1];
                tmp2 = D_8020FE80_func_803319E8.cell[c][e * 6 + 2];
                D_8035EBD0_func_803319E8[c].v[i] = 0;
                D_8020FE80_func_803319E8.cell[c][e * 6 + 2] = tmp;
                D_8035EE00_func_803319E8[c].data[val - 1] = tmp2; break;
case 3: tmp = D_8035EE00_func_803319E8[c].data[val - 1];
                tmp2 = D_8020FE80_func_803319E8.cell[c][e * 6 + 3];
                D_8035EBD0_func_803319E8[c].v[i] = 0;
                D_8020FE80_func_803319E8.cell[c][e * 6 + 3] = tmp;
                D_8035EE00_func_803319E8[c].data[val - 1] = tmp2; break;

            }
        }
    }
    gameUpdateStateChecksum_func_803319E8(&D_8020FE80_func_803319E8);
}









typedef struct { u16 unk0[9]; } H9_func_80331BF8;
typedef struct { u16 unk0[100]; } H100_func_80331BF8;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Unk_func_80331BF8;
typedef struct { u8 pad[0x2E5E]; u16 x[2][11][100]; u8 y[2][11][6]; u8 pad2[0x424E-0x4012]; u16 a[2][100][9]; } FE80_func_80331BF8;
extern FE80_func_80331BF8 D_8020FE80_func_80331BF8;
extern s32 gameTextLayer0_func_80331BF8;
extern s32 D_8020C038_func_80331BF8;
extern u16 D_80354CC0_func_80331BF8[];
extern u16 D_80354D1C_func_80331BF8[];
extern Unk_func_80331BF8 D_80353898_func_80331BF8;
extern s32 D_8035EB5C_func_80331BF8;
extern u8 D_8035EB5F_func_80331BF8;
void func_8033B734_func_80331BF8(s32);
void func_8032765C_func_80331BF8(u8 *, u8);
void gameDrawTextOrTiles_func_80331BF8(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033B6C4_func_80331BF8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80339D10(s32);
void func_8033E2AC_func_80331BF8(s32, s32, s32, s32);
void func_80335AA0_func_80331BF8(s32, s32, s32, s32, s32, s32);
s32 func_8033A01C(s32, s32, u8);
s32 func_80339D50(s32);
void func_80331BF8(u8 *arg0) {
    s32 i;
    s32 s;
    s32 a2;
    s32 a3;
    s32 t0;
    s32 v1;
    s32 sum;
    for (i = 0; i < 0x40; i++) {
        func_8033B734_func_80331BF8(i);
    }
    func_8032765C_func_80331BF8(arg0, D_8035EB5F_func_80331BF8);
    i = arg0[0];
    if (i == 0xFF) {
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0xD, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_80331BF8(0x28, 0x38, 0x68, 0x10, 0x10, D_80353898_func_80331BF8.unk0, D_80353898_func_80331BF8.unk4, D_80353898_func_80331BF8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][i][0];
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0xD, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 9, 0xD, D_80354CC0_func_80331BF8[func_80339D10((i = D_8020FE80_func_80331BF8.x[D_8020C038_func_80331BF8][D_8035EB5C_func_80331BF8][s], i))], 2, 2, 0);
        func_8033E2AC_func_80331BF8(s, 0x38, 0x68, 0x28);
    }
    i = arg0[1];
    if (i == 0xFF) {
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0xF, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_80331BF8(0x29, 0x38, 0x78, 0x10, 0x10, D_80353898_func_80331BF8.unk0, D_80353898_func_80331BF8.unk4, D_80353898_func_80331BF8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][i][0];
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0xF, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 9, 0xF, D_80354CC0_func_80331BF8[func_80339D10((i = D_8020FE80_func_80331BF8.x[D_8020C038_func_80331BF8][D_8035EB5C_func_80331BF8][s], i))], 2, 2, 0);
        func_8033E2AC_func_80331BF8(s, 0x38, 0x78, 0x29);
    }
    i = arg0[2];
    if (i == 0xFF) {
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0x11, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_80331BF8(0x2A, 0x38, 0x88, 0x10, 0x10, D_80353898_func_80331BF8.unk0, D_80353898_func_80331BF8.unk4, D_80353898_func_80331BF8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][i][0];
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0x11, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 9, 0x11, D_80354CC0_func_80331BF8[func_80339D10((i = D_8020FE80_func_80331BF8.x[D_8020C038_func_80331BF8][D_8035EB5C_func_80331BF8][s], i))], 2, 2, 0);
        func_8033E2AC_func_80331BF8(s, 0x38, 0x88, 0x2A);
    }
    i = arg0[3];
    if (i == 0xFF) {
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0x13, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_80331BF8(0x2B, 0x38, 0x98, 0x10, 0x10, D_80353898_func_80331BF8.unk0, D_80353898_func_80331BF8.unk4, D_80353898_func_80331BF8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][i][0];
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0xB, 0x13, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 9, 0x13, D_80354CC0_func_80331BF8[func_80339D10((i = D_8020FE80_func_80331BF8.x[D_8020C038_func_80331BF8][D_8035EB5C_func_80331BF8][s], i))], 2, 2, 0);
        func_8033E2AC_func_80331BF8(s, 0x38, 0x98, 0x2B);
    }
    v1 = 0xFF;
    t0 = 0xFF;
    a3 = 0xFF;
    a2 = 0xFF;
    if (arg0[0] != 0xFF) {
        a2 = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][arg0[0]][0];
    }
    if (arg0[1] != 0xFF) {
        a3 = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][arg0[1]][0];
    }
    if (arg0[2] != 0xFF) {
        t0 = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][arg0[2]][0];
    }
    if (arg0[3] != 0xFF) {
        v1 = D_8020FE80_func_80331BF8.a[D_8020C038_func_80331BF8][arg0[3]][0];
    }
    func_80335AA0_func_80331BF8(1, 0xFF, a2, a3, t0, v1);
    sum = func_8033A01C(D_8020C038_func_80331BF8, D_8035EB5C_func_80331BF8, arg0[0]);
    sum = func_8033A01C(D_8020C038_func_80331BF8, D_8035EB5C_func_80331BF8, arg0[1]) + sum;
    sum = func_8033A01C(D_8020C038_func_80331BF8, D_8035EB5C_func_80331BF8, arg0[2]) + sum;
    gameDrawTextOrTiles_func_80331BF8(&gameTextLayer0_func_80331BF8, 0x19, 4, D_80354D1C_func_80331BF8[func_80339D50(func_8033A01C(D_8020C038_func_80331BF8, D_8035EB5C_func_80331BF8, arg0[3]) + sum)], 2, 2, 0);
}









extern s32 D_8020C038_func_803324C0;
extern s32 D_8035EB5C_func_803324C0;
extern u8 D_8020FE80_func_803324C0[];
extern void gameUpdateStateChecksum_func_803324C0(u8 *);
void func_803324C0(u8 *arg0) {
    u8 *dst;
    dst = D_8020FE80_func_803324C0 + D_8020C038_func_803324C0 * 66 + D_8035EB5C_func_803324C0 * 6;
    dst[0x3F8E] = arg0[0];
    dst[0x3F8F] = arg0[1];
    dst[0x3F90] = arg0[2];
    dst[0x3F91] = arg0[3];
    gameUpdateStateChecksum_func_803324C0(D_8020FE80_func_803324C0);
}


extern s32 D_8035EB68_func_80332538[];
extern u8 D_8020FE80_func_80332538[];
extern s32 D_803554A0_func_80332538[];
extern s32 D_803554C8_func_80332538[];
s32 func_80332538(s32 a0, s32 a1, s32 a2) {
    u8 *p;
    s32 count = 0;
    s32 i;
    s32 j;
    for (i = 0; i < 10; i++) D_8035EB68_func_80332538[i] = 0;
    
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 15; j++) {
            if (!a2) {
                if (D_8020FE80_func_80332538[a0 * 165 + a1 * 15 + 0x5B4E + j] == D_803554A0_func_80332538[i]) {
                    D_8035EB68_func_80332538[i] = 1;
                    count++;
                }
            } else if (D_8020FE80_func_80332538[a0 * 165 + a1 * 15 + 0x5B4E + j] == D_803554C8_func_80332538[i]) count++;
        }
    }
    return count;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_803326B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_80332BFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_80333798.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_80333D80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_803349D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_C2828/func_80335320.s")

       

extern void func_80330914_func_80335A68(s32, s32);
extern void gameUpdateStateChecksum_func_80335A68(void *);
extern s32 D_8020ABBC_func_80335A68;
extern s32 D_8020ABC0_func_80335A68;
extern s32 D_8020FE80_func_80335A68;
void func_80335A68(void) {
    func_80330914_func_80335A68(D_8020ABBC_func_80335A68, D_8020ABC0_func_80335A68);
    gameUpdateStateChecksum_func_80335A68(&D_8020FE80_func_80335A68);
}









extern s32 gameTextLayer0_func_80335AA0[];
extern s32 D_8020C038_func_80335AA0;
extern u16 D_80354D1C_func_80335AA0[];
extern s32 D_8035EAF8_func_80335AA0;
extern s32 D_8035EAFC_func_80335AA0;
extern s32 D_8035EB00_func_80335AA0;
extern s32 D_8035EB04_func_80335AA0;
extern s32 D_8035EB5C_func_80335AA0;
void gameDrawTextOrTiles_func_80335AA0(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D50_func_80335AA0(s32);
s32 func_80339D90(s32, s32);
void func_8033A140_func_80335AA0(s32, s32);
void func_8033A944_func_80335AA0(s32, s32, s32, s32, s32, s32, s32);
void func_80335AA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg0 == 0) {
        func_8033A140_func_80335AA0(D_8020C038_func_80335AA0, D_8035EB5C_func_80335AA0);
    } else {
        func_8033A944_func_80335AA0(D_8020C038_func_80335AA0, D_8035EB5C_func_80335AA0, arg1, arg2, arg3, arg4, arg5);
    }
    gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0x19, 4, D_80354D1C_func_80335AA0[func_80339D50_func_80335AA0(func_80339D90(D_8020C038_func_80335AA0, D_8035EB5C_func_80335AA0))], 2, 2, 0);
    if (D_8035EAF8_func_80335AA0 != 0xFF) {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0xC, 6, D_8035EAF8_func_80335AA0 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0xC, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC_func_80335AA0 != 0xFF) {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0x11, 6, D_8035EAFC_func_80335AA0 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0x11, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00_func_80335AA0 != 0xFF) {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0x16, 6, D_8035EB00_func_80335AA0 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0x16, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04_func_80335AA0 != 0xFF) {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0x1B, 6, D_8035EB04_func_80335AA0 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335AA0(gameTextLayer0_func_80335AA0, 0x1B, 6, 0x40A, 2, 2, 0);
    }
}

       
extern s32 gameTextLayer0_func_80335D3C[];
extern s32 D_8020C038_func_80335D3C;
extern u16 D_80354D1C_func_80335D3C[];
extern s32 D_8035EAF8_func_80335D3C[];
extern s32 D_8035EB5C_func_80335D3C;
extern s32 D_8035EBA4_func_80335D3C;
void gameDrawTextOrTiles_func_80335D3C(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D50_func_80335D3C(s32);
s32 func_80339E00(s32, s32, s32);
s32 func_8033A01C_func_80335D3C(s32, s32, s32);
void func_8033A140_func_80335D3C(s32, s32);
void func_8033A944_func_80335D3C(s32, s32, s32, s32, s32, s32, s32);
void func_80335D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 total;
    s32 idx;
    if (arg0 == 0) {
        func_8033A140_func_80335D3C(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C);
    } else {
        func_8033A944_func_80335D3C(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, arg1, arg2, arg3, arg4, arg5);
    }
    total = 0;
    switch (arg1) {
    case 0:
        total = func_8033A01C_func_80335D3C(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, D_8035EBA4_func_80335D3C);
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 1) + total;
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 2) + total;
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 3) + total;
        break;
    case 1:
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 0);
        total = func_8033A01C_func_80335D3C(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, D_8035EBA4_func_80335D3C) + total;
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 2) + total;
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 3) + total;
        break;
    case 2:
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 0);
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 1) + total;
        total = func_8033A01C_func_80335D3C(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, D_8035EBA4_func_80335D3C) + total;
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 3) + total;
        break;
    case 3:
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 0);
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 1) + total;
        total = func_80339E00(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, 2) + total;
        total = func_8033A01C_func_80335D3C(D_8020C038_func_80335D3C, D_8035EB5C_func_80335D3C, D_8035EBA4_func_80335D3C) + total;
        break;
    }
    idx = func_80339D50_func_80335D3C(total);
    gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0x1A, 4, D_80354D1C_func_80335D3C[idx], 2, 2, 0);
    if (D_8035EAF8_func_80335D3C[0] != 0xFF) {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0xC, 6, D_8035EAF8_func_80335D3C[0] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0xC, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAF8_func_80335D3C[1] != 0xFF) {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0x11, 6, D_8035EAF8_func_80335D3C[1] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0x11, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAF8_func_80335D3C[2] != 0xFF) {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0x16, 6, D_8035EAF8_func_80335D3C[2] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0x16, 6, 0x40A, 2, 2, 0);
    }
    if (D_8035EAF8_func_80335D3C[3] != 0xFF) {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0x1B, 6, D_8035EAF8_func_80335D3C[3] + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80335D3C(gameTextLayer0_func_80335D3C, 0x1B, 6, 0x40A, 2, 2, 0);
    }
}
