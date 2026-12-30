/* Flying Dragon (N64 USA) -- asset-directory pair tables + audio bank
 * descriptors, wave 186 w3.  Proposal only (not yet integrated).
 *
 * RomRange (u32 start/end ROM offsets, start==end or 0/0 = empty) is
 * defined in include/data_segments.h (wave 184); every pair table below
 * is an array of RomRange.  Consumer-confirmed stride-8 tables:
 * gameLayerChunkTableA (ROM 0x92164), gameLayerChunkTableB (0x922A0), D_8012907C (0x93C7C),
 * gameModelChunkTableA (0x94F30), D_8012CF48 (0x97B48), gameTextArchiveTable (0x97CE4),
 * D_803528E4 (ov1 ROM 0xE66E4) -- all indexed [i][0]/[i][1] or .unk0/.unk4
 * with size = end - start passed to the DMA loader gameLzDecompress.
 * The remaining extents are maximal pair-valid runs (see README for the
 * discovery criteria); their table bases/consumers are not all identified
 * and a maximal run may contain several sub-tables separated by empty
 * pairs.  Byte reproduction does not depend on that subdivision.
 */
#ifndef FD_ASSET_DIRECTORY_H
#define FD_ASSET_DIRECTORY_H

#include "types.h"
#include "data_segments.h" /* RomRange */

/* ------------------------------------------------- audio bank directory */
/* Main .data ROM 0x94264-0x943F4 (VRAM D_80129664), 400 bytes.
 * 32 stride-12 bank descriptors followed by the 16-byte music descriptor
 * D_801297E4 (ROM 0x943E4).  Consumer gameLoadSoundBankEntry indexes
 * D_80129664[arg1] with stride 12: DMAs bank_start..bank_end via
 * gameRomDmaRead, then calls alBnkfNew func_80109934(loaded, pool_base),
 * which adds pool_base to every ADPCM wavetable sample_base
 * (src/tu/bank.c func_80109830).  For all 32 SFX entries
 * pool_base == bank_end: the sample pool immediately follows the bank
 * metadata.  Entry 16 duplicates entry 15 exactly (same bank/pool), so
 * the 32 entries name 31 distinct SFX banks; with the music bank that
 * is all 32 B1 banks in the ROM.  This supersedes the wave-184 reading
 * of ROM 0x94358-0x943F4 as 17 RomRange pairs + data_start: those bytes
 * are entries 20-31 plus the music descriptor, misphased. */
typedef struct BankDescriptor {
    u32 bank_start;     /* ROM offset of B1 bank metadata */
    u32 bank_end;       /* ROM offset, metadata extent end (16-aligned) */
    u32 pool_base;      /* ROM offset of ADPCM sample pool == bank_end */
} BankDescriptor;       /* 12 bytes */
FD_STATIC_ASSERT(fd_assert_bank_desc_size, sizeof(BankDescriptor) == 12);

#define FD_BANK_DESCRIPTOR_COUNT 32

/* Music descriptor D_801297E4, indexed [arg0] by gameInitMusicPlayer (arg0 = 0
 * at the only call site).  Same first two fields as BankDescriptor, but
 * the third word is the S1 sequence file and a fourth word carries the
 * music sample-pool base (== bank_end), passed to alBnkfNew. */
typedef struct MusicBankDescriptor {
    u32 bank_start;     /* 0xAE3100 music B1 bank metadata */
    u32 bank_end;       /* 0xAE9250 */
    u32 seq_start;      /* 0x925C40 S1 sequence file */
    u32 pool_base;      /* 0xAE9250 music ADPCM sample pool */
} MusicBankDescriptor;  /* 16 bytes */
FD_STATIC_ASSERT(fd_assert_music_bank_desc_size,
                 sizeof(MusicBankDescriptor) == 16);

typedef struct AudioBankDirectory {
    BankDescriptor bank[FD_BANK_DESCRIPTOR_COUNT];
    MusicBankDescriptor music;
} AudioBankDirectory;   /* 400 bytes */
FD_STATIC_ASSERT(fd_assert_audio_bank_dir_size,
                 sizeof(AudioBankDirectory) == 400);

#endif /* FD_ASSET_DIRECTORY_H */
