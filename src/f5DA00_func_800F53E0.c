#include "common.h"

extern float D_8013FCCC_func_800F53E0;
struct A_func_800F53E0 { char pad[0x28]; float f28; };
struct B_func_800F53E0 { char pad[0x26]; unsigned char b26; char pad2[0xE]; unsigned char b35; };
void func_800F53E0(struct A_func_800F53E0 *arg0, struct B_func_800F53E0 *arg1) {
    float angle;
    arg1->b35 &= 0x7F;
    arg1->b26 &= 0x7F;
    angle = arg0->f28 + D_8013FCCC_func_800F53E0;
    if (360.0 <= (double)angle) {
        angle = (float)((double)angle - 360.0);
    }
    if (angle > 90.0f && angle < 270.0f) {
        arg1->b35 |= 0x80;
        arg1->b26 |= 0x80;
    }
}
