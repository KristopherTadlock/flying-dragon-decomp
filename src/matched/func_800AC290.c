typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;

extern unsigned char D_80129B54[];
int func_800AC160();
void func_800ABF20();
void func_800AC290(int arg0) {
    int i;
    unsigned char *p;
    p = D_80129B54;
    for (i = 0; i != 0x2d; i++) {
        if (arg0 == *p && func_800AC160(0, i) != 0) {
            func_800ABF20(0, i);
        }
        p++;
    }
}
