struct A0 { char pad[0x44]; int unk44; };
extern double D_80136EE0;
int func_80107E38(struct A0 *arg0, int arg1) {
    float f;
    f = ((float) arg1 * (float) arg0->unk44) / D_80136EE0 + 0.5;
    return (int) f & ~0xF;
}
