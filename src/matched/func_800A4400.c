typedef unsigned char u8;

int func_800A4400(u8 a, int b) {
    int t = a + b;
    int r = t;
    if (b >= 0) {
        if (t >= 0x100) {
            r = 0xFF;
        }
    } else if (t < 0) {
        r = 0;
    }
    return r & 0xFF;
}
