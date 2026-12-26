typedef struct { char pad28[0x28]; float f28; char pad124[0x124 - 0x2C]; unsigned short unk124; char pad170[0x170 - 0x126]; float f170; char pad190[0x190 - 0x174]; int unk190; } A;
typedef struct { char pad14[0x14]; short unk14; char pad28[0x28 - 0x16]; unsigned char unk28; char pad36[0x36 - 0x29]; unsigned char unk36; } B;
extern A *D_8020AD5C;
extern B *D_8020AD64;
extern double D_80136098;
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8020C2E4;
extern int D_8020C0F4;
extern int D_8020FED4;
extern int D_8020C0C0;
extern int D_8020C0F0;
extern unsigned char D_801305B4[];
extern unsigned char D_801305A0[];
float func_800CE1E0(float, float);
void func_800D59E8(int);
void func_800D5628(void) {
    int x;
    if (func_800CE1E0(D_8020AD5C->f28, D_8020AD5C->f170) > D_80136098) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                D_8020AD64->unk36 = 0x1F;
                D_8020AD64->unk28 |= 0x88;
                return;
            }
        }
    }
    if (D_8020AD64->unk14 == 0x16 && D_8020AD5C->unk190 >= 2) {
        if (D_8020C0F4 == 0) {
            if (D_8020FED4 != 0) {
                x = D_801305B4[D_8020C0C0];
            } else {
                x = D_801305A0[D_8020C0C0];
            }
            func_800D59E8(x);
            D_8020C0F0 = 0;
            if (D_8020FED4 != 0) {
                D_8020C0F4 = 0x1E;
            } else {
                D_8020C0F4 = 0x3C;
            }
            return;
        } else {
            D_8020C0F4--;
            return;
        }
    }
    D_8020AD64->unk36 = 0x30;
    D_8020AD64->unk28 |= 0x88;
}
