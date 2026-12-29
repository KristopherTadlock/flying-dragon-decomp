#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int bcopy_func_8010E940(unsigned char *, int, int);
int __osSiRawStartDma(int, unsigned char *);
int osSiGetAccess_func_8010E940(void);
int osSiRelAccess_func_8010E940(void);
int __osContExchange(int, int);
int __osContAddressCrc(unsigned short);
int osRecvMesg_func_8010E940(int, int, int);
unsigned char __osContDataCrc(unsigned char *);

int __osPfsReadRam(int arg0, int arg1, unsigned short arg2, int arg3) {
    int retries; int i; int ret; unsigned char *p; int buf[4];
    retries = 2;
    osSiGetAccess_func_8010E940();
    buf[1] = arg2 >> 3; buf[0] = arg2 << 5;
    do {
        p = ((u8*)&D_8020FDB0);
        if (D_8020E920 != 2 || arg1 != D_80134400) {
            D_8020E920 = 2;
            D_80134400 = arg1;
            for (i = 0; i < arg1; i++) { *p++ = 0;
            }
            *(int *) (((u8*)&D_8020FDB0) + 0x3C) = 1;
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
        p[5] = buf[0] | __osContAddressCrc(arg2);
        __osSiRawStartDma(1, ((u8*)&D_8020FDB0));
        osRecvMesg_func_8010E940(arg0, 0, 1);
        __osSiRawStartDma(0, ((u8*)&D_8020FDB0));
        osRecvMesg_func_8010E940(arg0, 0, 1);
        ret = (p[2] & 0xC0) >> 4;
        if (ret == 0) {
            if (p[0x26] != __osContDataCrc(p + 6)) {
                ret = __osContExchange(arg0, arg1);
                if (ret != 0) goto out;
                ret = 4;
            } else {
                bcopy_func_8010E940(p + 6, arg3, 0x20);
            }
        } else {
            ret = 1;
        }
    } while (ret == 4 && retries-- >= 0);
    out:
    osSiRelAccess_func_8010E940();
    return ret;
}
