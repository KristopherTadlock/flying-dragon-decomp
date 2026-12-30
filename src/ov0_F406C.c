#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F406C/func_8036B4DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F406C/func_8036B978.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F406C/func_8036BC84.s")

       
void func_8036C470(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F406C/func_8036C478.s")

       
extern s32 gameTextLayer0_func_8036C85C;
void gameTilemapSetCell_func_8036C85C(s32 *, s32, s32, s32);
void func_8036C85C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2) {
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0, arg1, 0x520);
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0 + 1, arg1, 0x521);
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0, arg1 + 1, 0x560);
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0 + 1, arg1 + 1, 0x561);
    } else {
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0, arg1, 0xFFFF);
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0 + 1, arg1, 0xFFFF);
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0, arg1 + 1, 0xFFFF);
        gameTilemapSetCell_func_8036C85C(&gameTextLayer0_func_8036C85C, arg0 + 1, arg1 + 1, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F406C/func_8036C964.s")

       
extern s32 D_80376014_func_8036CDDC;
extern s32 D_80376020_func_8036CDDC;
extern s32 D_80376024_func_8036CDDC;
extern s32 gamePadPressed_func_8036CDDC;
extern void func_8036CF58_func_8036CDDC(void);
extern void gameWaitFrames_func_8036CDDC(s32);
extern void func_8036D36C_func_8036CDDC(void);
extern void gamePlaySound_func_8036CDDC(s32);
extern void func_8036D178_func_8036CDDC(void);
s32 func_8036CDDC(void) {
    func_8036CF58_func_8036CDDC();
    while (1) {
        gameWaitFrames_func_8036CDDC(1);
        func_8036D36C_func_8036CDDC();
        if (gamePadPressed_func_8036CDDC & 0x8000) {
            gamePlaySound_func_8036CDDC(0x1F);
            return 1;
        }
        if (gamePadPressed_func_8036CDDC & 0x4000) {
            gamePlaySound_func_8036CDDC(0x1F);
            return 0;
        }
        if (gamePadPressed_func_8036CDDC & 0x800) {
            if (D_80376020_func_8036CDDC != 0) {
                gamePlaySound_func_8036CDDC(0x1F);
                D_80376020_func_8036CDDC--;
            } else if (D_80376014_func_8036CDDC != 0) {
                gamePlaySound_func_8036CDDC(0x1F);
                D_80376014_func_8036CDDC--;
                func_8036D178_func_8036CDDC();
            }
        }
        if (gamePadPressed_func_8036CDDC & 0x400) {
            if (D_80376020_func_8036CDDC != 9) {
                gamePlaySound_func_8036CDDC(0x1F);
                D_80376020_func_8036CDDC++;
            } else if (D_80376014_func_8036CDDC != 6) {
                gamePlaySound_func_8036CDDC(0x1F);
                D_80376014_func_8036CDDC++;
                func_8036D178_func_8036CDDC();
            }
        }
        D_80376024_func_8036CDDC = D_80376014_func_8036CDDC + D_80376020_func_8036CDDC;
        func_8036CF58_func_8036CDDC();
    }
}









extern s32 D_80376020_func_8036CF58;
extern s32 D_8037601C_func_8036CF58;
extern u8 D_80375C80_func_8036CF58[];
void gameClearSpriteQueue_func_8036CF58(void);
void gameQueueSpriteDraw_func_8036CF58(u8 *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8036CF58(void) {
    s32 x;
    s32 i;
    s32 y;
    x = 0x28;
    y = D_80376020_func_8036CF58 * 8 + 0x50;
    gameClearSpriteQueue_func_8036CF58();
    if (++D_8037601C_func_8036CF58 & 0x10) {
        for (i = 0; i < 0x1E; i++) {
            gameQueueSpriteDraw_func_8036CF58(D_80375C80_func_8036CF58, x, y, 8, 8, 0x10, 0, 0, 0, 0x400, 0x400);
            x += 8;
        }
    }
}

       
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} T_func_8036D040;
typedef struct {
    s32 unk0;
    s32 pad4;
    T_func_8036D040 unk8;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 pad34;
    s32 unk38;
} S_func_8036D040;
extern S_func_8036D040 D_80181DF8_func_8036D040;
extern T_func_8036D040 D_80181E00_func_8036D040;
extern T_func_8036D040 D_80375E08_func_8036D040[];
extern s32 D_80376008_func_8036D040;
extern s32 D_8037600C_func_8036D040;
extern s32 D_80376010_func_8036D040;
extern void func_8036D934_func_8036D040(s32, S_func_8036D040 *);
void func_8036D040(void) {
    s32 i;
    D_80181DF8_func_8036D040.unk0 = 0;
    func_8036D934_func_8036D040(6, &D_80181DF8_func_8036D040);
    D_80376008_func_8036D040 = D_80181DF8_func_8036D040.unk38;
    func_8036D934_func_8036D040(7, &D_80181DF8_func_8036D040);
    D_8037600C_func_8036D040 = D_80181DF8_func_8036D040.unk28;
    D_80376010_func_8036D040 = D_80181DF8_func_8036D040.unk2C;
    for (i = 0; i < D_8037600C_func_8036D040; i++) {
        D_80181DF8_func_8036D040.unk2C = i;
        func_8036D934_func_8036D040(4, &D_80181DF8_func_8036D040);
        if (D_80181DF8_func_8036D040.unk30 == 5) {
            D_80375E08_func_8036D040[i].unk0 = -1;
        } else {
            D_80375E08_func_8036D040[i] = D_80181E00_func_8036D040;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F406C/func_8036D178.s")

       
struct Inner_func_8036D36C { u16 *unk0; char pad[0x10]; u8 unk14; };
struct Outer_func_8036D36C { char pad[0x10]; struct Inner_func_8036D36C *unk10; };
extern struct Outer_func_8036D36C D_80375C80_func_8036D36C;
extern u8 D_80373B3C_func_8036D36C; struct Pre_func_8036D36C { char pad[4]; u8 unk4; }; extern struct Pre_func_8036D36C D_80373B38_func_8036D36C; extern u8 D_80373B3D_func_8036D36C; extern u8 D_80373B3E_func_8036D36C; extern u8 D_80373B3F_func_8036D36C; extern u8 D_80373B40_func_8036D36C; extern u8 D_80373B41_func_8036D36C; extern u8 D_80373B42_func_8036D36C; extern u8 D_80373B43_func_8036D36C;
extern s32 D_80376018_func_8036D36C; extern s32 D_8037601C_func_8036D36C;
void func_8036D36C(void) { u16 *p; u8 *q; struct Pair_func_8036D36C { u8 x; u8 y; };
p = (D_80373B38_func_8036D36C.unk4 + (D_80373B3D_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B3E_func_8036D36C + (D_80373B3F_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B40_func_8036D36C + (D_80373B41_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (D_80373B42_func_8036D36C + (D_80373B43_func_8036D36C * D_80375C80_func_8036D36C.unk10->unk14)) + D_80375C80_func_8036D36C.unk10->unk0; p[0]=0; p[4]=0;
p = (*(&D_80373B3C_func_8036D36C + D_80376018_func_8036D36C * 2 + 1) * D_80375C80_func_8036D36C.unk10->unk14 + *(&D_80373B3C_func_8036D36C + D_80376018_func_8036D36C * 2)) + D_80375C80_func_8036D36C.unk10->unk0; if ((++D_8037601C_func_8036D36C & 8) == 0) { p[0]=3;
p[4]=4; }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F406C/func_8036D4C8.s")

       
struct S_func_8036D62C { u16 *data; s32 pad[4]; u8 width; };
extern struct S_func_8036D62C *D_80375CD8_func_8036D62C;
void func_8036D62C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *dst; s32 i; u16 digit;
    dst = &D_80375CD8_func_8036D62C->data[arg1 * D_80375CD8_func_8036D62C->width + arg0];
    digit = arg2 % 10; arg2 /= 10; *dst = (digit & 0xF) * 0x28 + 1;
    dst--;
    for (i = 1; i < arg3; i++) {
        if (arg2 != 0) { digit = arg2 % 10; arg2 /= 10; *dst = (digit & 0xF) * 0x28 + 1; }
        else *dst = 0xFFFF;
        dst--;
    }
}









struct S_func_8036D8BC { u16 *base; char pad[0x10]; u8 width; };
extern struct S_func_8036D8BC *D_80375CD8_func_8036D8BC;
void func_8036D8BC(s32 x, u32 y, s32 n) {
    u16 *p;
    s32 i;
    p = &D_80375CD8_func_8036D8BC->base[y * D_80375CD8_func_8036D8BC->width + x];
    i = 0;
    while (i < n) {
        *p++ = 0xFFFF;
        i++;
    }
}
