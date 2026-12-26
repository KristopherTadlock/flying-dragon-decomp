struct Elem { int flags; float unk4; float unk8; float unkC; char pad[0x30]; };
struct Arg { char pad[0x18]; float unk18; char pad2[0x4]; float unk20; char pad3[0xDC]; float unk100; };
extern struct Elem *D_8016B468;
void func_800A4178(struct Arg *arg0, int arg1) {
    if ((*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).flags & 0x8000) {
        if ((*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).flags & 1) {
            arg0->unk18 += (*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).unk4;
            arg0->unk100 += D_8016B468[arg1].unk8;
            arg0->unk20 += D_8016B468[arg1].unkC;
            if (!((*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).flags & 2)) {
                (*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).flags &= 0xFFFF7FFF;
            }
        } else {
            arg0->unk18 = (*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).unk4;
            arg0->unk100 = (*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).unk8;
            arg0->unk20 = (*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).unkC;
            (*(struct Elem *)(arg1 * 0x40 + (int)D_8016B468)).flags &= 0xFFFF7FFF;
        }
    }
}
