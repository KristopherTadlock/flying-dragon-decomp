typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct S { char pad[0x15C]; s32 unk15C; char pad2[8]; s32 unk168; };
extern struct S D_8020FE80;
void func_803308E8(s32, s32);
void func_80338864(s32 arg0) {
    switch (arg0) {
    case 0:
        func_803308E8(D_8020FE80.unk15C - 9, 0xFF);
        break;
    case 1:
        func_803308E8(0xFF, D_8020FE80.unk168 - 9);
        break;
    case 2:
        func_803308E8(D_8020FE80.unk15C - 9, D_8020FE80.unk168 - 9);
        break;
    case 3:
        func_803308E8(D_8020FE80.unk168 - 9, 0xFF);
        break;
    }
}
