/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f8270.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A0374(s32 idx) -- matches prototypes.h.
 * D_8013F59C is absent from include/globals.h, local extern
 * below. Header globals are used as typed (struct-pointer
 * allocations cast on assignment, addresses cast to s32
 * for the chunk loaders, D_8013F694/D_8013F698 byte views
 * through casts); no global is redeclared.
 * gameResetScreenFadeAndRumble's header prototype is unspecified; the asm
 * passes idx through in a0.
 *
 * Screen/setup sequence: gameResetScreenFadeAndRumble(idx),
 * gameClearSpriteQueue(), gameHeapReset(), two 0x9C40
 * allocations via gameMalloc into D_8016B370/D_8016B374,
 * gameLoadFontChunk(), layer chunks 0 (&D_8016B310) and
 * 0x26 (&D_8016B328) via gameLoadLayerChunkB, zeroes
 * D_8012246C/D_80122470, sets D_80122474 = 0x18. If idx is
 * nonnegative, LZ-decompresses the D_801276A0[idx+1]
 * start/end pair into *D_8016B320. Then D_8016B36C = 0,
 * layer chunk A 5 (&D_8016B1B8), B 0x1F (&D_8016B340),
 * B 0x20 (&D_8016B358), D_8013F59C = 1, and
 * gameComputeLightDirection on a stack block {90.0f, 0.0f, 0xFF,
 * 0xFF, 0xFF} with &D_8013F698/&D_8013F694. Fills
 * D_8013F5A0: 0xFF at +0..2 and +4..6, the three
 * D_8013F694 bytes at +8..0xA and +0xC..0xE, the three
 * signed D_8013F698 bytes at +0x10..0x12 (other bytes
 * untouched). Ends gameClearEffectSystemPointers(), gameClearSpriteQueue(),
 * func_80098A80(func_800A05F8, 0), D_80123134 = 1,
 * gameAllocSpritePools(0xDAC, 0x64, 0).
 */

extern s32 D_8013F59C;

#ifdef NON_MATCHING
void func_800A0374(s32 idx) {
    struct {
        f32 x;
        f32 y;
        u8 r;
        u8 g;
        u8 b;
    } block;
    char *pal = D_8013F5A0;
    s32 i;

    gameResetScreenFadeAndRumble(idx);
    gameClearSpriteQueue();
    gameHeapReset();
    D_8016B370 = (void *)gameMalloc(0x9C40);
    D_8016B374 = (void *)gameMalloc(0x9C40);
    gameLoadFontChunk();
    gameLoadLayerChunkB(0, (s32)&D_8016B310);
    gameLoadLayerChunkB(0x26, (s32)&D_8016B328);
    D_8012246C = 0;
    D_80122470 = 0;
    D_80122474 = 0x18;
    if (idx >= 0) {
        gameLzDecompress(D_801276A0[idx + 1][0], *D_8016B320,
                         D_801276A0[idx + 1][1] - D_801276A0[idx + 1][0]);
    }
    D_8016B36C = 0;
    gameLoadLayerChunkA(5, (s32)&D_8016B1B8);
    gameLoadLayerChunkB(0x1F, (s32)&D_8016B340);
    gameLoadLayerChunkB(0x20, (s32)&D_8016B358);
    D_8013F59C = 1;
    block.x = 90.0f;
    block.y = 0.0f;
    block.r = 0xFF;
    block.g = 0xFF;
    block.b = 0xFF;
    gameComputeLightDirection((char *)&block, (s8 *)&D_8013F698, (u8 *)&D_8013F694);
    for (i = 0; i < 3; i++) {
        pal[i] = 0xFF;
        pal[i + 4] = 0xFF;
        pal[i + 8] = ((u8 *)&D_8013F694)[i];
        pal[i + 0xC] = ((u8 *)&D_8013F694)[i];
        pal[i + 0x10] = ((s8 *)&D_8013F698)[i];
    }
    gameClearEffectSystemPointers();
    gameClearSpriteQueue();
    func_80098A80((s32)func_800A05F8, 0);
    D_80123134 = 1;
    gameAllocSpritePools(0xDAC, 0x64, 0);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0374.s")
#endif
