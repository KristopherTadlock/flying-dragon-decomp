struct A { char pad[0x104]; int f104; char pad2[0x16C - 0x108]; int f16C; char pad3[0x2B9 - 0x170]; unsigned char f2B9; };
struct B { char pad[0x26]; unsigned char f26; };
struct C { char pad[0x18]; float f18; };
extern int D_801224A4;
extern struct A *D_8020AD5C;
extern struct B *D_8020AD64;
extern struct C *D_8020AD60;
extern int D_8020FED4;
void func_800DF2C0(int a0, float a1) {
    if (D_801224A4 * 2 < 0) {
        return;
    }
    if (D_8020AD5C->f2B9 != 0) {
        return;
    }
    if (D_8020AD5C->f104 * 4 < 0) {
        return;
    }
    if (a0 == 0) {
        return;
    }
    if ((unsigned int)D_8020AD5C->f16C >= 0x230) {
        return;
    }
    if (D_8020AD64->f26 & 0x80) {
        if (a0 & 0x80) {
            if (D_8020FED4 != 0) {
                D_8020AD60->f18 += a1;
            } else {
                D_8020AD60->f18 += a1 * 0.5;
            }
        } else {
            if (D_8020FED4 != 0) {
                D_8020AD60->f18 -= a1;
            } else {
                D_8020AD60->f18 -= a1 * 0.5;
            }
        }
    } else {
        if (a0 & 0x80) {
            if (D_8020FED4 != 0) {
                D_8020AD60->f18 -= a1;
            } else {
                D_8020AD60->f18 -= a1 * 0.5;
            }
        } else {
            if (D_8020FED4 != 0) {
                D_8020AD60->f18 += a1;
            } else {
                D_8020AD60->f18 += a1 * 0.5;
            }
        }
    }
}
