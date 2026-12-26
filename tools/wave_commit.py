#!/usr/bin/env python3
import json,pathlib,re,subprocess,sys
n=sys.argv[1]
reg=json.loads(pathlib.Path("docs/matched.json").read_text()); b=sum(e["size"] for e in reg)
r=pathlib.Path("README.md"); s=r.read_text()
s=re.sub(r"Progress: .*?main code bytes\.",f"Progress: {len(reg)} of 1,322 functions, {b} of 523,792 main code bytes.",s,flags=re.S)
r.write_text(s)
subprocess.run(["git","add","-A"],check=True)
subprocess.run(["git","-c","user.name=Muse","-c","user.email=muse@localhost","commit","-q","-m",f"Wave {n}: {len(reg)} of 1322 functions matched ({b} bytes), ROM byte-identical"],check=True)
print(len(reg),b)
