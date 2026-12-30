#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803659F0.s")

       
extern s32 gameScreenFadeMode_func_803663D0; extern s32 gamePaletteCycleState_func_803663D0; extern s32 D_802082C0_func_803663D0; extern s32 D_802082BC_func_803663D0; extern s32 D_802082A4_func_803663D0;
extern u8 D_8016B328_func_803663D0; extern u8 D_8012246C_func_803663D0; extern u8 D_80122470_func_803663D0; extern u8 D_80122474_func_803663D0;
extern s32 D_80123134_func_803663D0; extern s32 D_8016B370_func_803663D0; extern s32 D_8016B374_func_803663D0;
void func_80098A80_func_803663D0(); void func_80098AF0_func_803663D0(s32); void gameClearSpriteQueue_func_803663D0(void); void gameHeapReset_func_803663D0(void);
void gameLoadOv0LayerChunk_func_803663D0(s32, void *); void gameLoadOv0CellmapLayers_func_803663D0(void); void func_80368600(void);
void gameAllocSpritePools_func_803663D0(s32, s32, s32); s32 gameMalloc(s32); void gameLoadFontChunk_func_803663D0(void);
void func_803663D0(void) {
    D_802082A4_func_803663D0 = D_802082BC_func_803663D0 = D_802082C0_func_803663D0 = gamePaletteCycleState_func_803663D0 = gameScreenFadeMode_func_803663D0 = 0;
    func_80098A80_func_803663D0(0, 0, &D_802082C0_func_803663D0, &D_802082BC_func_803663D0);
    func_80098AF0_func_803663D0(0);
    gameClearSpriteQueue_func_803663D0();
    gameHeapReset_func_803663D0();
    gameLoadOv0LayerChunk_func_803663D0(8, &D_8016B328_func_803663D0);
    D_8012246C_func_803663D0 = 0;
    D_80122470_func_803663D0 = 0;
    D_80122474_func_803663D0 = 0x18;
    gameLoadOv0CellmapLayers_func_803663D0();
    func_80098A80_func_803663D0(func_80368600, 0);
    D_80123134_func_803663D0 = 1;
    gameAllocSpritePools_func_803663D0(0x1388, 0x64, 0);
    D_8016B370_func_803663D0 = gameMalloc(0x9C40);
    D_8016B374_func_803663D0 = gameMalloc(0x9C40);
    gameLoadFontChunk_func_803663D0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0/func_803664C4.s")

       
extern s32 gameScreenFadeMode_func_80366904; extern s32 gamePaletteCycleState_func_80366904; extern s32 D_80372868_func_80366904; extern s32 D_80372864_func_80366904; extern s32 D_8037286C_func_80366904; extern s32 D_80372874_func_80366904;
extern s32 D_802082C0_func_80366904; extern s32 D_802082BC_func_80366904; extern s32 D_802082A4_func_80366904; extern s32 D_8016B338_func_80366904;
extern u8 D_80375C80_func_80366904; extern u8 D_8012246C_func_80366904; extern u8 D_80122470_func_80366904; extern u8 D_80122474_func_80366904;
extern s32 D_80123134_func_80366904; extern u32 D_80372860_func_80366904;
void func_80098A80_func_80366904(); void func_80098AF0_func_80366904(s32); void gameClearSpriteQueue_func_80366904(void); void gameHeapReset_func_80366904(void);
void gameLoadOv0LayerChunk_func_80366904(s32, void *); void func_80368600_func_80366904(void);
void gameFadeInBlocking_func_80366904(s32, s32); void gameWaitFrames_func_80366904(s32); void gameFadeOutBlocking_func_80366904(s32);
void func_80366904(void) {
    D_802082A4_func_80366904 = D_802082BC_func_80366904 = D_802082C0_func_80366904 = D_80372874_func_80366904 = D_8037286C_func_80366904 = D_80372864_func_80366904 = D_80372868_func_80366904 = gamePaletteCycleState_func_80366904 = gameScreenFadeMode_func_80366904 = 0;
    D_8016B338_func_80366904 = 0;
    func_80098A80_func_80366904(0, 0, &D_80372868_func_80366904, &D_80372864_func_80366904);
    func_80098AF0_func_80366904(0);
    gameClearSpriteQueue_func_80366904();
    gameHeapReset_func_80366904();
    gameLoadOv0LayerChunk_func_80366904(9, &D_80375C80_func_80366904);
    D_8012246C_func_80366904 = 0;
    D_80122470_func_80366904 = 0;
    D_80122474_func_80366904 = 0;
    func_80098A80_func_80366904(func_80368600_func_80366904, 0);
    D_80123134_func_80366904 = 1;
    D_80372860_func_80366904 = 1;
    gameFadeInBlocking_func_80366904(0, 9);
    gameWaitFrames_func_80366904(0xF);
    gameFadeOutBlocking_func_80366904(9);
    D_80372860_func_80366904 = 0;
    func_80098A80_func_80366904(0, 0);
}

       
extern s32 D_80372878_func_80366A30;
extern s32 D_80372874_func_80366A30;
extern s32 *D_80372F18_func_80366A30[];
extern void func_80367DD0_func_80366A30(s32 *);
extern s32 func_80367990_func_80366A30(void);
extern void gamePlaySound_func_80366A30(s32);
s32 func_80366A30(void) {
    s32 v;
    s32 changed;
    func_80367DD0_func_80366A30(D_80372F18_func_80366A30[D_80372878_func_80366A30]);
    while (1) {
        D_80372874_func_80366A30 = 1;
        v = func_80367990_func_80366A30();
        if (v & 0x8000) {
            break;
        }
        changed = 0;
        if ((v & 0x300) != 0) {
            gamePlaySound_func_80366A30(0x1F);
            if (v & 0x200) {
                if (D_80372878_func_80366A30 != 0) {
                    D_80372878_func_80366A30 = 0;
                    changed = 1;
                }
            } else {
                if (D_80372878_func_80366A30 == 0) {
                    D_80372878_func_80366A30 = 1;
                    changed = 1;
                }
            }
            if (changed != 0) {
                func_80367DD0_func_80366A30(D_80372F18_func_80366A30[D_80372878_func_80366A30]);
            }
        }
    }
    gamePlaySound_func_80366A30(0x1F);
    return v & 0x8000;
}

       
struct S_func_80366B34 { s32 a; s32 b; };
extern s32 D_80372874_func_80366B34;
extern s32 D_80372878_func_80366B34;
extern struct S_func_80366B34 D_8037287C_func_80366B34;
extern s32 D_80373134_func_80366B34[];
extern s32 D_8037313C_func_80366B34[];
s32 func_80367990_func_80366B34(void);
void func_80367DD0_func_80366B34(s32);
s32 gamePlaySound_func_80366B34(u32);
s32 func_80366B34(void) {
    s32 btn; s32 changed;
    if (D_80372878_func_80366B34 == 0) {
        func_80367DD0_func_80366B34(D_80373134_func_80366B34[D_8037287C_func_80366B34.a]);
    } else {
        func_80367DD0_func_80366B34(D_8037313C_func_80366B34[D_8037287C_func_80366B34.b]);
    }
    while (1) {
        D_80372874_func_80366B34 = 2;
        btn = func_80367990_func_80366B34();
        if (btn & 0xC000) break;
        changed = 0;
        if (D_80372878_func_80366B34 == 0) {
            if (btn & 0x300) {
                gamePlaySound_func_80366B34(0x1F);
                if (btn & 0x200) {
                    if (D_8037287C_func_80366B34.a != 0) { D_8037287C_func_80366B34.a = 0; changed = 1; }
                } else if (D_8037287C_func_80366B34.a == 0) { D_8037287C_func_80366B34.a = 1; changed = 1; }
                if (changed) func_80367DD0_func_80366B34(D_80373134_func_80366B34[D_8037287C_func_80366B34.a]);
            }
        } else {
            if (btn & 0x300) {
                gamePlaySound_func_80366B34(0x1F);
                if (btn & 0x200) {
                    if (D_8037287C_func_80366B34.b > 0) { D_8037287C_func_80366B34.b--; changed = 1; }
                } else if (D_8037287C_func_80366B34.b < 2) { D_8037287C_func_80366B34.b++; changed = 1; }
                if (changed) func_80367DD0_func_80366B34(D_8037313C_func_80366B34[D_8037287C_func_80366B34.b]);
            }
        }
    }
    if (btn & 0x8000) gamePlaySound_func_80366B34(0x1F); else gamePlaySound_func_80366B34(0xC9);
    return btn & 0xC000;
}

       
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define W(p,o) (*(s32 *)((u8 *)(p) + (o)))
extern u8 gamePakRecords_func_80366CF8[];
extern u8 gameTextLayer0_func_80366CF8[];
extern s32 D_80372874_func_80366CF8;
extern s32 D_80372878_func_80366CF8;
extern s32 D_80372880_func_80366CF8;
extern s32 D_80372884_func_80366CF8[];
extern s32 D_80373614_func_80366CF8[];
extern s32 D_80373634_func_80366CF8[];
extern s32 D_80373654_func_80366CF8[];
extern s32 D_80376068_func_80366CF8;
extern s32 gamePlaySound_func_80366CF8();
extern s32 gameDrawGlyphStream_func_80366CF8();
extern s32 func_80367990_func_80366CF8();
extern s32 func_80367DD0_func_80366CF8();

s32 func_80366CF8(void) {
    s32 temp_v0;
    s32 var_s4;
    s32 var_v0;

    if ((H(gamePakRecords_func_80366CF8, 0x4) | (H(gamePakRecords_func_80366CF8, 0x18) * 2)) == 3) {
        var_s4 = 0;
    } else {
        var_s4 = 1;
    }
    if (((D_80372884_func_80366CF8[D_80372878_func_80366CF8] == 1) || (D_80372884_func_80366CF8[D_80372878_func_80366CF8] == 3)) && (var_s4 != 0)) {
        D_80372884_func_80366CF8[D_80372878_func_80366CF8]--;
    }
    D_80373634_func_80366CF8[0] = D_80373654_func_80366CF8[D_80372880_func_80366CF8];
    if (D_80372878_func_80366CF8 == 0) {
        func_80367DD0_func_80366CF8(D_80373614_func_80366CF8[D_80372884_func_80366CF8[0]]);
    } else {
        func_80367DD0_func_80366CF8(D_80373634_func_80366CF8[D_80372884_func_80366CF8[1]]);
    }
    D_80376068_func_80366CF8 = 0;
loop_11:
    D_80372874_func_80366CF8 = 3;
    temp_v0 = func_80367990_func_80366CF8();
    if (!(temp_v0 & 0xC000)) {
        if (temp_v0 & 0x300) {
            gamePlaySound_func_80366CF8(0x1F);
            if (temp_v0 & 0x200) {
                if (((D_80372884_func_80366CF8[D_80372878_func_80366CF8] < 4) && (D_80372884_func_80366CF8[D_80372878_func_80366CF8] > 0)) || (D_80372884_func_80366CF8[D_80372878_func_80366CF8] >= 5)) {
                    D_80372884_func_80366CF8[D_80372878_func_80366CF8]--;
                    D_80376068_func_80366CF8 = 0;
                    if ((D_80372884_func_80366CF8[D_80372878_func_80366CF8] == 1) && (var_s4 != 0)) {
                        D_80372884_func_80366CF8[D_80372878_func_80366CF8]--;
                    }
                }
            } else {
                if (D_80372884_func_80366CF8[D_80372878_func_80366CF8] != 3) {
                    if (D_80372884_func_80366CF8[D_80372878_func_80366CF8] != 7) {
                        D_80372884_func_80366CF8[D_80372878_func_80366CF8]++;
                        D_80376068_func_80366CF8 = 0;
                        if ((D_80372884_func_80366CF8[D_80372878_func_80366CF8] == 1) && (var_s4 != 0)) {
                            D_80372884_func_80366CF8[D_80372878_func_80366CF8]++;
                        }
                        if ((D_80372884_func_80366CF8[D_80372878_func_80366CF8] == 3) && (var_s4 != 0)) {
                            D_80372884_func_80366CF8[D_80372878_func_80366CF8]--; D_80376068_func_80366CF8 = 4;
                        }
                    }
                }
            }
        }
        if (temp_v0 & 0xC00) {
            gamePlaySound_func_80366CF8(0x1F);
            if (temp_v0 & 0x800) {
                if ((D_80372884_func_80366CF8[D_80372878_func_80366CF8] >= 4) && (((D_80372884_func_80366CF8[D_80372878_func_80366CF8] != 5) && (D_80372884_func_80366CF8[D_80372878_func_80366CF8] != 7)) || (var_s4 == 0))) {
                    D_80372884_func_80366CF8[D_80372878_func_80366CF8] -= 4;
                    D_80376068_func_80366CF8 = 0;
                }
            } else {
                if (D_80372884_func_80366CF8[D_80372878_func_80366CF8] < 4) {
                    D_80372884_func_80366CF8[D_80372878_func_80366CF8] += 4;
                    D_80376068_func_80366CF8 = 0;
                }
            }
        }
        if (D_80376068_func_80366CF8 == 0) {
            if (D_80372878_func_80366CF8 == 0) {
                func_80367DD0_func_80366CF8(D_80373614_func_80366CF8[D_80372884_func_80366CF8[0]]);
            } else {
                func_80367DD0_func_80366CF8(D_80373634_func_80366CF8[D_80372884_func_80366CF8[1]]);
            }
        }
        goto loop_11;
    }
    if (temp_v0 & 0x8000) {
        gamePlaySound_func_80366CF8(0x1F);
        if (D_80372878_func_80366CF8 == 0) {
            gameDrawGlyphStream_func_80366CF8(gameTextLayer0_func_80366CF8, 4, 0x15, D_80373614_func_80366CF8[D_80372884_func_80366CF8[0]]);
        } else {
            gameDrawGlyphStream_func_80366CF8(gameTextLayer0_func_80366CF8, 4, 0x15, D_80373634_func_80366CF8[D_80372884_func_80366CF8[1]]);
        }
    } else {
        gamePlaySound_func_80366CF8(0xC9);
    }
    return temp_v0 & 0xC000;
}









extern s32 gameTextLayer0_func_80367064;
void gameDrawGlyphStream_func_80367064(s32 *, s32, s32, u16 *);
void func_80367064(s32 arg0, s32 arg1, u16 *arg2, s32 arg3) {
    u16 buf[16];
    s32 i;
    s32 mask;
    mask = arg3 ? 0x9000 : 0;
    i = 0;
    while (*arg2 != 0xFFFC) {
        if (*arg2 == 0xFFFA) {
            buf[i] = *arg2;
        } else {
            buf[i] = *arg2 | mask;
        }
        i++;
        arg2++;
    }
    buf[i] = 0xFFFC;
    gameDrawGlyphStream_func_80367064(&gameTextLayer0_func_80367064, arg0, arg1, buf);
}

       
extern s32 gameTextLayer0_func_80367104;
extern void gameDrawGlyphStream_func_80367104(s32 *, s32, s32, u16 *);
void func_80367104(s32 a0, s32 a1, u16 *a2, s32 a3) {
    u16 buf[16];
    s32 i;
    s32 mask;
    if (a3 != 0) {
        mask = 0x9000;
    } else {
        mask = 0;
    }
    for (i = 0; *a2 != 0xFFFC; i++, a2++) {
        if (*a2 == 0xFFFA) {
            buf[i] = *a2;
        } else if ((*a2 & 0xF000) != 0) {
            buf[i] = *a2 | 0;
        } else {
            buf[i] = *a2 | mask;
        }
    }
    buf[i] = 0xFFFC;
    gameDrawGlyphStream_func_80367104(&gameTextLayer0_func_80367104, a0, a1, buf);
}

       
extern s32 D_80372878_func_803671B4;
extern s32 D_8037288C_func_803671B4;
extern s32 D_80373978_func_803671B4[];
extern void gamePlaySound_func_803671B4(s32, s32 *, s32);
extern void func_80367DD0_func_803671B4(s32, s32 *, s32);
void func_803671B4(s32 arg0, s32 *arg1) {
    s32 v;
    if (!(arg0 & 0xC000)) {
        if (arg0 & 0xC00) {
            gamePlaySound_func_803671B4(0x1F, arg1, arg0);
            if (arg0 & 0x800) {
                D_8037288C_func_803671B4--;
                v = D_8037288C_func_803671B4;
                if (v < 0) {
                    v = D_8037288C_func_803671B4 = 4;
                }
            } else {
                D_8037288C_func_803671B4++;
                v = D_8037288C_func_803671B4;
                if (v >= 5) {
                    D_8037288C_func_803671B4 = 0;
                    v = 0;
                }
            }
            func_80367DD0_func_803671B4(D_80373978_func_803671B4[v], arg1, arg0);
        }
        if (arg0 & 0x300) {
            gamePlaySound_func_803671B4(0x1F, arg1, arg0);
            if (arg0 & 0x200) {
                if (D_8037288C_func_803671B4 == 0 || D_8037288C_func_803671B4 == 4 || (D_8037288C_func_803671B4 == 3 && D_80372878_func_803671B4 == 0)) {
                    if (*arg1 == 0) {
                        *arg1 = *arg1 + 1;
                    }
                } else {
                    if (*arg1 != 0) {
                        *arg1 = *arg1 - 1;
                    }
                }
            } else if (D_8037288C_func_803671B4 == 0 || D_8037288C_func_803671B4 == 4 || (D_8037288C_func_803671B4 == 3 && D_80372878_func_803671B4 == 0)) {
                if (*arg1 != 0) {
                    *arg1 = *arg1 - 1;
                }
            } else {
                if (*arg1 == 0) {
                    *arg1 = *arg1 + 1;
                }
            }
        }
    }
}

       
extern s32 D_8037288C_func_80367340;
extern u8 D_803736D4_func_80367340[]; extern u8 D_803736C4_func_80367340[]; extern u8 D_803736CC_func_80367340[]; extern u8 D_803736DC_func_80367340[]; extern u8 D_80373660_func_80367340[];
extern void func_80367104_func_80367340(s32 a0, s32 a1, u8 *a2, s32 a3);
extern void func_80367064_func_80367340(s32 a0, s32 a1, u8 *a2, s32 a3);
void func_80367340(s32 a0, s32 a1) {
    if (a1 && D_8037288C_func_80367340 != 0) a1 = 0;
    func_80367104_func_80367340(0x1E, 8, a0 == 0 ? D_803736C4_func_80367340 : D_803736D4_func_80367340, a1);
    func_80367104_func_80367340(0x19, 8, a0 == 1 ? D_803736CC_func_80367340 : D_803736DC_func_80367340, a1);
    func_80367064_func_80367340(0x10, 8, D_80373660_func_80367340, a1);
}

       
extern void func_80367104_func_803673F0(s32, s32, void *, s32);
extern void func_80367064_func_803673F0(s32, s32, void *, s32);
extern s32 D_8037288C_func_803673F0;
extern u8 D_803736C4_func_803673F0[];
extern u8 D_803736D4_func_803673F0[];
extern u8 D_803736CC_func_803673F0[];
extern u8 D_803736DC_func_803673F0[];
extern u8 D_80373670_func_803673F0[];
void func_803673F0(s32 a0, s32 a1) {
    if (a1 && D_8037288C_func_803673F0 != 1) a1 = 0;
    func_80367104_func_803673F0(0x18, 10, a0 == 0 ? D_803736C4_func_803673F0 : D_803736D4_func_803673F0, a1);
    func_80367104_func_803673F0(0x1F, 10, a0 == 1 ? D_803736CC_func_803673F0 : D_803736DC_func_803673F0, a1);
    func_80367064_func_803673F0(0x12, 10, D_80373670_func_803673F0, a1);
}









extern s32 D_8037288C_func_803674A4;
extern char D_803736C4_func_803674A4;
extern char D_803736CC_func_803674A4;
extern char D_803736D4_func_803674A4;
extern char D_803736DC_func_803674A4;
extern char D_8037367C_func_803674A4;
void func_80367104_func_803674A4(s32 a, s32 b, char *c, s32 d);
void func_80367064_func_803674A4(s32 a, s32 b, char *c, s32 d);
void func_803674A4(s32 a0, s32 a1) {
    if (a1 != 0) {
        if (D_8037288C_func_803674A4 != 2) {
            a1 = 0;
        }
    }
    func_80367104_func_803674A4(0x18, 0xC,
                  a0 == 0 ? &D_803736C4_func_803674A4 : &D_803736D4_func_803674A4, a1);
    func_80367104_func_803674A4(0x1F, 0xC, a0 == 1 ? &D_803736CC_func_803674A4 : &D_803736DC_func_803674A4, a1);
    func_80367064_func_803674A4(0xC, 0xC, &D_8037367C_func_803674A4, a1);
}

       
extern s32 D_80372878_func_80367558; extern s32 D_8037288C_func_80367558;
extern u8 D_80373694_func_80367558[]; extern u8 D_803736C4_func_80367558[]; extern u8 D_803736CC_func_80367558[]; extern u8 D_803736D4_func_80367558[]; extern u8 D_803736DC_func_80367558[];
extern void func_80367064_func_80367558(s32,s32,u8*,s32); extern void func_80367104_func_80367558(s32,s32,u8*,s32);
void func_80367558(s32 arg0, s32 arg1) {
    if (arg1 != 0 && D_8037288C_func_80367558 != 3) arg1 = 0;
    if (D_80372878_func_80367558 != 0) {
        func_80367104_func_80367558(0x18, 0xE, arg0 == 0 ? D_803736C4_func_80367558 : D_803736D4_func_80367558, arg1);
        func_80367104_func_80367558(0x1F, 0xE, arg0 == 1 ? D_803736CC_func_80367558 : D_803736DC_func_80367558, arg1);
    } else {
        func_80367104_func_80367558(0x1E, 0xE, arg0 == 0 ? D_803736C4_func_80367558 : D_803736D4_func_80367558, arg1);
        func_80367104_func_80367558(0x19, 0xE, arg0 == 1 ? D_803736CC_func_80367558 : D_803736DC_func_80367558, arg1);
    }
    func_80367064_func_80367558(0xB, 0xE, D_80373694_func_80367558, arg1);
}

       
extern s32 D_8037288C_func_80367680;
extern u8 D_803736C4_func_80367680[];
extern u8 D_803736CC_func_80367680[];
extern u8 D_803736D4_func_80367680[];
extern u8 D_803736DC_func_80367680[];
extern u8 D_803736AC_func_80367680[];
void func_80367104_func_80367680(s32, s32, u8 *, s32);
void func_80367064_func_80367680(s32, s32, u8 *, s32);
void func_80367680(s32 a0, s32 a1) {
    if (a1 && D_8037288C_func_80367680 != 4) {
        a1 = 0;
    }
    func_80367104_func_80367680(0x1E, 0x10, a0 == 0 ? D_803736C4_func_80367680 : D_803736D4_func_80367680, a1);
    func_80367104_func_80367680(0x19, 0x10, a0 == 1 ? D_803736CC_func_80367680 : D_803736DC_func_80367680, a1);
    func_80367064_func_80367680(0xB, 0x10, D_803736AC_func_80367680, a1);
}
