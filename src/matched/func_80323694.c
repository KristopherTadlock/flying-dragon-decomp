typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

extern s32 D_8035FA44;
extern u16 D_80353448[];
extern s32 gameTextLayer0;
extern s32 D_8035FA34;
typedef struct { s32 pad; s32 f4; s32 pad2[4]; } Entry;
extern Entry D_8020A880[];
extern s32 D_8035FA3C;
void func_800AC384(s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_80323694(s32 arg0) {
    if (arg0 & 0x300) {
        func_800AC384(0x1F);
        D_8035FA44 ^= 1;
        gameDrawTextOrTiles(&gameTextLayer0, 0x11, 0x11, D_80353448[D_8035FA44], 0, 0, 0);
    } else if (arg0 & 0x8000) {
        func_800AC384(0x1F);
        D_8020A880[D_8035FA34].f4 = D_8035FA44;
        D_8035FA3C++;
    }
}
