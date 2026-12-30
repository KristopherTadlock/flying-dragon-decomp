#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800B44D0();
void gameStopRumbleMotors_func_800B44D0(void);
void gameClearSpriteQueue_func_800B44D0();
void func_800B4810_func_800B4528(void);
void func_800B4ADC_func_800B4528(void);
void func_800B4BBC_func_800B4528(void);
void func_800B4C64_func_800B4528(void);
void func_800B4F0C_func_800B4528(void);
void func_800B4FB8_func_800B4528(s32);
void func_800B51B4_func_800B4528(s32);
void func_800B6460_func_800B4528(void);
void func_800B6688_func_800B4528(void);
void func_800B7994_func_800B4528(void);
void func_800B7DBC_func_800B4528(void);
void func_800B7DFC_func_800B4528(s32);
void func_800B6898_func_800B4528(s32);
void gameDrawDecimalNumber_func_800B4528(s32, s32, s32, s32);
void func_800B8B6C_func_800B4528(void);
void func_800B4810_func_800B4750(void);
void func_800B4ADC_func_800B4750(void);
void func_800B4FB8_func_800B4750(s32);
void func_800B51B4_func_800B4750(s32);
void func_800B6460_func_800B4750(void);
void func_800B6898_func_800B4750(s32);
void func_800B8A2C_func_800B4750(void);
void gameDrawDecimalNumber_func_800B4810(s32, s32, s32, s32);
void func_800B6CDC_func_800B4ADC(void);
void func_800B3CD0_func_800B4ADC(s32, s32, s32, s32, s32);
void func_800B3F88_func_800B4BBC(s32, s32, s32);
s32 func_800B4048_func_800B4BBC(s32);
s16* gameTilemapSetCell_func_800B4C64(Struct_D_801342CC*,s32,s32,u16);
void gameDrawTilemapStream_func_800B4C64(void*, s32, s32, void*);
void func_800B3CD0_func_800B4F0C(s32, s32, s32, s32, s32);
void func_800B3F88_func_800B4F0C(s32, s32, s32);
s16* gameTilemapSetCell_func_800B4FB8(Struct_D_801342CC*,s32,s32,u16);
void func_800B3CD0_func_800B4FB8(s32, s32, s32, s32, s32);
void func_800B44D0_func_800B5A34();
void func_800B4FB8_func_800B5A34(s32);
s32 func_80098AF0_func_800B5A34(s32);
void gameResetScreenFadeAndRumble_func_800B5A34();
void gameSetVideoMode_func_800B5A34(s32, s32, f32, f32);
void func_800A9384_func_800B5A34(void);
void gameStopSequence_func_800B5A34(void);
void func_800ACA94_func_800B5A34(void);
void gameTilemapFillRect_func_800B5A34(char*,s32,s32,s32,s32,u16);
void gameDrawTilemapStream_func_800B5A34(void*, s32, s32, void*);
void gameClearSpriteQueue_func_800B5A34();
void func_800B3F88_func_800B5A34(s32, s32, s32);
void func_800B405C_func_800B5A34(s32, s32, s32);
void func_800B4304_func_800B5A34(s32, u16);
void func_800B51BC_func_800B5A34(s32, s32*);
void func_800B713C_func_800B5A34(void);
void longjmp_func_800B5A34(void*, s32);
void func_800B44D0_func_800B5EA4();
void gameLoadIndexedTextureDesc_func_800B5EA4(s32);
void func_800C07EC_func_800B5EA4(s32);
s32* func_800C08AC_func_800B5EA4(void);
s32 func_800C10D8_func_800B5EA4(char*);
void func_800B44D0_func_800B5F08();
void gameLoadIndexedTextureDesc_func_800B5F08(s32);
void func_800C07EC_func_800B5F08(s32);
s32* func_800C08AC_func_800B5F08(void);
s32 func_800C1AF0_func_800B5F08(char*);
void func_800B44D0_func_800B5F5C();
void gameLoadIndexedTextureDesc_func_800B5F5C(s32);
void func_800C07EC_func_800B5F5C(s32);
s32* func_800C08AC_func_800B5F5C(void);
void func_800B44D0_func_800B6000();
void gameLoadIndexedTextureDesc_func_800B6000(s32);
void func_800C07EC_func_800B6000(s32);
s32* func_800C08AC_func_800B6000(void);
void func_800B44D0_func_800B6064();
void gameLoadIndexedTextureDesc_func_800B6064(s32);
void func_800C07EC_func_800B6064(s32);
s32* func_800C08AC_func_800B6064(void);
void gameDrawGlyphStream_func_800B60D8(s32*, s32, s32, u16*);
void func_800B44D0_func_800B61A4();
void func_800B60D8_func_800B61A4(s32);
s32 gameLoadOverlay_func_800B61A4();
void gameSetVideoMode_func_800B61A4(s32, s32, f32, f32);
void gameLoadFontChunk_func_800B61A4(void);
void gameUnloadFontChunk_func_800B61A4(void);
void gameLoadIndexedTextureDesc_func_800B61A4(s32);
void func_800C07EC_func_800B61A4(s32);
s32* func_800C08AC_func_800B61A4(void);
s32 func_800C1470_func_800B61A4();
void func_800B3F88_func_800B6460(s32, s32, s32);
void func_800B405C_func_800B6460(s32, s32, s32);
s16* gameTilemapSetCell_func_800B6CDC(Struct_D_801342CC*,s32,s32,u16);
void gameDrawTilemapStream_func_800B6CDC(void*, s32, s32, void*);
void gameClearSpriteQueue_func_800B6CDC();
void func_800B3CD0_func_800B6CDC(s32, s32, s32, s32, s32);
void func_800B43D8_func_800B6CDC(s32, u16);
void osSetThreadPri_func_800B6CDC(Struct_D_80134320*, int);
s32 func_800A70A0_func_800B7010();
void func_800B6688_func_800B7994(void);
void gameDrawGlyphStream_func_800B7994(s32*, s32, s32, u16*);
void func_800B6898_func_800B7994(s32);
void gameTilemapFillRect_func_800B7C40(char*,s32,s32,s32,s32,u16);
void gameDrawGlyphStream_func_800B7C80(s32*, s32, s32, u16*);
void gameTilemapFillRect_func_800B7DBC(char*,s32,s32,s32,s32,u16);
void gameDrawGlyphStream_func_800B7DFC(s32*, s32, s32, u16*);
void gameDrawGlyphStream_func_800B84AC(s32*, s32, s32, u16*);
void gameTilemapFillRect_func_800B8540(char*,s32,s32,s32,s32,u16);
void gameTilemapFillRect_func_800B8580(char*,s32,s32,s32,s32,u16);
void gameTilemapFillRect_func_800B85C0(char*,s32,s32,s32,s32,u16);
void gameTilemapFillRect_func_800B8600(char*,s32,s32,s32,s32,u16);
void gameTilemapFillRect_func_800B8640(char*,s32,s32,s32,s32,u16);
void gameTilemapFillRect_func_800B8680(char*,s32,s32,s32,s32,u16);
void gameTilemapFillRect_func_800B86C0(char*,s32,s32,s32,s32,u16);

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800B44D0(void) {
    gameWaitFrames_func_800B44D0();
    gameClearSpriteQueue_func_800B44D0();
    if (D_8020C03C & 0x80) {
        if (gameFrameCount & 1) {
            gameStopRumbleMotors_func_800B44D0();
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
















void func_800B4528(void) {
    char *p;
    if (D_8020C038 != 0) p = ((char*)&D_8020BBDC); else p = ((char*)&D_8020B780);
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        func_800B7DBC_func_800B4528();
        if (D_8020C2E4 != 0) {
            if (D_8020C2E4 == 2) {
                D_8020C2E4 = 0;
            } else {
            D_8020C084 = 0x41;
            D_8020C088 = 0;
            D_8020C08C = 3;
            if (D_8020FED4 != 0) D_8020C0F4 = 0x1E; else D_8020C0F4 = 0x3C;
                func_800B8B6C_func_800B4528();
                goto other;
            }
        } else {
            D_8020C080 = 1;
        }
        D_8020C0C0 = 0;
        D_8020C2DC = 0;
        D_8020C2E0 = 0;
        func_800B6688_func_800B4528();
        func_800B6898_func_800B4528(0);
        func_800B6898_func_800B4528(1);
        D_8020C27C = 0;
        func_800B4C64_func_800B4528();
        (*((s16*)((char*)(((char*)&D_8020B780+(0)*1412))+0x48C))) = 0xC8;
        (*((s16*)((char*)(((char*)&D_8020B780+(0)*1412))+0x30))) = (*((s16*)((char*)(((char*)&D_8020B780+(0)*1412))+0x48C)));
        func_800B4810_func_800B4528();
        if (D_8020C080 == 1) func_800B7DFC_func_800B4528(D_8020C0C0 + 1);
        if (D_8020C080 == 2) gameDrawDecimalNumber_func_800B4528(0x1A, 0x10, 2, (*((s32*)((char*)(p)+0x174))));
        func_800B7994_func_800B4528();
        return;
    }
other:
    func_800B4ADC_func_800B4528();
    func_800B6688_func_800B4528();
    func_800B6898_func_800B4528(0);
    func_800B6898_func_800B4528(1);
    func_800B4BBC_func_800B4528();
    func_800B4C64_func_800B4528();
    func_800B4FB8_func_800B4528(1);
    func_800B4F0C_func_800B4528();
    func_800B6460_func_800B4528();
    if (!(D_8020AF4B & 0x40)) func_800B51B4_func_800B4528(0);
    if (!(D_8020B247 & 0x40)) func_800B51B4_func_800B4528(1);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








void func_800B4750(void) {
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        if (D_8020C2E4 != 0) {
            func_800B8A2C_func_800B4750();
        } else {
            func_800B6898_func_800B4750(0);
            func_800B6898_func_800B4750(1);
            func_800B4810_func_800B4750();
            return;
        }
    }
    func_800B6898_func_800B4750(0);
    func_800B6898_func_800B4750(1);
    func_800B4ADC_func_800B4750();
    func_800B4FB8_func_800B4750(0);
    func_800B6460_func_800B4750();
    if (D_8020C104 == 0) {
        func_800B51B4_func_800B4750(0);
        func_800B51B4_func_800B4750(1);
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

#define I(p,o) (*(int*)((char*)(p)+(o)))
#define S(p,o) (*(short*)((char*)(p)+(o)))
#define B(p,o) (*(unsigned char*)((char*)(p)+(o)))


void func_800B4810(void) {
    char pad[16];
    Struct_8020B780 *p;
    Struct_8020B780 *q;
    Struct_8020AEA8 *s;
    Struct_8020AEA8 *r;
    int v;
    int other;
    int i;
    int j;
    int k;
    Struct_8020B780 *t;
    if (D_8020C038 != 0) v = 0; else v = 1;
    other = v ^ 1;
    if (D_8020C2DC == 2) {
        p = &D_8020B780[other];
        s = &D_8020AEA8[other];
        q = &D_8020B780[v];
        r = &D_8020AEA8[v];
    } else {
        p = &D_8020B780[v];
        s = &D_8020AEA8[v];
        q = &D_8020B780[other];
        r = &D_8020AEA8[other];
    }
    if ((D_8020C080 == 1 || D_8020C080 == 2 || D_8020C080 == 3) &&
        (D_8020C2DC == 1 || D_8020C2DC == 2)) {
        gameDrawDecimalNumber_func_800B4810(6, 0x13, 3, I(p,0x98));
        gameDrawDecimalNumber_func_800B4810(8, 0x13, 3, I(p,0x9C));
        i = 0;
        if (B(p,0xF0) < 6) j = 0; else j = B(p,0xF0) - 5;
        k = j * 4;
        t = (Struct_8020B780*)((char*)p + k);
        do {
            if (i == 0 && k == 0) gameDrawDecimalNumber_func_800B4810(4, i + 0x13, 3, I(t,0xA0));
            else gameDrawDecimalNumber_func_800B4810(4, i + 0x14, 2, I(t,0xA0));
            i += 3;
            k += 4;
            t = (Struct_8020B780*)((char*)t + 4);
        } while (i != 0xF);
    }
    if (D_8020C080 != 1 || D_8020C2DC != 0) {
        S(q,0x32) = 0xC8;
        S(p,0x32) = S(q,0x32);
    } else {
        if ((S(p,0x14)==0 || S(p,0x14)==0x16 || S(p,0x14)==0x12 || S(p,0x14)==0xC) && !(B(p,0x25)&0x20))
            S(p,0x32) = 0xC8;
        if ((S(q,0x14)==0 || S(q,0x14)==0x16 || S(q,0x14)==0x12 || S(q,0x14)==0xC) && !(B(q,0x25)&0x20))
            S(q,0x32) = 0xC8;
    }
    if (D_8020C2E4 != 0) {
        S(p,0x30) = 0xC8;
        S(q,0x30) = 0xC8;
    }
    S(r,0xC) = 0;
    S(s,0xC) = 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800B4ADC(void) {
    int v;
    int a;
    if (func_800F8840() != 0) {
        v = 0;
    } else {
        v = D_8020FF74;
    }
    if ((D_8020FED8 == 1) && (D_8020C104 == 0)) {
        v = 0;
    }
    if (v != 0) {
        a = D_8012A950[v] - D_8020C05C / 60;
        if (a < 0) {
            a = 0;
        }
        func_800B3CD0_func_800B4ADC(1, 9, 2, a, 3);
    } else {
        func_800B3CD0_func_800B4ADC(1, 9, 2, -1, 3);
    }
    if (D_8016B514 != 0) {
        func_800B6CDC_func_800B4ADC();
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B4BBC(void) {
    int y;
    int a2;
    int a3;
    if (D_8013FA0C == 0) a3 = 3; else a3 = 2;
    a2 = D_8020B7BC;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) func_800B3F88_func_800B4BBC(a3, 1, a2);
    a2 = D_8020BC18;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) {
        y = func_800B4048_func_800B4BBC(D_8020BC18);
        func_800B3F88_func_800B4BBC(a3, 19 - y, a2);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800B4C64(void) {
    s32 i;
    s32 n;
    s32 lim;
    if ((D_8020FE80.unk58) != 5) {
        if (D_8013FA0C == 0) {
            n = (D_8020FE80.unkF8);
            lim = D_8020C27C & 0xF;
            for (i = 0; i < lim; i++) {
                gameTilemapSetCell_func_800B4C64(&gameStaticTilemapLayer0, 7 - i, 2, 0x3D);
            }
            for (; i < n; i++) {
                gameTilemapSetCell_func_800B4C64(&gameStaticTilemapLayer0, 7 - i, 2, 0x3E);
            }
            lim = (D_8020C27C >> 4) & 0xF;
            for (i = 0; i < lim; i++) {
                gameTilemapSetCell_func_800B4C64(&gameStaticTilemapLayer0, i + 12, 2, 0x3D);
            }
            for (; i < n; i++) {
                gameTilemapSetCell_func_800B4C64(&gameStaticTilemapLayer0, i + 12, 2, 0x3E);
            }
        } else {
            lim = D_8020C27C;
            gameDrawTilemapStream_func_800B4C64(&gameStaticTilemapLayer0, 5, 2, ((char*)&D_8012A964 + (lim & 0xF) * 8));
            lim = D_8020C27C;
            gameDrawTilemapStream_func_800B4C64(&gameStaticTilemapLayer0, 12, 2, ((char*)&D_8012A984 + ((lim >> 4) & 0xF) * 8));
        }
    } else {
        if (D_8013FA0C == 0) {
            lim = D_8020AAA4 - (D_8020C068.unk4);
            gameDrawTilemapStream_func_800B4C64(&gameStaticTilemapLayer0, 5, 2, ((char*)&D_8012A9A4 + (lim) * 8));
            lim = D_8020AAA8 - (D_8020C068.unk0);
            gameDrawTilemapStream_func_800B4C64(&gameStaticTilemapLayer0, 12, 2, ((char*)&D_8012A9D4 + (lim) * 8));
        } else {
            lim = D_8020AAA4 - (D_8020C068.unk4);
            gameDrawTilemapStream_func_800B4C64(&gameStaticTilemapLayer0, 6, 2, ((char*)&D_8012AA04 + (lim) * 8));
            lim = D_8020AAA8 - (D_8020C068.unk0);
            gameDrawTilemapStream_func_800B4C64(&gameStaticTilemapLayer0, 11, 2, ((char*)&D_8012AA34 + (lim) * 8));
        }
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800B4F0C(void) {
    if (D_8020C104 == 0 && D_8020FED8 == 2) {
        if (D_8013FA0C == 0) {
            func_800B3F88_func_800B4F0C(0xD, 1, 0x19);
            func_800B3CD0_func_800B4F0C(0xD, 4, 2, D_8020FFF8, 2);
        } else {
            func_800B3F88_func_800B4F0C(0xD, 8, 0x1B);
            func_800B3CD0_func_800B4F0C(0xD, 0xB, 1, D_8020FFF8, 2);
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800B4FB8(s32 arg0) {
    s32 x;
    s32 y;
    s32 v;
    s32 c1;
    s32 c2;
    if (D_8020C104 == 0 && D_8020FED8 == 2 && (D_8013FA0C == 0 || (D_8020C03C & 0x80))) {
        if (D_8013FA0C == 0) {
            c1 = 0x3A;
            c2 = 0x3B;
            y = 0xD;
            x = 0xB;
        } else {
            c1 = 0x5F;
            c2 = 0x5E;
            y = 9;
            x = 6;
        }
        v = D_8020C060 / 3600;
        func_800B3CD0_func_800B4FB8(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            gameTilemapSetCell_func_800B4FB8(((char*)&gameStaticTilemapLayer0), x, y, c1);
        }
        x += 1;
        v = (D_8020C060 / 60) % 60;
        func_800B3CD0_func_800B4FB8(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            gameTilemapSetCell_func_800B4FB8(((char*)&gameStaticTilemapLayer0), x, y, c2);
        }
        x += 1;
        v = (D_8020C060 % 60) * 0xA6 / 100;
        if (v >= 0x61) {
            v = 0x63;
        }
        func_800B3CD0_func_800B4FB8(y, x, 2, v, 1);
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800B51B4(int arg0) {
}

/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f1F0D0.c.
 * func_800B51BC, 2168B. Prototype void(s32, s32 *) in
 * prototypes.h. func_800B7EE4/func_800B8C20 absent from
 * prototypes.h and D_8012AA64/gamePadPressed/D_8020B4D4 from
 * globals.h, local externs.
 *
 * Pad-driven selection adjust for side arg0. When
 * D_8020FE80.unk58 == 1, D_8020C104 == 0 and
 * arg0 != D_8020C038, *arg1 = 0. The rest runs only
 * when arg0 == D_8020C038: pad = gamePadPressed half for
 * the side, limit = D_8020FE80.unk54 ? 0xF : 0x12,
 * rec = &D_8020AEA8[arg0]; requires rec->unk45 & 0x40,
 * pad & 9, unk58 == 1 and D_8020C104 == 0.
 * D_8020C080 == 2: pad & 8 increments
 * D_8020B780[arg0].unk174 (below 0x1F) and pad & 1
 * decrements it (nonzero), each with gamePlaySound
 * (0x1F) and gameDrawDecimalNumber(0x1A, 0x10, 2, value).
 * Otherwise pad & 8 (next) / pad & 1 (prev) move
 * D_8020C0C0 by +1/-1 with gamePlaySound(0x1F), skipping
 * forbidden indices when D_8020FED4 == 0 (the byte at
 * D_8012AA64 + opponent unk3C * 4, 0x1A when opponent
 * unk3C == 6, 0x18 when unk3C == 0x14; prev checks in
 * reverse order), set D_8020C0F4 = 0x3C and the opponent
 * rec unk1D4 = 0, unk1D8 = 1, then by D_8020C080:
 * 1: index >= limit reads byte at D_8020B4D4 +
 * opponent * 0x170 + index - limit: 0xFF (next only)
 * resets index to 0 and func_800B7DFC(1), else
 * func_800B7EE4(byte, 0, opponent rec); index < limit
 * (next: 0xA becomes 0xB; prev: 0xA becomes 9)
 * func_800B7DFC(index + 1); prev with index < 0 scans
 * the pointer at &D_8020B4A0[opponent]+0x34 for the
 * first 0xFF byte, index = scan + limit,
 * func_800B7EE4(byte at scan + limit, 0, opponent rec).
 * 0: D_8020C0F0 = 0; next resets index to 0 when the
 * byte at pointer &D_8020B4A0[arg0]+0x40 + index is
 * 0xFF, prev scans that table from 0 for 0xFF when
 * index < 0; func_800B8C20(byte at pointer +0x3C +
 * index, 6, 1), func_800B7EE4(byte at pointer +0x40 +
 * index, 1), rec bytes 0x67/0x6D = 0 and bytes
 * 0x2C6..0x2EF = 0xFF.
 * Fields by offset.
 */

extern void func_800B7EE4();
extern void func_800B8C20();
extern u8 D_8012AA64[];
extern u32 gamePadPressed;
extern u8 D_8020B4D4[];

#define B51BC_CLEAR(rec)                                               \
    do {                                                               \
        s32 i;                                                         \
        (rec)->unk67 = 0;                                              \
        (rec)->unk6D = 0;                                              \
        for (i = 0x2C6; i < 0x2F0; i++) {                              \
            ((u8 *)(rec))[i] = 0xFF;                                   \
        }                                                              \
    } while (0)

#ifdef NON_MATCHING
void func_800B51BC(s32 arg0, s32 *arg1) {
    Struct_8020AEA8 *rec;
    Struct_8020AEA8 *opp;
    Struct_8020B4A0 *tab;
    u32 pad;
    s32 limit;
    s32 other;
    s32 idx;
    u8 byte;

    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 &&
        arg0 != D_8020C038) {
        *arg1 = 0;
    }
    if (arg0 != D_8020C038) {
        return;
    }
    pad = D_8020C038 == 0 ? gamePadPressed : gamePadPressed >> 0x10;
    limit = D_8020FE80.unk54 != 0 ? 0xF : 0x12;
    rec = &D_8020AEA8[arg0];
    if (!(rec->unk45 & 0x40) || !(pad & 9) ||
        D_8020FE80.unk58 != 1 || D_8020C104 != 0) {
        return;
    }
    other = arg0 ^ 1;
    if (D_8020C080 == 2) {
        goto mode2;
    }
    if (pad & 8) {
        gamePlaySound(0x1F);
        D_8020C0C0 += 1;
        if (D_8020FED4 == 0) {
            if (D_8020C0C0 ==
                D_8012AA64[D_8020B780[other].unk3C * 4]) {
                D_8020C0C0 += 1;
            }
            if (D_8020B780[other].unk3C == 6 &&
                D_8020C0C0 == 0x1A) {
                D_8020C0C0 += 1;
            }
            if (D_8020B780[other].unk3C == 0x14 &&
                D_8020C0C0 == 0x18) {
                D_8020C0C0 += 1;
            }
        }
        D_8020C0F4 = 0x3C;
        opp = &D_8020AEA8[other];
        opp->unk1D4 = 0;
        opp->unk1D8 = 1;
        if (D_8020C080 == 1) {
            idx = D_8020C0C0;
            if (idx >= limit) {
                byte = D_8020B4D4[other * 0x170 + idx - limit];
                if (byte == 0xFF) {
                    D_8020C0C0 = 0;
                    func_800B7DFC(1);
                } else {
                    func_800B7EE4(byte, 0, opp);
                }
            } else {
                if (idx == 0xA) {
                    idx = 0xB;
                    D_8020C0C0 = 0xB;
                }
                func_800B7DFC(idx + 1);
            }
        }
        if (D_8020C080 == 0) {
            D_8020C0F0 = 0;
            tab = &D_8020B4A0[arg0];
            idx = D_8020C0C0;
            if ((*(u8 **)((char *)tab + 0x40))[idx] == 0xFF) {
                D_8020C0C0 = 0;
                idx = 0;
            }
            func_800B8C20((*(u8 **)((char *)tab + 0x3C))[idx], 6,
                          1);
            func_800B7EE4((*(u8 **)((char *)tab + 0x40))
                              [D_8020C0C0],
                          1, NULL);
            B51BC_CLEAR(rec);
        }
    }
    if (pad & 1) {
        opp = &D_8020AEA8[other];
        gamePlaySound(0x1F);
        D_8020C0C0 -= 1;
        if (D_8020FED4 == 0) {
            if (D_8020B780[other].unk3C == 6 &&
                D_8020C0C0 == 0x1A) {
                D_8020C0C0 -= 1;
            }
            if (D_8020B780[other].unk3C == 0x14 &&
                D_8020C0C0 == 0x18) {
                D_8020C0C0 -= 1;
            }
            if (D_8020C0C0 ==
                D_8012AA64[D_8020B780[other].unk3C * 4]) {
                D_8020C0C0 -= 1;
            }
        }
        D_8020C0F4 = 0x3C;
        opp->unk1D4 = 0;
        opp->unk1D8 = 1;
        if (D_8020C080 == 1) {
            idx = D_8020C0C0;
            if (idx < 0) {
                tab = &D_8020B4A0[other];
                D_8020C0C0 = 0;
                while ((*(u8 **)((char *)tab + 0x34))
                           [D_8020C0C0 + 1] != 0xFF) {
                    D_8020C0C0 += 1;
                }
                D_8020C0C0 += limit;
                func_800B7EE4((*(u8 **)((char *)tab + 0x34))
                                  [D_8020C0C0],
                              0, opp);
            } else if (idx >= limit) {
                func_800B7EE4(
                    D_8020B4D4[other * 0x170 + idx - limit], 0,
                    opp);
            } else {
                if (idx == 0xA) {
                    idx = 9;
                    D_8020C0C0 = 9;
                }
                func_800B7DFC(idx + 1);
            }
        }
        if (D_8020C080 == 0) {
            D_8020C0F0 = 0;
            tab = &D_8020B4A0[arg0];
            if (D_8020C0C0 < 0) {
                D_8020C0C0 = 0;
                while ((*(u8 **)((char *)tab + 0x40))
                           [D_8020C0C0 + 1] != 0xFF) {
                    D_8020C0C0 += 1;
                }
            }
            func_800B8C20((*(u8 **)((char *)tab + 0x3C))
                              [D_8020C0C0],
                          6, 1);
            func_800B7EE4((*(u8 **)((char *)tab + 0x40))
                              [D_8020C0C0],
                          1, NULL);
            B51BC_CLEAR(rec);
        }
    }
    return;
mode2:
        if ((pad & 8) && D_8020B780[arg0].unk174 < 0x1F) {
            gamePlaySound(0x1F);
            D_8020B780[arg0].unk174 += 1;
            gameDrawDecimalNumber(0x1A, 0x10, 2,
                                  D_8020B780[arg0].unk174);
        }
        if ((pad & 1) && D_8020B780[arg0].unk174 != 0) {
            gamePlaySound(0x1F);
            D_8020B780[arg0].unk174 -= 1;
            gameDrawDecimalNumber(0x1A, 0x10, 2,
                                  D_8020B780[arg0].unk174);
        }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B51BC.s")
#endif
#undef B51BC_CLEAR

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



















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
            func_800B51BC_func_800B5A34(arg0, &sp60);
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
                    func_800B713C_func_800B5A34();
                } else {
                    var_s3 = 0;
                    do {
                        buttons = gameFrameCount;
                        if (buttons & 8) {
                            if (D_8013FA0C == 0) {
                                func_800B3F88_func_800B5A34(9, 8, 0x14);
                            } else {
                                func_800B3F88_func_800B5A34(7, 9, 0x1A);
                            }
                        } else if (D_8013FA0C == 0) {
                            func_800B405C_func_800B5A34(9, 8, 4);
                        } else {
                            func_800B405C_func_800B5A34(7, 8, 4);
                        }
                        if (D_8013FA0C != 0) {
                            if (D_8020FED8 == 2) {
                                func_800B3F88_func_800B5A34(8, 5, 0x1C);
                                func_800B4FB8_func_800B5A34(1);
                            }
                            if (D_8016B528 != 0) {
                                func_800B4304_func_800B5A34(0, 0xFF00);
                                func_800B4304_func_800B5A34(1, 0xFF00);
                            }
                        }
                        func_800B44D0_func_800B5A34(0);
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
                            gameDrawTilemapStream_func_800B5A34(((char*)&gameStaticTilemapLayer0), 6, 6, &D_8012AAB8);
                        } else {
                            gameDrawTilemapStream_func_800B5A34(((char*)&gameStaticTilemapLayer0), 5, 5, &D_8012AACC);
                        }
                    } while (1);
                    loop_out0:
                    var_s3 = 0;
                    goto loop_out;
                    loop_out:
                    gameTilemapFillRect_func_800B5A34(((char*)&gameStaticTilemapLayer0), 4, 5, 0xC, 5, 0xFFFF);
                }
                if (var_s3 != 0) {
                    func_80098AF0_func_800B5A34(0);
                    func_800A9384_func_800B5A34();
                    D_8020C038 = arg0;
                    D_80122490 = 0;
                    D_8020C03C &= 0x7F;
                    func_800ACA94_func_800B5A34();
                    gameStopSequence_func_800B5A34();
                    gameResetScreenFadeAndRumble_func_800B5A34();
                    if (D_8020FED4 == 0) {
                        gameSetVideoMode_func_800B5A34(0, 0, 1.0f, 1.0f);
                    }
                    gameClearSpriteQueue_func_800B5A34();
                    longjmp_func_800B5A34(((char*)&D_8016B3D0), -1);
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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */







void func_800B5EA4(void) {
    char *p;
    gameLoadIndexedTextureDesc_func_800B5EA4(1);
    p = func_800C08AC_func_800B5EA4();
    (*((s32*)((char*)(p)+0xC))) = 10;
    func_800B44D0_func_800B5EA4(1);
    do {
        func_800B44D0_func_800B5EA4(1);
    } while (func_800C10D8_func_800B5EA4(p) != 0);
    func_800C07EC_func_800B5EA4(1);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800B5F08(void) {
    int s0;
    gameLoadIndexedTextureDesc_func_800B5F08(4);
    s0 = func_800C08AC_func_800B5F08();
    do {
        func_800B44D0_func_800B5F08(1);
    } while (func_800C1AF0_func_800B5F08(s0));
    func_800C07EC_func_800B5F08(4);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
 s32 func_800C0BB8();

  
void func_800B5F5C(void) {
    s32 x;
    gameLoadIndexedTextureDesc_func_800B5F5C(2);
    D_8016B518 = *(Struct_D_8016B518 *)D_80209298;
    gameLoadIndexedTextureDesc_func_800B5F5C(0);
    x = func_800C08AC_func_800B5F5C();
    do { func_800B44D0_func_800B5F5C(1); } while (func_800C0BB8(x) != 0);
    func_800B44D0_func_800B5F5C(1);
    func_800C07EC_func_800B5F5C(0);
    D_8013F96C = 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_800B6000(void) {
    s32 v;
    gameLoadIndexedTextureDesc_func_800B6000(1);
    v = func_800C08AC_func_800B6000();
    while (func_800C131C(v) != 0) {
        func_800B44D0_func_800B6000(0);
    }
    func_800C07EC_func_800B6000(1);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800B6064(int a0) {
    void *s0;
    gameLoadIndexedTextureDesc_func_800B6064(1);
    s0 = func_800C08AC_func_800B6064();
    while (func_800C1870(s0, a0) != 0) {
        func_800B44D0_func_800B6064(0);
    }
    func_800C07EC_func_800B6064(1);
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B60D8(int a) {
    int q;
    D_8012AAE4.unk26 = 0xFFF9;
    D_8012AAE4.unk28 = 0xB3;
    if (a < 0x3E7) {
        q = a / 10;
        D_8012AAE4.unk26 = 0xFFFA;
        if (q != 0) {
            D_8012AAE4.unk26 = q + 0xA9;
        }
        D_8012AAE4.unk28 = a % 10 + 0xA9;
    }
    gameDrawGlyphStream_func_800B60D8(&gameTextLayer0, 0xA, 0x18, &D_8012AAE4);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */











s32 func_800B61A4(s32 a0) {
    s32 t0;
    s32 mask1;
    s32 mask0;
    Struct_D_801224CC *p;
    s32 saved;
    s32 s3;
    s32 i;
    s32 s2;
    s2 = 0;
    if ((*((s32*)((char*)(&D_8020FE80)+0x54))) == 0) {
        gameSetVideoMode_func_800B61A4(0, 0, 1.0f, 1.0f);
    }
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 3) {
        return gameLoadOverlay_func_800B61A4(0, 0x13);
    }
    gameLoadIndexedTextureDesc_func_800B61A4(1);
    s3 = 1;
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 2 && (*((s32*)((char*)(&D_8020FE80)+0x54))) == 1) {
        t0 = 3;
        for (i = 0; i < 100; i++) {
            if ((*((u16*)((char*)(((char*)(((char*)(&D_8020FE80)+0x505E))+(D_8020C038)*1400+(i)*14))))) == 0x68) {
                t0 = 10;
            }
            if ((*((u16*)((char*)(((char*)(((char*)(&D_8020FE80)+0x505E))+(D_8020C038)*1400+(i)*14))))) == 0x69) {
                t0 = 0x7CF;
                break;
            }
        }
        if (D_8020C064 >= t0) {
            s3 = 0;
        } else {
            saved = t0 - D_8020C064;
            gameLoadFontChunk_func_800B61A4();
            func_800B60D8_func_800B61A4(saved);
            D_802082A4 = 1;
        }
    }
    switch (a0) {
    case 0:
        mask1 = 0x10001000;
        mask0 = -1;
        break;
    case 1:
        mask1 = 0x1000;
        mask0 = 0xFFFF;
        break;
    case 2:
        mask1 = 0x10000000;
        mask0 = 0xFFFF0000;
        break;
    }
    p = func_800C08AC_func_800B61A4();
    (p->unkC) = 10;
    do {
        func_800B44D0_func_800B61A4(1);
        if ((mask0 & gamePadHeld) != 0 && (p->unkC) != 0) {
            if (s3 != 0) {
                if ((mask1 & gamePadHeld) != 0) {
                    (*((s32*)((char*)(p)+0x8))) = 0;
                    (*((s32*)((char*)(p)+0x4)))++;
                    if (s2 == 0) {
                        s2++;
                        D_8020C064++;
                        if (D_8020C064 >= 0x3E8) {
                            D_8020C064 = 0x3E7;
                        }
                        if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 2 && (*((s32*)((char*)(&D_8020FE80)+0x54))) == 1) {
                            func_800B60D8_func_800B61A4(saved - 1);
                            func_800B44D0_func_800B61A4(1);
                        }
                    }
                } else if ((p->unkC) < 8) {
                    (*((s32*)((char*)(p)+0x8))) = 0;
                }
            }
        }
    } while (func_800C1470_func_800B61A4(p, s3) != 0);
    gameUnloadFontChunk_func_800B61A4();
    func_800C07EC_func_800B61A4(1);
    return s2;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800B6460(void) {
    s32 a1;
    s32 a3;
    s32 sp1C;
    s32 sp20;
    if (D_8013FA0C == 0) {
        sp1C = 4;
        func_800B405C_func_800B6460(4, 1, 5);
        func_800B405C_func_800B6460(4, 0xE, 5);
        if ((*((s32*)&D_801224B8)) != 0) {
            func_800B3F88_func_800B6460(4, 1, (*((s32*)&D_801224B8)) + 0x21);
        }
        if (D_801224BC != 0) {
            func_800B3F88_func_800B6460(4, 0xF, D_801224BC + 0x21);
        }
    } else {
        sp1C = 3;
        func_800B405C_func_800B6460(3, 1, 4);
        func_800B405C_func_800B6460(3, 0xF, 4);
        func_800B405C_func_800B6460(4, 1, 4);
        func_800B405C_func_800B6460(4, 0xF, 4);
        func_800B405C_func_800B6460(5, 1, 4);
        func_800B405C_func_800B6460(5, 0xF, 4);
        if ((*((s32*)&D_801224B8)) != 0) {
            func_800B3F88_func_800B6460(5, 1, (*((s32*)&D_801224B8)) + 0x21);
        }
        if (D_801224BC != 0) {
            func_800B3F88_func_800B6460(5, 0xF, D_801224BC + 0x21);
        }
    }
    a3 = 0;
    if (gameFrameCount & 2) {
        if (D_801224AC != 0) {
            a3 = 0x17;
            if (D_801224AC != 1) goto ac_else;
            a1 = 1;
            goto ac_done;
        ac_else:
            a1 = 0xE;
        ac_done: ;
        }
        if (D_801224B0 != 0) {
            a3 = 0x18;
            if (D_801224B0 == 1) {
                a1 = 1;
            } else {
                a1 = 0xE;
            }
        }
        if (a3 != 0) {
            if (D_8013FA0C == 0) {
                func_800B3F88_func_800B6460(sp1C, a1, a3);
            } else {
                if (a3 == 0x17) {
                    a3 = 0x1E;
                } else {
                    a3 = 0x20;
                }
                if (a1 == 1) {
                    a1 = 1;
                } else {
                    a1 = 0xF;
                }
                sp20 = a3;
                func_800B3F88_func_800B6460(sp1C, a1, a3);
                func_800B3F88_func_800B6460(sp1C + 1, a1, sp20 + 1);
            }
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B6688(void) {
 s32 i; Struct_D_80209070 *p; Struct_D_8012AB10 *q;
 for (i = 0; i < 10; i++) { (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 0; (*((u8*)((char*)(((char*)&D_80209070+(i)*16))+0xF))) = 0xF0; }
 if (D_8016B514 != 0) {
  if (D_8013FA0C == 0) {
   D_80209060 = 0x6E;
   q = &(((Struct_D_8012AB10*)&D_8012AB10)[0]);
for (i = 0; i < 4; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0x18; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 0xE;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x6)));
}
   D_80209064 = 0x32;
   if (D_8020AD40 == 0) { q = &(((Struct_D_8012AB10*)&D_8012AB10)[8]);
for (i = 8; i < 10; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0x27; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 8;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x6)));
} }
  } else {
   D_80209060 = 0x6E;
   q = &(((Struct_D_8012AB10*)&D_8012AB10)[4]);
for (i = 0; i < 4; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0x16; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 0xE;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i)*8))+0x6)));
}
   D_80209064 = 0x3E;
   q = &(((Struct_D_8012AB10*)&D_8012AB10)[10]);
for (i = 8; i < 10; i++) {
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))))) = 1; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x6))) = 0xDA; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x8))) = 0; (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0xA))) = 7;
 (*((s16*)((char*)(((char*)&D_80209070+(i)*16))+0x4))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xC))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x2))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xD))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x4))) ; (*((s8*)((char*)(((char*)&D_80209070+(i)*16))+0xE))) = (*((s16*)((char*)(((char*)(q)+(i - 8)*8))+0x6)));
}
  }
 }
}

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * func_800B6898, 1092B, no calls. D_8012AB30, D_8012AB50,
 * D_8012AB58, D_8012AB60, D_8012AB68, D_802090F0,
 * D_80209100, D_80209068 and D_8012AB70 are absent from
 * globals.h, local externs; D_8012AB10/D_80209070 are
 * header structs, cast at use sites.
 * Does nothing when D_8016B514 is 0. For player arg0,
 * e = D_8020AEA8 + arg0 * 764 and q = D_8020B780 + arg0 *
 * 1116: the s16 at e+0xA steps one toward the s16 at
 * q+0x30. With scale = D_80209060, player 0 writes into
 * D_80209070: +0x28 = (s16)(target * scale / 200), +0x24
 * = table[0] + scale - that, +8 = (s16)(current * scale
 * / 200), +4 = table[0] + scale - that, where table is
 * D_8012AB30 if D_8013FA0C else D_8012AB10; other players
 * write +0x38 = (s16)(target * scale / 200) and +0x18 =
 * (s16)(current * scale / 200) only. Products are 32-bit
 * and divisions signed, as in the asm.
 * When D_8020AD40 is 0: y = (s16)(s32 at q+0x74 *
 * D_80209064 / 0x12C), or if that s32 is 0, (s16)(s16 at
 * e+0xC * D_80209064 / 0x190). The record is D_802090F0
 * for player 0 (table D_8012AB60/D_8012AB50 by
 * D_8013FA0C) or D_80209100 otherwise (table
 * D_8012AB68/D_8012AB58, and the s16 at D_80209070+0x94
 * = table[0] + D_80209064 - y). Record s16 +8 = y, bytes
 * +0xC/+0xD/+0xE = table[1]/table[2]/table[3]. If the
 * s32 at q+0x74 is nonzero, the byte D_80209068 cycles
 * 1..15,0 and k = D_8012AB70[that byte] is added as
 * +k/+21k/+8k to the record bytes. Finally the first s16
 * of each of 8 records at D_80209070 (stride 0x10), and
 * of 2 more at D_802090F0 when D_8020AD40 is 0, is set
 * to whether the record s16 at +8 is nonzero.
 */

#ifdef NON_MATCHING
extern s16 D_8012AB30[];
extern s16 D_8012AB50[];
extern s16 D_8012AB58[];
extern s16 D_8012AB60[];
extern s16 D_8012AB68[];
extern char D_802090F0[];
extern char D_80209100[];
extern u8 D_80209068;
extern u8 D_8012AB70[];

void func_800B6898(s32 arg0) {
    char *e;
    char *q;
    char *out = (char *)&D_80209070;
    s16 target;
    s16 current;
    s32 i;

    if (D_8016B514 == 0) {
        return;
    }
    e = (char *)D_8020AEA8 + arg0 * 764;
    q = (char *)D_8020B780 + arg0 * 1116;
    target = *(s16 *)(q + 0x30);
    current = *(s16 *)(e + 0xA);
    if ((s16)(target - current) != 0) {
        current += (s16)(target - current) > 0 ? 1 : -1;
        *(s16 *)(e + 0xA) = current;
    }
    if (e == (char *)D_8020AEA8) {
        s16 *table = D_8013FA0C != 0 ? D_8012AB30 : (s16 *)&D_8012AB10;
        s16 x = (s16)(target * D_80209060 / 200);

        *(s16 *)(out + 0x24) = table[0] + D_80209060 - x;
        *(s16 *)(out + 0x28) = x;
        x = (s16)(current * D_80209060 / 200);
        *(s16 *)(out + 4) = table[0] + D_80209060 - x;
        *(s16 *)(out + 8) = x;
    } else {
        *(s16 *)(out + 0x38) = (s16)(target * D_80209060 / 200);
        *(s16 *)(out + 0x18) = (s16)(current * D_80209060 / 200);
    }
    if (D_8020AD40 == 0) {
        s16 y;
        char *record;
        s16 *table;

        if (*(s32 *)(q + 0x74) != 0) {
            y = (s16)(*(s32 *)(q + 0x74) * D_80209064 / 0x12C);
        } else {
            y = (s16)(*(s16 *)(e + 0xC) * D_80209064 / 0x190);
        }
        if (e == (char *)D_8020AEA8) {
            record = D_802090F0;
            table = D_8013FA0C != 0 ? D_8012AB60 : D_8012AB50;
        } else {
            record = D_80209100;
            table = D_8013FA0C != 0 ? D_8012AB68 : D_8012AB58;
            *(s16 *)(out + 0x94) = table[0] + D_80209064 - y;
        }
        *(s16 *)(record + 8) = y;
        record[0xC] = table[1];
        record[0xD] = table[2];
        record[0xE] = table[3];
        if (*(s32 *)(q + 0x74) != 0) {
            s32 k;

            D_80209068++;
            if (D_80209068 >= 0x10) {
                D_80209068 = 0;
            }
            k = D_8012AB70[D_80209068];
            record[0xC] += k;
            record[0xD] += 21 * k;
            record[0xE] += 8 * k;
        }
    }
    for (i = 0; i < 8; i++) {
        char *record = out + i * 0x10;

        *(s16 *)record = *(s16 *)(record + 8) != 0;
    }
    if (D_8020AD40 == 0) {
        for (i = 0; i < 2; i++) {
            char *record = D_802090F0 + i * 0x10;

            *(s16 *)record = *(s16 *)(record + 8) != 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B6898.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

  
  
void func_800B6CDC(void) {
    s32 a;
    s32 b;
    s32 idx;
    if (D_8013FA0C == 0) {
        return;
    }
    if (D_8016B514 == 0) {
        return;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        return;
    }
    a = (*((u8*)((char*)(&D_8020B780)+0x1A4)));
    b = (*((u8*)((char*)(&D_8020B780)+0x1A5)));
    func_800B3CD0_func_800B6CDC(0xD, 6, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        gameDrawTilemapStream_func_800B6CDC(((char*)&gameStaticTilemapLayer0), 1, 0xD, ((char*)&D_8012ABEC + (b) * 12));
    } else {
        gameDrawTilemapStream_func_800B6CDC(((char*)&gameStaticTilemapLayer0), 1, 0xD, ((char*)&D_8012AC58 + (b) * 12));
        if (a != 0) {
            gameDrawTilemapStream_func_800B6CDC(((char*)&gameStaticTilemapLayer0), 1, 0xD, ((char*)&D_8012AB80 + (a) * 12));
        }
    }
    a = (*((u8*)((char*)(&D_8020B780)+0x600)));
    b = (*((u8*)((char*)(&D_8020B780)+0x601)));
    func_800B3CD0_func_800B6CDC(0xD, 0xD, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        gameDrawTilemapStream_func_800B6CDC(((char*)&gameStaticTilemapLayer0), 0xE, 0xD, ((char*)&D_8012AD44 + (b) * 12));
    } else {
        gameDrawTilemapStream_func_800B6CDC(((char*)&gameStaticTilemapLayer0), 0xE, 0xD, ((char*)&D_8012ADB0 + (b) * 12));
        if (a != 0) {
            { s32 x = (*((u16*)((char*)(((char*)&D_8012ACC4+(a)*14))))) + 0xE; gameDrawTilemapStream_func_800B6CDC(((char*)&gameStaticTilemapLayer0), x, 0xD, &(((char*)((char*)(((char*)&D_8012ACC4+(a)*14))+0x2))[0])); }
        }
    }
    osSetThreadPri_func_800B6CDC(0, 0xF);
    gameClearSpriteQueue_func_800B6CDC();
    if (D_8016B528 != 0) {
        func_800B43D8_func_800B6CDC(0, 0xFF00);
        func_800B43D8_func_800B6CDC(1, 0xFF00);
    }
    osSetThreadPri_func_800B6CDC(0, 5);
    idx = D_8012AE1C[0] + 1;
    if (D_8020FF38 > 0 && D_8020FF38 < 5 && !(D_8020C274 & 1)) {
        gameTilemapSetCell_func_800B6CDC(((char*)&gameStaticTilemapLayer0), 8, 3, D_8012AE1C[idx]);
    }
    if (D_8020FF3C > 0 && D_8020FF3C < 5 && !(D_8020C274 & 2)) {
        gameTilemapSetCell_func_800B6CDC(((char*)&gameStaticTilemapLayer0), 0xB, 3, D_8012AE1C[idx]);
    }
    if (!(gameFrameCount & 7)) {
        D_8012AE1C[0] = (D_8012AE1C[0] + 1) & 3;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800B7010(void) {
    char *p;

int s1; int s2; int s3; int s4; p = ((char*)&D_8020AEA8); do { p++; p[0x5C1] = -1; p[0x2C5] = -1; } while ((unsigned int)p < (unsigned int)D_8020AEC8); D_8020B18E = -1; D_8020B18F = -1; D_8020B48A = -1; p = D_8020AEAA; D_8020B48B = -1; while (1) { p += 4; p[0x5DF] = -1; p[0x2E3] = -1; p[0x5E0] = -1; p[0x2E4] = -1; p[0x5E1] = -1; p[0x2E5] = -1; p[0x5DE] = -1; p[0x2E2] = -1; if (p == D_8020AEB2) break; } D_8020C2E4 = 0;
do { if (D_8020C2E4 == 3) { D_8020C2E4 = 1; } s1 = (D_8020FE80.unk15C); s2 = (D_8020FE80.unk168); s3 = (D_8020FE80.unk160); s4 = (D_8020FE80.unk16C); func_800A70A0_func_800B7010(); (D_8020FE80.unk15C) = s1; (D_8020FE80.unk168) = s2; (D_8020FE80.unk160) = s3; (D_8020FE80.unk16C) = s4; } while (D_8020C2E4 != 0); }

/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f1F0D0.c.
 * func_800B713C, 2136B. Prototype void(void) in
 * prototypes.h. func_800B7EE4/func_800B8C20/
 * func_800B8F38/func_800DF0FC absent from prototypes.h
 * and D_8012AE38/D_8012AEB4/gamePadPressed/gameTextLayer0/
 * D_8020B4D4/D_8020B5C0/D_8020FEF8 from globals.h,
 * local externs.
 *
 * Menu/mode select loop for side D_8020C038 (other =
 * side ^ 1). Entry mode = D_8020C080; mode 4 with
 * D_8020C2D0 != 0 runs gameFreePaletteCycleLayer()
 * (D_8020FED4 != 0) or gameStartFadeFromColor
 * (D_8020C2D0, D_8020C2D8), then D_8020C2D0 = 0,
 * D_8020C2E4 = 3, D_8020C070 = 1. sel = mode with
 * 0/1 swapped; func_800B7C80(); frame = 0.
 * Loop: func_800B44D0(0), gameRemapPadButtons
 * (&D_8020AE88, &D_8020AE8A, &D_8020AE8C, &D_8020AE8E),
 * pad = gamePadPressed half for the side. Pad 0x800/0x400
 * move sel -1/+1 (frame = 0, gamePlaySound(0x1F),
 * sel 4 skipped to 3/5 when record unk168 == 0, wrap
 * 0..6). Pad 0x5000 bits do nothing this frame; else
 * pad 0x8000 confirms: gamePlaySound(0x1F); when
 * D_8020C2E4 != 0: sel >= 5 sets D_8020C2E4 = 0,
 * D_8020C070 = sel - 4; sel == 3 runs func_800B8F38()
 * and restores D_8020C080 = entry mode; sel != 4 sets
 * D_8020C2E4 = 2, D_8020C070 = 1, D_8020C080 = sel
 * with 0/1 swapped; then the common exit below.
 * When D_8020C2E4 == 0 and sel == 4: frame = 0;
 * D_8020FEF8 == 0 plays gamePlaySound(0xC9) and redraws;
 * else D_8020C0F4 = D_8020FED4 ? 0x1E : 0x3C,
 * D_8020C2E4 = 1, D_8020C070 = 1 and falls into:
 * D_8020C070 = sel - 4 when sel >= 5, D_8020C080 = sel
 * with 0/1 swapped, func_800B85C0(), then by
 * D_8020C080: 0 clears both records' bytes
 * 0x2C6..0x2E5 to 0xFF, D_8020C0F0 = 0, D_8016B514 = 0,
 * func_800B8680(), func_800B8600(), and D_8020C2DC == 0
 * ? (D_8016B514 = 1, func_800B6688(), func_800B8540())
 * : (D_8016B514 = 0, gameDrawGlyphStream(&gameTextLayer0,
 * 0xA, 2, &D_8012AE38)); 1/2 draws glyph stream
 * (&gameTextLayer0, 4, 0x18, D_8012AE9C) and the
 * D_8020C2DC-dependent func_800B6688/func_800B8540/
 * func_800B8680/gameDrawGlyphStream/func_800B88A4/
 * gameDrawDecimalNumber(0x1A, 0x10, 2, unk174) calls
 * below; 3 runs func_800B8F38(&gameTextLayer0) and restores
 * D_8020C080 = entry mode. Common exit:
 * D_8020C0C0 = 0, opponent unk36 = 0x3E, opponent rec
 * unk1A4 = 0x3E, unk188 = 3, unk1BC = s32 at
 * D_8020B5C0 + other * 0x170 + 0x3E * 4.
 * No confirm: gameTilemapFillRect(&gameTextLayer0, 0xA,
 * 0xA, 2, 0xE, 0xFFFF), frame++, cursor glyph
 * gameDrawGlyphStream(&gameTextLayer0, 0xA, sel * 2 + 0xA,
 * &D_8012AEB4) when !(frame & 0x10), loop.
 * After exit, by D_8020C080: 0 func_800B8C20(byte at
 * pointer &D_8020B4A0[side]+0x3C + D_8020C0C0, 6),
 * func_800B7EE4(byte at pointer +0x40 + D_8020C0C0, 1);
 * 1 limit = D_8020FED4 ? 0xF : 0x12, index >= limit ?
 * func_800B7EE4(byte at D_8020B4D4 + other * 0x170 +
 * index - limit, 0) : func_800B7DFC(index + 1).
 * func_800B7DBC(); v = func_800DF0FC(side, side ?
 * D_8020AE8C : D_8020AE88), bit 0x100 replaced by
 * 0x280; rec unk48 = 0, unk46 = unk44 = v, unk42 = 0.
 * Fields by offset.
 */

extern void func_800B7EE4();
extern void func_800B8C20();
extern void func_800B8F38();
extern s16 func_800DF0FC(s32, s16);
extern u16 D_8012AE38;
extern u16 D_8012AEB4;
extern u32 gamePadPressed;
extern s32 gameTextLayer0;
extern u8 D_8020B4D4[];
extern u8 D_8020B5C0[];
extern s32 D_8020FEF8;

#ifdef NON_MATCHING
void func_800B713C(void) {
    s32 entry_mode = D_8020C080;
    s32 other = D_8020C038 ^ 1;
    Struct_8020B780 *fighter = &D_8020B780[D_8020C038];
    Struct_8020AEA8 *rec = &D_8020AEA8[D_8020C038];
    Struct_8020B4A0 *tab = &D_8020B4A0[D_8020C038];
    s32 sel;
    s32 frame;
    s32 limit;
    u32 pad;
    s16 v;
    s32 i;

    if (entry_mode == 4 && D_8020C2D0 != 0) {
        if (D_8020FED4 != 0) {
            gameFreePaletteCycleLayer();
        } else {
            gameStartFadeFromColor(D_8020C2D0, D_8020C2D8);
        }
        D_8020C2D0 = 0;
        D_8020C2E4 = 3;
        D_8020C070 = 1;
    }
    sel = entry_mode;
    if (sel == 0) {
        sel = 1;
    } else if (sel == 1) {
        sel = 0;
    }
    func_800B7C80();
    frame = 0;
    for (;;) {
        func_800B44D0();
        gameRemapPadButtons((s16 *)&D_8020AE88,
                            (s16 *)&D_8020AE8A,
                            (s16 *)&D_8020AE8C,
                            (s16 *)&D_8020AE8E);
        pad = D_8020C038 == 0 ? gamePadPressed : gamePadPressed >> 0x10;
        if (pad & 0x800) {
            frame = 0;
            gamePlaySound(0x1F);
            sel -= 1;
            if (sel == 4 && fighter->unk168 == 0) {
                sel = 3;
            }
            if (sel < 0) {
                sel = 6;
            }
        }
        if (pad & 0x400) {
            frame = 0;
            gamePlaySound(0x1F);
            sel += 1;
            if (sel == 4 && fighter->unk168 == 0) {
                sel = 5;
            }
            if (sel >= 7) {
                sel = 0;
            }
        }
        if (!(pad & 0x5000) && (pad & 0x8000)) {
            gamePlaySound(0x1F);
            if (D_8020C2E4 != 0) {
                if (sel >= 5) {
                    D_8020C2E4 = 0;
                    D_8020C070 = sel - 4;
                } else if (sel == 3) {
                    func_800B8F38();
                    D_8020C080 = entry_mode;
                } else if (sel != 4) {
                    D_8020C2E4 = 2;
                    D_8020C070 = 1;
                    D_8020C080 = sel == 0 ? 1 : sel == 1 ? 0 : sel;
                }
                goto done;
            }
            if (sel == 4) {
                frame = 0;
                if (D_8020FEF8 == 0) {
                    gamePlaySound(0xC9);
                    goto draw;
                }
                D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
                D_8020C2E4 = 1;
                D_8020C070 = 1;
            }
            if (sel >= 5) {
                D_8020C070 = sel - 4;
            }
            D_8020C080 = sel == 0 ? 1 : sel == 1 ? 0 : sel;
            func_800B85C0();
            if (D_8020C080 == 0) {
                for (i = 0x2C6; i < 0x2E6; i++) {
                    ((u8 *)&D_8020AEA8[0])[i] = 0xFF;
                    ((u8 *)&D_8020AEA8[1])[i] = 0xFF;
                }
                D_8020C0F0 = 0;
                D_8016B514 = 0;
                func_800B8680();
                func_800B8600();
                if (D_8020C2DC == 0) {
                    D_8016B514 = 1;
                    func_800B6688();
                    func_800B8540();
                } else {
                    D_8016B514 = 0;
                    gameDrawGlyphStream(&gameTextLayer0, 0xA, 2,
                                        &D_8012AE38);
                }
            } else if (D_8020C080 < 3) {
                gameDrawGlyphStream(&gameTextLayer0, 4, 0x18,
                                    (u16 *)D_8012AE9C);
                if (D_8020C2DC == 0) {
                    D_8016B514 = 1;
                    func_800B6688();
                    func_800B8540();
                    func_800B8680();
                    if (D_8020C080 == 2) {
                        gameDrawDecimalNumber(0x1A, 0x10, 2,
                                              fighter->unk174);
                    }
                } else {
                    D_8016B514 = 0;
                    if (D_8020C080 == 1) {
                        func_800B8680();
                        gameDrawGlyphStream(&gameTextLayer0, 0xA, 2,
                                            (u16 *)&D_8012AE5C);
                        if (D_8020C2DC == 1 || D_8020C2DC == 2) {
                            func_800B88A4();
                        }
                    }
                    if (D_8020C080 == 2) {
                        func_800B8680();
                        gameDrawGlyphStream(&gameTextLayer0, 0xA, 2,
                                            (u16 *)&D_8012AE7C);
                        if (D_8020C2DC == 1 || D_8020C2DC == 2) {
                            func_800B88A4();
                        }
                        gameDrawDecimalNumber(0x1A, 0x10, 2,
                                              fighter->unk174);
                    }
                }
            } else if (D_8020C080 == 3) {
                func_800B8F38(&gameTextLayer0);
                D_8020C080 = entry_mode;
            }
            goto done;
        }
    draw:
        gameTilemapFillRect((char *)&gameTextLayer0, 0xA, 0xA, 2, 0xE,
                            0xFFFF);
        frame += 1;
        if (!(frame & 0x10)) {
            gameDrawGlyphStream(&gameTextLayer0, 0xA, sel * 2 + 0xA,
                                &D_8012AEB4);
        }
    }
done:
    D_8020C0C0 = 0;
    D_8020B780[other].unk36 = 0x3E;
    D_8020AEA8[other].unk1A4 = 0x3E;
    D_8020AEA8[other].unk188 = 3;
    D_8020AEA8[other].unk1BC =
        *(s32 *)(D_8020B5C0 + other * 0x170 + 0x3E * 4);
    if (D_8020C080 == 0) {
        func_800B8C20((*(u8 **)((char *)tab + 0x3C))[D_8020C0C0],
                      6);
        func_800B7EE4((*(u8 **)((char *)tab + 0x40))[D_8020C0C0],
                      1);
    } else if (D_8020C080 == 1) {
        limit = D_8020FED4 != 0 ? 0xF : 0x12;
        if (D_8020C0C0 >= limit) {
            func_800B7EE4(
                D_8020B4D4[other * 0x170 + D_8020C0C0 - limit], 0);
        } else {
            func_800B7DFC(D_8020C0C0 + 1);
        }
    }
    func_800B7DBC();
    v = func_800DF0FC(D_8020C038,
                      D_8020C038 == 0 ? D_8020AE88 : D_8020AE8C);
    if (v & 0x100) {
        v = (v & 0xFEFF) | 0x280;
    }
    *(s16 *)((char *)rec + 0x48) = 0;
    rec->unk46 = v;
    rec->unk44 = v;
    rec->unk42 = *(s16 *)((char *)rec + 0x48);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B713C.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




void func_800B7994(void) {
    if (D_8020C080 == 1 || D_8020C080 == 2) {
        gameDrawGlyphStream_func_800B7994(((char*)&gameTextLayer0), 4, 0x18, D_8012AE9C);
    }
    D_8020C2DC = 0;
    D_8016B514 = 1;
    func_800B6688_func_800B7994();
    func_800B6898_func_800B7994(0);
    func_800B6898_func_800B7994(1);
}

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameDrawDecimalNumber(s32 x, s32 y, s32 width, s32 value)
 * (matches include/prototypes.h; gameTextLayer0 is s32 in
 * include/globals.h, its address is cast at the call.)
 *
 * Formats value in decimal into a stack s16 glyph buffer:
 * width 0 or >= 11 becomes 10, the field is filled with the
 * blank glyph 0xB4 and terminated with 0xFFFC, then digits
 * (glyph 0xB4 + ((value % 10) & 0xFF), so negative remainders
 * keep the asm's byte masking) are written right-aligned,
 * at most width of them. Draws via
 * gameDrawGlyphStream(&gameTextLayer0, y, x, buf) -- note x/y swap.
 * Negative width: asm skips fill/digits, terminator at buf[0].
 */

#ifdef NON_MATCHING
void gameDrawDecimalNumber(s32 x, s32 y, s32 width, s32 value) {
    s16 buf[11];
    s32 i;
    s32 pos;
    if (width < 0) {
        buf[0] = (s16)0xFFFC;
        gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
        return;
    }
    if (width == 0 || width >= 11) {
        width = 10;
    }
    for (i = 0; i < width; i++) {
        buf[i] = 0xB4;
    }
    buf[width] = (s16)0xFFFC;
    pos = width - 1;
    for (i = width; i > 0; i--) {
        buf[pos--] = (s16)(0xB4 + ((value % 10) & 0xFF));
        value /= 10;
        if (value == 0) {
            break;
        }
    }
    gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/gameDrawDecimalNumber.s")
#endif

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameDrawHexNumber(s32 x, s32 y, s32 width, s32 value)
 * (no prototype in include/prototypes.h; gameTextLayer0 is s32 in
 * include/globals.h, its address is cast at the call.
 * D_8012AEB8 is not in the header, local extern below; ROM
 * holds the A-F glyphs 0x121..0x126 there.)
 *
 * Hex twin of gameDrawDecimalNumber: width 0 or >= 17 becomes 16,
 * blank glyph 0xB4 fill, 0xFFFC terminator, then hex digits
 * right-aligned, at most width of them. Digit d is the signed
 * remainder value % 16 (asm: low nibble, minus 16 when value
 * is negative and the nibble is nonzero; value /= 16 truncates
 * toward zero). Glyph is 0xB4 + (d & 0xFF) for d < 10 -- so
 * negative digits keep the asm's byte masking -- else
 * D_8012AEB8[d - 10]. Draws via
 * gameDrawGlyphStream(&gameTextLayer0, y, x, buf). Negative width:
 * asm skips fill/digits, terminator at buf[0].
 */

extern u16 D_8012AEB8[];

#ifdef NON_MATCHING
void gameDrawHexNumber(s32 x, s32 y, s32 width, s32 value) {
    s16 buf[17];
    s32 i;
    s32 pos;
    s32 digit;
    if (width < 0) {
        buf[0] = (s16)0xFFFC;
        gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
        return;
    }
    if (width == 0 || width >= 17) {
        width = 16;
    }
    for (i = 0; i < width; i++) {
        buf[i] = 0xB4;
    }
    buf[width] = (s16)0xFFFC;
    pos = width - 1;
    for (i = width; i > 0; i--) {
        digit = value % 16;
        if (digit < 10) {
            buf[pos--] = (s16)(0xB4 + (digit & 0xFF));
        } else {
            buf[pos--] = (s16)D_8012AEB8[digit - 10];
        }
        value /= 16;
        if (value == 0) {
            break;
        }
    }
    gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/gameDrawHexNumber.s")
#endif

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B7C40(void) {
    gameTilemapFillRect_func_800B7C40(&gameTextLayer0, 4, 0x16, 0x14, 2, 0xFFFF);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B7C80(void) {
    s32 i;
    u16 *p;
    u16 *q;
    u16 buf[0x14];
    Struct_8020B780 *t;
    if (D_8020C038 != 0) {
        t = &D_8020BBDC;
    } else {
        t = &D_8020B780;
    }
    i = 0;
    p = buf;
    do {
        i += 1;
        *p = 0xFFF9;
        p += 1;
    } while (i < 0x13);
    *p = 0xFFFC;
    q = D_8012AF9C;
    p = buf;
    i = 0;
    do {
        *p = *q;
        i += 1;
        q += 1;
        p += 1;
    } while (i < 0x13);
    for (i = 0; i < 0x13; i++) {
        buf[i] |= 0x8000;
    }
    gameDrawGlyphStream_func_800B7C80(((char *)&gameTextLayer0), 0xC, 0xA, D_8012AEC4);
    if (t->unk168 == 0) {
        gameDrawGlyphStream_func_800B7C80(((char *)&gameTextLayer0), 0xC, 0x12, buf);
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B7DBC(void) { gameTilemapFillRect_func_800B7DBC(&gameTextLayer0, 10, 10, 0x16, 0xE, 0xFFFF); }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800B7DFC(int arg0) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    if ((D_8020FE80.unk54) != 0) {
        src = ((u16*)((char*)(((char*)&D_8012B0C0+(arg0)*6))));
    } else {
        src = ((u16*)((char*)(((char*)&D_8012B04C+(arg0)*6))));
    }
    for (i = 0, p = buf; i < 14; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf; i < 3; i++, p++, src++) {
        if (*src == 0) break;
        *p = *src;
    }
    if ((D_8020FE80.unk54) != 0) {
        gameDrawGlyphStream_func_800B7DFC(&gameTextLayer0, 10, 26, buf);
    } else {
        gameDrawGlyphStream_func_800B7DFC(&gameTextLayer0, 10, 26, buf);
    }
}

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * No prototype in prototypes.h; D_8012B048 absent from
 * globals.h, local extern; D_801224C0/D_8020B780/D_8020BBDC
 * are header structs, cast to char*. Builds a glyph stream
 * in a stack buffer prefilled with sixteen 0xFFFA and a
 * 0xFFFC, then draws it with gameDrawGlyphStream on
 * gameTextLayer0 at (8, 8) when arg1 is nonzero, else
 * (10, 0x1A). The record is (char *)D_801224C0 plus 0x2D8
 * when (arg1 == 0) matches (D_8020C038 != 0). The source
 * u16 stream is D_8012C0E0[index] when D_8020FED4 is
 * nonzero, else D_8012B9E8[index], where index is arg0
 * when arg1 is nonzero; otherwise index is the byte at
 * word record+0x2A4 + arg0 when that byte is nonzero,
 * shares no bits with byte D_8012B048 and D_8020C080 is
 * zero, else the byte at word record+0x29C + arg0. Copies
 * up to 0x1D glyphs until a zero glyph; when arg1 is
 * nonzero and byte D_8020B780/D_8020BBDC +0x26 (chosen by
 * D_8020C038) lacks bit 0x80, glyphs 0xDB/0xDC/0xE0/0xDF/
 * 0xDE/0xE2 map to 0xDF/0xDE/0xE2/0xDB/0xDC/0xE0. A count
 * of 16..0x1D pads with 0xFFF9 to 0x1E glyphs and a
 * 0xFFFC terminator; 0x1D glyphs just get the terminator,
 * fewer keep the prefill.
 */

#ifdef NON_MATCHING
extern u8 D_8012B048;

void func_800B7EE4(s32 arg0, s32 arg1) {
    u16 buf[0x20];
    char *record;
    char *other;
    u16 *src;
    s32 index;
    s32 count;
    s32 i;

    if (arg1 == 0) {
        record = (char *)D_801224C0 + (D_8020C038 == 0 ? 0x2D8 : 0);
    } else if (D_8020C038 == 0) {
        record = (char *)D_801224C0;
        other = (char *)D_8020B780;
    } else {
        record = (char *)D_801224C0 + 0x2D8;
        other = (char *)&D_8020BBDC;
    }
    for (i = 0; i < 16; i++) {
        buf[i] = 0xFFFA;
    }
    buf[16] = 0xFFFC;
    if (arg1 != 0) {
        index = arg0;
    } else {
        index = ((u8 *)*(char **)(record + 0x2A4))[arg0];
        if (index == 0 || (index & D_8012B048) != 0 ||
            D_8020C080 != 0) {
            index = ((u8 *)*(char **)(record + 0x29C))[arg0];
        }
    }
    src = D_8020FED4 != 0 ? D_8012C0E0[index] : D_8012B9E8[index];
    count = 0;
    while (count != 0x1D) {
        u16 glyph = *src++;

        if (glyph == 0) {
            break;
        }
        count++;
        if (arg1 != 0 && (other[0x26] & 0x80) == 0) {
            switch (glyph) {
            case 0xDB: glyph = 0xDF; break;
            case 0xDC: glyph = 0xDE; break;
            case 0xE0: glyph = 0xE2; break;
            case 0xDF: glyph = 0xDB; break;
            case 0xDE: glyph = 0xDC; break;
            case 0xE2: glyph = 0xE0; break;
            }
        }
        buf[count - 1] = glyph;
    }
    if (count >= 16) {
        i = count;
        while (i < 0x1E) {
            buf[i++] = 0xFFF9;
        }
        buf[i] = 0xFFFC;
    }
    if (arg1 != 0) {
        gameDrawGlyphStream(&gameTextLayer0, 8, 8, buf);
    } else if (D_8020FED4 != 0) {
        gameDrawGlyphStream(&gameTextLayer0, 10, 0x1A, buf);
    } else {
        gameDrawGlyphStream(&gameTextLayer0, 10, 0x1A, buf);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B7EE4.s")
#endif

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. D_8020B780 header struct
 * array and D_8020BBDC header struct cast to char*;
 * D_8012B9E8/D_8012C0E0 header u16* arrays; gameTextLayer0
 * absent from globals.h, local extern.
 * Builds a glyph line for string index at x = 8: prefills
 * min(count, 15) slots with 0xFFFA and a 0xFFFC terminator,
 * copies up to count glyphs from the D_8012C0E0 table when
 * D_8020FED4 is set, else D_8012B9E8, stopping at a zero
 * glyph; unless the source record (D_8020BBDC when
 * D_8020C038 is set, else D_8020B780) has byte+0x26 bit
 * 0x80, glyphs 0xDB/0xDC/0xE0/0xDF/0xDE/0xE2 are remapped
 * to 0xDF/0xDE/0xE2/0xDB/0xDC/0xE0. When at least 16
 * glyphs were copied, pads with 0xFFF9 up to slot 28 and
 * terminates with 0xFFFC. ORs 0x5000 into the first count
 * slots and draws with gameDrawGlyphStream(&gameTextLayer0, 8,
 * 8, buf).
 */

#ifdef NON_MATCHING
extern s32 gameTextLayer0;

void func_800B81E0(s32 index, s32 count) {
    u16 buf[0x26];
    char *rec = D_8020C038 ? (char *)&D_8020BBDC : (char *)D_8020B780;
    u16 *str = D_8020FED4 ? D_8012C0E0[index] : D_8012B9E8[index];
    s32 prefill = count < 16 ? count : 15;
    s32 i = 0;

    for (i = 0; i < prefill; i++) {
        buf[i] = 0xFFFA;
    }
    buf[prefill > 0 ? prefill : 0] = 0xFFFC;
    for (i = 0; i < count; i++) {
        u16 glyph = str[i];

        if (glyph == 0) {
            break;
        }
        if (rec[0x26] & 0x80) {
            buf[i] = glyph;
        } else {
            switch (glyph) {
            case 0xDB:
                buf[i] = 0xDF;
                break;
            case 0xDC:
                buf[i] = 0xDE;
                break;
            case 0xE0:
                buf[i] = 0xE2;
                break;
            case 0xDF:
                buf[i] = 0xDB;
                break;
            case 0xDE:
                buf[i] = 0xDC;
                break;
            case 0xE2:
                buf[i] = 0xE0;
                break;
            default:
                buf[i] = glyph;
                break;
            }
        }
    }
    if (i >= 16) {
        while (i < 29) {
            buf[i++] = 0xFFF9;
        }
        buf[i] = 0xFFFC;
    }
    for (i = 0; i < count; i++) {
        buf[i] |= 0x5000;
    }
    gameDrawGlyphStream(&gameTextLayer0, 8, 8, buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B81E0.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

u16 func_800B845C(s32 a,s32 b){ u16 r; if(D_8020FED4!=0){r=D_8012C0E0[a][b];}else{r=D_8012B9E8[a][b];} return r; }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B84AC(int arg0, int arg1, int arg2) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    for (i = 0, p = buf; i <= 0; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf, src = &D_8012C2B8[arg2]; i < 1; i++, p++, src++) {
        if (*src == 0) {
            break;
        }
        *p = *src;
    }
    gameDrawGlyphStream_func_800B84AC(&gameTextLayer0, arg0, arg1, buf);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800B8540(void) {
    gameTilemapFillRect_func_800B8540(((s32*)&gameTextLayer0), 2, 10, 20, 2, 0xFFFF);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B8580(void) {
    gameTilemapFillRect_func_800B8580(&gameTextLayer0, 0x10, 0x18, 0x14, 2, 0xFFFF);
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B85C0(void){ gameTilemapFillRect_func_800B85C0(&gameTextLayer0,0xa,0x1a,0x1a,2,0xffff); }

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800B8600(void) {
    gameTilemapFillRect_func_800B8600(((char*)&gameTextLayer0), 0, 0x18, 0x28, 4, 0xFFFF);
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B8640(void) {
    gameTilemapFillRect_func_800B8640(&gameTextLayer0, 0, 0xE, 0x28, 0xA, 0xFFFF);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B8680(void) { gameTilemapFillRect_func_800B8680(&gameTextLayer0, 0, 0, 0x28, 0xE, 0xFFFF); }

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800B86C0(void) {
    gameTilemapFillRect_func_800B86C0(((s32*)&gameTextLayer0), 3, 8, 36, 2, 0xFFFF);
}
