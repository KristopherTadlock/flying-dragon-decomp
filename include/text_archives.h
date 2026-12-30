/* Flying Dragon (N64 USA) -- nested text archives, wave 191 w3.
 * Suggested integration: include/text_archives.h alongside
 * include/charset_font.h (wave 188, LzToken and the glyph codes).
 * See docs/data-text-archives.md.
 *
 * FORMAT (consumer gameLoadTextArchiveStream).
 * The directory gameTextArchiveTable (ROM 0x97CE4, 12 entries) holds
 * {rom_start, rom_end} pairs.  An outer archive is not itself
 * compressed: it is DMA'd raw and begins with an inner pair table
 * of {offset, size} u32 BE pairs, offset relative to the archive
 * start; the first offset is the table size in bytes and the
 * inner streams tile consecutively from there.  Each inner extent
 * is one headerless-LZ stream (gameLzDecompress, wave 188)
 * decompressing to a u16 BE glyph-code stream.  6-14 zero slack
 * bytes follow the last inner stream, to the directory-given end.
 * The 12 archives tile ROM 0x4A3830-0x4CEA70 contiguously;
 * directory order is not ROM order (archive 7 sits between 9
 * and 10).  gameSetTextArchiveStream maps its selector through
 * D_8012D144 to a directory index and passes the low 14 bits of
 * its code argument as the inner stream index.
 *
 * INNER CODES.  Glyph codes are {palette, index} as in wave 188
 * (palette 0, index <= 0x1C3 in every archive stream).  The
 * typewriter interpreter gameInterpretTextStream intercepts escapes before
 * the drawer (jump tables jtbl_801359DC, 0xFF41-0xFF80, and
 * jtbl_801359A0, 0xFFF0-0xFFFE):
 * Escape handlers are inline in the interpreter (wave192, read
 * from the jump tables; this corrects the wave191 0xFF70 entry):
 *   0xFFF9/FFFA space / wide space (drawer fallthrough)
 *   0xFFFD next row: cursor y += 2, cursor x = entry x
 *   0xFFFE clear the rect, cursor back to entry (x, y)
 *   0xFFFB wait for input (gameDrawBlinkingCursor; on pad input
 *          clear the rect and reset the cursor, else re-read it)
 *   0xFFFC end of stream (exactly one, last, in all 1,818)
 *   0xFF80 pop a spliced stream (gameTextSpliceDepth--, restore
 *          gameTextStreamPtr from gameTextSpliceReturnStack)
 *   0xFF61/FF62 gameTextPaletteMask := 0x8000 / 0x9000
 *   0xFF63 gameTextPaletteMask := gameTextPaletteSaved
 *   0xFF70 splice gameFormatNumberGlyphs(gameTextNumberValue,
 *          gameTextNumberWidth, gameTextNumberFlags) -- a preset
 *          number, NOT an item name
 *   0xFFF0 splice archive 5 stream gameTextSubstIndexA (item name)
 *   0xFFF3 splice archive 5 stream gameTextSubstIndexB (2nd item)
 *   0xFF71 splice the 6-glyph player name (gameCopyPlayerNameGlyphs)
 *   0xFF72 splice gameLookupGlyphEntry(gameTextSubstIndexA)
 *   0xFF73 numeric substitution; one parameter code follows
 *          (values 0-5, 7-10 in the data; value looked up via
 *          D_8012CDE indexed by D_8020C038/D_8020C288-ish state and
 *          gameTextSubstIndexA, formatted width 3 flags 1 by
 *          gameFormatNumberGlyphs)
 *   0xFF75/FF76 splice archive 0 stream gameTextSubstIndexA/B
 *   0xFF41/FF4F/FF50/FF51 gameStopAllSounds, gameLoadSoundBank(2,
 *          table byte), gamePlaySound(code & 0xFF)
 *   0xFFF1 gamePlaySound(next code); 0xFFF2 skip two parameter
 *          codes (semantics unproven); 0xFF60 no-op
 * Splices push the return pointer on gameTextSpliceReturnStack
 * and copy into 0x200-byte buffers at D_80209710[depth]; spliced
 * streams end in 0xFF80 (gameCopyTextArchiveStream appends it),
 * which never occurs in the archive data.  Entry also returns
 * done at once when the pad state gamePadHeld has bits
 * 0x10001000 set and the last argument is non-negative.
 */
#ifndef FD_TEXT_ARCHIVES_H
#define FD_TEXT_ARCHIVES_H

#include "charset_font.h" /* LzToken, FD_GLYPH_* */

#define FD_TEXT_WAIT            0xFFFB
#define FD_TEXT_PALETTE8        0xFF61
#define FD_TEXT_PALETTE9        0xFF62
#define FD_TEXT_PALETTE_RESTORE 0xFF63
#define FD_TEXT_NUMBER_PRESET   0xFF70 /* wave192: was mislabelled item name */
#define FD_TEXT_ITEM_NAME       0xFFF0
#define FD_TEXT_ITEM_NAME2      0xFFF3
#define FD_TEXT_PLAYER_NAME     0xFF71
#define FD_TEXT_NUMBER          0xFF73 /* + 1 parameter code */
#define FD_TEXT_ESC_FFF2        0xFFF2 /* + 2 parameter codes */

/* Directory entry D_8012D0E4[i]: ROM extent of archive i. */
typedef struct TextArchiveEntry {
    u32 rom_start;
    u32 rom_end;
} TextArchiveEntry;

/* Inner pair-table entry at the head of an archive: the LZ stream
 * for one glyph-code stream, offset from the archive start. */
typedef struct TextStreamEntry {
    u32 offset;
    u32 size;           /* compressed bytes, incl. zero trailing */
} TextStreamEntry;

/* Summary of one converted archive, as emitted in
 * generated/text_archives.inc.c. */
typedef struct TextArchiveInfo {
    u32 rom;
    u32 end;
    u16 stream_count;
    u8 slack_bytes;     /* zero bytes after the last inner stream */
} TextArchiveInfo;

/* Summary of one converted inner stream. */
typedef struct TextStreamInfo {
    u8 archive;
    u16 index;
    u32 offset;         /* from archive start */
    u32 size;           /* compressed bytes */
    u32 declared_size;  /* decompressed bytes (LZ header) */
    u32 token_count;    /* excluding any extra token */
    u16 code_count;     /* structured codes, params folded in */
} TextStreamInfo;

#endif /* FD_TEXT_ARCHIVES_H */
