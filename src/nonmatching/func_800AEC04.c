/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f176C0.c.
 * func_800AEC04, 1456B. Prototype s32(s32, s32, s32) in
 * prototypes.h matches (arg1 used as u16 *); descriptors
 * D_80208290/D_802082C8/D_802082E0/D_80208300/D_80208318,
 * ROM D_63A060/D_63E0F0/D_8CBB60, D_8013F97C and callee
 * func_800AF248 absent from shared headers, local externs
 * typed to match the existing NM block in this piece
 * (D_802082A8/D_80122420/D_80122424 are gameTextLayer1/
 * gameScreenWidth/gameScreenHeight in globals.h). Text-box
 * display: saves gameSetScreenFadeState(2); descriptor desc
 * {s16 x, s16 y, u16 *text, u8 pad, s8 mode, u8 kind} is
 * {4, 6, arg1, (u8)arg2, -2, 0} when arg0 == 0x270F, else
 * desc.x = (s16)arg0 and gameLoadOverlay(4, &desc) fills it.
 * When D_802082C4 is zero: allocates 0xA00, loads the font
 * chunk once (D_802082C0 = 2), clones descriptor D_80208290
 * into D_802082C8 with its +0x10 sub-descriptor cloned into
 * D_802082E0 whose word 0 is the allocation; then if
 * desc.kind is zero, allocates another 0xA00, clones
 * gameTextLayer1 into D_80208300/D_80208318 likewise and
 * gameLzDecompress(D_8CB870, alloc, D_8CBB60 - D_8CB870),
 * else gameLzDecompress(D_63A060, 0, D_63E0F0 - D_63A060)
 * and gameTilemapLayerInit(&D_80208300, D_63A060, 0, 0,
 * gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
 * clears layer D_802082C8. When D_802082C4 was already set,
 * clears that layer only if arg0 >= 0. Draws the glyph
 * stream at (desc.x, desc.y); the 0x270F path then zeroes
 * arg1/arg2, while arg0 == 0x2F with arg2 nonzero first sets
 * bit 0x8000 on the eight u16s at text+0x32..0x40 that are
 * not 0xFFF9. Sets D_802082C4 = 1 and D_802082F8 = desc.kind
 * ? 2 : 1; result starts 1 only for arg0 == 0x2F with
 * arg2 == 0, else 0; gameWaitFrames(12). If desc.pad: mode
 * -1 waits for gameGetPressedButtons(desc.pad) & 0x8000
 * (result = that mask), mode -2 waits for & 0xC000 (result
 * = mask, sound 0x1F if 0x8000 else 0xC9), other modes poll
 * func_800AF248((char *)&desc, &result, arg2) until it returns 0
 * (sound 0x1F); then func_800AF3EC(). Else switch (arg1)
 * for arg1 < 5 (jump table jtbl_80134DA8): 0 nothing; 1
 * waits until D_8013F97C & arg2, sound 0x1F, func_800AF3EC;
 * 2 waits arg2 frames, func_800AF3EC; 3 waits until
 * D_8013F97C & arg2, sound 0x1F; 4 waits arg2 frames.
 * Restores the fade state and returns result.
 */

#ifdef NON_MATCHING
extern s32 D_80208290[];
extern s32 D_802082C8;
extern s32 D_802082E0[];
extern s32 D_80208300[];
extern s32 D_80208318[];
extern char D_63A060[];
extern char D_63E0F0[];
extern char D_8CBB60[];
extern s32 D_8013F97C;
extern s32 func_800AF248(char *, s32 *, s32);

s32 func_800AEC04(s32 arg0, s32 arg1, s32 arg2) {
    struct {
        s16 x;
        s16 y;
        u16 *text;
        u8 pad;
        s8 mode;
        u8 kind;
        u8 pad2;
    } desc;
    s32 saved = gameSetScreenFadeState(2);
    s32 result;

    if (arg0 == 0x270F) {
        desc.x = 4;
        desc.y = 6;
        desc.text = (u16 *)arg1;
        desc.pad = (u8)arg2;
        desc.mode = -2;
        desc.kind = 0;
    } else {
        desc.x = (s16)arg0;
        gameLoadOverlay(4, &desc);
    }
    if (D_802082C4 == 0) {
        void *buf = gameMalloc(0xA00);
        s32 *sub;

        if (D_802082C0 == 0) {
            gameLoadFontChunk();
            D_802082C0 = 2;
        }
        (&D_802082C8)[0] = D_80208290[0];
        (&D_802082C8)[1] = D_80208290[1];
        (&D_802082C8)[2] = D_80208290[2];
        (&D_802082C8)[3] = D_80208290[3];
        (&D_802082C8)[4] = D_80208290[4];
        sub = (s32 *)D_80208290[4];
        D_802082E0[0] = sub[0];
        D_802082E0[1] = sub[1];
        D_802082E0[2] = sub[2];
        D_802082E0[3] = sub[3];
        D_802082E0[4] = sub[4];
        D_802082E0[5] = sub[5];
        (&D_802082C8)[4] = (s32)D_802082E0;
        D_802082E0[0] = (s32)buf;
        if (desc.kind == 0) {
            void *buf2 = gameMalloc(0xA00);
            s32 *src = (s32 *)&gameTextLayer1;

            D_80208300[0] = src[0];
            D_80208300[1] = src[1];
            D_80208300[2] = src[2];
            D_80208300[3] = src[3];
            D_80208300[4] = src[4];
            sub = (s32 *)src[4];
            D_80208318[0] = sub[0];
            D_80208318[1] = sub[1];
            D_80208318[2] = sub[2];
            D_80208318[3] = sub[3];
            D_80208318[4] = sub[4];
            D_80208318[5] = sub[5];
            D_80208300[4] = (s32)D_80208318;
            D_80208318[0] = (s32)buf2;
            gameLzDecompress((s32)D_8CB870, (s32)buf2,
                             D_8CBB60 - D_8CB870);
        } else {
            gameLzDecompress((s32)D_63A060, 0, D_63E0F0 - D_63A060);
            gameTilemapLayerInit((char *)D_80208300, D_63A060, 0, 0,
                                 (s16)gameScreenWidth,
                                 (s16)gameScreenHeight, 0, 0,
                                 0x400, 0x400);
        }
        gameClearTilemapLayer((char *)&D_802082C8);
    } else if (arg0 >= 0) {
        gameClearTilemapLayer((char *)&D_802082C8);
    }
    if (arg0 == 0x270F) {
        gameDrawGlyphStream(&D_802082C8, desc.x, desc.y, desc.text);
        arg1 = 0;
        arg2 = 0;
    } else {
        if (arg0 == 0x2F && arg2 != 0) {
            s32 off;

            for (off = 0x32; off != 0x42; off += 8) {
                s32 k;

                for (k = 0; k < 4; k++) {
                    u16 *cell = (u16 *)((char *)desc.text + off) + k;

                    if (*cell != 0xFFF9) {
                        *cell |= 0x8000;
                    }
                }
            }
        }
        gameDrawGlyphStream(&D_802082C8, desc.x, desc.y, desc.text);
    }
    D_802082C4 = 1;
    D_802082F8 = desc.kind != 0 ? 2 : 1;
    result = (arg0 == 0x2F && arg2 == 0) ? 1 : 0;
    gameWaitFrames(12);
    if (desc.pad != 0) {
        if (desc.mode == -1) {
            result = gameGetPressedButtons(desc.pad) & 0x8000;
            while (result == 0) {
                gameWaitFrames(1);
                result = gameGetPressedButtons(desc.pad) & 0x8000;
            }
            gamePlaySound(0x1F);
        } else if (desc.mode == -2) {
            result = gameGetPressedButtons(desc.pad) & 0xC000;
            while (result == 0) {
                gameWaitFrames(1);
                result = gameGetPressedButtons(desc.pad) & 0xC000;
            }
            if ((result & 0x8000) != 0) {
                gamePlaySound(0x1F);
            } else {
                gamePlaySound(0xC9);
            }
        } else {
            if (func_800AF248((char *)&desc, &result, arg2) != 0) {
                do {
                    gameWaitFrames(1);
                } while (func_800AF248((char *)&desc, &result, arg2) != 0);
            }
            gamePlaySound(0x1F);
        }
        func_800AF3EC();
    } else if ((u32)arg1 < 5) {
        switch (arg1) {
        case 0:
            break;
        case 1:
            while ((D_8013F97C & arg2) == 0) {
                gameWaitFrames(1);
            }
            gamePlaySound(0x1F);
            func_800AF3EC();
            break;
        case 2:
            while (arg2 != 0) {
                gameWaitFrames(1);
                arg2--;
            }
            func_800AF3EC();
            break;
        case 3:
            while ((D_8013F97C & arg2) == 0) {
                gameWaitFrames(1);
            }
            gamePlaySound(0x1F);
            break;
        case 4:
            while (arg2 != 0) {
                gameWaitFrames(1);
                arg2--;
            }
            break;
        }
    }
    gameSetScreenFadeState(saved);
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AEC04.s")
#endif
