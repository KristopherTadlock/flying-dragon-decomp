typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 pad[4]; s32 unk4; u8 pad2[4]; s32 unkC; u8 pad3[0x28 - 0x10]; f32 unk28; u8 pad4[0x114 - 0x2C]; s32 unk114; } S;
extern S *D_8020AD5C;
extern S *D_8020AD6C;
extern s32 D_8020AD64;
extern u8 D_80132EF4[];
s32 func_8011CA88(s32, s32);
void func_800FE9A4(void);
void func_800C9010(s32, u8, s32, f32 *, void *, S *, s32, f32, s32, s32);
void func_800FE720(S *arg0, s32 arg1) {
    s32 v1;
    struct { f32 x; f32 y; f32 z; s32 w; } sp44;
    f32 angle;
    v1 = func_8011CA88(arg0->unkC, arg0->unk114);
    if (arg1 < 14) {
        if (arg0->unk4 >= 9 && arg0->unk4 != 20) {
            arg1 += 13;
        }
    }
    sp44.w = 0;
    sp44.z = 0.0f;
    sp44.y = 0.0f;
    sp44.x = 0.0f;
    if (arg0 == D_8020AD5C) {
        angle = D_8020AD6C->unk28;
    } else {
        angle = D_8020AD5C->unk28;
    }
    angle += 180.0f;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    func_800C9010(0, D_80132EF4[arg1], 1, &sp44.x, arg1 < 31 ? 0 : (void *) func_800FE9A4, arg0, D_8020AD64, angle, arg0->unk114, v1);
}
