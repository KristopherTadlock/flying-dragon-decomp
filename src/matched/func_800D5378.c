typedef struct { char pad[0x14]; short unk14; char pad2[0x12]; unsigned char unk28; char pad3[0xD]; unsigned char unk36; } S64;
typedef struct { char pad[0x28]; float unk28; char pad2[0xF8]; unsigned short unk124; char pad3[0x4A]; float unk170; char pad4[0x1C]; int unk190; } S5C;
extern S64 *D_8020AD64;
extern S5C *D_8020AD5C;
extern int D_8020C0F0;
extern int D_8020C0F4;
extern int D_8020C104;
extern int D_8020C2E4;
extern int D_8020FED4;
extern int D_8020FED8;
extern double D_80136088;
float func_800CE1E0(float, float);
void func_800D59E8(int, int *);
void func_800D5378(void) {
    int a;
    if (D_8020C0F4 == 0) {
        if (D_8020AD64->unk14 == 0 && D_8020AD5C->unk190 >= 2) {
            if (D_80136088 < (double)func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
                if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4 && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
                    D_8020AD64->unk36 = 0x1F;
                    D_8020AD64->unk28 |= 0x88;
                    return;
                }
            }
            a = (D_8020C0F0 & 1) ? 0x16 : 0x1E;
            D_8020C0F0++;
            D_8020C0F4 = D_8020FED4 != 0 ? 0x1E : 0x3C;
            func_800D59E8(a, &D_8020C0F0);
        }
    } else {
        D_8020C0F4--;
    }
}
