void func_800E0E28();
int func_800EFC38();
void func_800F06C0();
int func_800F0890();
int func_800F286C();
struct A { char pad[4]; int unk4; char pad2[0x190-8]; int unk190; };
extern struct A *D_8020AD5C;
struct B { char pad[0x28]; unsigned char unk28; char pad2[0x42-0x29]; short unk42; char pad3[0xA3-0x44]; unsigned char unkA3; };
extern struct B *D_8020AD60;
struct C { char pad[0x8C]; int unk8C; int unk90; int unk94; };
extern struct C *D_8020AD68;
extern int D_8020C104;
extern int D_8020FED4;
extern int D_8020FED8;
void func_800E8080(void) {
    func_800E0E28();
    if (D_8020AD5C->unk190 >= 0x15) {
        if (D_8020AD60->unkA3 & 0x40) {
            if (((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020AD60->unk28 != 0x24)) && (D_8020AD5C->unk4 == 0xFF) && (func_800EFC38(2, 0x8D, 0xD1, 0x11) == 1)) {
                return;
            }
        } else if ((D_8020AD60->unk42 & 0x100) && ((func_800F286C(0x10) == 1) || (D_8020AD5C->unk4 != 0xFF) || (func_800EFC38(2, 0x8D, 0xD1, 0x11) != 1)) && ((func_800F286C(0x21) == 1) || (D_8020AD5C->unk4 != 0xFF) || (func_800EFC38(2, 0x96, 0xD0, 0x10) != 1))) {
            if (D_8020FED4 != 0) {
                if ((func_800F0890(D_8020AD68->unk94) != 1) && (func_800F0890(D_8020AD68->unk8C) != 1) && (func_800F0890(D_8020AD68->unk90) == 1)) {
                    return;
                }
            } else {
                func_800F06C0(D_8020AD68->unk8C);
            }
        }
    }
}
