#include "common.h"


extern s32 D_8035FA50_func_8031D27C;
extern s32 D_8035FA5C_func_8031D27C;
extern s32 D_8035F3A8_func_8031D27C;
extern s32 gameTextLayer0_func_8031D27C;
extern u16 D_80352A38_func_8031D27C[];
void gameDrawTextOrTiles_func_8031D27C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D27C(s32 a0) {
    if (a0 & 0x100) {
        D_8035FA5C_func_8031D27C = 0;
        if (D_8035FA50_func_8031D27C == 0) {
            if (D_8035F3A8_func_8031D27C == 1) {
                D_8035FA50_func_8031D27C = 1;
            } else {
                D_8035FA50_func_8031D27C = 0;
                if (D_8035F3A8_func_8031D27C == 0) {
                    D_8035F3A8_func_8031D27C = 1;
                }
                D_8035F3A8_func_8031D27C--;
            }
        } else {
            D_8035FA50_func_8031D27C++;
            if (D_8035FA50_func_8031D27C == 21) {
                D_8035FA50_func_8031D27C = 20;
            }
            if (D_8035FA50_func_8031D27C == 20) {
                if (D_8035F3A8_func_8031D27C == 0) {
                    D_8035F3A8_func_8031D27C = 1;
                }
                D_8035F3A8_func_8031D27C--;
            }
        }
    } else {
        D_8035FA50_func_8031D27C = 0;
        if (D_8035FA5C_func_8031D27C == 0) {
            if (D_8035F3A8_func_8031D27C == 5) {
                D_8035FA5C_func_8031D27C = 1;
            } else {
                D_8035FA5C_func_8031D27C = 0;
                D_8035F3A8_func_8031D27C++;
                if (D_8035F3A8_func_8031D27C == 7) {
                    D_8035F3A8_func_8031D27C = 6;
                }
            }
        } else {
            D_8035FA5C_func_8031D27C++;
            if (D_8035FA5C_func_8031D27C == 21) {
                D_8035FA5C_func_8031D27C = 20;
            }
            if (D_8035FA5C_func_8031D27C == 20) {
                D_8035F3A8_func_8031D27C++;
                if (D_8035F3A8_func_8031D27C == 7) {
                    D_8035F3A8_func_8031D27C = 6;
                }
            }
        }
    }
    gameDrawTextOrTiles_func_8031D27C(&gameTextLayer0_func_8031D27C, 20, 6, D_80352A38_func_8031D27C[D_8035F3A8_func_8031D27C], 0, 0, 0);
}










extern s32 D_8035F478_func_8031D424;
extern char gameTextLayer0_func_8031D424[];
extern u16 D_80352A48_func_8031D424[];
extern void gameDrawTextOrTiles_func_8031D424(char *, s32, s32, s32, s32, s32, s32);

void func_8031D424(s32 arg0) {
    if (arg0 & 0x100) {
        if (D_8035F478_func_8031D424 == 0) {
            D_8035F478_func_8031D424 = 1;
        }
        D_8035F478_func_8031D424--;
    } else {
        D_8035F478_func_8031D424++;
        if (D_8035F478_func_8031D424 == 5) {
            D_8035F478_func_8031D424 = 4;
        }
    }
    gameDrawTextOrTiles_func_8031D424(gameTextLayer0_func_8031D424, 0x14, 8, D_80352A48_func_8031D424[D_8035F478_func_8031D424], 0, 0, 0);
}









extern s32 D_8035F548_func_8031D4C4;
extern u16 D_80352A54_func_8031D4C4[];
extern s32 gameTextLayer0_func_8031D4C4[];
extern void gameDrawTextOrTiles_func_8031D4C4(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D4C4(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F548_func_8031D4C4 == 0) {
            D_8035F548_func_8031D4C4 = 1;
        }
        D_8035F548_func_8031D4C4--;
    } else {
        D_8035F548_func_8031D4C4++;
        if (D_8035F548_func_8031D4C4 == 3) {
            D_8035F548_func_8031D4C4 = 2;
        }
    }
    gameDrawTextOrTiles_func_8031D4C4(gameTextLayer0_func_8031D4C4, 0x14, 0xA, D_80352A54_func_8031D4C4[D_8035F548_func_8031D4C4], 0, 0, 0);
}

       

extern void gameDrawTextOrTiles_func_8031D564(void *, s32, s32, s32, s32, s32, s32);
extern s32 D_8035F574_func_8031D564;
extern s32 gameTextLayer0_func_8031D564;
extern u16 D_80352A5C_func_8031D564[];
void func_8031D564(s32 a0) {
    if (a0 & 0x100) {
        if (D_8035F574_func_8031D564 == 0) {
            D_8035F574_func_8031D564 = 1;
        }
        --D_8035F574_func_8031D564;
    } else {
        if (++D_8035F574_func_8031D564 == 2) {
            D_8035F574_func_8031D564 = 1;
        }
    }
    gameDrawTextOrTiles_func_8031D564(&gameTextLayer0_func_8031D564, 20, 18, D_80352A5C_func_8031D564[D_8035F574_func_8031D564], 0, 0, 0);
}











extern s32 D_8035F2D8_func_8031D604[];
extern u16 D_80352A60_func_8031D604[];
extern char gameTextLayer0_func_8031D604[];
extern void gameDrawTextOrTiles_func_8031D604(char *, s32, s32, s32, s32, s32, s32);
void func_8031D604(s32 arg0, s32 arg1) {
    if (arg0 & 0x100) {
        if (D_8035F2D8_func_8031D604[arg1] == 0) {
            D_8035F2D8_func_8031D604[arg1] = 1;
        }
        D_8035F2D8_func_8031D604[arg1]--;
    } else {
        if (++D_8035F2D8_func_8031D604[arg1] == 5) {
            D_8035F2D8_func_8031D604[arg1] = 4;
        }
    }
    if (arg1 == 0) {
        gameDrawTextOrTiles_func_8031D604(gameTextLayer0_func_8031D604, 6, 0x16, D_80352A60_func_8031D604[D_8035F2D8_func_8031D604[0]], 0, 0, 0);
    } else {
        gameDrawTextOrTiles_func_8031D604(gameTextLayer0_func_8031D604, 0x1D, 0x16, D_80352A60_func_8031D604[D_8035F2D8_func_8031D604[1]], 0, 0, 0);
    }
}




extern s32 D_8035F8A0_func_8031D6FC[];
extern char gameTextLayer0_func_8031D6FC[];
extern u16 D_80352A6C_func_8031D6FC[];
extern void gameDrawTextOrTiles_func_8031D6FC(char *, s32, s32, s32, s32, s32, s32);

void func_8031D6FC(s32 arg0, s32 arg1) {
    if (arg0 & 0x200) {
        if (D_8035F8A0_func_8031D6FC[arg1] == 0) {
            D_8035F8A0_func_8031D6FC[arg1] = 1;
        }
        D_8035F8A0_func_8031D6FC[arg1]--;
    } else {
        D_8035F8A0_func_8031D6FC[arg1]++;
        if (D_8035F8A0_func_8031D6FC[arg1] == 2) {
            D_8035F8A0_func_8031D6FC[arg1] = 1;
        }
    }
    if (arg1 == 0) {
        gameDrawTextOrTiles_func_8031D6FC(gameTextLayer0_func_8031D6FC, 6, 0x18, D_80352A6C_func_8031D6FC[D_8035F8A0_func_8031D6FC[0]], 0, 0, 0);
    } else {
        gameDrawTextOrTiles_func_8031D6FC(gameTextLayer0_func_8031D6FC, 0x1D, 0x18, D_80352A6C_func_8031D6FC[D_8035F8A0_func_8031D6FC[1]], 0, 0, 0);
    }
}


extern s32 gameTextLayer0_func_8031D7F4;
extern u16 D_80352A70_func_8031D7F4[];
extern s32 D_8035F8B0_func_8031D7F4;
void gameDrawTextOrTiles_func_8031D7F4(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D7F4(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F8B0_func_8031D7F4 == 0) {
            D_8035F8B0_func_8031D7F4 = 1;
        }
        --D_8035F8B0_func_8031D7F4;
    } else {
        ++D_8035F8B0_func_8031D7F4;
        if (D_8035F8B0_func_8031D7F4 == 4) {
            D_8035F8B0_func_8031D7F4 = 3;
        }
    }
    gameDrawTextOrTiles_func_8031D7F4(&gameTextLayer0_func_8031D7F4, 0x13, 0xC, D_80352A70_func_8031D7F4[D_8035F8B0_func_8031D7F4], 0, 0, 0);
}

 
extern s32 D_8035F138_func_8031D894; extern u16 D_80352A7C_func_8031D894[]; extern char gameTextLayer0_func_8031D894[];
void gameDrawTextOrTiles_func_8031D894();
void func_8031D894(s32 arg0)
{
    if (arg0 & 0x200) {
        if (D_8035F138_func_8031D894 == 0) D_8035F138_func_8031D894 = 1;
        D_8035F138_func_8031D894--;
    } else {
        D_8035F138_func_8031D894++;
        if (D_8035F138_func_8031D894 == 2) D_8035F138_func_8031D894 = 1;
    }
    gameDrawTextOrTiles_func_8031D894(gameTextLayer0_func_8031D894, 0x13, 0xE, D_80352A7C_func_8031D894[D_8035F138_func_8031D894], 0, 0, 0);
}

       
extern s32 D_8035F8B4_func_8031D934; extern u16 D_80352A78_func_8031D934[]; extern s32 gameTextLayer0_func_8031D934[];
extern void gameDrawTextOrTiles_func_8031D934(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031D934(s32 arg0) {
    if (arg0 & 0x200) {
        if (D_8035F8B4_func_8031D934 == 0) { D_8035F8B4_func_8031D934 = 1; }
        D_8035F8B4_func_8031D934--;
    } else {
        D_8035F8B4_func_8031D934++;
        if (D_8035F8B4_func_8031D934 == 2) { D_8035F8B4_func_8031D934 = 1; }
    }
    gameDrawTextOrTiles_func_8031D934(gameTextLayer0_func_8031D934, 0x13, 0x10, D_80352A78_func_8031D934[D_8035F8B4_func_8031D934], 0, 0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B107C/func_8031D9D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B107C/func_8031E57C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B107C/func_8031E948.s")


extern char gameTextLayer0_func_8031EC1C[];
extern s32 D_8020FED4_func_8031EC1C;
extern s32 D_80352AD4_func_8031EC1C[];
extern u16 D_80352AF4_func_8031EC1C[];
extern s32 D_8035FA18_func_8031EC1C;
extern s32 D_8035FA1C_func_8031EC1C;
extern void gameDrawTextOrTiles_func_8031EC1C(s32, s32, s32, s32, s32, s32, s32);
extern void func_8031E948_func_8031EC1C(s32, s32);
extern s32 D_8035F8B8_func_8031EC1C[][2][9];
void func_8031EC1C(s32 arg0, s32 arg1) {
    s32 cur; s32 i; s32 j; s32 sel; s32 target;
    if (arg0 == 0) sel = D_8035FA18_func_8031EC1C; else sel = D_8035FA1C_func_8031EC1C;
    cur = D_8035F8B8_func_8031EC1C[D_8020FED4_func_8031EC1C][arg0][arg1];
    target = D_80352AD4_func_8031EC1C[sel];
    if (cur != target) {
        for (j = 0; j < 8; j++) {
            if (D_8035F8B8_func_8031EC1C[D_8020FED4_func_8031EC1C][arg0][j] == target) {
                D_8035F8B8_func_8031EC1C[D_8020FED4_func_8031EC1C][arg0][j] = cur;
                D_8035F8B8_func_8031EC1C[D_8020FED4_func_8031EC1C][arg0][arg1] = target;
            }
        }
    }
    func_8031E948_func_8031EC1C(arg0, 0x400);
    sel = arg0 == 0 ? 0x10 : 0x15;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (D_80352AD4_func_8031EC1C[i] == D_8035F8B8_func_8031EC1C[D_8020FED4_func_8031EC1C][arg0][j]) {
                gameDrawTextOrTiles_func_8031EC1C((s32)gameTextLayer0_func_8031EC1C, sel, i * 2 + 0xA, D_80352AF4_func_8031EC1C[j], 0, 0, 0);
            }
        }
    }
}




typedef struct { u16 unk0; u16 unk2; u16 unk4; } Entry_func_8031EE1C;
typedef struct { Entry_func_8031EE1C entries[4]; } Big_func_8031EE1C;
extern Big_func_8031EE1C D_80352B18_func_8031EE1C[];
extern char gameTextLayer0_func_8031EE1C[];
extern void gameDrawTextOrTiles_func_8031EE1C(char *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_8031EE1C(char *, s32, s32, s32, s32, s32);
void func_8031EE1C(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (D_80352B18_func_8031EE1C[arg0].entries[i].unk0 == 0) break;
        if (arg1 == 0) {
            gameDrawTextOrTiles_func_8031EE1C(gameTextLayer0_func_8031EE1C, D_80352B18_func_8031EE1C[arg0].entries[i].unk0, D_80352B18_func_8031EE1C[arg0].entries[i].unk2, D_80352B18_func_8031EE1C[arg0].entries[i].unk4, 2, 2, 0);
        } else {
            gameTilemapFillRect_func_8031EE1C(gameTextLayer0_func_8031EE1C, D_80352B18_func_8031EE1C[arg0].entries[i].unk0, D_80352B18_func_8031EE1C[arg0].entries[i].unk2, 2, 2, 0xFFFF);
        }
    }
}
