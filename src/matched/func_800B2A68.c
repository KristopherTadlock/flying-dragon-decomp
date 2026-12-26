typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

typedef struct { char pad[8]; f32 f8; f32 fC; f32 f10; f32 f14; s16 f18; s16 f1A; u8 f1C; char pad2[3]; f32 f20; f32 f24; f32 f28; f32 f2C; s16 f30; s16 f32; u8 f34; char pad3[3]; f32 f38; f32 f3C; f32 f40; } Out;
typedef struct { f32 f0; f32 f4; f32 f8; f32 fC; s16 f10; char pad[2]; f32 f14; f32 f18; f32 f1C; f32 f20; s16 f24; } In;
typedef struct { char pad[0x27C]; s32 f27C; char pad2[0x39]; u8 f2B9; char pad3[0x1E]; } P;
extern s32 D_80209004;
extern In D_80209008;
extern P *D_801224C0;
extern f32 D_8020C2AC;
extern f32 D_8020C2B0;
extern f32 D_8020C2B4;
void *func_800B2F00(s32);
void func_800B2EA8(void *, s32, s32);
void func_800B2A68(void) {
    Out *o;
    P *p;
    P *q;
    if (D_80209004 == 0) {
        o = func_800B2F00(0x44);
        func_800B2EA8(o, 3, 0x44);
        p = D_801224C0; q = D_801224C0 + 1; o->f18 = 0;
        if (p->f27C != 0) {
            o->f18 |= 1;
        }
        o->f8 = D_80209008.f0;
        o->fC = D_80209008.f4;
        o->f10 = D_80209008.f8;
        o->f14 = D_80209008.fC;
        o->f1A = D_80209008.f10;
        o->f1C = p->f2B9;
        o->f30 = 0;
        if (q->f27C != 0) {
            o->f30 |= 1;
        }
        o->f20 = D_80209008.f14;
        o->f24 = D_80209008.f18;
        o->f28 = D_80209008.f1C;
        o->f2C = D_80209008.f20;
        o->f32 = D_80209008.f24;
        o->f34 = q->f2B9;
        o->f38 = D_8020C2B4;
        o->f3C = D_8020C2AC;
        o->f40 = D_8020C2B0;
    }
}
