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

    for i in range(e_shnum):
        off, f = sh(i)
        name = name_of(f)
        if name not in (".text", ".rodata", ".data", ".bss"):
            continue
        f[8] = 4  # sh_addralign
        key = name[1:]
        if key in expected:
            want = expected[key]
            if f[5] > want:
                excess = data[f[4] + want:f[4] + f[5]]
                if any(excess):
                    sys.exit(f"{obj}: {name} excess {len(excess)} bytes are not padding")
                f[5] = want
            elif f[5] < want:
                sys.exit(f"{obj}: {name} size {f[5]:#x} < expected {want:#x}")
        data[off:off + 40] = struct.pack(">10I", *f)
    obj.write_bytes(data)


if __name__ == "__main__":
    main()
