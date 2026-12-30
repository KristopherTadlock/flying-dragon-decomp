#include "common.h"


extern s32 gameTextLayer0_func_80350910;extern s32 *D_8016B320_func_80350910;extern char D_8DB3A0[];extern char D_8DB6F0[];extern u16 D_80358DFC_func_80350910[];extern u16 *D_80358DAC_func_80350910[];extern u16 D_80358E10_func_80350910[];extern s32 gamePadPressed_func_80350910;extern s32 gamePad2Pressed_func_80350910;
void gameClearTilemapLayer(s32 *);void gameLzDecompress(s32, s32, s32);void gameDrawGlyphStream(s32 *, s32, s32, u16 *);void func_80350B28(s32, s32);void gameWaitFrames(s32);void gamePlaySound(s32);
s32 func_80350910(s32 a0, s32 a1, s32 a2, s32 a3) { s32 i; s32 v;
gameClearTilemapLayer(&gameTextLayer0_func_80350910);
gameLzDecompress((s32)D_8DB3A0, *D_8016B320_func_80350910, (s32)D_8DB6F0 - (s32)D_8DB3A0);
if (a2 >= 20) a2 = 8;
gameDrawGlyphStream(&gameTextLayer0_func_80350910, 4, 4, D_80358DFC_func_80350910);
gameDrawGlyphStream(&gameTextLayer0_func_80350910, 25, 4, D_80358DAC_func_80350910[a2]);
gameDrawGlyphStream(&gameTextLayer0_func_80350910, 6, 7, D_80358E10_func_80350910);
i = 0;
while(1){func_80350B28(i,a2);while(1){gameWaitFrames(1);v=!a0 ? gamePadPressed_func_80350910 : gamePad2Pressed_func_80350910;if(v&0x4008)goto done;if((v&0x800)&&i!=0){gamePlaySound(31);i--;break;}if((v&0x400)&&i<5){gamePlaySound(31);i++;break;}}}done:return v;
}

       
extern s32 gameTextLayer0_func_80350A7C[];
extern s32 D_80358DF0_func_80350A7C;
extern s32 D_80358DF4_func_80350A7C;
extern s32 D_80358DF8_func_80350A7C;
extern void gameDrawGlyphStream_func_80350A7C(s32 *, s32, s32, s32 *);
void func_80350A7C(s32 arg0) {
    if (arg0 != 0) {
        gameDrawGlyphStream_func_80350A7C(gameTextLayer0_func_80350A7C, 4, 7, &D_80358DF4_func_80350A7C);
    } else {
        gameDrawGlyphStream_func_80350A7C(gameTextLayer0_func_80350A7C, 4, 7, &D_80358DF8_func_80350A7C);
    }
    if (arg0 < 5) {
        gameDrawGlyphStream_func_80350A7C(gameTextLayer0_func_80350A7C, 4, 0x19, &D_80358DF0_func_80350A7C);
    } else {
        gameDrawGlyphStream_func_80350A7C(gameTextLayer0_func_80350A7C, 4, 0x19, &D_80358DF8_func_80350A7C);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_80350B28.s")


struct S_func_80350C9C { char pad[0x78]; s32 unk78; s32 unk7C; s32 unk80; s32 unk84; char pad2[0x30]; s16 unkB8; };
extern s32 gameTextLayer0_func_80350C9C;
extern s32 *D_8016B320_func_80350C9C;
extern char D_8DB6F0[];
extern char D_8DBA30[];
extern u16 D_80358FD0_func_80350C9C[];
extern u16 *D_80358DAC_func_80350C9C[];
extern u16 D_80358FE4_func_80350C9C[];
extern u16 D_80359010_func_80350C9C[];
extern u16 D_80358DD0_func_80350C9C[];
extern u16 D_80358DE0_func_80350C9C[];
extern s32 D_803659E0_func_80350C9C;
extern s32 D_803659E4_func_80350C9C;
extern char D_80215BC0_func_80350C9C[];
extern char D_8020FE80_func_80350C9C[];
extern s32 gamePadPressed_func_80350C9C;
extern s32 gamePad2Pressed_func_80350C9C;
void gameClearTilemapLayer_func_80350C9C(s32 *);
void gameLzDecompress_func_80350C9C(char *, s32, s32);
void gameDrawGlyphStream_func_80350C9C(s32 *, s32, s32, u16 *);
void func_80350FC4_func_80350C9C(s32, s32, s16);
void func_803513CC_func_80350C9C(s32, s32, s32);
void func_80351188_func_80350C9C(s32);
void gameWaitFrames_func_80350C9C(s32);
void gamePlaySound_func_80350C9C(s32);
s32 func_80350C9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct S_func_80350C9C *p;
    struct S_func_80350C9C *q;
    s32 i;
    s32 v;
    s32 acc;
    gameClearTilemapLayer_func_80350C9C(&gameTextLayer0_func_80350C9C); gameLzDecompress_func_80350C9C(D_8DB6F0, *D_8016B320_func_80350C9C, D_8DBA30 - D_8DB6F0);
    if (arg2 >= 0x14) {
        arg2 = 8;
    }
    gameDrawGlyphStream_func_80350C9C(&gameTextLayer0_func_80350C9C, 4, 4, D_80358FD0_func_80350C9C);
    gameDrawGlyphStream_func_80350C9C(&gameTextLayer0_func_80350C9C, 0x19, 4, D_80358DAC_func_80350C9C[arg2]);
    gameDrawGlyphStream_func_80350C9C(&gameTextLayer0_func_80350C9C, 6, 0xB, D_80358FE4_func_80350C9C);
    gameDrawGlyphStream_func_80350C9C(&gameTextLayer0_func_80350C9C, 0x1D, 7, D_80359010_func_80350C9C);
    D_803659E0_func_80350C9C = D_803659E4_func_80350C9C = 0;
loop_3:
    if (arg1 == 0) {
        gameDrawGlyphStream_func_80350C9C(&gameTextLayer0_func_80350C9C, 0x10, 4, D_80358DD0_func_80350C9C);
    } else {
        gameDrawGlyphStream_func_80350C9C(&gameTextLayer0_func_80350C9C, 0x10, 4, D_80358DE0_func_80350C9C);
    }
    if (arg3 == 0) {
        p = (struct S_func_80350C9C *)((arg0 << 8) + D_80215BC0_func_80350C9C);
    } else {
        p = (struct S_func_80350C9C *)(arg0 * 0xDC8 + arg1 * 0x6E4 + arg2 * 0xC4 + 0x11F0 + D_8020FE80_func_80350C9C);
    }
    func_80350FC4_func_80350C9C(0x1E, 9, p->unkB8);
    i = 2;
    q = (struct S_func_80350C9C *)((char *)p + 8);
    acc = p->unk78; acc |= p->unk7C;
    do {
        acc |= q->unk78; acc |= q->unk7C; acc |= q->unk80; acc |= q->unk84;
        i += 4;
        q = (struct S_func_80350C9C *)((char *)q + 0x10);
    } while (i != 0xA);
    func_803513CC_func_80350C9C(8, 7, acc);
    func_80351188_func_80350C9C(0);
loop_12:
    gameWaitFrames_func_80350C9C(1);
    v = arg0 == 0 ? gamePadPressed_func_80350C9C : gamePad2Pressed_func_80350C9C;
    if (!(v & 0x4004)) {
        if ((v & 0x300) && arg3 != 0) {
            gamePlaySound_func_80350C9C(0x1F);
            arg1 = (arg1 + 1) & 1;
            goto loop_3;
        }
        if ((v & 0x800) && D_803659E0_func_80350C9C != 0) {
            gamePlaySound_func_80350C9C(0x1F);
            func_80351188_func_80350C9C(-1);
        }
        if ((v & 0x400) && D_803659E4_func_80350C9C == 0) {
            gamePlaySound_func_80350C9C(0x1F);
            func_80351188_func_80350C9C(1);
        }
        goto loop_12;
    }
    return v;
}


extern u16 D_80359944_func_80350FC4[];
extern s32 gameTextLayer0_func_80350FC4;
void gameDrawGlyphStream_func_80350FC4(s32 *, s32, s32, u16 *);
void func_80350FC4(s32 arg0, s32 arg1, s32 arg2) {
    u16 buf[10];
    s16 div;
    u16 *p;
    for (p = buf; p < buf + 10; p++) *p = 0xFFFC;
    for (div = 100, p = buf; div != 0; div /= 10) {
        s16 q = arg2 / div;
        arg2 %= div;
        *p++ = (q != 0 || div == 1) ? D_80359944_func_80350FC4[q] : 0xFFF9;
    }
    gameDrawGlyphStream_func_80350FC4(&gameTextLayer0_func_80350FC4, arg0, arg1, buf);
}









extern s32 D_803659E0_func_803510D8;
extern s32 D_803659E4_func_803510D8;
extern s32 gameTextLayer0_func_803510D8[];
extern s32 D_80358DF0_func_803510D8[];
extern s32 D_80358DF4_func_803510D8[];
extern s32 D_80358DF8_func_803510D8[];
extern void gameDrawGlyphStream_func_803510D8(s32 *, s32, s32, s32 *);
void func_803510D8(void) {
    if (D_803659E0_func_803510D8 != 0) {
        gameDrawGlyphStream_func_803510D8(gameTextLayer0_func_803510D8, 4, 0xB, D_80358DF4_func_803510D8);
    } else {
        gameDrawGlyphStream_func_803510D8(gameTextLayer0_func_803510D8, 4, 0xB, D_80358DF8_func_803510D8);
    }
    if (D_803659E4_func_803510D8 != 0) {
        gameDrawGlyphStream_func_803510D8(gameTextLayer0_func_803510D8, 4, 0x19, D_80358DF8_func_803510D8);
    } else {
        gameDrawGlyphStream_func_803510D8(gameTextLayer0_func_803510D8, 4, 0x19, D_80358DF0_func_803510D8);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_80351188.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E4710/func_803513CC.s")
