typedef unsigned char u8;
struct S { char pad[0x54]; int unk54; int unk58; };
struct T { char pad[0x2EC]; u8 unk2EC; char pad2[0x45B]; u8 unk748; };
extern struct S D_8020FE80;
extern struct T D_8020B780;
extern u8 D_8020AF4B;
extern u8 D_8020B247;
extern int D_8020C104;
extern int D_8020FED8;
void func_800D8C18(int, int);
void func_800D999C(int);
void func_800D7D20(void) {
    if (D_8020FE80.unk54 != 0) {
        if ((D_8020AF4B & 0x40) && (D_8020AF4B & 0xC0) != 0xC0) {
            if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
                func_800D8C18(0, 1);
            } else {
                func_800D999C(0);
            }
        } else {
            func_800D8C18(0, 0);
        }
        if ((D_8020B247 & 0x40) && (D_8020B247 & 0xC0) != 0xC0) {
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                func_800D8C18(1, 0);
            } else {
                func_800D999C(1);
            }
        } else {
            func_800D8C18(1, 1);
        }
    } else {
        D_8020B780.unk2EC = D_8020B780.unk748 = 0xFF;
    }
}
