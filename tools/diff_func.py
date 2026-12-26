#!/usr/bin/env python3
"""diff_func.py FILE.c SYMBOL ROM_OFF SIZE [SYM=ADDR...]
Compile with IDO 5.3 -O2, link at VRAM, disassemble candidate vs ROM, unified diff."""
import difflib, pathlib, subprocess, sys, tempfile
src,symbol,rom_off,size=sys.argv[1],sys.argv[2],int(sys.argv[3],0),int(sys.argv[4],0)
defsyms=sys.argv[5:]
vram=rom_off-0x1000+0x80096400
rom=pathlib.Path("baserom.z64").read_bytes()
with tempfile.TemporaryDirectory() as td:
    td=pathlib.Path(td)
    (td/"orig.bin").write_bytes(rom[rom_off:rom_off+size])
    subprocess.run([str(pathlib.Path.home()/"workspace/tools/ido/5.3/cc"),"-c","-G0","-non_shared","-Wab,-r4300_mul","-O2","-mips2","-o",str(td/"t.o"),src],check=True)
    cmd=["ld.lld","-o",str(td/"t.elf"),str(td/"t.o"),f"-Ttext={vram:#x}"]+[f"--defsym={d}" for d in defsyms]
    subprocess.run(cmd,check=True,capture_output=True,text=True)
    subprocess.run(["mips-linux-gnu-objcopy","-O","binary","-j",".text",str(td/"t.elf"),str(td/"got.bin")],check=True)
    def dis(p):
        r=subprocess.run(["mips-linux-gnu-objdump","-D","-b","binary","-m","mips:4300","-EB",f"--adjust-vma={vram:#x}",str(p)],capture_output=True,text=True)
        out=[]
        for line in r.stdout.splitlines():
            if "\t" in line:
                parts=line.split("\t")
                out.append(parts[0].strip()+" "+parts[-1].strip())
        return out
    orig=dis(td/"orig.bin"); got=dis(td/"got.bin")[:len(orig)]
    diff=list(difflib.unified_diff(orig,got,"orig","candidate",lineterm="",n=2))
    print("\n".join(diff) if diff else "MATCH")
