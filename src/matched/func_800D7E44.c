typedef unsigned char u8;
typedef struct { char pad[0x2EC]; u8 unk2EC; char pad2[0x748-0x2ED]; u8 unk748; } S;
extern int D_8020FED4;
extern u8 D_8020AF4B;
extern S D_8020B780;
void func_800DA290(int);
void func_800DA21C(int);
void func_800D7E44(void) {
    if (D_8020FED4 != 0) {
        if ((D_8020AF4B & 0x40) && ((D_8020AF4B & 0xC0) != 0xC0)) {
            func_800DA290(1);
        } else {
            func_800DA21C(1);
        }
    } else { D_8020B780.unk2EC = D_8020B780.unk748 = 7; }
}
