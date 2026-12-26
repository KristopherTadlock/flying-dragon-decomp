typedef struct { char pad[0x79]; unsigned char f79; } A;
typedef struct { char pad[0x130]; unsigned short f130; char pad2[0x5e]; int f190; } B;
typedef struct { char pad[0x42]; short f42; char pad2[0x5f]; unsigned char fA3; } C;
extern A *D_8020AD64;
extern B *D_8020AD5C;
extern C *D_8020AD60;
void func_800E0E28(void);
void func_800ED978(int);
int func_800F286C(int);
void func_800EA34C(void) {
    unsigned char f;
    func_800E0E28();
    f = D_8020AD64->f79;
    if (f & 1) {
        if (D_8020AD5C->f130 != 0 && D_8020AD5C->f130 < D_8020AD5C->f190) {
            D_8020AD64->f79 = f & 0xFE;
            func_800ED978(0x9C);
        }
    } else {
        if (D_8020AD5C->f130 != 0 && D_8020AD5C->f190 + 1 >= D_8020AD5C->f130) {
            if (D_8020AD60->fA3 & 0x40) {
                D_8020AD64->f79 = f | 1;
            }
            if ((D_8020AD60->f42 & 0x100) && func_800F286C(0x10) != 1) {
                D_8020AD64->f79 |= 1;
            }
        }
    }
}
