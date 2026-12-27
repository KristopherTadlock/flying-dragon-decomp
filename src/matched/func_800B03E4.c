typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct M { s32 w[16]; };
struct A { s32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad2[8]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; u8 pad3[0xC4]; f32 unk100; u8 pad4[0xB4]; f32 unk1B8; f32 unk1BC; f32 unk1C0; u8 pad5[0x50]; struct M unk214; u8 pad6[0x59]; u8 unk2AD; u8 unk2AE; u8 unk2AF; f32 unk2B0; f32 unk2B4; char pad7[0x20]; };
extern struct A *D_801224C0;
extern s32 D_8012A084;
extern s32 D_8013FCD4;
extern s32 D_80208FA0;
s32 func_80099F88(); s32 func_801029E0(); s32 func_8011CA88(); s32 func_8011CCAC();
s32 func_8011D0F0(); s32 func_8011D12C(); s32 func_8011D168(s32, f32, f32, f32);
void func_800B03E4(struct A *arg0) {
    s32 dummy[2];
    f32 x;
    f32 y;
    f32 z;
    f32 ox;
    f32 oz;
    struct M m1;
    struct M m2;
    struct A *p;
    oz = 0.0f;
    ox = 0.0f;
    if (D_80208FA0 == 0) {
        ox = arg0->unk1B8;
        z = arg0->unk1BC;
        oz = arg0->unk1C0;
    } else {
        z = arg0->unk1BC;
    }
    z -= arg0->unk100;
    if (arg0->unk2AE != 0 && arg0->unk2AD != 0 && arg0->unk8 != 3) {
        if (arg0->unk2AF == 0) {
            x = (f32) (arg0->unk2AE - arg0->unk2AD + 1);
            y = (arg0->unk2B4 - arg0->unk2B0) / (f32) (arg0->unk2AE + 1) * x;
            z = arg0->unk2B0 + z + y;
    if (arg0->unk2AE) {}
            if (arg0->unk2AD == 0) arg0->unk2AE = 0;
        } else {
            z += arg0->unk1C;
            if (arg0->unk2AD == 0) arg0->unk2AE = 0;
        }
    } else {
        z += arg0->unk1C;
    }
    func_8011D168(arg0->unkC, arg0->unk18 + ox, z, arg0->unk20 + oz);
    func_8011D12C(arg0->unkC, arg0->unk24, arg0->unk28, arg0->unk2C);
    func_8011D0F0(arg0->unkC, arg0->unk30, arg0->unk34, arg0->unk38);
    func_8011CCAC(arg0->unkC);
    if (arg0->unk4 < 0x15 && D_8013FCD4 != 0 && D_8012A084 == 0) {
        p = (arg0 == D_801224C0) ? D_801224C0 + 1 : D_801224C0;
        if (p->unk0 >= 0) func_80099F88(arg0, p);
    }
    m1 = *(struct M *) ((u8 *) func_8011CA88(arg0->unkC, 0) + 0x110);
    m2 = *(struct M *) ((u8 *) func_8011CA88(arg0->unkC, 1) + 0x110);
    func_801029E0(&m1, &m2, &arg0->unk214);
}
