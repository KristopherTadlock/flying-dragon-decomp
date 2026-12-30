/* Flying Dragon (N64 USA) -- per-character animation chunks loaded
 * by gameLoadModelChunks (func_800B28A0), wave 192 w3.
 * Suggested integration: include/model_chunks.h alongside
 * include/charset_font.h (wave 188, LzToken).  See
 * docs/data-model-chunks.md.
 *
 * Despite the tentative model_chunk/model_archive field names,
 * neither chunk class contains model geometry or vertices; both are
 * animation data keyed by animation id.  Character index 0..20
 * selects one chunk from each table (entries 7 == 8 and 9 == 15 in
 * both, so 38 unique chunks); character geometry lives in the
 * character overlay (player unkC), not here.
 *
 * ANIM_ROOT (gameModelChunkTableA -> player +0x180).  Decompressed:
 * 370 AnimEntry records, 6 zero bytes, then frame data at +0xB96
 * to the end (at most 2 zero tail bytes).  A zero entry is an
 * absent animation.  packed: bit 31 flag (func_800B06C0 maps it,
 * inverted, to player +0x104 bit 0x80000), bit 30 always 0, bits
 * 16..29 frame count (player +0x18C), low s16 (player +0x188)
 * either 0x8000 | next animation id (< 370, itself present;
 * func_800B085C chains to it when the frame count runs out) or
 * 0xFFFF for no successor.  Frame records are AnimFrame (4 s16
 * BE); func_800B085C reads frame f at body + 8f and scales the
 * fields by 1/10 with signs +,-,-,- (root-motion-like; exact axis
 * meanings unproven).  Entry bodies tile the frame section with
 * no gaps; aliases share bodies and many bodies end 2 bytes
 * before the next body starts (the last frame's final s16 is the
 * next body's first).
 *
 * ANIM_SCRIPT (gameModelChunkTableB -> player +0x108).  Decompressed:
 * a u32 BE offset table, u32 BE command streams, and a trailing
 * byte-index section.  func_800B103C indexes the table by
 * animation id + 1 (word 0 is the id -1 slot and holds the
 * trailing section's offset); a zero entry is absent (only where
 * the Table A entry is absent too).  Table length is 375/480
 * words (small/large character classes) plus one zero pad word in
 * most chunks; entries past animation 369 all hold one common
 * stream offset, so ids past 369 are not proven by this table.
 * Unique streams tile from the table end to the trailing section,
 * each ending in 0xFFFFFFFF; func_800B1184 interprets them
 * frame-gated against player +0x190, resuming at player +0x10C.
 * Command kinds by top bits (lengths in words, extra words follow
 * the command): 01xx off110a (2, offset extra to player +0x110,
 * stops), 00xx off110b (3, offset + /10 extras to +0x110/+0x120,
 * stops), 1001 div10 (1, two /10 fields to +0x158/+0x15C), 10xx
 * with low bit 15 set flag104 (1, if (v>>16 & 0x3FFF) == 0x3FFF)
 * or c6fcc (5, func_800C6FCC), 10xx with bit 15 clear ac384 (1,
 * func_800AC384), 1100 fields124 (1, bit fields to +0x124..),
 * 1101 fields130 (1, fields to +0x130..), 1110 off138 (2, offset
 * extra to +0x138), 11110 off14c (2, offset extra to +0x14C),
 * 11111 b162c (func_800B162C, subtype (v>>24) & 7; subtypes 2/3
 * are 1 word, the rest 3 -- data-proven, semantics unproven).
 * Every offset extra points into the trailing section: small byte
 * indices (<= 17), first 16 always 1..13,0,0,0 (bone/part lists,
 * tentative; consumers of +0x110/+0x138/+0x14C not yet read).
 */
#ifndef FD_MODEL_CHUNKS_H
#define FD_MODEL_CHUNKS_H

#include "charset_font.h" /* LzToken */

/* Table A entry, as stored decompressed (u32 BE fields; offsets
 * are byte offsets from the chunk start). */
typedef struct AnimEntry {
    u32 offset;         /* frame body, 0 = absent animation */
    u32 packed;         /* flag31 | frames<<16 | next (see above) */
} AnimEntry;

#define FD_ANIM_ENTRY_COUNT 370
#define FD_ANIM_FRAME_DATA  0xB96
#define FD_ANIM_PACKED_FLAG 0x80000000u
#define FD_ANIM_FRAMES(p)   (((p) >> 16) & 0x3FFF)
#define FD_ANIM_NEXT_NONE   0xFFFF

/* One frame record, s16 BE as stored; scaled by 1/10 in
 * func_800B085C with signs +,-,-,-. */
typedef struct AnimFrame {
    s16 v0;
    s16 v1;
    s16 v2;
    s16 v3;
} AnimFrame;

#define FD_ANIM_CMD_END 0xFFFFFFFFu

/* Summary of one converted chunk, as emitted in
 * generated/model_chunks.inc.c.  kind 0 = anim_root (a = present
 * animations, b = total frames, c/d unused), 1 = anim_script
 * (a = unique streams, b = offset-table words, c = trailing
 * section offset, d = trailing section bytes). */
typedef struct ModelChunkInfo {
    u32 rom;
    u32 end;
    u32 declared_size;  /* decompressed size (LZ header) */
    u32 token_count;    /* excluding any extra token */
    u8 kind;
    u16 a;
    u16 b;
    u32 c;
    u16 d;
    u8 trailing_len;    /* extent bytes past the LZ stream end */
} ModelChunkInfo;

#endif /* FD_MODEL_CHUNKS_H */
