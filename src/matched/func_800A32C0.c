typedef struct {
    char pad[0x10];
    int unk10;
    float unk14;
    float unk18;
    float unk1C;
    char pad2[0x40 - 0x20];
} Entry;

extern int D_8016B438;
extern Entry *D_8016B468;
extern short *D_8016B434;

void func_800A32C0(void)
{
    int i;

    i = D_8016B438 >> 6;
    D_8016B468[i].unk10 = D_8016B438 | 0x8000;
    D_8016B468[i].unk14 = *D_8016B434++;
    D_8016B468[i].unk18 = *D_8016B434++;
    D_8016B468[i].unk1C = *D_8016B434++;
}
