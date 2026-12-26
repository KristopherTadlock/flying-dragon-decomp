extern unsigned short D_8020FE80[];
extern int D_8012CCB0[];
int func_800BF63C(int arg0, int arg1, unsigned short *arg2) {
    int sum;
    int i;
    arg2 = (unsigned short *)((char *)D_8020FE80 + arg0 * 2200 + arg1 * 200);
    sum = 0;
    for (i = 0; i < 100; i++) {
        sum = arg2[0x2E5E / 2] + sum;
        arg2++;
    }
    for (i = 0; i < 5; i++) {
        if (sum >= D_8012CCB0[i]) {
            break;
        }
    }
    return 4 - i;
}
