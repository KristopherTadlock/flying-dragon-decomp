/* Flying Dragon (N64 USA) -- raw effect-script chunks named by
 * pair table ROM 0x987C8, ROM 0x866970-0x86C680, wave 196 w3.
 * Suggested integration: include/effect_chunks.h alongside the
 * other data-chunk headers.  See docs/data-effect-chunks.md
 * (SUMMARY.md in the worker scratch).
 *
 * Pair table: 35 {u32 rom_start, u32 rom_end} BE pairs at ROM
 * 0x987C8 (VRAM 0x8012DBC8).  Entries 0 and 34 are empty, entry
 * 10 repeats entry 22, leaving 32 unique extents, 23,824 B,
 * tiling 0x866970-0x86C680 contiguously (table order swaps the
 * last two).  Extents are DMA-loaded raw, not LZ.
 *
 * Consumer (proven): gameLoadEffectChunk selects D_8012DBD0[index]
 * (table + 8, pair index+1), mallocs end-start, DMA-loads the
 * extent and registers its directory triples in the 16 B-entry
 * registry D_8020A7D4..D_8020A7D8 (capacity 0xAA, set up by
 * matched gameInitEffectsForFighter, which loads index 0 if the registry is
 * empty, character_id+1, 0x1F if a3, D_8012DCD8[character_id]
 * with a3=2 for characters 9-19, and 0x20 for a null object).
 *
 * Extent layout (all u16 BE): header_len in u16 units
 * (== 2 + 3*k), k EffectDirEntry triples, a 0xFFFF terminator,
 * then a u16 body stream pool (body_off counts u16s from the
 * first body word), then zero pad to a 16 B extent size.
 *
 * Registration semantics (gameLoadEffectChunk):
 *   key & 0x8000: alias; only 0x8016 occurs (19 triples).  It
 *     copies the stream/base of registry key 0x16 into a new
 *     entry keyed by the triple's body_off field (170 or 171).
 *   key & 0x6000: side/variant bits; the loader's a1 selects
 *     which of 0x2000/0x4000 registers.  Registry key is
 *     key & 0x7FFF.
 *   A new key creates an entry {key, type|0x8000, stream =
 *     body+body_off, base = 0, handle = 0}; re-registering an
 *     existing key only sets its base to the current body.  The
 *     first extent to name a key supplies its spawner stream, a
 *     later extent the base its offsets resolve against.
 *   Type adjustments: loader a2 == 0 clears type bit 0x1000;
 *     (type & 0x300) != a3<<8 (and key != 9) clears bit 0x8000.
 *   gameLoadEffectRegistryResources loads a resource for entries with type bit
 *     0x8000: group = (type & 0x300) >> 8, index = type & 0xFF,
 *     bit 0x1000 selects the loader variant, handle to +0xC.
 *     The exact resource kind is not proven.
 *
 * Body segments are 0xFFFF-separated, in spawner / frame /
 * motion section order.  Streams may share suffixes: a segment
 * can hold concatenated sub-streams, and a final command's
 * parameters can run into the following 0xFFFF/next segment
 * (e.g. a lone 0xA3FF colour command).
 *   spawner (directory-referenced): EffectSpawnerRecord list
 *     to 0xFFFF.  Interpreter gameTickEffectSpawner, setup
 *     gameSpawnEffect: delay = cmd & 0x7FF, flag cmd & 0x1000,
 *     mode cmd & 0xE000; frame_off/motion_off are u16 offsets
 *     into the registry base body, handed to the spawned object
 *     (gameAllocEffectObject) as its frame/motion streams.
 *   frame (gameStepEffectObjectFrameStream): cmd < 0x8000 is frame = cmd>>8,
 *     delay = cmd & 0xFF; 0x900N loops back N u16s; 0xA3xx is a
 *     colour command with 2 parameter u16s; 0xB3xx sets a byte
 *     field; other 0x8xxx sub-ops are interpreter no-ops;
 *     0xFFFF ends the stream.
 *   motion (matched gameStepEffectObjectMotionStream): 0x0000/0xFFFF end the
 *     stream; cmd & 0x8000 jumps back cmd & 0xFFF u16s; else
 *     delay = cmd & 0xFFF with s16 parameter groups in flag
 *     order 0x1000: 3, 0x2000: 4, 0x4000: 3.
 *
 * Extra extents (9 of the 32; directory key 0x416-0x41E, type
 * 0x0E00-0x0E09, body_off 0): body is a 384-entry u16 offset
 * table, a zero separator, looping frame sub-streams each
 * ending 0x900N with N its length (every table value is a
 * sub-stream start), then zero pad.  Matched gameSpawnExtraExtentEffectObject
 * hands the body to a spawned object; what indexes the 384
 * entries is not proven.
 */
#ifndef FD_EFFECT_CHUNKS_H
#define FD_EFFECT_CHUNKS_H

#include "types.h" /* u8/u16/u32/s16, FD_STATIC_ASSERT */

/* One directory triple in an extent header. */
typedef struct EffectDirEntry {
    u16 key;        /* 0x8000 alias, 0x6000 side bits, else id */
    u16 body_off;   /* u16 offset into body; alias: new key */
    u16 type;       /* resource group/index, see above */
} EffectDirEntry;
FD_STATIC_ASSERT(fd_assert_effect_dir_entry_size,
                 sizeof(EffectDirEntry) == 6);

/* Extent header: header_len == 2 + 3*k, then k directory
 * entries, then a 0xFFFF terminator word, then the body. */
typedef struct EffectChunkHeader {
    u16 header_len; /* in u16 units, includes terminator */
    EffectDirEntry entries[1]; /* k entries, then 0xFFFF */
} EffectChunkHeader;

/* One spawner-stream record. */
typedef struct EffectSpawnerRecord {
    u16 cmd;        /* delay cmd&0x7FF, flag 0x1000, mode 0xE000 */
    u16 frame_off;  /* u16 offset into registry base body */
    u16 motion_off; /* u16 offset into registry base body */
} EffectSpawnerRecord;
FD_STATIC_ASSERT(fd_assert_effect_spawner_record_size,
                 sizeof(EffectSpawnerRecord) == 6);

/* One 16 B registry entry (D_8020A7D4.., capacity 0xAA). */
typedef struct EffectRegistryEntry {
    u16 key;        /* +0x0, key & 0x7FFF at registration */
    u16 type;       /* +0x2, type|0x8000, adjusted at load */
    u32 stream;     /* +0x4, u16 * spawner stream (first extent) */
    u32 base;       /* +0x8, u16 * body base (later extent) */
    u32 handle;     /* +0xC, resource handle, 0 at registration */
} EffectRegistryEntry;
FD_STATIC_ASSERT(fd_assert_effect_registry_entry_size,
                 sizeof(EffectRegistryEntry) == 16);

#define EFFECT_PAIR_TABLE_ROM 0x987C8
#define EFFECT_PAIR_TABLE_ENTRIES 35
#define EFFECT_EXTENT_COUNT 32
#define EFFECT_TOTAL_BYTES 23824
#define EFFECT_REGION_START 0x866970
#define EFFECT_REGION_END 0x86C680
#define EFFECT_REGISTRY_CAPACITY 0xAA
#define EFFECT_EXTRA_TABLE_LEN 384
#define EFFECT_ALIAS_KEY 0x8016
#define EFFECT_STREAM_END 0xFFFF

typedef enum EffectKind {
    EFFECT_KIND_EFFECT = 0, /* directory + spawner/frame/motion */
    EFFECT_KIND_EXTRA = 1   /* 384-entry table + frame loops */
} EffectKind;

/* Generated extent inventory (generated/effect_chunks.inc.c).
 * words are the extent's u16 contents in ROM order; the
 * structured source form is generated/effect_chunks.json. */
typedef struct EffectExtentInfo {
    u32 rom_start;
    u32 rom_end;
    EffectKind kind;
    u16 directory_count;
    const u16 *words;
    u16 word_count;
} EffectExtentInfo;

extern const EffectExtentInfo effect_extents[EFFECT_EXTENT_COUNT];

/* Pair-table entry -> index into effect_extents, or -1 for the
 * empty entries 0 and 34.  Entry 10 repeats entry 22.  The
 * consumer indexes pair (loader_index + 1). */
extern const s16 effect_pair_table[EFFECT_PAIR_TABLE_ENTRIES];

#endif /* FD_EFFECT_CHUNKS_H */
