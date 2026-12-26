typedef short s16;
struct Src { char pad0[8]; int f8; int fC; char pad1[0xA]; s16 f1A; };
struct Dst { int f0; int f4; char pad[4]; s16 fC; };
void func_80115800(struct Src *src, struct Dst *dst) {
    dst->f0 = src->f8;
    dst->fC = src->f1A;
    dst->f4 = src->fC;
}
