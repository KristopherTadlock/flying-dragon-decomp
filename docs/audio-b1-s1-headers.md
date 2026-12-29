# Audio B1/S1 chunk headers — decoded (wave-183 w5)

HEAD `38fcd0f`, read-only. Full per-chunk data: `proposals/audio-chunks.json`;
reproduce via `harness/analyze.py`. Semantics are taken from the matched
bank TU (`src/tu/bank.c`, `func_80109934` = `alBnkfNew`) and the S1 loader
(`func_800AB6E4` + `func_80109A38`), then validated against every chunk.

## S1 sequence file — one, at ROM `0x925C40`

```c
struct SeqFile {              /* 'S1', only the 428 B header is DMA'd */
    s16 magic;                /* 0x5331 */
    s16 seq_count;            /* 53 */
    struct { u32 offset; u32 len; } seq[53];  /* offset from file start */
};
/* loader: seq[i].offset += seq_file_rom_start (0x925C40) in RAM */
```

- Header size `4 + 53*8 = 428 = seq[0].offset` exactly. Sequences are
  packed in order with 0–3 B alignment gaps; lengths 331–10,367 B;
  file ends `0x952FDC`, 4 B pad, then the B1 bank at `0x952FE0`.
- Each sequence is a compressed-MIDI (ALCSeq) blob with a 0x44-byte
  header: `u32 track_offset[16]` (track 0 always at `0x44`, unused
  tracks 0, 4–12 tracks used) followed by `u32 division = 480` at
  `+0x40`. All 53 headers validate: every nonzero track offset < len.
  Track data is delta-time MIDI-like bytes (not decoded further here).

## B1 bank files — 32 in the bin pool, all `bank_count = 1`

```c
struct BankFile {             /* 'B1'; metadata only, samples are elsewhere */
    s16 magic;                /* 0x4231 */
    s16 bank_count;           /* 1 in all 32 */
    u32 bank_offset[1];       /* file-relative, points near end of metadata */
};
struct Bank {                 /* at bank_offset */
    s16 inst_count; u8 flags; u8 pad;
    s32 sample_rate;          /* 44100 x31, 22050 x1 (music bank) */
    u32 perc_inst_offset;     /* 0 except music bank */
    u32 inst_offset[inst_count];   /* file-relative, 0 = empty slot */
};
struct Instrument {           /* 16 B + sound offsets */
    u8 volume, pan, priority, flags;  /* flags bit0 = already relocated */
    u8 trem_type, trem_rate, trem_depth, trem_delay;
    u8 vib_type, vib_rate, vib_depth, vib_delay;
    s16 bend_range; s16 sound_count;
    u32 sound_offset[sound_count];
};
struct Sound {                /* 16 B */
    u32 env_offset, keymap_offset, wavetable_offset;
    u8 sample_volume, sample_pan, flags, pad;
};
struct WaveTable {            /* 20 B, all type 0 = ADPCM */
    u32 sample_base;          /* += sample-pool ROM base at load */
    s32 sample_len;
    u8 type; u8 flags; u8 pad[2];     /* flags bit0 = already relocated */
    u32 loop_offset;          /* 0 if no loop (62/579 have one) */
    u32 book_offset;          /* ADPCM codebook, always present */
};
```

Validation over all 32 banks: 151 instrument slots (70 empty, all in the
music bank), 579 sounds / 579 wavetables, every instrument/sound/
envelope/keymap/wavetable/loop/book offset lands inside the metadata
extent `[8, bank_offset + 12 + 4*inst_count)`. Metadata chunk size in
the asset directory is that extent rounded up to 16 with at least one
pad byte (verified on all 6 banks present in the `0x94358` pair table,
e.g. `0x952FE0`: meta end `0x2488`, chunk `0x2490`; `0x9B3E00`: meta
`0x2B0`, chunk `0x2C0`).

## The two banks whose sample pools are proven

| bank ROM | inst / sounds | rate | sample pool | pool size vs max(base+len) |
|---|---|---|---|---|
| `0xAE3100` (music, descriptor `D_801297E4`) | 120 slots, 50 used + percussion (35 sounds), 109 total | 22050 | `0xAE9250–0xB93EF0` (descriptor `seq_end`, end of bin pool) | slack 12 B |
| `0x952FE0` | 1 / 45 | 44100 | `0x955470–0x982170` (next pair-table chunk) | slack 14 B |

The remaining 30 banks are single-instrument SFX banks (5–24 sounds,
44100 Hz). Only 4 of them appear in the `0x94358` pair table
(`0x9B3E00`, `0x9D23A0`, `0x9F60D0`, `0xA19A30`, plus `0x98DDA0` whose
following chunk is the huge S1-range pair); their following chunks are
far larger than `max(base+len)`, so the sample-base for SFX banks is
**not** simply the following chunk start — it is presumably supplied by
whatever descriptor loads each bank (character/stage descriptors), and
pinning it down is the next step. One wavetable has `len = 0`, 47 have
`base = 0` (first sample in pool or silent placeholder).

## Descriptor recap (from wave182, confirmed by parsing)

`D_801297E4` = `{bank_start=0xAE3100, bank_end=0xAE9250,
seq_start=0x925C40, seq_end=0xAE9250}`; `func_800AB7E0` DMAs the bank
metadata, passes `seq_end` as the sample-pool base to `alBnkfNew`, and
the S1 header DMA/relocation uses `seq_start`. Note `seq_end` is a
misnomer in the old reading: it is the music sample-pool base, and the
S1 file itself ends at `0x952FDC`, well before it.
