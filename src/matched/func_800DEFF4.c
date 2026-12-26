typedef struct { char pad[4]; short unk4; char pad2[0x6C-6]; int unk6C; } S;
typedef struct { char pad[0xA3]; unsigned char unkA3; } T;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; } U;
extern int D_8020FED4;
extern T *D_8020AD60;
extern S *D_8020AD64;
extern U *D_8020AD5C;
extern double D_80136410;
float func_800F5500(float, float);
void func_800ED978(int);
void func_800DEFF4(void) {
    short v;
    if (D_8020FED4 != 0 && !(D_8020AD60->unkA3 & 0x40) && D_8020AD64->unk4 < 0xA) {
        if (D_80136410 < (double)func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
            D_8020AD64->unk6C += 1;
            if (D_8020AD64->unk6C >= 0) {
                v = D_8020AD64->unk4;
                if (v == 0) {
                    func_800ED978(0x1D);
                    D_8020AD64->unk6C = 0;
                    v = D_8020AD64->unk4;
                }
                if (v == 5) {
                    func_800ED978(0x1E);
                    D_8020AD64->unk6C = 0;
                }
            }
        } else {
            D_8020AD64->unk6C = 0;
        }
    }
}

