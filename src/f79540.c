#include "common.h"

int func_8010C710_func_8010E940(unsigned char *, int, int);
int func_8010DA00_func_8010E940(int, unsigned char *);
int func_8010DB00_func_8010E940(void);
int func_8010DB44_func_8010E940(void);
int func_8010EBF0(int, int);
int func_8010EE20(unsigned short);
int func_80102070_func_8010E940(int, int, int);
unsigned char func_8010EEF0(unsigned char *);
extern int D_80134400_func_8010E940;
extern unsigned char D_8020E920_func_8010E940;
extern unsigned char D_8020FDB0_func_8010E940;
int func_8010E940(int arg0, int arg1, unsigned short arg2, int arg3) {
    int retries; int i; int ret; unsigned char *p; int buf[4];
    retries = 2;
    func_8010DB00_func_8010E940();
    buf[1] = arg2 >> 3; buf[0] = arg2 << 5;
    do {
        p = &D_8020FDB0_func_8010E940;
        if (D_8020E920_func_8010E940 != 2 || arg1 != D_80134400_func_8010E940) {
            D_8020E920_func_8010E940 = 2;
            D_80134400_func_8010E940 = arg1;
            for (i = 0; i < arg1; i++) { *p++ = 0;
            }
            *(int *) (&D_8020FDB0_func_8010E940 + 0x3C) = 1;
            p[0] = 0xFF;
            p[1] = 3;
            p[2] = 0x21;
            p[3] = 2;
            p[0x26] = 0xFF;
            p[0x27] = 0xFE;
        } else {
            p += arg1;
        }
        p[4] = buf[1];
        p[5] = buf[0] | func_8010EE20(arg2);
        func_8010DA00_func_8010E940(1, &D_8020FDB0_func_8010E940);
        func_80102070_func_8010E940(arg0, 0, 1);
        func_8010DA00_func_8010E940(0, &D_8020FDB0_func_8010E940);
        func_80102070_func_8010E940(arg0, 0, 1);
        ret = (p[2] & 0xC0) >> 4;
        if (ret == 0) {
            if (p[0x26] != func_8010EEF0(p + 6)) {
                ret = func_8010EBF0(arg0, arg1);
                if (ret != 0) goto out;
                ret = 4;
            } else {
                func_8010C710_func_8010E940(p + 6, arg3, 0x20);
            }
        } else {
            ret = 1;
        }
    } while (ret == 4 && retries-- >= 0);
    out:
    func_8010DB44_func_8010E940();
    return ret;
}
