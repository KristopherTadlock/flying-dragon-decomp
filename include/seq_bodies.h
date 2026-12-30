/* Flying Dragon (N64 USA) -- S1 sequence track bodies, wave 185 w3.
 *
 * Proposal only (not yet integrated): structured form of the 53 sequence
 * bodies in the S1 file at ROM 0x925C40, extracted by
 * tools/gen_seq_bodies.py into generated/ (gitignored) and re-serialized
 * byte-identically.  The 0x44-byte sequence headers are AlcSeqHeader in
 * data_segments.h (wave 184); this header types what follows them.
 *
 * Correction to earlier docs: the format is ALSeq, not ALCSeq.  The
 * player is created by alSeqpNew-like alSeqpNew (matched
 * gameInitMusicPlayer) and sequences are started with alSeqNew func_8010A05C
 * (matched gameStartLoadedSequence).  Grammar, from __alSeqNextEvent
 * __alSeqNextEvent / __alSeqGetVarLen __alSeqGetVarLen / __alSeqGetByte
 * func_80109C40:
 *
 *   track   := (delta_vlq event)*  -- delta precedes every event,
 *              including the first and the end-of-track.
 *   event   := channel | FF 51 tempo24 | FF 2E 00 FF (loop start)
 *            | FF 2D payload6 (loop end) | FF 2F (end of track)
 *   channel := [status] data1 [data2] [duration_vlq]
 *              status omitted = running status (cleared by any FF meta);
 *              data2 absent for 0xC0/0xD0; duration present only for
 *              note-on 0x90 (no note-offs in this data: statuses seen
 *              are 0x90/0xB0/0xC0/0xE0 only).
 *   payload6 (loop end) is read raw from curPtr, not through GetByte:
 *              {u8 count_init, u8 count_work, u32 jump_offset BE};
 *              count_work decrements in RAM per loop, 0xFF = forever
 *              (all 267 loop-ends here are FF/FF), jump target is
 *              (payload_end - jump_offset) in the sequence blob.
 *
 * Byte-stream compression (__alSeqGetByte): every expanded-stream byte
 * is fetched through a backreference layer.  In the raw track bytes,
 * FE <offset u16 BE> <count u8> replays <count> raw bytes from
 * (marker_pos - offset) in the sequence blob -- possibly an earlier
 * track -- and FE FE is a literal FE.  The generated form therefore
 * carries, per track, the event list plus SeqBackref directives and
 * escape positions in expanded-stream coordinates; the serializer
 * expands events, then applies directives to rebuild the raw bytes.
 * Census: 402 tracks, 76,932 events, 16,153 backrefs (2,151 reaching
 * before their own track, none into the header), 6 escapes,
 * 354,159 expanded bytes from 181,130 raw track bytes.
 */
#ifndef FD_SEQ_BODIES_H
#define FD_SEQ_BODIES_H

#include "types.h" /* s8/u8/s16/u16/s32/u32, FD_STATIC_ASSERT */

#define FD_SEQ_EVENT_CHANNEL   0
#define FD_SEQ_EVENT_TEMPO     1 /* value = tempo, microseconds/quarter */
#define FD_SEQ_EVENT_LOOPSTART 2 /* payload 00 FF regenerated */
#define FD_SEQ_EVENT_LOOPEND   3 /* value = jump_offset; counts FF FF */
#define FD_SEQ_EVENT_END       4

/* One structured event.  This is the generated source form, not an
 * in-ROM layout.  data2 == 0xFF means absent (0xC0/0xD0); value is the
 * note duration for channel note-ons (0 otherwise). */
typedef struct SeqEvent {
    u32 delta;           /* ticks since previous event (division 480) */
    u32 value;           /* duration / tempo / jump_offset, by kind */
    u8 kind;             /* FD_SEQ_EVENT_* */
    u8 status;           /* channel status, or 0xFF for meta kinds */
    u8 data1;
    u8 data2;            /* 0xFF = absent */
    u8 explicit_status;  /* 1 = status byte present, 0 = running */
    u8 pad[3];
} SeqEvent;              /* 16 bytes */
FD_STATIC_ASSERT(fd_assert_seq_event_size, sizeof(SeqEvent) == 16);

/* Backreference directive in expanded-stream coordinates: at
 * expanded_pos, the next count expanded bytes are replaced in the raw
 * stream by FE, offset (u16 BE), count; they must equal the sequence
 * bytes at (marker_pos - offset). */
typedef struct SeqBackref {
    u32 expanded_pos;
    u16 offset;
    u8 count;
} SeqBackref;            /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_seq_backref_size, sizeof(SeqBackref) == 8);

#endif /* FD_SEQ_BODIES_H */
