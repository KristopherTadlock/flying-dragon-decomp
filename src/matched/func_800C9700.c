typedef struct Inner { char pad[0x14]; unsigned short unk14; } Inner;
typedef struct Outer { unsigned short unk0; char pad[0x72]; Inner *unk74; } Outer;
int func_800C9700(Outer *arg0) {
    if (arg0->unk0 & 0x4000) {
        arg0->unk74->unk14 = 0xFFFF;
        return 0;
    }
    return 1;
}
