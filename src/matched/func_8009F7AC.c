typedef float f32;
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { int m[4][4]; } Mtx;
typedef struct { Vec unk0; f32 unkC; f32 unk10; f32 unk14; Vec unk18; int unk24; Mtx unk28; } S;
typedef struct { int unk0; int unk4; } Gfx;
extern Gfx *D_801696C8;
void func_80103310(f32 [4][4], f32, f32, f32);
void func_801033B0(f32 [4][4], f32, f32, f32);
void func_80102750(f32 [4][4], f32, f32, f32, f32);
void func_801029E0(f32 [4][4], f32 [4][4], f32 [4][4]);
void func_80103720(f32 [4][4], Mtx *);
int func_8009F7AC(S *arg0, int arg1, int arg2, int arg3) {
    f32 sp178[4][4];
    f32 sp138[4][4];
    f32 spF8[4][4];
    f32 spB8[4][4];
    f32 sp78[4][4];
    f32 sp38[4][4];
    int dummy;
    Mtx *sp28;
    Gfx *g;
    func_80103310(sp138, arg0->unk0.x, arg0->unk0.y, arg0->unk0.z);
    func_801033B0(sp178, arg0->unk18.x, arg0->unk18.y, arg0->unk18.z);
    func_80102750(spF8, arg0->unkC, 1.0f, 0.0f, 0.0f);
    func_80102750(spB8, arg0->unk10, 0.0f, 1.0f, 0.0f);
    func_80102750(sp78, arg0->unk14, 0.0f, 0.0f, 1.0f);
    if (arg3 != 0) {
        func_801029E0(sp78, spB8, sp38);
        func_801029E0(sp38, spF8, sp38);
    } else {
        func_801029E0(sp78, spF8, sp38);
        func_801029E0(sp38, spB8, sp38);
    }
    func_801029E0(sp178, sp38, sp38);
    func_801029E0(sp38, sp138, sp38);
    sp28 = &arg0->unk28;
    func_80103720(sp38, sp28);
    g = D_801696C8; D_801696C8 = g + 1; g->unk0 = 0x01020040; g->unk4 = (int)sp28;
    if (arg2 != 0) {
        g = D_801696C8; D_801696C8 = g + 1; g->unk0 = 0x06000000; g->unk4 = arg2 + 0x80000000;
    }
    g = D_801696C8++; g->unk0 = 0x06000000; g->unk4 = arg1 + 0x80000000;
    if (arg2) {}
}
