typedef int s32;
typedef unsigned char u8;
extern void func_800CB6A0(s32, u8 *);
extern s32 func_800BE188(s32);
void func_803464AC(s32 a0[])
{
    s32 i;
    u8 buf[24];
    for (i = 0; i < 10; i++) {
        a0[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0(i, buf);
        if (buf[0] > 9) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        if (func_800BE188(i)) {
            a0[buf[0]]++;
        }
    }
}
