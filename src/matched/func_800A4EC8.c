typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;

extern int D_8012907C[][2];
extern int D_80129F28;
int func_80122324();
int func_800967CC();
void func_800ACBFC();
void func_800A4EC8(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C[arg0][0];
    size = D_8012907C[arg0][1] - start;
    D_80129F28 = func_80122324(0x14);
    func_800ACBFC(D_80129F28, func_800967CC(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}
