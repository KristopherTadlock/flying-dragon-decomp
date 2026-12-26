typedef struct { int unk0; float unk4; float unk8; float unkC; char pad[0x30]; } S;
extern short *D_8016B434;
extern int D_8016B438;
extern S *D_8016B468;
void func_800A31E0(void) {
    int idx;
    idx = D_8016B438 >> 6;
    D_8016B468[idx].unk0 = D_8016B438 | 0x8000;
    D_8016B468[idx].unk4 = (float)*D_8016B434++ / 10.0;
    D_8016B468[idx].unk8 = -(float)*D_8016B434++ / 10.0;
    D_8016B468[idx].unkC = (float)*D_8016B434++ / 10.0;
}
