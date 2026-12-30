#!/usr/bin/env python3
"""Flying Dragon data extraction step 3 (wave 185 w3): sequence track bodies.

Converts the 53 S1 sequence bodies (track data only; the 0x44-byte headers
were converted in wave 184) into structured musical events plus explicit
byte-stream compression directives, then proves the structured data alone
reproduces the exact ROM bytes of every sequence blob.

Format, derived from the matched/identified player code (this is ALSeq,
not ALCSeq as earlier docs guessed: gameInitMusicPlayer creates the player with
alSeqpNew-like func_801096C0, gameStartLoadedSequence calls alSeqNew func_8010A05C):

  __alSeqGetByte   func_80109C40  every stream byte goes through here.
                   0xFE <off_hi> <off_lo> <count> is a backreference: the
                   next <count> bytes are replayed raw from
                   (marker_pos - offset) in the sequence blob -- which may
                   be in an earlier track (2,151 of 16,153 backrefs).
                   0xFE 0xFE is an escaped literal 0xFE (6 occurrences).
  __alSeqGetVarLen func_80109D04  standard MIDI VLQ over GetByte.
  __alSeqNextEvent func_80109D64  per track: [delta VLQ][event] repeated.
                   Channel event: status (or running status), data1,
                   data2 unless 0xC0/0xD0, plus a duration VLQ for
                   note-on (0x90) -- there are no note-offs.
                   FF 51 + 3-byte tempo; FF 2E + 2 bytes loop-start
                   (always 00 FF here); FF 2F end-of-track;
                   FF 2D loop-end, whose 6-byte payload
                   {count_init, count_work, jump_offset u32 BE} is read
                   raw from curPtr, NOT through GetByte, and mutates
                   count_work in RAM (0xFF = loop forever; all 267
                   loop-ends here are FF/FF).  One-pass parse falls
                   through the payload to the final delta + FF 2F.

Structured form (JSON, canonical; C emitted from the same data):
  events    [delta, status, data1, data2, duration, explicit_status]
            for channel events (data2/duration = -1 when absent), or
            [delta, "tempo", value24] / [delta, "loopstart"] /
            [delta, "loopend", jump_offset] / [delta, "end"].
            Loop-start payload (00 FF) and loop-end counts (FF FF) are
            asserted constant on extraction and regenerated.
  backrefs  [expanded_pos, offset, count] -- at that position in the
            expanded (post-GetByte) stream, emit the FE marker instead
            of the next <count> expanded bytes, which must equal the
            already-reconstructed sequence bytes at marker_pos-offset.
  escapes   [expanded_pos] -- literal 0xFE, emitted as FE FE.

Serializer input is only the structured JSON: events -> expanded stream
(canonical VLQs; extraction asserts every ROM VLQ is canonical), then
backref/escape/loop-end-payload directives -> raw track bytes, tracks
assembled in offset order behind the structured 0x44 header (wave 184
form, included so each proof extent is a whole sequence blob; the new
bytes are the 181,130 track bytes).  No raw byte blobs anywhere.

Usage:
  gen_seq_bodies.py [--rom PATH] [--out DIR]           extract + emit
  gen_seq_bodies.py [--rom PATH] [--out DIR] --verify  re-serialize the
      previously extracted JSON (ROM read only for comparison); exit 1
      on any mismatch.

Everything under --out (default: ../generated) is derived from the ROM
and must stay gitignored.
"""
import argparse
import collections
import hashlib
import json
import os
import struct
import sys

EXPECTED_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"
SEQFILE_ROM = 0x925C40
SEQ_COUNT = 53
TRACKS = 16
HEADER_LEN = 0x44


class Rom:
    def __init__(self, path):
        self.data = open(path, "rb").read()
        sha1 = hashlib.sha1(self.data).hexdigest()
        assert sha1 == EXPECTED_SHA1, f"baserom sha1 {sha1} != {EXPECTED_SHA1}"

    def bytes(self, o, n):
        return self.data[o:o + n]


def vlq_encode(v):
    assert v >= 0
    out = [v & 0x7F]
    v >>= 7
    while v:
        out.append(0x80 | (v & 0x7F))
        v >>= 7
    return bytes(reversed(out))


# ---------------------------------------------------------------- extraction
class TrackReader:
    """__alSeqGetByte simulation over one sequence blob."""

    def __init__(self, blob, start):
        self.blob = blob
        self.p = start            # raw cursor (curPtr)
        self.loop_ptr = None      # backref replay cursor
        self.loop_count = 0
        self.expanded = bytearray()
        self.backrefs = []        # [expanded_pos, offset, count]
        self.escapes = []         # [expanded_pos]

    def getbyte(self):
        if self.loop_count:
            b = self.blob[self.loop_ptr]
            self.loop_ptr += 1
            self.loop_count -= 1
            self.expanded.append(b)
            return b
        b = self.blob[self.p]
        self.p += 1
        if b != 0xFE:
            self.expanded.append(b)
            return b
        a0 = self.blob[self.p]
        self.p += 1
        if a0 == 0xFE:
            self.escapes.append(len(self.expanded))
            self.expanded.append(0xFE)
            return 0xFE
        offset = (a0 << 8) | self.blob[self.p]
        count = self.blob[self.p + 1]
        self.p += 2
        assert count > 0 and offset > 0
        self.loop_ptr = self.p - 4 - offset
        assert self.loop_ptr >= HEADER_LEN, "backref into seq header"
        self.loop_count = count
        self.backrefs.append([len(self.expanded), offset, count])
        return self.getbyte()

    def varlen(self):
        start = len(self.expanded)
        v = self.getbyte()
        if v & 0x80:
            v &= 0x7F
            while True:
                b = self.getbyte()
                v = (v << 7) | (b & 0x7F)
                if not (b & 0x80):
                    break
        # canonical (minimal) VLQ, so the serializer can regenerate it
        assert len(self.expanded) - start == len(vlq_encode(v)), \
            ("non-canonical VLQ", v)
        return v


def extract_track(blob, start, end):
    t = TrackReader(blob, start)
    events = []
    running = 0
    delta = t.varlen()
    while True:
        b = t.getbyte()
        if b == 0xFF:
            typ = t.getbyte()
            running = 0
            if typ == 0x51:
                value = (t.getbyte() << 16) | (t.getbyte() << 8) | t.getbyte()
                events.append([delta, "tempo", value])
            elif typ == 0x2E:
                payload = [t.getbyte(), t.getbyte()]
                assert payload == [0x00, 0xFF], payload
                events.append([delta, "loopstart"])
            elif typ == 0x2D:
                assert t.loop_count == 0, "loop-end payload via replay"
                payload = blob[t.p:t.p + 6]
                assert payload[0] == 0xFF and payload[1] == 0xFF, payload.hex()
                jump_offset = struct.unpack_from(">I", payload, 2)[0]
                target = t.p + 6 - jump_offset
                assert HEADER_LEN <= target < t.p, ("loop target", target)
                t.p += 6
                events.append([delta, "loopend", jump_offset])
            elif typ == 0x2F:
                events.append([delta, "end"])
                break
            else:
                raise AssertionError(f"unknown meta type {typ:02x}")
        else:
            if b & 0x80:
                status, explicit, data1 = b, 1, t.getbyte()
                running = b
            else:
                status, explicit, data1 = running, 0, b
                assert status, "running status with no prior status"
            hi = status & 0xF0
            assert hi in (0x90, 0xB0, 0xC0, 0xE0), hex(status)
            data2 = -1 if hi in (0xC0, 0xD0) else t.getbyte()
            duration = t.varlen() if hi == 0x90 else -1
            assert data1 < 0x80 and (data2 < 0x80)
            events.append([delta, status, data1, data2, duration, explicit])
        delta = t.varlen()
    assert t.p == end, ("track raw consumption", t.p, end)
    assert t.loop_count == 0
    track = {"events": events, "backrefs": t.backrefs, "escapes": t.escapes}
    # sanity: structured form must reproduce the simulated expanded stream
    expanded, _ = expand_events(events)
    assert expanded == bytes(t.expanded), "expanded stream mismatch"
    return track


def extract(rom):
    magic, count = struct.unpack_from(">hh", rom.data, SEQFILE_ROM)
    assert (magic, count) == (0x5331, SEQ_COUNT)
    seqs = []
    for i in range(count):
        off, ln = struct.unpack_from(">II", rom.data, SEQFILE_ROM + 4 + 8 * i)
        blob = rom.bytes(SEQFILE_ROM + off, ln)
        track_offset = list(struct.unpack_from(">16I", blob, 0))
        division = struct.unpack_from(">I", blob, 0x40)[0]
        assert division == 480
        starts = sorted(o for o in track_offset if o)
        assert starts and starts[0] == HEADER_LEN
        tracks = []
        for o in track_offset:
            if not o:
                tracks.append(None)
                continue
            end = min([s for s in starts if s > o] + [ln])
            tracks.append(extract_track(blob, o, end))
        seqs.append({"rom": SEQFILE_ROM + off, "len": ln,
                     "track_offset": track_offset, "division": division,
                     "tracks": tracks})
    return {"seqfile_rom": SEQFILE_ROM, "seqs": seqs}


# -------------------------------------------------------------- serialization
def expand_events(events):
    """Events -> expanded stream; also loop-end payload insertion points
    [(expanded_pos, jump_offset)] (payload is raw-only, not expanded)."""
    out = bytearray()
    insertions = []
    for ev in events:
        out += vlq_encode(ev[0])
        kind = ev[1]
        if kind == "tempo":
            out += b"\xff\x51" + ev[2].to_bytes(3, "big")
        elif kind == "loopstart":
            out += b"\xff\x2e\x00\xff"
        elif kind == "loopend":
            out += b"\xff\x2d"
            insertions.append((len(out), ev[2]))
        elif kind == "end":
            out += b"\xff\x2f"
        else:
            _, status, data1, data2, duration, explicit = ev
            if explicit:
                out.append(status)
            out.append(data1)
            if data2 >= 0:
                out.append(data2)
            if duration >= 0:
                out += vlq_encode(duration)
    return bytes(out), insertions


def serialize_track(track, seq_prefix, track_start):
    """Expanded stream + directives -> raw track bytes.  seq_prefix is the
    already-reconstructed sequence bytes before this track (backref targets
    may lie in earlier tracks)."""
    expanded, insertions = expand_events(track["events"])
    # directive order at one expanded position: loop-end payload first
    # (raw curPtr sits on it), then escape/backref marker.
    directives = ([(pos, 0, jump) for pos, jump in insertions] +
                  [(pos, 1, None) for pos in track["escapes"]] +
                  [(pos, 2, (offset, count))
                   for pos, offset, count in track["backrefs"]])
    directives.sort(key=lambda d: (d[0], d[1]))
    raw = bytearray()
    cursor = 0
    for pos, kind, arg in directives:
        assert pos >= cursor, "overlapping directives"
        literal = expanded[cursor:pos]
        assert 0xFE not in literal, "literal FE outside escape/backref"
        raw += literal
        cursor = pos
        if kind == 0:      # loop-end payload: counts FF FF + jump offset
            raw += b"\xff\xff" + struct.pack(">I", arg)
        elif kind == 1:    # escaped literal FE
            assert expanded[pos] == 0xFE
            raw += b"\xfe\xfe"
            cursor += 1
        else:              # backreference
            offset, count = arg
            marker_seq_pos = track_start + len(raw)
            target = marker_seq_pos - offset
            have = seq_prefix + bytes(raw)
            assert 0 <= target and target + count <= len(have), \
                ("backref target beyond reconstructed prefix", target, count)
            assert have[target:target + count] == expanded[pos:pos + count], \
                "backref content mismatch"
            raw += bytes([0xFE, offset >> 8, offset & 0xFF, count])
            cursor += count
    literal = expanded[cursor:]
    assert 0xFE not in literal
    raw += literal
    return bytes(raw)


def serialize_seq(seq):
    header = struct.pack(">16I", *seq["track_offset"])
    header += struct.pack(">I", seq["division"])
    assert len(header) == HEADER_LEN
    blob = bytearray(header)
    order = sorted((o, i) for i, o in enumerate(seq["track_offset"]) if o)
    for offset, i in order:
        assert offset == len(blob), ("tracks do not tile", offset, len(blob))
        blob += serialize_track(seq["tracks"][i], bytes(blob), offset)
    assert len(blob) == seq["len"], (len(blob), seq["len"])
    return bytes(blob)


# ------------------------------------------------------------------ C emission
KIND = {"tempo": 1, "loopstart": 2, "loopend": 3, "end": 4}


def emit_c(data, outdir):
    hdr = ("/* GENERATED from baserom.z64 by gen_seq_bodies.py -- do not commit. */\n"
           '#include "seq_bodies.h"\n\n')
    for si, seq in enumerate(data["seqs"]):
        lines = [hdr, f"/* seq {si}: ROM 0x{seq['rom']:06X}, {seq['len']} B, "
                      f"division {seq['division']} */"]
        for ti, track in enumerate(seq["tracks"]):
            if track is None:
                continue
            lines.append(f"static const SeqEvent seq{si}_track{ti}_events"
                         f"[{len(track['events'])}] = {{")
            for ev in track["events"]:
                if isinstance(ev[1], str):
                    value = ev[2] if len(ev) > 2 else 0
                    lines.append(f"    {{ {ev[0]}, {value}, {KIND[ev[1]]}, "
                                 f"0xFF, 0, 0xFF, 0, {{ 0, 0, 0 }} }}, /* {ev[1]} */")
                else:
                    delta, status, d1, d2, dur, explicit = ev
                    lines.append(
                        f"    {{ {delta}, {max(dur, 0)}, 0, 0x{status:02X}, "
                        f"{d1}, {d2 if d2 >= 0 else 0xFF}, {explicit}, {{ 0, 0, 0 }} }},")
            lines.append("};")
            if track["backrefs"]:
                lines.append(f"static const SeqBackref seq{si}_track{ti}"
                             f"_backrefs[{len(track['backrefs'])}] = {{")
                for pos, offset, count in track["backrefs"]:
                    lines.append(f"    {{ {pos}, {offset}, {count} }},")
                lines.append("};")
            if track["escapes"]:
                lines.append(f"static const u32 seq{si}_track{ti}_escapes"
                             f"[{len(track['escapes'])}] = "
                             f"{{ {', '.join(str(p) for p in track['escapes'])} }};")
        path = os.path.join(outdir, "seqs", f"seq{si:02d}.inc.c")
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "w") as f:
            f.write("\n".join(lines) + "\n")


# ---------------------------------------------------------------------- driver
def main():
    ap = argparse.ArgumentParser(description=__doc__)
    here = os.path.dirname(os.path.abspath(__file__))
    ap.add_argument("--rom", default=os.path.join(here, "..", "baserom.z64"))
    ap.add_argument("--out", default=os.path.join(here, "..", "generated"))
    ap.add_argument("--verify", action="store_true",
                    help="re-serialize existing JSON in --out and compare to ROM")
    args = ap.parse_args()
    rom = Rom(args.rom)
    os.makedirs(args.out, exist_ok=True)

    if args.verify:
        with open(os.path.join(args.out, "seq_bodies.json")) as f:
            data = json.load(f)
    else:
        data = extract(rom)
        with open(os.path.join(args.out, "seq_bodies.json"), "w") as f:
            json.dump(data, f, separators=(",", ":"))
        emit_c(data, args.out)

    proof, ok = [], True
    census = collections.Counter()
    track_bytes = 0
    for si, seq in enumerate(data["seqs"]):
        generated = serialize_seq(seq)
        expected = rom.bytes(seq["rom"], seq["len"])
        match = generated == expected
        ok &= match
        entry = {"seq": si, "rom_start": hex(seq["rom"]),
                 "rom_end": hex(seq["rom"] + seq["len"]),
                 "size": seq["len"], "match": match,
                 "sha256_generated": hashlib.sha256(generated).hexdigest(),
                 "sha256_rom": hashlib.sha256(expected).hexdigest()}
        if not match:
            entry["first_diff"] = next(
                i for i in range(len(generated))
                if generated[i] != expected[i])
        proof.append(entry)
        track_bytes += seq["len"] - HEADER_LEN
        for track in seq["tracks"]:
            if track is None:
                continue
            census["tracks"] += 1
            census["backrefs"] += len(track["backrefs"])
            census["escapes"] += len(track["escapes"])
            for ev in track["events"]:
                census["events"] += 1
                census["ev_" + (ev[1] if isinstance(ev[1], str)
                                else hex(ev[1] & 0xF0))] += 1
    with open(os.path.join(args.out, "proof.json"), "w") as f:
        json.dump(proof, f, indent=1)
    print(f"seqs {len(proof)}  blob bytes {sum(e['size'] for e in proof)}  "
          f"track bytes (new) {track_bytes}")
    print(" ".join(f"{k}={v}" for k, v in sorted(census.items())))
    print("BYTE-IDENTICAL" if ok else "MISMATCH -- see proof.json")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
