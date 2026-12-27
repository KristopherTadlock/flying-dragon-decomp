unsigned short *func_800C21BC(int, int);
void func_801223E8(unsigned short *);
int func_800C2A1C(unsigned short *arg0, int arg1, int arg2) {
    unsigned short *src;
    int i;
    unsigned short *dst;
    unsigned short *p;
    src = func_800C21BC(arg1, arg2);
    if (src == 0) { i = 0; dst = arg0; } else { dst = arg0; i = 0; p = src; do { *dst = *p; if (*p++ == 0xFFFC) break; i++; dst++; } while (i != 0x100); func_801223E8(src); }
    *dst = 0xFF80;
    return i;
}
