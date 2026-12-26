typedef int s32;
extern char D_80208290[];
extern void func_800ADAC4(char *, s32, s32, s32, s32, s32);
extern void func_800C1F70(char *, s32, s32, s32, s32, s32, s32);
void func_8033D39C(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_800ADAC4(D_80208290, 0xB, 0xD, 2, 2, 0xFFFF);
    } else {
        func_800C1F70(D_80208290, 0xB, 0xD, 0x956, 2, 2, 0);
    }
    if (arg1 >= arg2 - 1) {
        func_800ADAC4(D_80208290, 0xB, 0x1B, 2, 2, 0xFFFF);
    } else {
        func_800C1F70(D_80208290, 0xB, 0x1B, 0x954, 2, 2, 0);
    }
}
