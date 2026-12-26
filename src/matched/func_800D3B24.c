typedef struct {
    char pad[0x174];
    int unk174;
} EntryA;

typedef struct {
    char pad[0x28];
    unsigned char unk28;
    char pad2[0x36 - 0x29];
    unsigned char unk36;
} EntryB;

typedef struct {
    char pad[2];
    unsigned char unk2;
    char pad2[0x1C8 - 3];
    int unk1C8;
} EntryC;

extern EntryA *D_8020AD74;
extern EntryB *D_8020AD64;
extern EntryC *D_8020AD60;
extern int D_8020FED4;
extern unsigned char D_801304C0[];
int func_800CE1A0(unsigned char);
void func_800D1ACC(EntryC **);

void func_800D3B24(void)
{
    if (func_800CE1A0(D_801304C0[D_8020AD74->unk174]) != 0) {
        D_8020AD64->unk36 = 0x4F;
        D_8020AD64->unk28 |= 0xA0;
        D_8020AD60->unk1C8 = 0;
        D_8020AD60->unk2 = 8;
        if (D_8020FED4 == 0) {
            D_8020AD60->unk2 = 0x10;
        }
        func_800D1ACC(&D_8020AD60);
    }
}
