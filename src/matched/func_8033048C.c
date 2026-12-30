typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct S { s32 unk0; char pad[0x18]; };
extern s32 D_8020C038;
extern struct S D_80215B30[];
extern s32 gameTextLayer0;
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033048C(void) {
    if ((D_80215B30[D_8020C038].unk0 & 0x80000000) != 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1A, 8, 0x819E, 0, 0, 0x9000);
    }
}
