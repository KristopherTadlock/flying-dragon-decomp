typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad0[0x54]; s32 unk54; s32 unk58; char pad5C[0x168-0x5C]; s32 unk168; } Ent;
extern Ent D_8020FE80;
extern void func_80350604(s32, s32);
void func_803505B8(void) {
    if (D_8020FE80.unk54 != 0 && D_8020FE80.unk58 == 2) {
        func_80350604(1, D_8020FE80.unk168 - 9);
    }
}
