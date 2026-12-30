#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800CB1E0();
void func_80098A80_func_800CB1E0();
void gameFadeOutBlocking_func_800CB1E0(s32);
s32 gameLoadOverlay_func_800CB1E0();
void gameUpdateStateChecksum_func_800CB1E0();
void gameClearSpriteQueue_func_800CB1E0();
void gameUnloadFontChunk_func_800CB1E0(void);
s32 func_800CB2D8_func_800CB1E0();
void gameUpdateStateChecksum_func_800CB8D0();
s32 gameLoadOverlay_func_800CBB80();
void gameUpdateStateChecksum_func_800CBB80();
void func_800BE0F4_func_800CBB80(s32);
void gameUpdateStateChecksum_func_800CC0C0();
void gameUpdateStateChecksum_func_800CC26C();

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800CA9E0(void) -- no prototype in
 * include/prototypes.h, definition flagged.
 * func_800CABCC likewise has no prototype, local
 * unspecified extern below. D_8020FE80 is a header struct,
 * cast to char*; the D_8020A818 fill runs 15 s32s up to
 * &D_8020A854 and D_8020A858 six s32s, as in the asm; the
 * s16 store to gameScreenOverlay goes through a char* cast of
 * the header struct. No global is redeclared.
 *
 * Teardown/reset sequence. If *(s32 *)(D_8020FE80+0x54) is
 * nonzero and *(s32 *)(D_8020FE80 + 4*D_8020C038 + 0xA8)
 * is zero, calls gameSetScreenFadeState(2) and returns early if
 * func_800AEC04(0x130, 0, 0) is nonzero. Then repeats:
 * D_8020A870 = 0, fills D_8020A818[0..14] and
 * D_8020A858[0..5] with 0x80, calls gameLoadOverlay(1,
 * 0x2A); if D_8020A870 is still zero, runs seven rounds
 * of gameLoadOverlay(1, 0x2B), gameLoadOverlay(1, 0x2C),
 * func_800CABCC(), plus func_800CB1D8() when
 * *(s32 *)(D_8020FE80+0x54) is nonzero, counting
 * D_8020A810 up to 7, then gameLoadOverlay(1, 0x2D);
 * repeats while D_8020A870 is nonzero. Finally zeroes
 * D_802082C0/gamePadSwapPlayers/D_802082BC/D_802082A4, calls
 * gameClearSpriteQueue(), gameFadeOutBlocking(0xC), zeroes the
 * s16 at gameScreenOverlay, gameUnloadFontChunk(),
 * func_80098A80(0, 0), gameWaitFrames(0), and longjmps
 * with -1 through D_8016B3D0 if *(s32 *)(D_8020FE80+0x54)
 * is nonzero.
 */

void func_800CABCC(void); /* NON_MATCHING definition in same piece */

#ifdef NON_MATCHING
void func_800CA9E0(void) {
    char *state = (char *)&D_8020FE80;
    s32 i;

    if (*(s32 *)(state + 0x54) != 0
        && *(s32 *)(state + 4 * D_8020C038 + 0xA8) == 0) {
        gameSetScreenFadeState(2);
        if (func_800AEC04(0x130, 0, 0) != 0) {
            return;
        }
    }
    for (;;) {
        D_8020A870 = 0;
        for (i = 0; i < 15; i++) {
            D_8020A818[i] = 0x80;
        }
        for (i = 0; i < 6; i++) {
            D_8020A858[i] = 0x80;
        }
        gameLoadOverlay(1, 0x2A);
        if (D_8020A870 != 0) {
            break;
        }
        D_8020A810 = 0;
        do {
            gameLoadOverlay(1, 0x2B);
            gameLoadOverlay(1, 0x2C);
            func_800CABCC();
            if (*(s32 *)(state + 0x54) != 0) {
                func_800CB1D8();
            }
            D_8020A810++;
        } while (D_8020A810 != 7);
        gameLoadOverlay(1, 0x2D);
        if (D_8020A870 == 0) {
            break;
        }
    }
    D_802082C0 = 0;
    gamePadSwapPlayers = 0;
    D_802082BC = 0;
    D_802082A4 = 0;
    gameClearSpriteQueue();
    gameFadeOutBlocking(0xC);
    *(s16 *)(char *)&gameScreenOverlay = 0;
    gameUnloadFontChunk();
    func_80098A80(0, 0);
    gameWaitFrames(0);
    if (*(s32 *)(state + 0x54) != 0) {
        longjmp(D_8016B3D0, -1);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CA9E0.s")
#endif

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: wdiff 12 (docs/near-misses.md waves 147-158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800CABCC(void)  (no prototype in include/prototypes.h;
 * callees func_800CAD78/func_800A7708 also unprototyped, declared
 * locally with unspecified args.)
 *
 * If D_8020A874 is zero: combines two 0x18-byte table entries
 * (indices D_8020A818[2*D_8020A810] and the next word) into
 * D_8020C274 as entry0.field4 | (entry1.field4 << 1), picks
 * D_8020FE80+0x15C or +0x168 by gameRand()&1 into +0x174, runs
 * a fixed call sequence (func_800C0258, func_800C027C,
 * func_800A89E4(0), func_800A89E4(1), func_800CAD78(2*index),
 * func_800C0258, func_800C027C, func_800CAD3C, func_800DB4E4,
 * func_800A7708), and takes choice = D_8020C288. Otherwise
 * choice = gameRand()&1. Finally copies
 * D_8020A818[2*D_8020A810+choice] to D_8020A818[D_8020A810+8],
 * records D_8020A858[D_8020A810] = choice, clears gamePadSwapPlayers.
 */

s32 func_800CAD78();
s32 func_800A7708();

#ifdef NON_MATCHING
void func_800CABCC(void) {
    s32 choice;
    if (D_8020A874 == 0) {
        s32 idx = D_8020A810;
        char *tab = (char *)&D_8020A880;
        s32 f0 = *(s32 *)(tab + D_8020A818[idx * 2] * 0x18 + 4);
        s32 f1 = *(s32 *)(tab + D_8020A818[idx * 2 + 1] * 0x18 + 4);
        D_8020C274 = f0 | (f1 << 1);
        if (gameRand() & 1) {
            *(s32 *)((char *)&D_8020FE80 + 0x174) =
                *(s32 *)((char *)&D_8020FE80 + 0x168);
        } else {
            *(s32 *)((char *)&D_8020FE80 + 0x174) =
                *(s32 *)((char *)&D_8020FE80 + 0x15C);
        }
        func_800C0258();
        func_800C027C();
        func_800A89E4(0);
        func_800A89E4(1);
        func_800CAD78(D_8020A810 * 2);
        func_800C0258();
        func_800C027C();
        func_800CAD3C();
        func_800DB4E4();
        func_800A7708();
        choice = D_8020C288;
    } else {
        choice = gameRand() & 1;
    }
    D_8020A818[D_8020A810 + 8] = D_8020A818[D_8020A810 * 2 + choice];
    D_8020A858[D_8020A810] = choice;
    gamePadSwapPlayers = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CABCC.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800CAD3C(void) {
    s32 a = D_8020A810;
    s32 x = D_8020A81C[a * 2];
    if (D_8020A878 != 0 && x == 0) gamePadSwapPlayers = 1;
}

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f355E0.c.
 * func_800CAD78, 1120B. No prototype in prototypes.h (piece-local
 * s32 func_800CAD78(); so definition returns s32 0);
 * D_8020A88C/D_8020A940 absent from globals.h, local
 * externs. Returns at once when the s32 at D_8020FE80+
 * 0x54 is 0. Else D_8020C268 = D_8020C269 = 0 and the
 * pair x = D_8020A818[arg0], y = D_8020A818[arg0 + 1] is
 * processed in turn. For an index, kind = s32 at
 * D_8020A88C + index * 24 and kind2 = s32 at +8 there;
 * desc = D_80215BA8 (s32s at +0/+4/+0x10).
 * First x: kind 1 sets desc = {2, D_8020A940 + x * 44,
 * +0x10 = 0} and loaded = gameLoadOverlay(0, 0x18);
 * other non-0xFF kinds set loaded = 0. Then loaded
 * nonzero stores 5 (kind2 == 6) or 7 (kind2 == 7) to the
 * s32 at D_8020FE80+0x164 and kind2 to D_8020C268;
 * loaded 0 sets desc = {5, D_8020FE80, +0x10 = 0} and
 * gameLoadOverlay(5, desc). Kind 0xFF instead runs
 * func_800D7FD8(0, 0, 1).
 * Then y the same, except desc +0x10 = D_8020A878 == 0,
 * the FE80 field is +0x170 with values 6/8, the byte is
 * D_8020C269, desc +0x10 = 1 in the loaded-0 case, and
 * kind 0xFF runs func_800D7FD8(1, 0, 1).
 * Finally by the two kinds: neither 0xFF:
 * gameLoadOverlay(1, 0x34), func_800D7FD8(0, 0, 0),
 * func_800D7FD8(1, 1, 0); only y 0xFF:
 * gameLoadOverlay(1, 0x32), func_800D7FD8(0, 0, 0); only
 * x 0xFF: D_8020A878 nonzero gives gameLoadOverlay(1,
 * 0x38), func_800D7FD8(1, 0, 0), else
 * gameLoadOverlay(1, 0x33), func_800D7FD8(1, 1, 0); both
 * 0xFF: nothing.
 */

#ifdef NON_MATCHING
extern char D_8020A88C[];
extern char D_8020A940[];

#define KIND(index) (*(s32 *)(D_8020A88C + (index) * 24))
#define KIND2(index) (*(s32 *)(D_8020A88C + (index) * 24 + 8))

s32 func_800CAD78(s32 arg0) {
    s32 *desc = (s32 *)D_80215BA8;
    s32 x;
    s32 y;
    s32 loaded;

    if (*(s32 *)((char *)&D_8020FE80 + 0x54) == 0) {
        return 0;
    }
    D_8020C269 = 0;
    D_8020C268 = 0;
    x = D_8020A818[arg0];
    y = D_8020A818[arg0 + 1];
    if (KIND(x) == 1) {
        desc[0] = 2;
        desc[1] = (s32)(D_8020A940 + x * 44);
        desc[4] = 0;
        loaded = gameLoadOverlay(0, 0x18);
    } else if (KIND(x) != 0xFF) {
        loaded = 0;
    } else {
        goto first_ff;
    }
    if (loaded != 0) {
        if (KIND2(x) == 6) {
            *(s32 *)((char *)&D_8020FE80 + 0x164) = 5;
        }
        if (KIND2(x) == 7) {
            *(s32 *)((char *)&D_8020FE80 + 0x164) = 7;
        }
        D_8020C268 = KIND2(x);
    } else {
        desc[0] = 5;
        desc[1] = (s32)&D_8020FE80;
        desc[4] = 0;
        gameLoadOverlay(5, desc);
    }
    goto second;
first_ff:
    func_800D7FD8(0, 0, 1);
second:
    if (KIND(y) == 1) {
        if (D_8020A878 != 0) {
            desc[0] = 2;
            desc[1] = (s32)(D_8020A940 + y * 44);
            desc[4] = 0;
            loaded = gameLoadOverlay(0, 0x18);
        } else {
            desc[1] = (s32)(D_8020A940 + y * 44);
            desc[0] = 2;
            desc[4] = 1;
            loaded = gameLoadOverlay(0, 0x18);
        }
    } else if (KIND(y) != 0xFF) {
        loaded = 0;
    } else {
        goto second_ff;
    }
    if (loaded != 0) {
        if (KIND2(y) == 6) {
            *(s32 *)((char *)&D_8020FE80 + 0x170) = 6;
        }
        if (KIND2(y) == 7) {
            *(s32 *)((char *)&D_8020FE80 + 0x170) = 8;
        }
        D_8020C269 = KIND2(y);
    } else {
        desc[4] = 1;
        desc[0] = 5;
        desc[1] = (s32)&D_8020FE80;
        gameLoadOverlay(5, desc);
    }
    goto finish;
second_ff:
    func_800D7FD8(1, 0, 1);
finish:
    if (KIND(x) != 0xFF && KIND(y) != 0xFF) {
        gameLoadOverlay(1, 0x34);
        func_800D7FD8(0, 0, 0);
        func_800D7FD8(1, 1, 0);
    } else if (KIND(x) != 0xFF) {
        gameLoadOverlay(1, 0x32);
        func_800D7FD8(0, 0, 0);
    } else if (KIND(y) != 0xFF) {
        if (D_8020A878 != 0) {
            gameLoadOverlay(1, 0x38);
            func_800D7FD8(1, 0, 0);
        } else {
            gameLoadOverlay(1, 0x33);
            func_800D7FD8(1, 1, 0);
        }
    }
    return 0;
}
#undef KIND
#undef KIND2
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CAD78.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CB1D8(void) {}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */









void func_800CB1E0(void) {
    D_8020AAA0 = D_8020FE80.unkF8;
    while (1) {
        D_8020ABB8 = 1;
        gameLoadOverlay_func_800CB1E0(1, 0x28);
        if (D_8020ABB4 != 0) {
            break;
        }
        D_8020FE80.unkF8 = 1;
        gameUpdateStateChecksum_func_800CB1E0(&D_8020FE80);
        func_800CB2D8_func_800CB1E0();
        gameLoadOverlay_func_800CB1E0(1, 0x29);
        if (D_8020ABB4 == 0) {
            break;
        }
    }
    D_802082A4 = D_802082BC = 0;
    gameClearSpriteQueue_func_800CB1E0();
    gameFadeOutBlocking_func_800CB1E0(0xC);
    (*((s16*)&gameScreenOverlay)) = 0;
    gameUnloadFontChunk_func_800CB1E0();
    func_80098A80_func_800CB1E0(0, 0);
    gameWaitFrames_func_800CB1E0(0);
    D_8020FE80.unkF8 = D_8020AAA0;
    gameUpdateStateChecksum_func_800CB1E0(&D_8020FE80);
}

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded.
 * Prototype in prototypes.h is unspecified; definition
 * follows asm (returns s32). D_8020FE80/D_8020C068 header
 * structs cast to char*; D_8020AAE8/D_8020AB50 header
 * s32[][5]; D_8020ABC8 header void*; func_800A7708 absent
 * from prototypes.h; declared as in the piece (s32 ()).
 * Zeroes D_8020AAE0, D_8020C068 words +0/+4 and D_8020AADC,
 * and fills the five 5-word records at D_8020AAE8 and
 * D_8020AB50 with 0xFF. Then loops: state = &D_8020FE80
 * gets +0x15C = D_8020AAB0[D_8020AADC], +0x168 =
 * D_8020AAC8[D_8020AAE0], +0x160/+0x164/+0x170 = 0 and
 * +0x16C = 1; when state+0x54 is set, D_8020C268/C269 take
 * the low bytes of the +8 words of the 12-byte records at
 * D_8020ABC8 indexed by D_8020AADC and (at +0x80) by
 * D_8020AAE0, and values 6/7 set state+0x164 to 5/7 and
 * state+0x170 to 6/8 respectively, else both bytes are
 * zeroed. Zeroes D_8020C274, sets state+0x174 to state+0x168
 * or +0x15C by gameRand() & 1, calls gameLoadOverlay(1, 0x34)
 * when state+0x54 is set and then gameLoadOverlay(1, 0x4A or
 * 100) by the same flag, then func_800C0258, func_800C027C,
 * func_800DB4E4 and func_800A7708, increments D_8020ABB8,
 * and repeats until func_800CB560(D_8020C288) returns
 * nonzero, which it returns.
 */

#ifdef NON_MATCHING
s32 func_800A7708();

s32 func_800CB2D8(void) {
    char *state = (char *)&D_8020FE80;
    s32 i;
    s32 j;
    s32 result;

    D_8020AAE0 = 0;
    *(s32 *)&D_8020C068 = 0;
    *(s32 *)((char *)&D_8020C068 + 4) = 0;
    D_8020AADC = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            D_8020AAE8[i][j] = 0xFF;
            D_8020AB50[i][j] = 0xFF;
        }
    }
    for (;;) {
        s32 idx = D_8020AADC;
        s32 other = D_8020AAE0;

        *(s32 *)(state + 0x15C) = D_8020AAB0[idx];
        *(s32 *)(state + 0x168) = D_8020AAC8[other];
        *(s32 *)(state + 0x160) = 0;
        *(s32 *)(state + 0x16C) = 1;
        *(s32 *)(state + 0x164) = 0;
        *(s32 *)(state + 0x170) = 0;
        if (*(s32 *)(state + 0x54) != 0) {
            s32 a = *(s32 *)((char *)D_8020ABC8 + idx * 12 + 8);
            s32 b = *(s32 *)((char *)D_8020ABC8 + other * 12 + 0x80);

            D_8020C268 = a;
            D_8020C269 = b;
            if (a == 6) {
                *(s32 *)(state + 0x164) = 5;
            }
            if (b == 6) {
                *(s32 *)(state + 0x170) = 6;
            }
            if (a == 7) {
                *(s32 *)(state + 0x164) = 7;
            }
            if (b == 7) {
                *(s32 *)(state + 0x170) = 8;
            }
        } else {
            D_8020C269 = 0;
            D_8020C268 = 0;
        }
        D_8020C274 = 0;
        if (gameRand() & 1) {
            *(s32 *)(state + 0x174) = *(s32 *)(state + 0x168);
        } else {
            *(s32 *)(state + 0x174) = *(s32 *)(state + 0x15C);
        }
        if (*(s32 *)(state + 0x54) != 0) {
            gameLoadOverlay(1, 0x34);
        }
        if (*(s32 *)(state + 0x54) != 0) {
            gameLoadOverlay(1, 0x4A);
        } else {
            gameLoadOverlay(1, 100);
        }
        func_800C0258();
        func_800C027C();
        func_800DB4E4();
        func_800A7708();
        D_8020ABB8++;
        result = func_800CB560(D_8020C288);
        if (result != 0) {
            return result;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB2D8.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

s32 func_800CB560(s32 arg0) {
    s32 temp;
    temp = 0;
    if (arg0 == 0) {
        D_8020AAE8[D_8020AADC][D_8020AAE0] = 1;
        D_8020AB50[D_8020AAE0][D_8020AADC] = 0;
        D_8020AAE0++;
        if (D_8020AAE0 == D_8020AAA8) {
            D_8020AAA8 += 0x80;
            temp = 1;
        }
        D_8020C068.unk0++;
    } else {
    D_8020AB50[D_8020AAE0][D_8020AADC] = 1;
    D_8020AAE8[D_8020AADC][D_8020AAE0] = 0;
    D_8020AADC++;
    if (D_8020AADC == D_8020AAA4) {
        D_8020AAA4 += 0x80;
        temp = 1;
    }
    D_8020C068.unk4++;
    }
    return temp;
}

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded.
 * void func_800CB6A0(s32, u8*) -- matches prototypes.h.
 * Renames checked: gameRomDmaRead is the renamed callee;
 * no renamed global used. D_8012E520 absent from
 * globals.h, local extern s32[] (ROM start/end pair).
 * Prototype conflicts flagged: gameMalloc header is
 * void*(s32) but the first asm call also sets a1 to the
 * ROM start; gameFree header is void(s32), pointer
 * cast below; gameRomDmaRead header is (s32,s32,s32),
 * pointer cast below.
 * For idx >= 0xC8 zeroes the 0x18-byte out record (u16
 * at +8). Otherwise DMA-loads the D_8012E520 table,
 * reads entry idx (8 bytes: offset,size), frees it,
 * DMA-loads that sub-blob, copies 0x18 bytes to out
 * (bytes +8/+9 recombined big-endian into the u16 at
 * +8), and frees it. Zero-size table/blob leaves the
 * buffer NULL and the asm dereferences it anyway.
 */

#ifdef NON_MATCHING
extern s32 D_8012E520[];

void func_800CB6A0(s32 idx, u8 *out) {
    s32 bad = 0;
    s32 i;

    if (idx >= 0xC8) {
        bad = 1;
    } else {
        s32 start = D_8012E520[0];
        s32 size = D_8012E520[1] - start;
        char *table = 0;
        s32 entryOff;
        s32 entrySize;
        char *blob = 0;

        if (size != 0) {
            table = gameMalloc(size);
            gameRomDmaRead(start, (s32)table, size);
        }
        entryOff = *(s32 *)(table + idx * 8) + start;
        entrySize = *(s32 *)(table + idx * 8 + 4);
        gameFree((s32)table);
        if (entrySize != 0) {
            blob = gameMalloc(entrySize);
            gameRomDmaRead(entryOff, (s32)blob, entrySize);
        }
        for (i = 0; i < 8; i++) {
            out[i] = blob[i];
        }
        *(u16 *)(out + 8) = (blob[8] << 8) + (u8)blob[9];
        for (i = 0xA; i < 0x18; i++) {
            out[i] = blob[i];
        }
        gameFree((s32)blob);
    }
    if (bad) {
        for (i = 0; i < 0x18; i++) {
            out[i] = 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB6A0.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CB8C0(void) { D_8020ACC0 = 1; }

typedef struct { u16 unk0; u16 unk2; u16 vals[6]; u16 unk10; } EntryA_func_800CB8D0;
typedef struct { u16 unk0; u16 vals[6]; } EntryB_func_800CB8D0;
void func_800CB8D0(void) {
    s32 p;
    Struct_8020FE80 *state;
    s32 i;
    s32 j;
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 100; i++) {
            ((EntryA_func_800CB8D0 (*)[100])D_8020FE80.glyphEntriesA)[p][i].unk0 = i;
            ((EntryA_func_800CB8D0 (*)[100])D_8020FE80.glyphEntriesA)[p][i].unk2 = 0;
            ((EntryA_func_800CB8D0 (*)[100])D_8020FE80.glyphEntriesA)[p][i].unk10 = 0;
            for (j = 0; j < 6; j++) {
                ((EntryA_func_800CB8D0 (*)[100])D_8020FE80.glyphEntriesA)[p][i].vals[j] = D_8012E528[j];
            }
        }
    }
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 85; i++) {
            ((EntryB_func_800CB8D0 (*)[100])D_8020FE80.glyphEntriesB)[p][i].unk0 = i + 100;
            for (j = 0; j < 6; j++) {
                ((EntryB_func_800CB8D0 (*)[100])D_8020FE80.glyphEntriesB)[p][i].vals[j] = D_8012E528[j];
            }
        }
    }
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 11; i++) {
            for (j = 0; j < 15; j++) {
                if (!i) {
                }
                D_8020FE80.unk5B4E[p][i][j] = j + 0xB9;
            }
        }
    }
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 6; i++) {
            D_8020FE80.unk5C98[p][i] = -1;
        }
        *(s32 *)((u8 *)D_8020FE80.unk5C98 + p * 0x1C + 0x18) = 0xFF;
    }
    for (p = 0; p < 2; p++) {
        for (j = 0; j < 11; j++) {
            for (i = 0; i < 100; i++) {
                D_8020FE80.unk2E5E[p][j][i] = 0x226;
            }
            if (1) { }
        }
    }
    D_8020FE80.unk11EC[0] = (D_8020FE80.unk11EC[1] = 0x270F);
    state = &D_8020FE80;
    gameUpdateStateChecksum_func_800CB8D0(state);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800CBB80(void) {
    s32 i;
    s32 j;
    s32 k;
    u16 *src;
    u16 val;
    D_8035EAE4 = 0;
    gameLoadOverlay_func_800CBB80(1, 0x63);
    for (i = 0; i < 2; i++) {
    if (&D_8012E534) {}
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = 0xFF;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[1] = 0;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[8] = 0;
        }
        j = 0;
        do {
            val = D_8012E540[j];
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4_func_800CBB80(val);
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[k + 2] = D_8012E534[k];
            }
            j++;
        } while (D_8012E5E4 != &D_8012E540[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = 0xFF;
        }
        j = 0;
        do {
            val = D_8012E5E4[j];
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4_func_800CBB80(val);
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[k + 1] = D_8012E534[k];
            }
            j++;
        } while (&D_8012E65A != &D_8012E5E4[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][k] = 0xFF;
            }
        }
        for (j = 0; j < 11; j++) {
            ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][0] = 0xC1;
        }
    }
    func_800BE0F4_func_800CBB80(0xC1);
    gameUpdateStateChecksum_func_800CBB80(((char*)&D_8020FE80));
}

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h (gameUpdateStateChecksum unspecified
 * there). D_8020FE80 header struct cast to char*;
 * D_8012E528 header u16[]; D_8012E65C/E660/E664/E668
 * absent from globals.h, local externs.
 * Initializes tables inside D_8020FE80, then calls
 * gameUpdateStateChecksum(state): two blocks of 100 records (stride
 * 0x12, block stride 0x708) get s16s at +0x424E =
 * [i, 0, D_8012E528[0..5], 0]; two blocks of 85 records
 * (stride 0xE, block stride 0x578) get s16s at +0x505E =
 * [i + 100, D_8012E528[0..5]]; 14 words at +0x5C98 are
 * set to -1; 22 groups of the 4 pattern bytes (low bytes
 * of D_8012E65C/E660/E664/E668) are written at +0x5B3F +
 * 15 * n (n = 1..22); and two blocks of 11 rows (row
 * stride 0xC8, block stride 0x898) get 100 s16s of 0x226
 * at row + 0x2E5E.
 */

#ifdef NON_MATCHING
extern s32 D_8012E65C;
extern s32 D_8012E660;
extern s32 D_8012E664;
extern s32 D_8012E668;

void func_800CBE50(void) {
    char *state = (char *)&D_8020FE80;
    char *block;
    s32 i;
    s32 j;
    s32 k;

    for (block = state; block < state + 0xE10; block += 0x708) {
        for (i = 0; i < 100; i++) {
            s16 *rec = (s16 *)(block + i * 0x12 + 0x424E);

            rec[0] = i;
            rec[1] = 0;
            for (j = 0; j < 6; j++) {
                rec[2 + j] = D_8012E528[j];
            }
            rec[8] = 0;
        }
    }
    for (block = state; block < state + 0xAF0; block += 0x578) {
        for (i = 0; i < 85; i++) {
            s16 *rec = (s16 *)(block + i * 0xE + 0x505E);

            rec[0] = i + 100;
            for (j = 0; j < 6; j++) {
                rec[1 + j] = D_8012E528[j];
            }
        }
    }
    for (i = 0; i < 14; i++) {
        *(s32 *)(state + 0x5C98 + i * 4) = -1;
    }
    for (i = 1; i <= 22; i++) {
        char *dst = state + 0x5B3F + 15 * i;

        dst[0] = D_8012E65C;
        dst[1] = D_8012E660;
        dst[2] = D_8012E664;
        dst[3] = D_8012E668;
    }
    for (block = state; block < state + 0x1130; block += 0x898) {
        for (i = 0; i < 11; i++) {
            s16 *row = (s16 *)(block + i * 0xC8 + 0x2E5E);

            for (k = 0; k < 100; k++) {
                row[k] = 0x226;
            }
        }
    }
    gameUpdateStateChecksum(state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CBE50.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CC0C0(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = j;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[1] = 0;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[8] = 0;
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[k + 2] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = j + 100;
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[k + 1] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            ((s32 (*)[7])((char*)(&D_8020FE80)+0x5C98))[i][j] = -1;
        }
    }
    gameUpdateStateChecksum_func_800CC0C0(&D_8020FE80);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CC26C(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][0] = j;
            ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][1] = 0;
            ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][8] = 0;
            for (k = 0; k < 6; k++) {
                ((u16 (*)[100][9])((char*)(&D_8020FE80)+0x424E))[i][j][k + 2] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            ((u16 (*)[100][7])((char*)(&D_8020FE80)+0x505E))[i][j][0] = j + 100;
            for (k = 0; k < 6; k++) {
                ((u16 (*)[100][7])((char*)(&D_8020FE80)+0x505E))[i][j][k + 1] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][k] = 0xB9 + k;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            ((s32 (*)[7])((char*)(&D_8020FE80)+0x5C98))[i][j] = -1;
        }
    }
    (*((u16*)((char*)(&D_8020FE80)+0x11EC))) = (*((u16*)((char*)(&D_8020FE80)+0x11EE))) = 0x270F;
    gameUpdateStateChecksum_func_800CC26C(&D_8020FE80);
}
void func_800CC26C_stub(void) {}
