/* Flying Dragon (N64 USA) -- stage chunks in ROM
 * 0x4F0420-0x637740, wave 195 w3.
 * Suggested integration: include/stage_chunks.h alongside
 * include/geometry_chunks.h (wave 194) and
 * include/tilemap_chunks.h (wave 189).  See
 * docs/data-stage-chunks.md.
 *
 * The whole gap converts, 50 unique extents tiling it
 * contiguously, in two LZ-compressed classes (decompressed
 * layouts below; all fields BE, offsets from chunk start):
 *
 *   model_part (33 extents, 0x4F0420-0x5AADE0): named by pair
 *     table ROM 0xA7B6C entries 216-333 step 3 (33 nonempty
 *     triplet slots, entry 261 repeating entry 252, so 32 unique
 *     extents) plus one unnamed gap chunk 0x516F80-0x517540.
 *     StageModelHeader, one ModelPartRecord (geometry_chunks.h),
 *     zero pad to 0x18, then a texture section, a vertex section
 *     and a triangle section (wave-194 section layouts), ending
 *     at trailing_off, where a StageTrailingHeader section
 *     follows.  Header word 0 is trailing_off -- unlike the
 *     wave-194 header's unk0, which is 0 in all but one chunk
 *     there.  In the gap chunk word 0 is 0 and there is no
 *     trailing section; the triangle section ends the chunk.
 *     No consumer of these extents is identified yet; the class
 *     name rests on decompressed structure.
 *   stage_tilemap (17 extents, 0x5AADE0-0x637740): named by the
 *     {rom_start, rom_end} pair at +0x14 of the stage descriptor
 *     array D_80128018 (ROM 0x92C18, 19 entries of 148 B;
 *     entries 8 and 15 have a zero pair).  Consumer proven:
 *     func_800A1870 selects D_80128018[a1 * 148] and calls
 *     func_80096B24, which loads the +0x14/+0x18 pair through
 *     gameLzDecompress and passes the result to
 *     gameTilemapLayerInit.  One TilemapDesc layer
 *     (tilemap_chunks.h): cells u16[w*h] at 0x18 (w 40/48/64,
 *     h 15, tile 32x32, every cell's palette nibble 0), per-tile
 *     TilemapTileRec records, palette, then 4bpp texture to the
 *     end; tex_width 256 or 512, unk12 0.  Records a cell
 *     references lie inside the texture; some unreferenced
 *     records carry stale coordinates outside it.
 */
#ifndef FD_STAGE_CHUNKS_H
#define FD_STAGE_CHUNKS_H

#include "geometry_chunks.h" /* ModelPartRecord, VertexRecord,
                                TriRecord, LzToken */
#include "tilemap_chunks.h"  /* TilemapDesc, TilemapTileRec */

/* One stage descriptor, as stored in D_80128018 (main data).
 * Only the extent pair at +0x14 is typed here; the remaining
 * fields are consumed by func_80096B24 / func_800A1870 but are
 * not reconstructed in this wave. */
typedef struct StageDescriptor {
    u8 unk00[0x14];
    u32 tilemap_rom;    /* +0x14, 0 in entries 8 and 15 */
    u32 tilemap_end;    /* +0x18 */
    u8 unk1c[148 - 0x1c];
} StageDescriptor;
FD_STATIC_ASSERT(fd_assert_stage_descriptor_size,
                 sizeof(StageDescriptor) == 148);

/* model_part header.  part_count is 1 in every chunk here;
 * trailing_off is the offset of the trailing section (the end
 * of the triangle section), or 0 when there is none (the
 * 0x516F80 gap chunk). */
typedef struct StageModelHeader {
    u32 trailing_off;
    u32 part_count;     /* always 1 here */
} StageModelHeader;
FD_STATIC_ASSERT(fd_assert_stage_model_header_size,
                 sizeof(StageModelHeader) == 8);

/* Trailing section at StageModelHeader.trailing_off: count is a
 * multiple of 16 (16..1024), then count u16 values (contents
 * untyped) running to the decompressed end. */
typedef struct StageTrailingHeader {
    u32 count;
    u32 zero;
    /* u16 values[count] follows */
} StageTrailingHeader;
FD_STATIC_ASSERT(fd_assert_stage_trailing_header_size,
                 sizeof(StageTrailingHeader) == 8);

/* Summary of one converted chunk, as emitted in
 * generated/stage_chunks.inc.c.  kind: 0 = model_part,
 * 1 = stage_tilemap.  records/aux: vertices/triangles for
 * model_part, tile records / tex_width for stage_tilemap.
 * trailing_off is the model_part header word 0 (0 for
 * stage_tilemap and for the model_part gap chunk). */
typedef struct StageChunkInfo {
    u32 rom;
    u32 end;
    u32 declared_size;  /* decompressed size (LZ header) */
    u32 token_count;    /* excluding any extra token */
    u8 kind;
    u16 records;
    u16 aux;
    u32 trailing_off;
    u8 trailing_len;    /* extent bytes past the LZ stream end */
} StageChunkInfo;

/* Build integration (wave207 W4): the region builds from
 * generated C instead of the raw asset-pool bin blob, following
 * the wave205 char / wave206 effect pattern.  The yaml splits
 * the asset pool at this region, tools/fix_ld.py swaps the
 * stage_chunks bin line for
 * build/generated/stage_chunks_data.o(.data), and
 * tools/gen_stage_chunks.py --emit-c emits that source: one
 * StageChunksData-shaped struct object (typedef emitted into
 * the generated file, as with EffectChunksData) whose members
 * are the 50 extents in ROM order, each a u32 word array of
 * the LZ stream bytes.  The words come from the token-list
 * serializer (lz_serialize over the parsed tokens + extra
 * token + trailing pad), asserted byte-identical to the ROM
 * slice in the generator -- never copied raw -- and the
 * decompressed structure is re-asserted on every emit.  The
 * token list stays the source form inside the generator; the
 * linked form is the compressed storage bytes, because the
 * exact LZ encoder is unrecovered (a greedy encoder does not
 * reproduce the original token choices in general) and a
 * linked token array would be ~2.6x the region size.  If an
 * exact encoder is ever proven, only the generator's emitter
 * changes; the yaml/Makefile/fix_ld wiring does not.  See
 * docs/data-stage-chunks.md. */
#define STAGE_REGION_START 0x4F0420
#define STAGE_REGION_END 0x637740
#define STAGE_EXTENT_COUNT 50
#define STAGE_TOTAL_BYTES 1340192

#endif /* FD_STAGE_CHUNKS_H */
