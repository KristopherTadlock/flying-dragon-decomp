typedef struct { char pad[0x10]; float unk10; short unk14; char pad2[4]; short unk1A; char pad3[8]; short unk24; char pad4[2]; short unk28; short unk2A; } T;
typedef struct { unsigned short unk0; char pad[0x12]; int unk14; char pad2[0x58]; int unk70; T *unk74; } A;
void func_800C9010(int, int, int, int, int, int, T *, float, int, int);
void func_800C9654();
void func_800C9918(A *arg0) {
    T *t0 = arg0->unk74;
    T *v0;
    short v1;
    if (arg0->unk0 & 0x1000) {
        v0 = t0;
        v1 = t0->unk1A;
        if (v1 == 3) {
            v1 = v0->unk2A;
            v0->unk1A = 0;
            if (v1 < 4) {
                arg0->unk0 &= 0xEFFF;
                v0->unk14 = 0;
                v0->unk2A++;
                if (v1 < 3) {
                    v0->unk24 = 2;
                } else {
                    v0->unk28 = 0xD;
                }
            }
        } else {
            if (v1 == 0) {
                func_800C9010(0, 0x90, 1, 0, 0, arg0->unk70, arg0->unk74, v0->unk10, 0, arg0->unk14);
                v1 = v0->unk1A;
            }
            v0->unk1A = v1 + 1;
        }
    }
    func_800C9654(arg0);
}
