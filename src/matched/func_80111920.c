typedef unsigned char u8;
typedef short s16;
struct Src { u8 unk0; u8 unk1; u8 unk2; char pad[9]; s16 unkC; };
struct Dst { struct Src *unk0; s16 unk4; u8 unk6; u8 unk7; u8 unk8; u8 unk9; char pad[6]; };
struct A0 { char pad[0x60]; struct Dst *unk60; };
void func_80111920(struct A0 *arg0, struct Src *arg1, int arg2) {
    arg0->unk60[arg2].unk0 = arg1;
    arg0->unk60[arg2].unk7 = arg1->unk1;
    arg0->unk60[arg2].unk9 = arg1->unk0;
    arg0->unk60[arg2].unk8 = arg1->unk2;
    arg0->unk60[arg2].unk4 = arg1->unkC;
}
