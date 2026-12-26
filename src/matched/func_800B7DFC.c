
typedef struct { unsigned short x[3]; } Row;
typedef struct { char pad[0x54]; int x54; } G;
extern G D_8020FE80;
extern Row D_8012B0C0[];
extern Row D_8012B04C[];
extern int D_80208290;
void func_800AEA3C(int *, int, int, unsigned short *);
void func_800B7DFC(int arg0) {
    int i;
    unsigned short *p;
    unsigned short *src;
    unsigned short buf[16];
    if (D_8020FE80.x54 != 0) {
        src = D_8012B0C0[arg0].x;
    } else {
        src = D_8012B04C[arg0].x;
    }
    for (i = 0, p = buf; i < 14; i++) {
        *p++ = 0xFFFA;
    }
    *p = 0xFFFC;
    for (i = 0, p = buf; i < 3; i++, p++, src++) {
        if (*src == 0) break;
        *p = *src;
    }
    if (D_8020FE80.x54 != 0) {
        func_800AEA3C(&D_80208290, 10, 26, buf);
    } else {
        func_800AEA3C(&D_80208290, 10, 26, buf);
    }
}
