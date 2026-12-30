typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Elem {
    s32 unk0;
    u8 pad[8];
    s32 unkC;
    u8 pad2[4];
    s32 unk14;
};
struct Big {
    u8 pad[0x54];
    s32 unk54;
};
extern s32 D_8020A818[];
extern struct Elem D_8020A880[];
extern struct Big D_8020FE80;
extern s32 D_8035FB1C;
extern s32 D_8035FB20;
extern s32 D_8035FB24;
void gamePlaySound(s32);
void func_8031F22C(s32, s32, s32, s32);
void func_8031F6C0(s32, s32, s32, s32);
void func_80324854(s32, s32);
void func_80326490(void);
void func_80323D78(void) {
    s32 i;
    s32 tmp;
    gamePlaySound(0x1F);
    if (D_8035FB24 == 0) {
        D_8035FB20 = D_8035FB1C + 1;
        if (D_8035FB20 == 8) {
            D_8035FB20 = 6;
        }
        D_8035FB24 = 1;
        func_80324854(0, 0);
        func_80324854(1, 0);
        return;
    }
    tmp = D_8020A818[D_8035FB1C];
    D_8020A818[D_8035FB1C] = D_8020A818[D_8035FB20];
    D_8020A818[D_8035FB20] = tmp;
    for (i = 0; i < 8; i++) {
        func_8031F22C(2, D_8020A880[D_8020A818[i]].unk0, i, D_8020FE80.unk54 + 2);
    }
    if (D_8020FE80.unk54 != 0) {
        func_8031F6C0(0, 0x80, 0, 0);
        for (i = 0; i < 8; i++) {
            if (D_8020A880[D_8020A818[i]].unkC != 0xFF) {
                func_8031F6C0(6, 0xC0, i, D_8020A880[D_8020A818[i]].unk14);
            }
        }
    }
    D_8035FB24 = 0;
    func_80324854(1, 1);
    func_80326490();
}
