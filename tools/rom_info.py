#!/usr/bin/env python3
"""Print identity and rough segment statistics for baserom.z64.

Reproduces the facts in docs/rom-identification.md. Read-only.
"""
import collections
import hashlib
import pathlib
import struct
import sys

EXPECTED_SHA1 = "5472fe1dcaaacaecba8d1bed8eab4a2146e58665"


def main() -> int:
    path = pathlib.Path(sys.argv[1] if len(sys.argv) > 1 else "baserom.z64")
    data = path.read_bytes()
    print(f"size   {len(data)}")
    for name in ("md5", "sha1", "sha256"):
        print(f"{name:6} {hashlib.new(name, data).hexdigest()}")
    magic, clock, entry, libultra, crc1, crc2 = struct.unpack(">IIIIII", data[:24])
    print(f"magic  {magic:08x}  clock {clock:#x}  entry {entry:#010x}")
    print(f"libultra field {libultra:#010x}  header CRCs {crc1:08x} {crc2:08x}")
    print(f"title  {data[0x20:0x34]!r}  game code {data[0x3B:0x3F]!r}  version {data[0x3F]}")

    words = struct.unpack(">%dI" % (len(data) // 4), data)
    print("\nper-256KiB: jr_ra / jal counts (code signature)")
    for off in range(0, len(data), 0x40000):
        seg = words[off // 4 : (off + 0x40000) // 4]
        jr = sum(1 for w in seg if w == 0x03E00008)
        jal = sum(1 for w in seg if w >> 26 == 0x03)
        print(f"  {off:08x}  jr_ra={jr:5d}  jal={jal:6d}")

    ok = hashlib.sha1(data).hexdigest() == EXPECTED_SHA1
    print("\nSHA-1 matches known USA dump:", ok)
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
