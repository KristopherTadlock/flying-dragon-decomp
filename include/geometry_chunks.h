/* Flying Dragon (N64 USA) -- geometry/texture chunks in ROM
 * 0x63E0F0-0x86C680, wave 194 w3.
 * Suggested integration: include/geometry_chunks.h alongside
 * include/charset_font.h (wave 188, LzToken).  See
 * docs/data-geometry-chunks.md.
 *
 * The wave-186 pair tables name 612 entries in this region (six
 * tables: 0x987C8, 0xA5A10, 0xA67A0, 0xA7830, 0xA7B6C, 0xA8650),
 * 511 unique extents.  One entry is a composite of four 288 B
 * chunks (three also named individually, the fourth unnamed);
 * two further unnamed chunks fill the only other unnamed gaps.
 * 481 unique extents convert, in three LZ-compressed classes
 * (decompressed layouts below; all fields BE, offsets from chunk
 * start).  Not converted: the 32 extents of the 0x987C8 table
 * (0x866970-0x86C680, raw non-LZ data, format unproven) and a
 * 16 B sliver at 0x794B40.  Converted + raw + sliver tile the
 * region contiguously.  No consumer of these tables is
 * identified yet (wave 187: no code references the tail
 * segment); class names are from decompressed structure only.
 *
 * model_part: ModelPartHeader, part_count ModelPartRecords,
 *   zero pad to 8, then per part a texture section, a vertex
 *   section and a triangle section, tiling to the end.
 *   Texture section: {u32 sub_count, u32 sub_offsets[sub_count]}
 *   (absolute offsets; an optional zero terminator word follows
 *   them in 476 of 1354 nonempty sections; sub_count 0 is 8 zero
 *   bytes), then palette/texture-like subsections (untyped).
 *   Vertex section: {u32 count, u32 0, VertexRecord[count]}.
 *   Triangle section: {u32 count, u32 0, TriRecord[count]}
 *   (the 0x795220 chunk has 40 extra bytes after its records
 *   and is the only chunk with unk0 != 0).
 * index_position: u32 part_count, IndexPosRecord[part_count];
 *   per part index_count IndexRecords then pos_count
 *   PositionRecords, tiling exactly.
 * texture_archive: u32 count, u32 offsets[count] (offsets[0] is
 *   the header size; a zero terminator follows when count > 1),
 *   then count sub-chunks of TextureSubHeader + palette
 *   (palette_colors u16) + texture bytes.
 */
#ifndef FD_GEOMETRY_CHUNKS_H
#define FD_GEOMETRY_CHUNKS_H

#include "charset_font.h" /* LzToken, types.h */

typedef struct ModelPartHeader {
    u32 unk0;           /* 0, except 0x27B8 in the 0x795220 chunk */
    u32 part_count;     /* 1..25 */
} ModelPartHeader;

/* One model part, as stored decompressed.  Sections lie in
 * tex/verts/tris order in the chunk, whatever the field order. */
typedef struct ModelPartRecord {
    u32 verts_off;      /* {u32 count, u32 0, VertexRecord[count]} */
    u32 tex_off;        /* {u32 sub_count, u32 sub_offsets[]} + data */
    u32 tris_off;       /* {u32 count, u32 0, TriRecord[count]} */
} ModelPartRecord;
FD_STATIC_ASSERT(fd_assert_model_part_record_size,
                 sizeof(ModelPartRecord) == 12);

/* One vertex, s16 BE as stored.  Field meanings unproven
 * (position-like leading fields); unk3 is always 0. */
typedef struct VertexRecord {
    s16 unk0;
    s16 unk1;
    s16 unk2;
    s16 unk3;           /* always 0 */
    s16 unk4;
    s16 unk5;
    s16 unk6;
    s16 unk7;
} VertexRecord;
FD_STATIC_ASSERT(fd_assert_vertex_record_size,
                 sizeof(VertexRecord) == 16);

/* One triangle-section record, u16 BE as stored; exact field
 * meanings unproven. */
typedef struct TriRecord {
    u16 unk0;
    u16 unk1;
    u16 unk2;
    u16 unk3;
} TriRecord;
FD_STATIC_ASSERT(fd_assert_tri_record_size, sizeof(TriRecord) == 8);

/* One index_position part, as stored decompressed. */
typedef struct IndexPosRecord {
    u16 index_count;    /* <= 32 */
    u16 pos_count;      /* <= 32 */
    u32 index_off;      /* IndexRecord[index_count] */
    u32 pos_off;        /* PositionRecord[pos_count] */
} IndexPosRecord;
FD_STATIC_ASSERT(fd_assert_index_pos_record_size,
                 sizeof(IndexPosRecord) == 12);

/* One index record: unk0 is 0, unk1 is 0/1, idx0..idx3 are
 * position indices (< the part's pos_count). */
typedef struct IndexRecord {
    u16 unk0;
    u16 unk1;
    u16 idx0;
    u16 idx1;
    u16 idx2;
    u16 idx3;
} IndexRecord;
FD_STATIC_ASSERT(fd_assert_index_record_size,
                 sizeof(IndexRecord) == 12);

/* One position record, s16 BE as stored; unk3 is always 0. */
typedef struct PositionRecord {
    s16 unk0;
    s16 unk1;
    s16 unk2;
    s16 unk3;           /* always 0 */
} PositionRecord;
FD_STATIC_ASSERT(fd_assert_position_record_size,
                 sizeof(PositionRecord) == 8);

/* One texture_archive sub-chunk header; palette (palette_colors
 * u16) follows at +16, texture bytes at +palette_end. */
typedef struct TextureSubHeader {
    u32 unk8;           /* always 8 */
    u32 palette_end;    /* == 16 + 2 * palette_colors */
    u32 palette_colors;
    u32 zero;
} TextureSubHeader;
FD_STATIC_ASSERT(fd_assert_texture_sub_header_size,
                 sizeof(TextureSubHeader) == 16);

/* Summary of one converted chunk, as emitted in
 * generated/geometry_chunks.inc.c.  kind: 0 = model_part,
 * 1 = index_position, 2 = texture_archive. */
typedef struct GeometryChunkInfo {
    u32 rom;
    u32 end;
    u32 declared_size;  /* decompressed size (LZ header) */
    u32 token_count;    /* excluding any extra token */
    u8 kind;
    u16 records;        /* parts (kind 0/1) or textures (kind 2) */
    u8 trailing_len;    /* extent bytes past the LZ stream end */
} GeometryChunkInfo;

/* Build integration (wave209 W4): the region builds from
 * generated C instead of the raw asset-pool bin blob, following
 * the wave207 stage / wave208 joint-anim pattern.  The yaml
 * splits the asset pool at this region, tools/fix_ld.py swaps
 * the geometry_chunks bin line for
 * build/generated/geometry_chunks_data.o(.data), and
 * tools/gen_geometry_chunks.py --emit-c emits that source: one
 * GeometryChunksData-shaped struct object (typedef emitted into
 * the generated file, as with JointAnimChunksData) whose
 * members are the 481 extents in ROM order, each a u32 word
 * array of the LZ stream bytes, plus the 16 B sliver at
 * 0x794B40-0x794B50 as an explicit named member
 * (sliver_794b40) in its ROM position.  Extent words come from
 * the token-list serializer (lz_serialize over the parsed
 * tokens + extra token + trailing pad), asserted
 * byte-identical to the ROM slice in the generator -- never
 * copied raw -- and the decompressed structure is re-asserted
 * on every emit.  The sliver is the one verbatim exception:
 * contents unproven, not an LZ stream, no table names it.
 * The token list stays the source form inside the generator;
 * the linked form is the compressed storage bytes, because the
 * exact LZ encoder is unrecovered (a greedy encoder does not
 * reproduce the original token choices in general) and a
 * linked token array would be ~2.5x the region size
 * (1,427,488 tokens x 4 B).  If an exact encoder is ever
 * proven, only the generator's emitter changes; the
 * yaml/Makefile/fix_ld wiring does not.  The 27,056 B before
 * the region (0x637740-0x63E0F0, two wave189 tilemap chunks)
 * stays raw bin in asset_pool_mid.  See
 * docs/data-geometry-chunks.md. */
#define GEOMETRY_REGION_START 0x63E0F0
#define GEOMETRY_REGION_END 0x866970
#define GEOMETRY_EXTENT_COUNT 481
#define GEOMETRY_CONVERTED_BYTES 2263152
#define GEOMETRY_SLIVER_START 0x794B40
#define GEOMETRY_SLIVER_BYTES 16
#define GEOMETRY_TOTAL_BYTES 2263168

#endif /* FD_GEOMETRY_CHUNKS_H */
