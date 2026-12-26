typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x1FB];
    u8 f1FB;
    s8 f1FC;
    u8 pad1FD[4];
    u8 f201;
    u8 pad202[3];
    u8 f205;
    s8 f206;
    u8 pad207[4];
    u8 f20B;
    u8 pad20C[8];
    s32 f214;
    u8 pad218[0xC];
    s32 f224;
    u8 pad228[0xC];
    s32 f234;
    u8 pad238[0xC];
    s32 f244;
    u8 pad248[0xC];
    s32 f254;
    u8 pad258[9];
    u8 f261;
    u8 pad262[2];
    s32 f264;
    u8 f268;
    u8 pad269[0xB];
    s32 f274;
    u8 pad278[0xC];
    s32 f284;
    u8 pad288[0xC];
    s32 f294;
    u8 pad298[9];
    u8 f2A1;
    u8 pad2A2[2];
    s32 f2A4;
    u8 f2A8;
    u8 pad2A9[0xB];
    s32 f2B4;
    u8 pad2B8[0xC];
    s32 f2C4;
    u8 pad2C8[0xC];
    s32 f2D4;
    u8 pad2D8[0x18];
    s32 f2F0;
    s32 f2F4;
    u8 pad2F8[4];
    s32 f2FC[32];
} S;
extern S *D_8020AD64;
extern s32 D_8020FED4;
void func_800AC384();
void func_800AB9B4();
void func_800DA304();
void func_800DA328(void) {
    s32 i;
    s32 bit;
    if (D_8020FED4 == 0) {
        return;
    }
    for (i = 0, bit = 1; i < 32; i++) {
        if (D_8020AD64->f2FC[i] != 0 && D_8020AD64->f2FC[i] != -1) {
            D_8020AD64->f2FC[i]--;
            if (D_8020AD64->f2FC[i] == 0 && !(D_8020AD64->f2F4 & bit)) {
                func_800AC384(0xB9);
                D_8020AD64->f2F0 &= bit ^ 0xFFFFFFFF;
                if (bit == 0x80) {
                    func_800AB9B4();
                }
            }
        }
        bit <<= 1;
    }
    func_800DA304(&D_8020AD64->f214);
    func_800DA304(&D_8020AD64->f224);
    func_800DA304(&D_8020AD64->f234);
    func_800DA304(&D_8020AD64->f244);
    func_800DA304(&D_8020AD64->f254);
    func_800DA304(&D_8020AD64->f264);
    if (D_8020AD64->f264 == 0 && D_8020AD64->f268 != 0) {
        D_8020AD64->f201 = 0;
        D_8020AD64->f1FB = 0;
        D_8020AD64->f1FC = -1;
        D_8020AD64->f261 = 0;
        D_8020AD64->f268 = 0;
    }
    func_800DA304(&D_8020AD64->f274);
    func_800DA304(&D_8020AD64->f284);
    func_800DA304(&D_8020AD64->f294);
    func_800DA304(&D_8020AD64->f2A4);
    if (D_8020AD64->f2A4 == 0 && D_8020AD64->f2A8 != 0) {
        D_8020AD64->f20B = 0;
        D_8020AD64->f205 = 0;
        D_8020AD64->f206 = -1;
        D_8020AD64->f2A1 = 0;
        D_8020AD64->f2A8 = 0;
    }
    func_800DA304(&D_8020AD64->f2B4);
    func_800DA304(&D_8020AD64->f2C4);
    func_800DA304(&D_8020AD64->f2D4);
}
