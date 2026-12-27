typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { char b[0x300]; } Obj;
#define I(p, o) (*(s32 *)((char *)(p) + (o)))
#define S(p, o) (*(s16 *)((char *)(p) + (o)))
#define U(p, o) (*(u16 *)((char *)(p) + (o)))
#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))
#define P(p, o) (*(Obj **)((char *)(p) + (o)))
extern Obj *D_8020AD60;
extern Obj *D_8020AD64;
extern Obj *D_8020AD6C;
extern Obj *D_8020AD70;
extern Obj *D_8020AD74;
extern s32 D_8020C104;
extern s32 D_8020FED8;
extern void func_800DC350(s32, s32);
extern void func_800DC480(void);
extern void func_800DE5E0(void);
extern void func_800DED20(void);
extern void func_800ED978(s32);
extern s32 func_800FAD88(s32);
extern void func_800FD0E8(Obj *, Obj **);
extern void func_800FDF08(s32);
extern void func_800FE720(Obj *, s32);
extern f32 func_801021B0(f32);
extern s32 func_8011CB10(s32, s32, Obj **, Obj **);
void func_800FE04C(Obj *arg0, s32 arg1) {
    Obj *sp1C;
    s32 sp18;
    f32 dx;
    f32 dz;
    s16 v;
    s32 ret;
    s16 c56 = 0x56;
    sp1C = P(arg0, 0x74);
    func_800DC350(arg1, arg1 ^ 1);
    B(D_8020AD60, 0x79) = 1;
    dx = F(P(sp1C, 0), 0x34) - F(D_8020AD6C, 0x18);
    dz = F(P(sp1C, 0), 0x3C) - F(D_8020AD6C, 0x20);
    I(D_8020AD70, 0x80) = (u32)func_801021B0(dx * dx + dz * dz);
    if ((I(D_8020AD6C, 0x104) & 0x08800000) == 0x08800000 &&
        (I(D_8020AD6C, 0x104) |= 0x400000, I(D_8020AD74, 0x148) == 0) &&
        !(B(D_8020AD74, 0x78) & 4) &&
        !((B(D_8020AD64, 0x35) | B(D_8020AD74, 0x35)) & 0xC) &&
        ((v = S(D_8020AD74, 4), v < 0x39) || v >= 0x4E) &&
        v != 0x51 && v != 0x52 && c56 != v && v != 0x5A && c56 != v &&
        (U(arg0, 0) & 0x2000) && !(U(arg0, 0) & 0x1000) &&
        (ret = func_8011CB10(I(D_8020AD6C, 0xC), I(arg0, 0x14), &D_8020AD74, &D_8020AD70), ret != 0)) {
        I(D_8020AD6C, 0x114) = ret;
        if (func_800FAD88(1) == 0) {
            func_800DC480();
            func_800DE5E0();
            func_800DED20();
            func_800DC480();
            B(D_8020AD6C, 0x2C1) = 1;
            B(D_8020AD70, 0x24) |= 0x80;
            B(D_8020AD74, 0x25) |= 0x20;
            B(D_8020AD74, 0x42) = S(sp1C, 0x28);
            func_800FD0E8(sp1C, &D_8020AD74);
            if ((B(D_8020AD74, 0x19) & 1) && S(D_8020AD74, 0x30) == 0) {
                B(D_8020AD74, 0x25) |= 0x20;
            }
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                I(D_8020AD74, 0x98)++;
            }
            sp18 = 1;
            if (B(D_8020AD74, 0x49) & 1) sp18 = 2;
            if (B(D_8020AD74, 0x49) & 2) sp18 = 3;
            if (B(D_8020AD74, 0x49) & 4) sp18 = 5;
            if (B(D_8020AD74, 0x49) & 8) sp18 = 4;
            func_800FE720(D_8020AD6C, sp18);
            func_800FDF08(sp18);
            v = S(sp1C, 0x18);
            if ((v == 0x18 || v == 0x19) && S(D_8020AD64, 4) == 0x87) {
                func_800ED978(0x93);
                v = S(sp1C, 0x18);
            }
            if (v == 0x18 || v == 0x19) {
                I(D_8020AD74, 0x148) = 0x14;
                v = S(sp1C, 0x18);
            }
            if ((v >= 0x22 && v < 0x26) || v == 0x1A || v == 0x1B || v == 0x14 || v == 0x15) {
                I(D_8020AD6C, 0x104) |= 0x800;
            } else {
                I(D_8020AD6C, 0x104) &= ~0x800;
            }
            U(arg0, 0) |= 0x1000;
        }
    } else {
        if (U(arg0, 0) & 0x2000) {
            I(D_8020AD6C, 0x104) |= 0x08000000;
        }
        B(D_8020AD70, 0x78) = U(sp1C, 0x1E);
        B(D_8020AD70, 0x76) &= 0xEF;
        B(D_8020AD70, 0x76) |= (B(D_8020AD64, 0x26) & 0x80) >> 3;
        B(D_8020AD74, 0x26) &= 0xFB;
        B(D_8020AD74, 0x26) |= (B(D_8020AD64, 0x26) & 0x80) >> 5;
        B(D_8020AD74, 0x25) |= 8;
    }
}
