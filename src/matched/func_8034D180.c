typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u16 f; char pad[16]; } E1;
typedef struct { E1 e[100]; } P1;
typedef struct { u16 e[100]; } P2;
typedef struct { P2 p[11]; } P3;
typedef struct { u8 f0; char pad[3]; s32 f4; s32 f8; } Out;
extern P1 D_802140CE[];
extern P3 D_80212CDE[];
extern u8 D_803577E8[];
extern void func_800CB6A0(s32, u8 *);
extern s32 func_80339D10(s32);
void func_8034D180(s32 a0, s32 a1, s32 a2, Out *a3)
{
    s32 idx;
    u8 buf[24];
    if (a0 < 100) {
        a3->f0 = D_802140CE[a1].e[a0].f;
        idx = a3->f0;
        func_800CB6A0(idx, buf);
        a3->f4 = func_80339D10(D_80212CDE[a1].p[a2].e[idx]);
        a3->f8 = D_803577E8[buf[4]] + a3->f4;
    } else {
        a3->f0 = 0xFF;
        a3->f4 = 0;
        a3->f8 = 0;
    }
}
