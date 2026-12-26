typedef unsigned char u8;
struct S { char pad[0x1A4]; u8 f1A4; u8 f1A5; };
void func_800D899C(struct S *arg0, int arg1, int arg2, int arg3, int arg4) {
    if (arg4 < 10) {
        return;
    }
    if (arg1 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg2 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg3 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg0->f1A5 < arg0->f1A4) {
        arg0->f1A4 = arg0->f1A5;
    }
}
