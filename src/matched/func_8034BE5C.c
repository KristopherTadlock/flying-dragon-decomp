typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { s32 unk0; char pad[0x10]; s16 unk14; s16 unk16; } Item;
extern Item D_8035E158[];
extern s32 D_80209170;
extern void func_8033B734(s32);
extern void func_8033E048(s32, s32, s32, s32);
extern void func_8033B754(s32);
void func_8034BE5C(void) {
    s32 i;
    for (i = 0; i < 0x40; i++) { func_8033B734(i); }
    func_8033E048(D_80209170, 0x80, 0x50, 0x3F);
    D_8035E158[0x3F].unk14 = 0x400;
    D_8035E158[0x3F].unk16 = 0x400;
    func_8033B754(0);
}
