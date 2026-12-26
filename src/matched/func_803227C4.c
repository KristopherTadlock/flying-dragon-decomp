typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Elem {
    s32 f0;
    s32 f4;
    s32 f8;
};
struct Row {
    struct Elem elems[10];
};
extern struct Row D_8020ABC8[];
extern s32 D_8035E12C;
extern s32 D_8035E134;
extern s32 D_8035E7D8[][11];
extern s32 D_8035E8CC[][12][5];
extern void func_8031F6C0(s32, s32, s32, s32);
void func_803227C4(s32 a0, s32 a1, s32 a2) {
    s32 t;
    s32 v;
    s32 w;
    if (!a0) {
        t = D_8035E12C;
    } else {
        t = D_8035E134;
    }
    D_8020ABC8[a0].elems[a1].f0 = a2;
    v = D_8035E7D8[a0][a2];
    D_8020ABC8[a0].elems[a1].f4 = v;
    w = D_8035E8CC[a0][a2][v];
    D_8020ABC8[a0].elems[a1].f8 = w;
    func_8031F6C0(a0 + 4, 0xC0, a1, w);
    a1++;
    if (a1 != 5 && t != 8) {
        func_8031F6C0(a0 + 4, 0xC0, a1, w);
    }
}
