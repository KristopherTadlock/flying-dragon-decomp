/* Flying Dragon (N64 USA) -- typed data-segment definitions, wave 184 w4.
 *
 * Proposal only (not yet integrated): file-format structs for the segments
 * that tools/gen_data_segments.py extracts from baserom.z64 into structured
 * data and re-serializes byte-identically.  All multi-byte fields are
 * big-endian in ROM; on the MIPS target these structs are the in-RAM layout
 * as well.  Cross-references inside B1 banks are file-relative byte offsets
 * in ROM (relocated in place by alBnkfNew at load); the generated source
 * form replaces them with object indices (see README.md).
 *
 * Sizes verified against every instance in the ROM (see README.md):
 * 348 envelopes, 450 keymaps, 451 sounds, 444 wavetables, 444 ADPCM books,
 * 62 ADPCM loops, 82 instruments, 32 banks, 53 sequences, 25 credits lines.
 */
#ifndef FD_DATA_SEGMENTS_H
#define FD_DATA_SEGMENTS_H

#include "types.h" /* s8/u8/s16/u16/s32/u32, FD_STATIC_ASSERT */

/* ---------------------------------------------------------------- credits */
/* .data ROM 0x93EA0 (VRAM 0x801292A0), 25 lines; pointer array ROM 0x93F68
 * (VRAM 0x80129368), 26 entries, NULL-terminated, order[i] = &lines[i];
 * string literals ROM 0x9F7E0-0x9F950, NUL-terminated, zero-padded to
 * 4-byte alignment.  Consumer gameCreditsEmitLines (docs/credits-descriptor.md). */
typedef struct CreditsLine {
    u8 spawn_tick;      /* +0x0 schedule tick, strictly increasing */
    u8 x;               /* +0x1 text column passed to gameDrawGlyphStream */
    u16 pad;            /* +0x2 always 0 */
    const char *text;   /* +0x4 */
} CreditsLine;          /* 8 bytes on target */
#ifdef __mips__
FD_STATIC_ASSERT(fd_assert_credits_line_size, sizeof(CreditsLine) == 8);
#endif

/* ------------------------------------------------------- character names */
/* Overlay1 data ROM 0xE5388: 21 fixed-width slots, space-padded, no NUL.
 * Slots 9-18 are all spaces; slot 20 is the final boss. */
#define FD_CHAR_NAME_COUNT 21
#define FD_CHAR_NAME_WIDTH 10
typedef char CharNameTable[FD_CHAR_NAME_COUNT][FD_CHAR_NAME_WIDTH];
FD_STATIC_ASSERT(fd_assert_char_names_size, sizeof(CharNameTable) == 210);

/* -------------------------------------------------------- audio directory */
/* Main .data ROM 0x94358-0x943F4.  17 ROM start/end pairs (empty pair,
 * B1 bank pair, sample/sequence pair, repeating), then one u32 and the
 * music descriptor D_801297E4 (ROM 0x943E4, matched gameInitMusicPlayer).
 * Ambiguity: {data_start, descriptor.bank_start} also reads as an 18th
 * pair (0x98E970, 0xAE3100) completing a 6th group; the descriptor symbol
 * is authoritative from matched code, so the non-overlapping reading below
 * is used for serialization.  No code reference to the pair-table base
 * (VRAM 0x80129758) was found in src/ or symbol_addrs.txt. */
typedef struct RomRange {
    u32 start;          /* ROM offset */
    u32 end;            /* ROM offset, >= start; start == end = empty */
} RomRange;             /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_rom_range_size, sizeof(RomRange) == 8);

typedef struct MusicDescriptor {    /* D_801297E4, indexed [arg0], arg0 = 0 */
    u32 bank_start;     /* 0xAE3100 music B1 bank metadata */
    u32 bank_end;       /* 0xAE9250 */
    u32 seq_start;      /* 0x925C40 S1 sequence file */
    u32 sample_base;    /* 0xAE9250 music sample pool (doc's "seq_end") */
} MusicDescriptor;      /* 16 bytes */
FD_STATIC_ASSERT(fd_assert_music_desc_size, sizeof(MusicDescriptor) == 16);

typedef struct AudioDirectory {
    RomRange pair[17];
    u32 data_start;     /* 0x98E970; see ambiguity note above */
    MusicDescriptor music;
} AudioDirectory;       /* 156 bytes */
FD_STATIC_ASSERT(fd_assert_audio_dir_size, sizeof(AudioDirectory) == 156);

/* ---------------------------------------------------------- S1 seq file */
/* ROM 0x925C40, found by descriptor above; only the 428-byte header is
 * DMA'd by the loader, which adds seq_start to each offset in RAM.
 * Sequence bodies are ALCSeq (compressed MIDI) blobs; only their 0x44-byte
 * headers are typed here, track data remains opaque. */
typedef struct SeqEntry {
    u32 offset;         /* from S1 file start */
    u32 len;
} SeqEntry;             /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_seq_entry_size, sizeof(SeqEntry) == 8);

typedef struct SeqFileHeader {
    s16 magic;          /* 0x5331 'S1' */
    s16 seq_count;      /* 53 */
    SeqEntry seq[53];   /* seq[0].offset == sizeof(SeqFileHeader) == 428 */
} SeqFileHeader;        /* 428 bytes */
FD_STATIC_ASSERT(fd_assert_seq_file_size, sizeof(SeqFileHeader) == 428);

typedef struct AlcSeqHeader {
    u32 track_offset[16]; /* from sequence start; 0 = unused track,
                             track 0 always at 0x44, nonzero ascending */
    u32 division;         /* +0x40, always 480 */
} AlcSeqHeader;           /* 0x44 bytes */
FD_STATIC_ASSERT(fd_assert_alcseq_size, sizeof(AlcSeqHeader) == 0x44);

/* ------------------------------------------------------------- B1 banks */
/* 32 bank files in the bin pool (scan: 'B1', count 1; exactly 32 hits).
 * Metadata extent = bank_offset + sizeof(Bank) + 4*inst_count, zero-padded
 * to 16.  Every object below is 8-aligned, objects tile the extent with no
 * gaps or overlaps, and layout order is first-reference order of the
 * traversal env,keymap,sound,wavetable,loop,book per sound, instrument
 * after its sounds, bank last -- for 30/32 banks; 0x952FE0 and the music
 * bank 0xAE3100 deviate, so generated data carries explicit layout order.
 * Sample data itself is NOT in the metadata extent (pool base supplied by
 * the loading descriptor; proven only for 0xAE3100 and 0x952FE0). */
typedef struct BankFile {
    s16 magic;          /* 0x4231 'B1' */
    s16 bank_count;     /* always 1 */
    u32 bank_offset[1]; /* file-relative */
} BankFile;             /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_bank_file_size, sizeof(BankFile) == 8);

typedef struct Bank {
    s16 inst_count;     /* 1 (x31 SFX banks) or 120 (music bank) */
    u8 flags;           /* always 0 in ROM */
    u8 pad;             /* always 0 */
    s32 sample_rate;    /* 44100, music bank 22050 */
    u32 perc_inst_offset; /* file-relative, 0 except music bank */
    u32 inst_offset[1]; /* inst_count entries, 0 = empty slot (70 in music) */
} Bank;                 /* 12 + 4*inst_count bytes */
FD_STATIC_ASSERT(fd_assert_bank_size, sizeof(Bank) == 16);

typedef struct Instrument {
    u8 volume, pan, priority, flags;    /* flags bit0 = relocated */
    u8 trem_type, trem_rate, trem_depth, trem_delay;
    u8 vib_type, vib_rate, vib_depth, vib_delay;
    s16 bend_range;
    s16 sound_count;
    u32 sound_offset[1]; /* sound_count entries; object padded to 8 */
} Instrument;            /* 16 + 4*sound_count, padded to 8 */
FD_STATIC_ASSERT(fd_assert_instrument_size, sizeof(Instrument) == 20);

typedef struct Envelope {   /* ALEnvelope */
    s32 attack_time;
    s32 decay_time;
    s32 release_time;
    u8 attack_volume;
    u8 decay_volume;
    u8 pad[2];              /* always 0 */
} Envelope;                 /* 16 bytes */
FD_STATIC_ASSERT(fd_assert_envelope_size, sizeof(Envelope) == 16);

typedef struct KeyMap {     /* ALKeyMap */
    u8 velocity_min;        /* always 0 */
    u8 velocity_max;        /* always 127 */
    u8 key_min;
    u8 key_max;
    u8 key_base;
    u8 detune;              /* always 0 */
    u8 pad[2];              /* always 0 */
} KeyMap;                   /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_keymap_size, sizeof(KeyMap) == 8);

typedef struct Sound {
    u32 env_offset;
    u32 keymap_offset;
    u32 wavetable_offset;
    u8 sample_volume;
    u8 sample_pan;
    u8 flags;               /* bit0 = relocated */
    u8 pad;                 /* always 0 */
} Sound;                    /* 16 bytes */
FD_STATIC_ASSERT(fd_assert_sound_size, sizeof(Sound) == 16);

typedef struct WaveTable {
    u32 sample_base;        /* += sample-pool ROM base at load */
    s32 sample_len;
    u8 type;                /* always 0 = ADPCM */
    u8 flags;               /* bit0 = relocated */
    u8 pad[2];              /* always 0 */
    u32 loop_offset;        /* 0 = no loop (62/444 wavetables have one) */
    u32 book_offset;        /* always present */
    u32 pad2;               /* always 0; object is 24 bytes, not 20 */
} WaveTable;                /* 24 bytes */
FD_STATIC_ASSERT(fd_assert_wavetable_size, sizeof(WaveTable) == 24);

typedef struct AdpcmLoop {  /* ALADPCMloop */
    u32 start;
    u32 end;
    s32 count;              /* always -1 (loop forever) */
    s16 state[16];
    u32 pad;                /* always 0; object is 48 bytes, not 44 */
} AdpcmLoop;                /* 48 bytes */
FD_STATIC_ASSERT(fd_assert_loop_size, sizeof(AdpcmLoop) == 48);

typedef struct AdpcmBook {  /* ALADPCMBook */
    s32 order;              /* always 2 */
    s32 npredictors;        /* always 4 */
    s16 book[64];           /* order*npredictors*8 coefficients */
    u8 pad[8];              /* always 0; object is 144 bytes, not 136 */
} AdpcmBook;                /* 144 bytes */
FD_STATIC_ASSERT(fd_assert_book_size, sizeof(AdpcmBook) == 144);

#endif /* FD_DATA_SEGMENTS_H */
