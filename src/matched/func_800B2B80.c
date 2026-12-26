struct Src{char pad0[0x10];int i10;char pad1[4];float f18;char pad2[4];float f20;char pad3[4];float f28;char pad4[0xd4];float f100;};
struct Dst{float a;float b;float c;float d;short s;};
extern struct Src*D_801224C0;
extern struct Dst D_80209008;
extern struct Dst D_8020901C;
void func_800B2B80(struct Src*a0){
struct Dst*dst;
dst=(a0==D_801224C0)?&D_80209008:&D_8020901C;
dst->a=a0->f28;dst->b=a0->f18;dst->c=a0->f20;dst->d=a0->f100;dst->s=a0->i10;
}
