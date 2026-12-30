/* Flying Dragon (N64 USA) - VADPCM sample pools, wave 197 w3.
 *
 * The 32 B1 banks in ROM 0x952FE0-0xB93EF0 (metadata converted in
 * wave 184, include/data_segments.h) each own the sample pool that
 * immediately follows the bank metadata (pool_base == bank_end,
 * wave 186). Every wavetable is type 0 (ADPCM) with a codebook of
 * order 2 and 4 predictors.
 *
 * A sample is a sequence of 9-byte VADPCM frames:
 *   header byte = (scale << 4) | predictor, scale 0..12, predictor 0..3
 *   8 bytes     = 16 signed 4-bit residuals, high nibble first
 * Samples whose length is 1 mod 9 carry one trailing zero byte.
 * Sample bases are 8-aligned within the pool; inter-sample gaps are
 * zero bytes. The structured form below therefore regenerates every
 * pool byte: frames repacked, trailing zero and gaps as zeros.
 */
#ifndef FD_ADPCM_POOLS_H
#define FD_ADPCM_POOLS_H

#include "types.h"

typedef struct AdpcmFrame {
    u8 scale;           /* 0..12 */
    u8 predictor;       /* 0..3, index into the wavetable codebook */
    s8 residual[16];    /* signed 4-bit values, -8..7 */
} AdpcmFrame;

typedef struct AdpcmSample {
    u32 base;                   /* offset from pool start, 8-aligned */
    s32 len;                    /* 9 * frame count, plus 1 if trailing_zero */
    s32 rate;                   /* 44100 (SFX) or 22050 (music bank) */
    u8 trailing_zero;           /* one zero byte after the last frame */
    const AdpcmFrame *frames;   /* NULL iff len == 0 */
} AdpcmSample;

typedef struct AdpcmPool {
    u32 bank_rom;               /* B1 bank metadata start */
    u32 pool_rom;               /* == bank metadata end */
    u32 pool_end;               /* next bank start, or 0xB93EF0 (music) */
    s32 sample_count;
    const AdpcmSample *samples;
} AdpcmPool;

extern const AdpcmPool adpcm_pools[32];

FD_STATIC_ASSERT(adpcm_frame_size, sizeof(AdpcmFrame) == 18);

#endif
