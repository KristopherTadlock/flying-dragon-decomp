/* Flying Dragon (N64 USA) -- tilemap chunks, wave 189 w3.
 * Suggested integration: include/tilemap_chunks.h alongside
 * include/charset_font.h (wave 188), which defines TilemapDesc and
 * LzToken and documents the func_800967CC headerless LZ format.
 * See docs/data-tilemap-chunks.md for the caller/extent inventory.
 *
 * GENERALIZED DESCRIPTOR (proven on every converted chunk).
 * A tilemap chunk decompresses to 1-3 TilemapDesc layers (0x18 B
 * each, pointer fields are byte offsets from the descriptor's own
 * address, rebased by func_800ACBC8), then, in order: one u16 cell
 * map per layer (w*h*2 bytes; layers may differ in w/h -- ov0 table
 * entry 1 is 20x15 + 28x22 -- but share tile size, tex_width and the
 * sections below), the +4 section, the palette, and the texture,
 * which runs to the end of the decompressed chunk.  There is no
 * slack between sections.
 *
 * +4 SECTION = per-tile records (renderer func_800AE274, asm).
 * For a nonzero cell, tile = cell & 0xFFF indexes an 8-byte record
 * of four s16 at tile_recs + tile*8:
 *   [0] texture x of the tile (passed to the sprite filler
 *       gameSpriteDescInit), [1] texture y (plus scroll fraction),
 *   [2] palette index in colors, used only when the cell's palette
 *       nibble is 0 (palette pointer = palette + [2]*2; a nonzero
 *       cell palette p instead selects palette + p*0x200),
 *   [3] flip flags: bit 0 / bit 1 become the two flip bits of the
 *       RDP texture-rectangle word the renderer emits.
 * Record count is tile_recs_bytes/8 (font chunk: 4096).  In every
 * converted chunk [0] < tex_width and [1] <= texture height (below;
 * equality only in records no cell references);
 * [2] is not range-asserted (a few records for unused tiles carry
 * values outside the palette, e.g. 0xE120 in ROM 0x8CD050).
 *
 * tex_width (+0x10) = texture width in pixels.  It is stored by
 * gameSpriteDescInit into the sprite struct, and texture_bytes*2/tex_width
 * (4bpp) is an exact integer height in every converted chunk
 * (0x80/0x100/0x200/0x400, and 0xBC with height 190 for the ov0
 * 0x898990 chunk).  unk12 (+0x12) is 0 in all converted tilemap
 * chunks; the renderer masks it to 2 bits for the sprite struct.
 *
 * TEXTURE-ONLY DESCRIPTOR VARIANT (inventoried, not converted).
 * Many func_800ACBFC-installed chunks have w = h = tile_w = tile_h
 * = 0 and cells == tile_recs (usually == palette): no cell map, just
 * palette + texture under the same descriptor (e.g. the
 * gameLoadTextureDescChunk / gameLoadIndexedTextureDesc tables, ROM 0x4D0370).  Installing
 * via func_800ACBFC therefore does not by itself prove a tilemap.
 *
 * CELLMAP OVERLAYS.  Other func_800967CC chunks decompress to
 * exactly one cell map (0x258 = 20x15 u16, or 0x960 = 40x30 u16)
 * and are decompressed straight into a layer's cells buffer
 * (destination is a cells pointer, no descriptor).  Converted as
 * class "cellmap", separately from descriptor chunks.
 *
 * TRAILING BYTES / EXTRA TOKEN.  Code/table extents are
 * 16-aligned; the LZ stream usually ends 0-15 bytes before the
 * extent end, followed by zero padding.  In 8 of the 101
 * inventoried extents the encoder additionally wrote ONE extra
 * token after the declared output size was reached (ROM 0x8CD050:
 * a length-8 reference, bytes f7 97, flag bit after the last real
 * token).  The decompressor stops at the declared size and never
 * reads it.  Extra tokens are stored explicitly (extra_tokens,
 * appended to the generated token arrays; TilemapChunkInfo
 * token_count counts only real tokens) and the zero padding as
 * trailing_bytes, so every extent re-serializes byte-identically.
 */
#ifndef FD_TILEMAP_CHUNKS_H
#define FD_TILEMAP_CHUNKS_H

#include "charset_font.h" /* TilemapDesc, LzToken, types.h */

/* Per-tile record in the descriptor +4 section (see above). */
typedef struct TilemapTileRec {
    s16 tex_x;
    s16 tex_y;
    s16 palette_index; /* colors; used when cell palette nibble is 0 */
    s16 flip;          /* bit 0 / bit 1: texture-rectangle flips */
} TilemapTileRec;      /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_tilemap_tile_rec_size,
                 sizeof(TilemapTileRec) == 8);

/* Summary of one converted chunk, as emitted in
 * generated/tilemap_chunks.inc.c.  class_id: 0 = tilemap_desc,
 * 1 = cellmap.  For cellmap chunks layers/format/tile_* are 0 and
 * w/h are the cell-map dimensions. */
typedef struct TilemapChunkInfo {
    u32 rom;
    u32 end;
    u32 declared_size; /* decompressed size (LZ header) */
    u16 token_count;
    u8 class_id;
    u8 layers;
    u16 format;        /* texture width in pixels */
    u8 w;
    u8 h;
    u8 tile_w;
    u8 tile_h;
    u8 trailing_len;   /* extent bytes past the LZ stream end */
} TilemapChunkInfo;

#endif /* FD_TILEMAP_CHUNKS_H */
