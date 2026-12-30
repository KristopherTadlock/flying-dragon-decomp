/* Flying Dragon (N64 USA) -- joint-animation chunks named by the
 * wave-186 pair table at ROM 0xA55A0, wave 193 w3.
 * Suggested integration: include/joint_anim_chunks.h alongside
 * include/charset_font.h (wave 188, LzToken) and
 * include/model_chunks.h (wave 192).  See
 * docs/data-joint-anim-chunks.md.
 *
 * The table's 90 nonempty entries name 51 unique LZ-compressed
 * extents in ROM 0x102610-0x3B6190; two further same-format
 * chunks in the one unnamed gap (0x3B5FA0-0x3B6050, unreferenced
 * by any pair table) bring the total to 53 extents tiling the
 * region contiguously.  Entries 0..20 are the
 * per-character chunks (entry 8 empty, 15 == 9, 20 present --
 * mirroring the wave-192 gameModelChunkTableA/B pattern except
 * that 8 is empty here rather than equal to 7); the remaining
 * entries repeat subsets and name 32 small chunks.  No consumer
 * of the table is identified yet (wave 187: no code references
 * the tail segment); character/animation keying is proven by
 * cross-check against the wave-192 anim_root chunks: for each
 * character index the present-record set matches anim_root's
 * present-animation set and last_frame == frame_count - 1,
 * except character 18, which has five extra present records
 * (71, 76, 83, 237, 358) with absent anim_root entries.
 *
 * Decompressed layout (all fields BE, offsets from chunk start):
 *   JointAnimHeader, then record_count JointAnimRecords (an
 *   absent record is all zero), then a skeleton area of 20-byte
 *   JointRecords grouped in variants (a record's skeleton is
 *   joint_count consecutive records at skeleton_off; unreferenced
 *   variants occur), then a joint-list area of u16 indices (a
 *   record's list is joint_count entries at joint_list_off,
 *   values <= 28, exact role unproven; unreferenced lists
 *   occur), then one body per present record tiling to the end
 *   with no aliases.  A body starts with joint_count u32 stream
 *   offsets (first = 4*joint_count, strictly increasing) followed
 *   by one even-sized stream per joint (encoding unproven;
 *   sizes 6..420 observed).
 */
#ifndef FD_JOINT_ANIM_CHUNKS_H
#define FD_JOINT_ANIM_CHUNKS_H

#include "charset_font.h" /* LzToken */

typedef struct JointAnimHeader {
    u16 record_count;   /* 370 for character chunks, 1..8 small */
    u16 max_joints;     /* max joint_count over present records */
} JointAnimHeader;

/* One animation record, as stored decompressed. */
typedef struct JointAnimRecord {
    u16 last_frame;     /* anim_root frame_count - 1 (character) */
    u16 joint_count;    /* 0 = absent record (whole record zero) */
    u32 skeleton_off;   /* JointRecord[joint_count] */
    u32 joint_list_off; /* u16[joint_count] indices, role unproven */
    u32 body_off;       /* u32[joint_count] stream offsets + streams */
} JointAnimRecord;

/* One skeleton joint, s16 BE as stored.  Link fields are joint
 * indices within the skeleton variant (-1 = none; root parent
 * is -1).  unk3..unk8 are offset/rotation-like values, exact
 * meanings unproven; pad is always 0. */
typedef struct JointRecord {
    s16 parent;
    s16 first_child;
    s16 next_sibling;
    s16 unk3;
    s16 unk4;
    s16 unk5;
    s16 unk6;
    s16 unk7;
    s16 unk8;
    s16 pad;
} JointRecord;

/* Summary of one converted chunk, as emitted in
 * generated/joint_anim_chunks.inc.c.  kind 0 = character
 * (370 records), 1 = small (1..8 records). */
typedef struct JointAnimChunkInfo {
    u32 rom;
    u32 end;
    u32 declared_size;  /* decompressed size (LZ header) */
    u32 token_count;    /* excluding any extra token */
    u8 kind;
    u16 records;
    u16 present;
    u16 max_joints;
    u8 trailing_len;    /* extent bytes past the LZ stream end */
} JointAnimChunkInfo;

/* Build integration (wave208 W4): the region builds from
 * generated C instead of the raw asset-pool bin blob, following
 * the wave207 stage pattern.  The yaml splits the asset pool at
 * this region, tools/fix_ld.py swaps the joint_anim_chunks bin
 * line for build/generated/joint_anim_chunks_data.o(.data), and
 * tools/gen_joint_anim_chunks.py --emit-c emits that source:
 * one JointAnimChunksData-shaped struct object (typedef emitted
 * into the generated file, as with StageChunksData) whose
 * members are the 53 extents in ROM order, each a u32 word
 * array of the LZ stream bytes.  The words come from the
 * token-list serializer (lz_serialize over the parsed tokens +
 * extra token + trailing pad), asserted byte-identical to the
 * ROM slice in the generator -- never copied raw -- and the
 * decompressed structure is re-asserted on every emit.  The
 * token list stays the source form inside the generator; the
 * linked form is the compressed storage bytes, because the
 * exact LZ encoder is unrecovered (a greedy encoder does not
 * reproduce the original token choices in general) and a
 * linked token array would be ~3.2x the region size
 * (2,252,353 tokens x 4 B).  If an exact encoder is ever
 * proven, only the generator's emitter changes; the
 * yaml/Makefile/fix_ld wiring does not.  See
 * docs/data-joint-anim-chunks.md. */
#define JOINT_ANIM_REGION_START 0x102610
#define JOINT_ANIM_REGION_END 0x3B6190
#define JOINT_ANIM_EXTENT_COUNT 53
#define JOINT_ANIM_TOTAL_BYTES 2833280

#endif /* FD_JOINT_ANIM_CHUNKS_H */
