typedef struct { char pad0[0x104]; unsigned int unk104; char pad108[0x188 - 0x108]; short unk188; } S5C;
typedef struct { char pad0[0x29]; unsigned char unk29; } S64;
extern int D_8020FED4;
extern S5C *D_8020AD5C;
extern S64 *D_8020AD64;
int func_800F1F90();
void func_800E4D90();
void func_800ED978();
void func_800F1DD8();
void func_800F1BDC();
void func_800E4E7C(void) {
    if (D_8020FED4 != 0) {
        if (func_800F1F90() == 1 && (D_8020AD5C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90();
            func_800ED978(D_8020AD5C->unk188 & 0x3FFF);
        } else if (D_8020AD5C->unk104 >> 30) {
            D_8020AD64->unk29 &= 0x77;
            D_8020AD5C->unk104 &= ~0x40000;
        } else {
            func_800F1DD8();
        }
    } else {
        if (func_800F1F90() == 1 && (D_8020AD5C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90();
            func_800ED978(D_8020AD5C->unk188 & 0x3FFF);
        } else if (D_8020AD5C->unk104 >> 30) {
            D_8020AD64->unk29 &= 0x77;
            D_8020AD5C->unk104 &= ~0x40000;
        } else {
            func_800F1BDC();
        }
    }
}
