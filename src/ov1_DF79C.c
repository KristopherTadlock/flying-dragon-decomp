#include "common.h"










extern s32 D_80209170_func_8034B99C;
extern void gameLoadSequence_func_8034B99C(s32);
extern void gameWaitFrames_func_8034B99C(s32);
extern void gameStartLoadedSequence_func_8034B99C(void);
void func_8034B99C(void) {
    if ((D_80209170_func_8034B99C >= 0xB9) && (D_80209170_func_8034B99C < 0xBD)) {
        gameLoadSequence_func_8034B99C(0x2F);
    } else {
        gameLoadSequence_func_8034B99C(0x33);
    }
    gameWaitFrames_func_8034B99C(1);
    gameStartLoadedSequence_func_8034B99C();
}









typedef struct { char unk0[4]; u8 unk4; char unk5[0x17]; } Local_func_8034B9F8;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big_func_8034B9F8;
extern s32 D_80209170_func_8034B9F8;
extern char gameTextLayer0_func_8034B9F8[];
extern Big_func_8034B9F8 D_8035E158_func_8034B9F8;
extern s32 D_8035ACE4_func_8034B9F8;
extern s32 D_8035ACCC_func_8034B9F8;
extern s32 D_8035ACB4_func_8034B9F8;
extern s32 D_8035ACAC_func_8034B9F8;
extern void gameClearSpriteQueue_func_8034B9F8(void);
extern void func_800CB6A0_func_8034B9F8(s32, Local_func_8034B9F8 *);
extern void gameLoadSequence_func_8034B9F8(s32);
extern void gameWaitFrames_func_8034B9F8(s32);
extern void gameStartLoadedSequence_func_8034B9F8(void);
extern void gameSetTextArchiveStream_func_8034B9F8(char *, s32, s32, s32, s32);
extern void func_8033B734_func_8034B9F8(s32);
extern void func_8033D21C_func_8034B9F8(s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034B9F8(s32);
void func_8034B9F8(void) {
    Local_func_8034B9F8 local;
    s32 i;
    gameClearSpriteQueue_func_8034B9F8();
    if (D_80209170_func_8034B9F8 != 0xFF) {
        func_800CB6A0_func_8034B9F8(D_80209170_func_8034B9F8, &local);
        if (D_80209170_func_8034B9F8 < 0xB9 || D_80209170_func_8034B9F8 >= 0xBD) {
            switch (local.unk4) {
            case 0:
            case 1:
                gameLoadSequence_func_8034B9F8(0x26);
                break;
            case 2:
                gameLoadSequence_func_8034B9F8(0x27);
                break;
            case 3:
                gameLoadSequence_func_8034B9F8(0x28);
                break;
            default:
                gameLoadSequence_func_8034B9F8(0x29);
                break;
            }
            gameWaitFrames_func_8034B9F8(1);
            gameStartLoadedSequence_func_8034B9F8();
        }
        gameSetTextArchiveStream_func_8034B9F8(gameTextLayer0_func_8034B9F8, 4, 0x14, 0xC0A7, 0xB);
        for (i = 0; i < 0x40; i++) {
            func_8033B734_func_8034B9F8(i);
        }
        func_8033D21C_func_8034B9F8(D_80209170_func_8034B9F8, 0x80, 0x50, 0x3F, 1);
        D_8035E158_func_8034B9F8.f5FC = 0x400;
        D_8035E158_func_8034B9F8.f5FE = 0x400;
        func_8033B754_func_8034B9F8(0);
    }
    D_8035ACAC_func_8034B9F8 = D_8035ACB4_func_8034B9F8 = D_8035ACCC_func_8034B9F8 = D_8035ACE4_func_8034B9F8 = 0;
}

       
extern s32 gameTextLayer0_func_8034BB70;
extern s32 D_80209170_func_8034BB70;
extern s32 D_80209174_func_8034BB70;
extern s32 D_8020C2C8_func_8034BB70;
extern s32 D_8035ACA4_func_8034BB70;
extern s32 D_8035ACAC_func_8034BB70;
extern s32 D_8035ACCC_func_8034BB70;
extern s32 D_8035ACE4_func_8034BB70;
extern s32 gameLoadSequence_func_8034BB70(s32);
extern s32 gameStartLoadedSequence_func_8034BB70(void);
extern s32 gamePlaySound_func_8034BB70(u32);
extern void gameSetTextArchiveStream_func_8034BB70(s32 *, s32, s32, s32, s32);
extern s32 gameStepTextStream_func_8034BB70(s32 *, s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034BB70(s32);
extern s32 func_8034BED0_func_8034BB70(void);
s32 func_8034BB70(void) {
    s32 result;
    switch (D_8035ACAC_func_8034BB70) {
    case 0:
        if (++D_8035ACE4_func_8034BB70 == 0x30) {
            D_8035ACAC_func_8034BB70++;
        }
        result = 0;
        break;
    case 1:
        if (D_80209170_func_8034BB70 != 0xFF) {
            result = gameStepTextStream_func_8034BB70(&gameTextLayer0_func_8034BB70, 4, 0x14, 2, 0xB, 0);
        } else {
            result = 1;
        }
        if (result != 0) {
            if (D_80209174_func_8034BB70 != 0) {
                D_8020C2C8_func_8034BB70 = 0;
                gamePlaySound_func_8034BB70(0xB8);
                D_8020C2C8_func_8034BB70 = 1;
                gameSetTextArchiveStream_func_8034BB70(&gameTextLayer0_func_8034BB70, 4, 0x14, 0xC0A8, 0xB);
                D_8035ACAC_func_8034BB70 = 2;
            } else {
                D_8035ACAC_func_8034BB70 = 3;
            }
            result = 0;
        }
        break;
    case 2:
        result = gameStepTextStream_func_8034BB70(&gameTextLayer0_func_8034BB70, 4, 0x14, 2, 0xB, 0);
        break;
    case 3:
        result = 1;
        break;
    }
    if (D_80209170_func_8034BB70 != 0xFF) {
        func_8034BED0_func_8034BB70();
        func_8033B754_func_8034BB70(0);
    }
    if (D_8035ACCC_func_8034BB70 != 0xFF) {
        D_8035ACCC_func_8034BB70++;
        if (D_8035ACA4_func_8034BB70 == 0) {
            if (D_8035ACCC_func_8034BB70 == 0x8C) {
                gameLoadSequence_func_8034BB70(0x36);
            }
            if (D_8035ACCC_func_8034BB70 == 0x96) {
                gameStartLoadedSequence_func_8034BB70();
                D_8035ACCC_func_8034BB70 = 0xFF;
            }
        } else {
            if (D_8035ACCC_func_8034BB70 == 0xFA) {
                gameLoadSequence_func_8034BB70(0x36);
            }
            if (D_8035ACCC_func_8034BB70 == 0xFE) {
                gameStartLoadedSequence_func_8034BB70();
                D_8035ACCC_func_8034BB70 = 0xFF;
            }
        }
    }
    return result;
}

       

extern void func_8033B734_func_8034BDDC(s32);
extern void func_8033D21C_func_8034BDDC(s32, s32, s32, s32, s32);
extern void func_8033B754_func_8034BDDC(s32);
extern s32 D_80209170_func_8034BDDC;
struct S_func_8034BDDC { char pad[0x5FC]; s16 h5fc; s16 h5fe; };
extern struct S_func_8034BDDC D_8035E158_func_8034BDDC;
void func_8034BDDC(void) {
    s32 i;
    for (i = 0; i < 64; i++) {
        func_8033B734_func_8034BDDC(i);
    }
    if (D_80209170_func_8034BDDC != 0xFF) {
        func_8033D21C_func_8034BDDC(D_80209170_func_8034BDDC, 0x80, 0x50, 0x3F, 0);
        D_8035E158_func_8034BDDC.h5fc = 4;
        D_8035E158_func_8034BDDC.h5fe = 4;
        func_8033B754_func_8034BDDC(0);
    }
}










typedef struct { s32 unk0; char pad[0x10]; s16 unk14; s16 unk16; } Item_func_8034BE5C;
extern Item_func_8034BE5C D_8035E158_func_8034BE5C[];
extern s32 D_80209170_func_8034BE5C;
extern void func_8033B734_func_8034BE5C(s32);
extern void func_8033E048_func_8034BE5C(s32, s32, s32, s32);
extern void func_8033B754_func_8034BE5C(s32);
void func_8034BE5C(void) {
    s32 i;
    for (i = 0; i < 0x40; i++) { func_8033B734_func_8034BE5C(i); }
    func_8033E048_func_8034BE5C(D_80209170_func_8034BE5C, 0x80, 0x50, 0x3F);
    D_8035E158_func_8034BE5C[0x3F].unk14 = 0x400;
    D_8035E158_func_8034BE5C[0x3F].unk16 = 0x400;
    func_8033B754_func_8034BE5C(0);
}


extern s32 D_80209170_func_8034BED0;
extern s16 D_8035E158_func_8034BED0[];
void func_8033B754_func_8034BED0(s32);
s32 func_8034BED0(void) {
    if (D_80209170_func_8034BED0 != 0xFF) {
        if (D_8035E158_func_8034BED0[0x2FE] != 0x400 || D_8035E158_func_8034BED0[0x2FF] != 0x400) {
            D_8035E158_func_8034BED0[0x2FE] += 0x18;
            if (D_8035E158_func_8034BED0[0x2FE] >= 0x400) {
                D_8035E158_func_8034BED0[0x2FE] = 0x400;
            }
            D_8035E158_func_8034BED0[0x2FF] += 0x18;
            if (D_8035E158_func_8034BED0[0x2FF] >= 0x400) {
                D_8035E158_func_8034BED0[0x2FF] = 0x400;
            }
        }
        func_8033B754_func_8034BED0(0);
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF79C/func_8034BF60.s")









extern s16 D_80123138_func_8034C1E4;
extern s32 D_80209170_func_8034C1E4[];
extern s32 gameTextSubstIndexA_func_8034C1E4;
extern s32 gameTextSubstIndexB_func_8034C1E4;
extern s32 D_8020FE80_func_8034C1E4[];
extern s32 D_8035ACF4_func_8034C1E4;
void gameWaitFrames_func_8034C1E4(s32);
void gameSetScreenFadeState_func_8034C1E4(s32);
void func_800A59BC_func_8034C1E4(s32, s32, s32, s32, s32, void *, void *, s32, s32);
void gameLoadSequence_func_8034C1E4(s32);
void gameStartLoadedSequence_func_8034C1E4(void);
void func_8034C328_func_8034C1E4(void);
void func_8034C404(void);
void func_8034C6EC_func_8034C1E4(void);
void func_8034C894_func_8034C1E4(void);
void func_8034CDCC_func_8034C1E4(void);
void func_8034C1E4(s32 arg0, s32 arg1, s32 arg2) {
    s32 x;
    s32 y;
    s32 z;
    if (arg2 == 0) {
        x = D_8020FE80_func_8034C1E4[87];
        y = D_8020FE80_func_8034C1E4[88];
        z = D_8020FE80_func_8034C1E4[89];
    } else {
        x = D_8020FE80_func_8034C1E4[90];
        y = D_8020FE80_func_8034C1E4[91];
        z = D_8020FE80_func_8034C1E4[92];
    }
    gameLoadSequence_func_8034C1E4(0x2E);
    gameWaitFrames_func_8034C1E4(1);
    gameStartLoadedSequence_func_8034C1E4();
    gameTextSubstIndexA_func_8034C1E4 = D_80209170_func_8034C1E4[0] = arg0;
    gameTextSubstIndexB_func_8034C1E4 = arg1;
    func_800A59BC_func_8034C1E4(2, 0, x, y, z, func_8034C328_func_8034C1E4, func_8034C404, 0, 0);
    gameSetScreenFadeState_func_8034C1E4(1);
    func_8034CDCC_func_8034C1E4();
    D_80123138_func_8034C1E4 = 0xFF;
    func_800A59BC_func_8034C1E4(3, D_8035ACF4_func_8034C1E4 ^ 1, x, y, z, func_8034C6EC_func_8034C1E4, func_8034C894_func_8034C1E4, 0, 0);
}




extern s32 D_80209170_func_8034C328;
extern u16 D_8035E158_func_8034C328[];
extern char gameTextLayer0_func_8034C328[];
extern s32 D_8035ACDC_func_8034C328;
extern s32 D_8035ACD4_func_8034C328;
extern s32 D_8035ACC4_func_8034C328;
extern s32 D_8035ACB4_func_8034C328;
extern s32 D_8035ACAC_func_8034C328;
extern void func_8033B734_func_8034C328(s32);
extern void func_8033E048_func_8034C328(s32, s32, s32, s32);
extern void func_8033B754_func_8034C328(s32);
extern void gameSetTextArchiveStream_func_8034C328(char *, s32, s32, s32, s32);
void func_8034C328(void)
{
    s32 i;
    if (D_80209170_func_8034C328 != 0xFF) {
        for (i = 0; i < 0x40; i++) {
            func_8033B734_func_8034C328(i);
        }
        func_8033E048_func_8034C328(D_80209170_func_8034C328, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C328[0x2FE] = 0x400;
        D_8035E158_func_8034C328[0x2FF] = 0x400;
        func_8033B754_func_8034C328(0);
        gameSetTextArchiveStream_func_8034C328(gameTextLayer0_func_8034C328, 4, 0x14, 0xC164, 11);
    }
    D_8035ACAC_func_8034C328 = D_8035ACB4_func_8034C328 = D_8035ACC4_func_8034C328 = D_8035ACD4_func_8034C328 = D_8035ACDC_func_8034C328 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_DF79C/func_8034C404.s")









typedef struct { char unk0[4]; u8 unk4; char unk5[0x13]; } Local_func_8034C6EC;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big_func_8034C6EC;
extern s32 D_8035ACF4_func_8034C6EC;
extern s32 gameTextSubstIndexB_func_8034C6EC;
extern s32 D_80209170_func_8034C6EC;
extern char gameTextLayer0_func_8034C6EC[];
extern Big_func_8034C6EC D_8035E158_func_8034C6EC;
extern s32 D_8020C2C8_func_8034C6EC;
extern s32 D_8035ACF0_func_8034C6EC;
extern s32 D_8035ACB4_func_8034C6EC;
extern s32 D_8035ACAC_func_8034C6EC;
extern void func_800CB6A0_func_8034C6EC(s32, Local_func_8034C6EC *);
extern void gameLoadSequence_func_8034C6EC(s32);
extern void gameWaitFrames_func_8034C6EC(s32);
extern void gameStartLoadedSequence_func_8034C6EC(void);
extern void gameSetTextArchiveStream_func_8034C6EC(char *, s32, s32, s32, s32);
extern void func_8033E048_func_8034C6EC(s32, s32, s32, s32);
extern void gamePlaySound_func_8034C6EC(s32);
extern void func_8033B754_func_8034C6EC(s32);
void func_8034C6EC(void) {
    Local_func_8034C6EC local;
    if (D_8035ACF4_func_8034C6EC == 0) {
        func_800CB6A0_func_8034C6EC(gameTextSubstIndexB_func_8034C6EC, &local);
        switch (local.unk4) {
        case 0:
        case 1:
            gameLoadSequence_func_8034C6EC(0x26);
            break;
        case 2:
            gameLoadSequence_func_8034C6EC(0x27);
            break;
        case 3:
            gameLoadSequence_func_8034C6EC(0x28);
            break;
        default:
            gameLoadSequence_func_8034C6EC(0x29);
            break;
        }
        gameWaitFrames_func_8034C6EC(1);
        gameStartLoadedSequence_func_8034C6EC();
        gameSetTextArchiveStream_func_8034C6EC(gameTextLayer0_func_8034C6EC, 4, 0x14, 0xC13C, 0xB);
        func_8033E048_func_8034C6EC(gameTextSubstIndexB_func_8034C6EC, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C6EC.f5FC = 0x400;
        D_8035E158_func_8034C6EC.f5FE = 0x400;
    } else {
        gameSetTextArchiveStream_func_8034C6EC(gameTextLayer0_func_8034C6EC, 4, 0x14, 0xC13D, 0xB);
        func_8033E048_func_8034C6EC(D_80209170_func_8034C6EC, 0x80, 0x50, 0x3F);
        D_8035E158_func_8034C6EC.f5FC = 0x400;
        D_8035E158_func_8034C6EC.f5FE = 0x400;
    }
    D_8020C2C8_func_8034C6EC = 0;
    if (D_8035ACF4_func_8034C6EC == 0) {
        gamePlaySound_func_8034C6EC(0x8E);
    } else {
        gamePlaySound_func_8034C6EC(0xC9);
    }
    D_8020C2C8_func_8034C6EC = 1;
    func_8033B754_func_8034C6EC(0);
    D_8035ACAC_func_8034C6EC = D_8035ACB4_func_8034C6EC = D_8035ACF0_func_8034C6EC = 0;
}


extern s32 D_8035ACAC_func_8034C894;
extern s32 D_8035ACB4_func_8034C894;
extern s32 gameTextLayer0_func_8034C894;
extern s16 D_8016B430_func_8034C894;
extern s32 D_8035ACF4_func_8034C894;
extern s32 gameTextSubstIndexB_func_8034C894;
extern s32 D_80357658_func_8034C894[];
extern s32 D_8035770C_func_8034C894[];
extern s32 D_8035ACF0_func_8034C894;
s32 gameStepTextStream_func_8034C894(void *, s32, s32, s32, s32, s32);
void gameSetTextArchiveStream_func_8034C894(void *, s32, s32, s32, s32);
s32 gameLoadSequence_func_8034C894(s32);
s32 gameStartLoadedSequence_func_8034C894(void);
void func_8033B754_func_8034C894(s32);
s32 func_8034C894(void) {
    s32 result;
    s32 *p;
    s32 found;
    switch (D_8035ACAC_func_8034C894) {
    case 0:
        D_8035ACB4_func_8034C894++;
        if (D_8035ACB4_func_8034C894 == 0x30) {
            D_8035ACAC_func_8034C894++;
        }
        result = 0;
        break;
    case 1:
        result = gameStepTextStream_func_8034C894(&gameTextLayer0_func_8034C894, 4, 0x14, 2, 0xB, 0);
        D_8016B430_func_8034C894 = 2;
        if (D_8035ACF4_func_8034C894 == 0) {
            found = 0;
            if (result != 0) {
            {
                s32 i;
                for (i = 0; i < 45; i++) {
                    if (D_80357658_func_8034C894[i] == gameTextSubstIndexB_func_8034C894) {
                        found = 1;
                        break;
                    }
                }
            }
            if (!found) {
                gameSetTextArchiveStream_func_8034C894(&gameTextLayer0_func_8034C894, 4, 0x14, gameTextSubstIndexB_func_8034C894 + 0xC000, 0xE);
                D_8035ACAC_func_8034C894++;
                result = 0;
            }
            }
        }
        break;
    case 2:
        result = gameStepTextStream_func_8034C894(&gameTextLayer0_func_8034C894, 4, 0x14, 2, 0xE, 0);
        D_8016B430_func_8034C894 = 2;
        break;
    }
    if (D_8035ACF0_func_8034C894 != 0xFF) {
        D_8035ACF0_func_8034C894++;
        if (D_8035ACF0_func_8034C894 == 0x8C) {
            gameLoadSequence_func_8034C894(0x36);
        }
        if (D_8035ACF0_func_8034C894 == 0x96) {
            gameStartLoadedSequence_func_8034C894();
            D_8035ACF0_func_8034C894 = 0xFF;
        }
    }
    func_8033B754_func_8034C894(0);
    return result;
}
