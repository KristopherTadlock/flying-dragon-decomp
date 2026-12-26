typedef unsigned short u16;
extern volatile int D_801295AC;
struct S { char pad[4]; u16 f4; char pad2[0x18-6]; u16 f18; };
extern struct S D_80182000;
void func_80105720();
int func_800AA2E0(int arg0) {
    int r;
    func_80105720(2); D_801295AC = arg0 + 1;
    while (D_801295AC != 0) {}
    r = ((D_80182000.f18 << 1) | D_80182000.f4) & 0xFF;
    return r;
}
