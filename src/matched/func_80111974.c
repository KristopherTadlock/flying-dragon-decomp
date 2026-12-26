typedef struct { char pad[4]; short unk4; unsigned char unk6; unsigned char unk7; unsigned char unk8; unsigned char unk9; unsigned char unkA; unsigned char unkB; float unkC; } E;
typedef struct { char pad[0x60]; E *unk60; } S;
void func_80111974(S *a, int i) {
    a->unk60[i].unk6 = 0;
    a->unk60[i].unkA = 0;
    a->unk60[i].unk7 = 0x40;
    a->unk60[i].unk9 = 0x7f;
    a->unk60[i].unk8 = 5;
    a->unk60[i].unkB = 0;
    a->unk60[i].unk4 = 0xc8;
    a->unk60[i].unkC = 1.0f;
}
