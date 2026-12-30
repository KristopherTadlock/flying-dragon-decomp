/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



















void func_800B5A34(s32 arg0) {
    s32 var_s3;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 buttons;
    s32 sp4C;
    char *temp_v0;
    if (arg0 != 0) {
        sp60 = (*((s32*)&gamePad2Pressed));
    } else {
        sp60 = (*((s32*)&gamePadPressed));
    }
    if (D_8020C070 == 0) {
        temp_v0 = (char *)(((char*)&D_8020B780) + arg0 * 0x45C);
        if (((*((u8*)((char*)(temp_v0)+0x2))) != 0) && ((*((s16*)((char*)(temp_v0)+0x30))) != 0)) {
            func_800B51BC(arg0, &sp60);
            if (sp60 & 0x1000) {
                sp4C = D_8016B514;
                if (((*((s32*)((char*)(&gameStaticTilemapLayer0)+0x10))) != 0) && ((D_8020FED8 != 1) || (D_8020C104 != 0))) {
                    D_8016B514 = 1;
                }
                D_8020C038 = arg0;
                D_8020C040 = 0;
                D_8020C03C |= 0x80;
                sp5C = buttons = gameFrameCount;
                sp58 = D_8020C05C;
                sp54 = D_8020C060;
                D_80122490 = 2;
                if ((D_8020FED8 == 1) && (D_8020C104 == 0)) {
                    var_s3 = 0;
                    func_800B713C();
                } else {
                    var_s3 = 0;
                    do {
                        buttons = gameFrameCount;
                        if (buttons & 8) {
                            if (D_8013FA0C == 0) {
                                func_800B3F88(9, 8, 0x14);
                            } else {
                                func_800B3F88(7, 9, 0x1A);
                            }
                        } else if (D_8013FA0C == 0) {
                            func_800B405C(9, 8, 4);
                        } else {
                            func_800B405C(7, 8, 4);
                        }
                        if (D_8013FA0C != 0) {
                            if (D_8020FED8 == 2) {
                                func_800B3F88(8, 5, 0x1C);
                                func_800B4FB8(1);
                            }
                            if (D_8016B528 != 0) {
                                func_800B4304(0, 0xFF00);
                                func_800B4304(1, 0xFF00);
                            }
                        }
                        func_800B44D0(0);
                        if (arg0 != 0) {
                            sp60 = (*((s32*)&gamePad2Pressed));
                        } else {
                            sp60 = (*((s32*)&gamePadPressed));
                        }
                        if (sp60 & 0x4000) {
                                        break;
                        }
                        if (sp60 & 0x9000) {
                            goto loop_out;
                        }
                        if (sp60 & 0x300) {
                            var_s3 = (var_s3 + 1) & 1;
                        }
                        (D_8012AACC.unkA) = 0;
                        (D_8012AACC.unk0) = 0;
                        (D_8012AAB8.unk8) = 0;
                        (D_8012AAB8.unk0) = 0;
                        if (var_s3 == 0) {
                            (D_8012AAB8.unk0) = 0xC;
                            (D_8012AACC.unk0) = 1;
                        } else {
                            (D_8012AAB8.unk8) = 0xC;
                            (D_8012AACC.unkA) = 1;
                        }
                        if (D_8013FA0C == 0) {
                            gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), 6, 6, &D_8012AAB8);
                        } else {
                            gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), 5, 5, &D_8012AACC);
                        }
                    } while (1);
                    loop_out0:
                    var_s3 = 0;
                    goto loop_out;
                    loop_out:
                    gameTilemapFillRect(((char*)&gameStaticTilemapLayer0), 4, 5, 0xC, 5, 0xFFFF);
                }
                if (var_s3 != 0) {
                    func_80098AF0(0);
                    func_800A9384();
                    D_8020C038 = arg0;
                    D_80122490 = 0;
                    D_8020C03C &= 0x7F;
                    func_800ACA94();
                    gameStopSequence();
                    gameResetScreenFadeAndRumble();
                    if (D_8020FED4 == 0) {
                        gameSetVideoMode(0, 0, 1.0f, 1.0f);
                    }
                    gameClearSpriteQueue();
                    longjmp(((char*)&D_8016B3D0), -1);
                }
                D_8016B514 = sp4C;
                gameFrameCount = sp5C;
                D_8020C05C = sp58;
                D_8020C060 = sp54;
                D_80122490 = 0;
                D_8020C03C &= 0x7F;
            }
        }
    }
}
