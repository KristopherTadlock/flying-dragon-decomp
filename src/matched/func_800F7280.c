typedef struct { char pad[0x126]; unsigned short unk126; char pad2[0x28]; unsigned short unk150; unsigned short unk152; char pad3[0x3C]; int unk190; } S;
typedef struct { char pad[0x14]; short unk14; } T;
extern S *D_8020AD6C;
extern T *D_8020AD74;
int func_800F7280(void) {
    if (D_8020AD6C->unk126 != 0) {
        return 1;
    }
    if (D_8020AD74->unk14 == 0xB) {
        return 0;
    }
    if (D_8020AD6C->unk150 == D_8020AD6C->unk152) {
        return 0;
    }
    if (D_8020AD6C->unk150 < D_8020AD6C->unk190 && D_8020AD6C->unk152 + 1 >= D_8020AD6C->unk190) {
        return 1;
    }
    return 0;
}
