typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; char pad[0x2D4]; } S;
typedef struct { f32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; } F;
extern s32 D_8016B464;
extern s32 D_8012A088;
extern s32 D_8012A08C;
extern s32 D_8016B474;
extern F *D_8016B47C;
extern F D_8013F790;
extern S *D_801224C0;
extern s32 D_801224C4;
extern void (*D_8012905C)(void);
void func_80103450(s32, s32);
F *func_80120B60(s32);
void func_80097A98(F *, F **);
void func_800A4178(S *, s32);
void func_800A4258(S *, s32);
void func_800A4338(S *, s32);
void func_800B1184(S *);
void func_800B1004(S *);
void func_800B0E40(S *);
void func_800B035C(S *);
void func_800B03E4(S *);
void func_800C7D1C(void);
void func_800A4440(void);
void func_800A48C4(void);
void func_800A52B0(void) {
    S *p;
    s32 i;
    if (D_8016B464 == 0) {
        func_80103450(0, 0xF);
    }
    if (D_8012A088 != 0) {
        D_8012A08C += 1;
        if (D_8012A08C >= 2) {
            D_8012A08C = 0;
        }
    }
    if (D_8012A08C == 0) {
        D_8016B47C = func_80120B60(D_8016B474);
        D_8013F790.unk0 = D_8016B47C->unk0;
        D_8013F790.unk4 = D_8016B47C->unk4;
        D_8013F790.unk8 = D_8016B47C->unk8;
        D_8013F790.unkC = D_8016B47C->unkC;
        D_8013F790.unk10 = D_8016B47C->unk10;
        D_8013F790.unk14 = D_8016B47C->unk14;
        func_80097A98(&D_8013F790, &D_8016B47C);
    }
    p = D_801224C0;
    for (i = 0; i < D_801224C4; i++) {
        if (p->unk0 != -1) {
            func_800A4178(p, i);
            func_800A4258(p, i);
            func_800A4338(p, i);
            func_800B1184(p);
            func_800B1004(p);
            func_800B0E40(p);
            func_800B035C(p);
            func_800B03E4(p);
        }
        p++;
    }
    func_800C7D1C();
    func_800A4440();
    func_800A48C4();
    if (D_8012905C != 0) {
        D_8012905C();
    }
    if (D_8016B464 == 0) {
        func_80103450(0, 5);
    }
}
