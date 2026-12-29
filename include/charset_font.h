/* Flying Dragon (N64 USA) -- charset / font / tilemap chunk, wave 188 w3.
 * Integrated wave 188.
 *
 * CHARSET (located).  Text is a stream of u16 glyph codes consumed by
 * gameDrawGlyphStream (main text, unmatched) into a tilemap cell buffer:
 *
 *   code 0xFFFC  end of stream
 *   code 0xFFF9  blank 1x2 cells (0xFFFF), advance 1 (space)
 *   code 0xFFFA  blank 2x2 cells, advance 2 (wide space)
 *   code 0xFFFB  advance 2 cells, write nothing (unused in the
 *                anchored streams converted here)
 *   code 0xFFFD  move to start of next text row (2 cell rows down)
 *   code 0xFFFE  return to start of current text row
 * (jump table jtbl_80134D90, index code + 7, verified in ROM)
 *   otherwise    glyph: palette = code >> 12, index = code & 0xFFF.
 *                The entry gameGlyphTable[index] (main data, ROM 0x94790,
 *                460 entries, VRAM = ROM + 0x80095400) packs
 *                kind = entry >> 12 and tile = entry & 0xFFF:
 *                  kind 0: 2x2 cells  tile, tile+1 / tile+0x40, tile+0x41
 *                  kind 1: 1x2 cells  tile / tile+0x40
 *                  kind 2: 2x1 cells  tile, tile+1   (only codes
 *                          0xC8, 0xC9; no kind-3 entry exists, though
 *                          the drawer handles kind 3 as 1x1)
 *                Cell values written are (palette << 12) | tile(+...).
 *                Cursor advance is 2 for kind 0/2, 1 for kind 1/3
 *                (also gameDrawGlyphAtCursor's width rule).
 *
 * ASCII mapping (credits consumer gameCreditsEmitLines): ' ' -> 0xFFF9,
 * ',' -> 0x00A5, '.' -> 0x011C, NUL -> 0xFFFC, else code = c + 0xC1.
 * So 'A'..'Z' = 0x102..0x11B (kind 1, tiles 0x663..0x66F, 0x6D8..0x6E4),
 * '0'..'9' = 0x0F1..0x0FA (kind 0).  Codes below 0xE2 are the
 * kana/kanji/symbol set (0xB4..0xBD small digits, 0xBE apostrophe-like,
 * 0xA3/0xA4 brackets, 0xA7 sentence-final mark, 0xB6/0xB7 = "2"/"3"
 * of "2D"/"3D RULE", ...); they are kept numeric here, not named.
 * Entry 0 and the final entry 0x1CB are both 0; no anchored stream
 * uses a code above 0x1C3, so 0x1CB is presumably table padding.
 *
 * FONT / TILEMAP CHUNK (located).  gameLoadFontChunk loads ROM
 * 0x8B46A0-0x8C7DC0 through gameLzDecompress and installs the result as
 * the two text layers gameTextLayer0 / gameTextLayer1 (second layer = chunk
 * base + 0x18).  gameLzDecompress is a headerless LZ decompressor (this
 * is the bin pool's compression; inventory's "no compression magic"
 * stands -- there is no magic):
 *
 *   u32 little-endian decompressed size, then flag bytes, bits
 *   MSB first: 0 = literal byte follows; 1 = back-reference:
 *     b0 < 0x80:  offset = b0 + 1 (1..128), length = 2
 *     b0 >= 0x80: b1 follows; offset = (((b0 << 8) | b1) & 0xFFF) + 1
 *                 (1..4096), length = ((b0 & 0x7F) >> 4) + 1 (1..8;
 *                 length 1 never occurs in the font chunk)
 *   Copy is byte-by-byte from output[-offset]; output stops at the
 *   declared size (a final reference may be truncated).  The ROM
 *   extent is zero-padded after the last token (4 bytes here).
 *   Input is DMA'd in 0x800-byte blocks to D_8013FD78; that is a
 *   transport detail, not part of the format.
 *
 * Decompressed font chunk (176,880 bytes): two TilemapDesc layers
 * sharing sections; descriptor pointer fields are byte offsets from
 * the descriptor's own address (gameTilemapDescRebase adds the descriptor
 * base to the first four words; layer 1 is at chunk+0x18, so its
 * stored offsets are 0x18 less than layer 0's for shared sections):
 *
 *   +0x00 cells     u16[w*h] cell map (layer 0: 0x30, layer 1: 0x990;
 *                   40x30 each; layer 0 all zero, layer 1 pre-filled
 *                   border pattern)
 *   +0x04 unk4      0x12F0, 0x8000 bytes (purpose not proven; the
 *                   renderer gameTilemapLayerRender loads it alongside cells/
 *                   palette/texture)
 *   +0x08 palette   0x92F0, 0x2000 bytes of u16 colors (256 x 16)
 *   +0x0C texture   0xB2F0, 0x20000 bytes = 4096 tiles x 32 bytes
 *                   (8x8 at 4bpp; cell tile index is 12 bits and the
 *                   sheet is 64 tiles wide, matching tile+0x40)
 *   +0x10 format    s16 0x0400 (byte 0x04; other chunks use 0x01,
 *                   0x02 -- see README), +0x12 s16, low 2 bits used
 *   +0x14 w, h, tile_w, tile_h as u8: 40, 30, 8, 8 (0 means 0x100)
 *
 * The same descriptor shape fits the other gameTilemapLayerInit tilemap
 * chunks checked (0x8C80A0, 0x8CD050, 0x637740, 0x91EE20; the last
 * has three layers).  Model/other graphics chunks also go through
 * gameLzDecompress (e.g. gameLoadModelChunks), so the LZ layer is general;
 * their decompressed layouts are not typed here.
 */
#ifndef FD_CHARSET_FONT_H
#define FD_CHARSET_FONT_H

#include "types.h" /* u8/u16/u32, FD_STATIC_ASSERT */

#define FD_GLYPH_END   0xFFFC
#define FD_GLYPH_SPACE 0xFFF9 /* advance 1 */
#define FD_GLYPH_WIDE  0xFFFA /* advance 2 */
#define FD_GLYPH_NL    0xFFFD
#define FD_GLYPH_CR    0xFFFE

/* gameGlyphTable entry: (kind << 12) | tile.  Kind 0 = 2x2, 1 = 1x2,
 * 2 = 2x1, 3 = 1x1 (drawer-only; no table entry). */
#define FD_GLYPH_ENTRY(kind, tile) ((u16)(((kind) << 12) | (tile)))
/* Stream code: (palette << 12) | glyph index. */
#define FD_GLYPH_CODE(palette, index) ((u16)(((palette) << 12) | (index)))

typedef struct TilemapDesc {
    u16 *cells;         /* +0x00, w*h cells */
    void *tile_recs;    /* +0x04, TilemapTileRec array (tilemap_chunks.h) */
    u16 *palette;       /* +0x08 */
    u8 *texture;        /* +0x0C, 4096 tiles x 32 B in the font chunk */
    u16 tex_width;      /* +0x10, texture width in pixels (0x0400 font) */
    u16 unk12;          /* +0x12, low 2 bits used by the renderer */
    u8 w;               /* +0x14, cells (0 = 0x100) */
    u8 h;               /* +0x15 */
    u8 tile_w;          /* +0x16, pixels (0 = 0x100) */
    u8 tile_h;          /* +0x17 */
} TilemapDesc;          /* 0x18 bytes on the 32-bit target */
FD_STATIC_ASSERT(fd_assert_tilemap_desc_size,
                 sizeof(TilemapDesc) == 0x18 || sizeof(void *) != 4);

/* One gameLzDecompress token, as stored in generated/charset_font.json:
 * lit != 0 is not representable here (a literal byte may be 0), so
 * the generated C uses separate arrays; this struct is the logical
 * form: length == 0 means a literal byte in `byte`, otherwise a
 * back-reference of `length` bytes from `offset` back. */
typedef struct LzToken {
    u16 offset;         /* 1..4096 for references */
    u8 length;          /* 0 = literal, else 1..8 (2 = short form) */
    u8 byte;            /* literal byte when length == 0 */
} LzToken;
FD_STATIC_ASSERT(fd_assert_lz_token_size, sizeof(LzToken) == 4);

#endif /* FD_CHARSET_FONT_H */
