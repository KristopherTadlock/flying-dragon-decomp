typedef short s16; typedef int s32; typedef float f32;
struct S { char pad[0x1D4]; char f1D4[0x40]; char f214[0x40]; s16 f254; s16 f256; };
extern double D_801349A8; extern double D_801349B0;
f32 func_800AF910(f32, f32);
void func_80102940(void *, f32, f32, f32, f32 *, f32 *, f32 *);
f32 func_8009A498(struct S *arg0) {
    f32 sp44; f32 sp40; f32 sp3C; f32 sp38; f32 sp34; f32 sp30; f32 sp2C;
    f32 y;
    if (arg0->f254 == arg0->f256) {
        return 0.0f;
    }
    func_80102940(arg0->f1D4, 100.0f, 100.0f, 0.0f, &sp44, &sp40, &sp3C);
    func_80102940(arg0->f214, 100.0f, 100.0f, 0.0f, &sp38, &sp34, &sp30);
    sp2C = func_800AF910(sp3C, sp44) * D_801349A8;
    y = sp2C - (f32)(func_800AF910(sp30, sp38) * D_801349B0);
    sp40 = y;
    sp2C = y;
    if (y < 0.0f) {
        y = -sp40;
        sp40 = y;
        y = sp2C + 360.0f;
        sp2C = y;
    }
    if (sp40 < 30.0) {
        sp2C = 0.0f;
    }
    return sp2C;
}
