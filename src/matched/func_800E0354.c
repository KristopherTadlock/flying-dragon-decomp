typedef struct { char pad[0x10]; unsigned short f10; char pad2[0x142]; int f154; char pad3[0x20]; int f178; } A;
typedef struct { char pad[0x43]; unsigned char f43; } B;
typedef struct { char pad[2]; unsigned short f2; } C;
extern A *D_8020AD64;
extern B *D_8020AD60;
extern C D_8020ADC8;
extern int D_8020FED4;
int func_800D6020(void);
int func_800F286C(int);
void func_800ED978(int);
int func_800E0354(void) {
    int id;
    if (D_8020AD64->f178 == 0) return 0;
    if (!(D_8020AD60->f43 & 0x20)) return 0;
    id = 0x57;
    if (func_800D6020() != 0) return 0;
    if (D_8020FED4 == 0) {
        if (func_800F286C(0x17) != 1) {
            id = 0x54;
        }
    }
    if (id == 0x57 && D_8020AD64->f154 != 0) return 0;
    func_800ED978(id);
    D_8020AD64->f10 = D_8020ADC8.f2;
    D_8020ADC8.f2 = 0;
    return 1;
}
