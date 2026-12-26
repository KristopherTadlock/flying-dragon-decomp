typedef int s32; typedef unsigned short u16; typedef float f32;
struct Gfx { s32 unk0; s32 unk4; };
extern s32 D_8012A084;
extern s32 D_8013F7C8;
extern s32 D_8013F848;
extern s32 D_8013F858;
extern s32 D_8013F868;
extern s32 D_8013F86C;
extern f32 D_8013F870;
extern f32 D_8013F874;
extern u16 D_8013F878;
extern struct Gfx *D_801696C8[];
void func_80103720(s32 *, s32);
void func_80104F00(s32, u16 *, s32, s32, f32, f32, f32);
void func_8009CFE4(s32 arg0) {
    s32 pad[6];
    s32 sp2C;
    struct Gfx *g;
    func_80104F00(arg0, &D_8013F878, D_8013F86C, 0x3FAAAAAB, D_8013F870, D_8013F874, 1.0f);
    sp2C = arg0 + 0x40;
    func_80103720(&D_8013F7C8, sp2C);
    if (D_8012A084 != 0 || D_8013F868 != 0) {
        g = D_801696C8[0];
        D_801696C8[0] = g + 1;
        g->unk0 = 0x03840010; g->unk4 = (s32)&D_8013F848;
        g = D_801696C8[0];
        D_801696C8[0] = g + 1;
        g->unk0 = 0x03820010; g->unk4 = (s32)&D_8013F858;
    }
    g = D_801696C8[0];
    D_801696C8[0] = g + 1;
    g->unk0 = 0xBC00000E;
    g->unk4 = D_8013F878;
    g = D_801696C8[0];
    D_801696C8[0] = g + 1;
    g->unk0 = 0x01030040;
    g->unk4 = arg0;
    g = D_801696C8[0];
    D_801696C8[0] = g + 1;
    g->unk0 = 0x01010040;
    g->unk4 = sp2C;
    g = D_801696C8[0];
    D_801696C8[0] = g + 1;
    g->unk4 = 0;
    g->unk0 = 0xE7000000;
}
