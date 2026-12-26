typedef struct { int unk0; char pad[4]; int unk8; char pad2[8]; int *unk14; } S;
extern char D_8012CF3C;
extern int D_8020FED4;
void func_800C082C();
int *func_800C0A68();
void func_800C0B00();
void func_800AC384();
void func_800C1BE4();
int func_800C1AF0(S *arg0) {
    func_800C082C(3);
    if (arg0->unk8 != 0) {
        arg0->unk8--;
    } else {
        switch (arg0->unk0) {
        case 0:
            arg0->unk14 = func_800C0A68(1);
            func_800C0B00(arg0->unk14, 0xF, 0x30, 0x80, &D_8012CF3C);
            if (D_8020FED4 != 0) {
                arg0->unk8 = 6;
            } else {
                arg0->unk8 = 0xC;
            }
            arg0->unk0++;
            func_800AC384(0x23);
            break;
        case 1:
            if (*arg0->unk14 == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4(arg0->unk14);
    return 1;
}
