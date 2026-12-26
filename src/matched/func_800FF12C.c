typedef struct { char pad[0x18C]; int f18C; char pad2[0x38]; unsigned short *f1C8; unsigned char *f1CC; char pad3[0xF4]; unsigned char f2C4; unsigned char f2C5; } S;
typedef struct { char pad[0x54]; int f54; char pad2[0x18]; int f70; } G;
extern G D_8020FE80;
extern float D_8020C308;
int func_800FF2F8(S *, float);
void func_800FF12C(S *a0, int a1) {
    int v;
    if (a0->f1C8[a1] & 0x8000) {
        v = ((a0->f1CC[a1] & 0x18) >> 3) + 1;
        if (!D_8020FE80.f54)
            v <<= 1;
        if (D_8020FE80.f70) {
            if (D_8020C308 == 1.0) {
                a0->f2C4 = 0;
                a0->f2C5 = 0;
            } else {
                a0->f2C4 = func_800FF2F8(a0, D_8020C308);
                a0->f2C5 = 0;
            }
        } else {
            a0->f2C5 = 0;
            a0->f2C4 = a0->f18C / (v + 1);
        }
    } else {
        if (D_8020FE80.f70) {
            if (D_8020C308 == 1.0) {
                a0->f2C4 = 0;
                a0->f2C5 = 0;
            } else {
                a0->f2C4 = func_800FF2F8(a0, D_8020C308);
                a0->f2C5 = 0;
            }
        } else {
            a0->f2C4 = 0;
            a0->f2C5 = 0;
        }
    }
}
