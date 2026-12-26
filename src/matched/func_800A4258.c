typedef struct { char pad[0x10]; int unk10; float unk14; float unk18; float unk1C; char pad2[0x40-0x20]; } S;
typedef struct { char pad[0x24]; float unk24; float unk28; float unk2C; } T;
extern S *D_8016B468;
void func_800A4258(T *arg0, int arg1) {
    if (((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk10 & 0x8000) {
        if (((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk10 & 1) {
            arg0->unk24 += ((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk14;
            arg0->unk28 += D_8016B468[arg1].unk18;
            arg0->unk2C += D_8016B468[arg1].unk1C;
            if (!(((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk10 & 2)) {
                ((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk10 &= ~0x8000;
            }
        } else {
            arg0->unk24 = ((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk14;
            arg0->unk28 = ((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk18;
            arg0->unk2C = ((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk1C;
            ((S *)(arg1 * 0x40 + (char *)D_8016B468))->unk10 &= ~0x8000;
        }
    }
}
