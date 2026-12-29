/* Flying Dragon (N64 USA) -- texture-only descriptor chunks and
 * glyph pointer-table stream sets, wave 190 w3.
 * Suggested integration: include/texture_chunks.h alongside
 * include/tilemap_chunks.h (wave 189) and include/charset_font.h
 * (wave 188), which define TilemapDesc, TilemapTileRec and
 * LzToken.  See docs/data-texture-chunks.md.
 *
 * TEXTURE-ONLY DESCRIPTOR VARIANT (proven on all 30 chunks).
 * The chunk decompresses to a single TilemapDesc (0x18 B, pointer
 * fields are byte offsets from the descriptor's own address,
 * rebased by gameTilemapDescRebase) with w = h = tile_w = tile_h
 * = 0 and cells == unk4 == 0x18, then in order: an optional
 * pre-palette section, the palette (a whole number of 16-color /
 * 32-byte palettes), and the texture, which runs to the end of
 * the decompressed chunk.  There is no slack.  format (+0x10) is
 * the texture width in pixels (0x80/0x100/0x300 here) and
 * texture_bytes*2/format is the exact 4bpp height, as in tilemap
 * chunks; unk12 (+0x12) is 0 or 1 (18 chunks have 1; the sprite
 * drawer func_800ADEA8 passes palette/texture/format/unk12 to
 * the sprite filler).  29 chunks have cells == unk4 == palette:
 * pure palette+texture sprite sheets, drawn as sprites rather
 * than rendered as a cell layer.
 *
 * The exception is ROM 0x8A41E0 (ov0 table [6]): palette is at
 * +0x2018, leaving an 0x2000 pre-palette section.  It is the +4
 * per-tile record array (1024 TilemapTileRec), not a cell map:
 * func_80367E4C patches this descriptor's w/h/tile_w/tile_h to
 * 20/15/16/16 at runtime, copies the layer+descriptor 8 times,
 * and gives each copy a fresh 0x258-byte cells buffer (20x15 u16,
 * from the ov0 cellmap table), so only unk4 keeps pointing at
 * the section.  The records fit: tex_x/tex_y are multiples of 8
 * inside the 256x512 texture, palette_index is a multiple of 16
 * within the 512-color palette, flip is 0 throughout (270 of
 * 1024 records nonzero).  So the variant is "descriptor whose
 * cell map is supplied by the consumer" -- usually never, once
 * by patching.
 *
 * GLYPH POINTER-TABLE SETS.  u16 glyph-code streams (wave 188
 * charset) anchored by pointer tables rather than call sites:
 * ov1 D_80358DAC (9 technique names, func_80350910/80350C9C),
 * ov1 9x9 stream table at ROM 0xECC38 reached through the group
 * table D_80358F7C (func_80350B28 draws group[a1][a0..a0+3]),
 * ov0 D_80372F18 (2, index 0/1 in func_80366A30), D_80373134
 * (5), D_80373614 (19, with duplicate entries), D_80373978
 * (5 + NULL), and D_80373FC0 (49 + NULL; func_8036E150 linearly
 * searches it, comparing a key in each stream's first code --
 * those first codes are ids like 0x49D4, not glyph indices, so
 * they are stored as {palette, index} without a glyph-table
 * range claim).  Streams end with FD_GLYPH_END and are zero
 * padded to 4-byte alignment; the pad is part of the converted
 * extent.  Table entries are VAs in the overlay segment (NULL
 * terminator where present); group-table entries point at the
 * 9-entry sub-tables inside the 9x9 stream table.
 */
#ifndef FD_TEXTURE_CHUNKS_H
#define FD_TEXTURE_CHUNKS_H

#include "tilemap_chunks.h" /* TilemapDesc, TilemapTileRec, LzToken */

/* Summary of one converted texture-only chunk, as emitted in
 * generated/texture_chunks.inc.c.  tile_records is nonzero only
 * for ROM 0x8A41E0 (1024). */
typedef struct TextureChunkInfo {
    u32 rom;
    u32 end;
    u32 declared_size; /* decompressed size (LZ header) */
    u32 token_count;
    u16 unk12;         /* descriptor +0x12: 0 or 1 */
    u16 texture_width; /* descriptor format, pixels */
    u16 texture_height;
    u16 palette_bytes;
    u16 tile_records;  /* pre-palette TilemapTileRec count */
    u8 trailing_len;   /* extent bytes past the LZ stream end */
} TextureChunkInfo;

#endif /* FD_TEXTURE_CHUNKS_H */
