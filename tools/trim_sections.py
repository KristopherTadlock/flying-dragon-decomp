#!/usr/bin/env python3
"""Trim IDO section padding in a compiled src object.

IDO pads .text/.rodata to 16 bytes. Original files were linked with
4-byte section alignment, so a split piece (e.g. one switch function
whose jump table is carved out of the data blob) must have its
section sizes trimmed to the exact original extents and alignment
lowered to 4, or following sections shift. Expected sizes come from
docs/section_sizes.json, written by tools/gen_src.py.
"""
import json
import pathlib
import struct
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent


def main():
    obj = pathlib.Path(sys.argv[1])
    sizes_path = ROOT / "docs" / "section_sizes.json"
    if not sizes_path.exists():
        return
    expected = json.loads(sizes_path.read_text()).get(obj.stem)
    if not expected:
        return
    data = bytearray(obj.read_bytes())
    assert data[:4] == b"\x7fELF" and data[5] == 2  # 32-bit big-endian
    e_shoff = struct.unpack(">I", data[0x20:0x24])[0]
    e_shentsize = struct.unpack(">H", data[0x2E:0x30])[0]
    e_shnum = struct.unpack(">H", data[0x30:0x32])[0]
    e_shstrndx = struct.unpack(">H", data[0x32:0x34])[0]

    def sh(i):
        off = e_shoff + i * e_shentsize
        return off, list(struct.unpack(">10I", data[off:off + 40]))

    _, strsh = sh(e_shstrndx)
    strtab_off = strsh[4]

    def name_of(fields):
        start = strtab_off + fields[0]
        end = data.index(b"\0", start)
        return data[start:end].decode()

    # collect headers first; padding a section inserts bytes into the
    # file, shifting later section offsets and the section header table
    headers = []
    for i in range(e_shnum):
        _, f = sh(i)
        headers.append([name_of(f), f])
    for name, f in headers:
        if name not in (".text", ".rodata", ".data", ".bss"):
            continue
        f[8] = 4  # sh_addralign
        key = name[1:]
        if key not in expected:
            continue
        want = expected[key]
        if f[5] > want:
            excess = data[f[4] + want:f[4] + f[5]]
            if any(excess) and not expected.get("trim"):
                sys.exit(f"{obj}: {name} excess {len(excess)} bytes are not padding")
            if expected.get("trim"):
                # disposable stub tail (auxddc piece): refuse if any
                # relocation targets the trimmed region
                text_idx = headers.index([name, f])
                for rname, rf in headers:
                    if rf[1] in (4, 9) and rf[7] == text_idx:  # RELA/REL
                        entsize = rf[9] or 8
                        for roff in range(rf[4], rf[4] + rf[5], entsize):
                            r_offset = struct.unpack(
                                ">I", data[roff:roff + 4])[0]
                            if r_offset >= want:
                                sys.exit(f"{obj}: relocation into trimmed "
                                         f"{name} tail at {r_offset:#x}")
            f[5] = want
        elif f[5] < want:
            # trailing original padding after the last function is not
            # emitted for split pieces; insert zero bytes to restore it
            diff = want - f[5]
            insert_at = f[4] + f[5]
            data[insert_at:insert_at] = b"\0" * diff
            for _, g in headers:
                if g is not f and g[4] >= insert_at and g[1] != 8:  # not SHT_NOBITS
                    g[4] += diff
            if e_shoff >= insert_at:
                e_shoff += diff
            f[5] = want
    data[0x20:0x24] = struct.pack(">I", e_shoff)
    for i, (_, f) in enumerate(headers):
        off = e_shoff + i * e_shentsize
        data[off:off + 40] = struct.pack(">10I", *f)
    obj.write_bytes(data)


if __name__ == "__main__":
    main()
