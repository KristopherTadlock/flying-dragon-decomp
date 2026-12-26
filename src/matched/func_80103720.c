typedef struct { int m[4][4]; } Mtx;
void func_80103720(float mf[4][4], Mtx *m) {
    int *ip;
    int *fp;
    int i;
    int j;
    int tmp0;
    int tmp1;
    ip = &m->m[0][0];
    fp = &m->m[2][0];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            tmp0 = (int)(mf[i][j*2] * 65536.0f);
            tmp1 = (int)(mf[i][j*2+1] * 65536.0f);
            *ip++ = (tmp0 & 0xFFFF0000) | (tmp1 >> 16 & 0xFFFF);
            *fp++ = ((tmp0 << 16) & 0xFFFF0000) | (tmp1 & 0xFFFF);
        }
    }
}
