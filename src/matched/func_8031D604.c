typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern s32 D_8035F2D8[];
extern u16 D_80352A60[];
extern char gameTextLayer0[];
extern void func_800C1F70(char *, s32, s32, s32, s32, s32, s32);
void func_8031D604(s32 arg0, s32 arg1) {
    if (arg0 & 0x100) {
        if (D_8035F2D8[arg1] == 0) {
            D_8035F2D8[arg1] = 1;
        }
        D_8035F2D8[arg1]--;
    } else {
        if (++D_8035F2D8[arg1] == 5) {
            D_8035F2D8[arg1] = 4;
        }
    }
    if (arg1 == 0) {
        func_800C1F70(gameTextLayer0, 6, 0x16, D_80352A60[D_8035F2D8[0]], 0, 0, 0);
    } else {
        func_800C1F70(gameTextLayer0, 0x1D, 0x16, D_80352A60[D_8035F2D8[1]], 0, 0, 0);
    }
}
