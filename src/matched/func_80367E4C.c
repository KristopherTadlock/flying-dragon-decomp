typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct B { s32 *f0; s32 f4; s32 f8; s32 fC; s32 f10; u8 f14; u8 f15; u8 f16; u8 f17; } B;
typedef struct A { s32 f0; s32 f4; s16 f8; s16 fA; s32 fC; B *f10; } A;
extern A D_80375CF8;
extern u8 D_80375D10[];
extern A *D_80375D28[];
extern A *D_80375D44;
extern A *D_80375D48[];
extern s32 D_80373998[][2];
s32 func_80368574(s32, void *);
void *func_80122324(s32);
s32 gameLzDecompress(s32, s32, s32);
void func_80367E4C(void) {
    s32 i;
    A *a;
    B *b;
    func_80368574(6, &D_80375CF8);
    func_80368574(7, D_80375D10);
    D_80375CF8.f10->f14 = 0x14;
    D_80375CF8.f10->f15 = 0xF;
    D_80375CF8.f10->f16 = 0x10;
    D_80375CF8.f10->f17 = 0x10;
    for (i = 0; i < 8; i++) {
        a = func_80122324(0x14);
        b = func_80122324(0x18);
        *a = D_80375CF8;
        *b = *D_80375CF8.f10;
        a->f10 = b;
        a->f10->f0 = func_80122324(0x258);
        gameLzDecompress(D_80373998[i][0] | 0, (s32)a->f10->f0, D_80373998[i][1] - D_80373998[i][0]);
        D_80375D28[i] = a;
        if (i != 7) {
            a->fA = 8;
        }
    }
}
