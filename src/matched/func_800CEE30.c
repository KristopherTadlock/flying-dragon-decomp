typedef struct { char pad[0x9E]; short unk9E; char pad2[0xE8]; int unk188; char pad3[0x48]; short unk1D4; short unk1D6; char pad4[8]; int unk1E0; } S;
typedef struct { char pad[8]; int unk8; char pad2[0x124]; unsigned short unk130; unsigned short unk132; char pad3[0x5C]; int unk190; } T;
typedef struct { char pad[4]; short unk4; } U;
extern S *D_8020AD60;
extern T *D_8020AD5C;
extern U *D_8020AD64;
extern int D_8020FEF0;
void func_800CFD68();
void func_800CEE30(void) {
    int a1 = 2;
    int v0 = D_8020FEF0;
    if (v0 == 3) {
        a1 = 3;
    }
    if (D_8020AD60->unk1E0 != 0) {
        D_8020AD60->unk1E0--;
    }
    {
        if (D_8020AD5C->unk130 == D_8020AD5C->unk132) goto block_9;
        if (D_8020AD5C->unk8 == -1 || D_8020AD5C->unk190 < D_8020AD5C->unk130 - a1 ||
            D_8020AD60->unk9E == D_8020AD64->unk4) {
        block_9:
            if (D_8020AD60->unk1E0 != 0) {
                func_800CFD68(D_8020AD60->unk1D4, a1, &D_8020AD60);
                return;
            }
        }
    }
    D_8020AD60->unk1D4 |= D_8020AD60->unk1D6;
    func_800CFD68(D_8020AD60->unk1D4, a1, &D_8020AD60);
    D_8020AD60->unk9E = D_8020AD64->unk4;
    if (D_8020AD60->unk188 < 9) {
        D_8020AD60->unk188++;
    }
}
