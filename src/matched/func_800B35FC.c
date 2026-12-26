typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x104];
    s32 f104;
    u8 pad108[0x1B1];
    u8 f2B9;
    u8 pad2BA[9];
    u8 f2C3;
    u8 pad2C4[0x118];
    s32 f3DC;
    u8 pad3E0[0x1B1];
    u8 f591;
    u8 pad592[9];
    u8 f59B;
} S;
extern S *D_801224C0;
extern s32 D_8016B514;
extern s32 D_80209048;
extern s32 D_8020904C;
extern s32 D_801224A4;
extern s32 D_80208FB8;
extern s32 D_80208FA0;
extern s32 D_80208FA8;
extern s32 D_80208FB4;
void func_80098E8C();
void func_80103450();
void func_800B6688();
s32 func_800C8BE8();
void func_800AFB10();
s32 func_800B322C();
s32 func_800B3578();
void func_800B3844();
void func_80097A98();
void func_800C7D1C();
void func_800FFA98();
s32 func_800B35FC(s32 arg) {
    s32 ret;
    func_80098E8C(arg);
    D_8016B514 = 0;
    D_80209048 = 1;
    func_80103450(0, 0xF);
    func_800B6688();
    func_800C8BE8();
    D_801224C0->f104 &= ~0x20000000;
    D_801224C0->f3DC &= ~0x20000000;
    D_801224C0->f59B = 0;
    D_801224C0->f2C3 = D_801224C0->f59B;
    D_801224C0->f591 = 0;
    D_801224C0->f2B9 = D_801224C0->f591;
    func_800AFB10(0, &D_801224C0, ~0x20000000);
    D_80208FB8 = 0;
    D_80208FA0 = 1;
    D_80208FB4 = D_80208FA8;
    ret = func_800B322C();
    if (ret == 0) {
        for (;;) {
            D_8020904C = D_8020904C + 1;
            D_801224A4 &= -0x100;
            ret = func_800B3578();
            if (ret != 0) {
                break;
            }
            if (D_8020904C + 2 >= arg && D_80208FB8 == 3) {
                D_80209048 = 0;
            }
            func_800B3844(1);
            func_80097A98();
            func_800C7D1C();
            func_800FFA98();
            if (D_80208FB8 == 3 && D_8020904C >= arg) {
                break;
            }
        }
    }
    func_80103450(0, 5);
    D_80209048 = 0;
    D_80208FA0 = 2;
    return ret;
}
