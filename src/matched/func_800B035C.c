typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;

struct S { char pad[0xc]; int fc; int f10; char pad2[0xf0]; unsigned int f104; };
int func_8011CBAC();
int func_8011CC2C();
int func_800B035C(struct S *arg0) {
    int ret;
    if (arg0->f10 == 0) {
        ret = func_8011CC2C(arg0->fc, arg0);
        if (ret == 5) {
            arg0->f104 |= 0xc0000000;
        }
    } else {
        ret = func_8011CBAC(arg0->fc, arg0);
        if (ret == 1) {
            arg0->f104 |= 0xc0000000;
        }
    }
    return ret;
}
