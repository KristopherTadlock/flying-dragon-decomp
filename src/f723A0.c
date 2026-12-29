#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osRecvMesg_func_801077A0(Struct_D_80129F40*,s32*,s32);
s32 __osSiRawStartDma_func_801077A0(s32, void*);
void osSiGetAccess_func_801077A0();
s32 osSiRelAccess_func_801077A0(void);
s32 __osContAddressCrc_func_80107908(s32);
void func_80107908_func_80107A14(s32, u8*);
s32 __osPfsReadRam_func_80107A14(s32, s32, s32, void*);
s32 __osPfsWriteProbe_func_80107A14(char*,u8);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void *memset(void *, int, int);
int __osMotorSetState(Struct_D_8012C3C4 *s, int a1) {
    int dummy[2];
    unsigned char *p;
    int ret;
    int i;
    p = (unsigned char *)&(*((char (*)[64])((char*)&D_8020E970 + ((s->unk8)) * 64)));
    if (!((s->unk0) & 8)) return 5;
    osSiGetAccess_func_801077A0();
    (*((s32*)((char*)(((char*)&D_8020E970+((s->unk8))*64))+0x3C))) = 1;
    p += (s->unk8);
    for (i = 0; i < 0x20; ) {
        p[i + 6] = a1;
        i++;
    }
    D_8020E920 = 0xFE;
    __osSiRawStartDma_func_801077A0(1, ((char*)&D_8020E970 + ((s->unk8)) * 64));
    osRecvMesg_func_801077A0((s->unk4), 0, 1);
    __osSiRawStartDma_func_801077A0(0, ((char*)&D_8020E970 + ((s->unk8)) * 64));
    osRecvMesg_func_801077A0((s->unk4), 0, 1);
    ret = p[2] & 0xC0;
    if (ret == 0) {
        if (a1 == 0) {
            if (p[0x26] != 0) ret = 4;
        } else {
            if (p[0x26] != 0xEB) ret = 4;
        }
    }
    osSiRelAccess_func_801077A0();
    return ret;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_80107908(int count, unsigned char *dst) {
    register unsigned char *p = dst;
    Struct_Copy39_1 buf;
    int i;
    ((u8*)((char*)(&(buf))))[0] = 0xff;
    ((u8*)((char*)(&(buf))))[1] = 0x23;
    ((u8*)((char*)(&(buf))))[2] = 1;
    ((u8*)((char*)(&(buf))))[3] = 3;
    ((u8*)((char*)(&(buf))))[4] = 0xc0;
    ((u8*)((char*)(&(buf))))[5] = __osContAddressCrc_func_80107908(1536) | 0xc000;
    if (count != 0) for (i = 0; i < count; i++) {
        *p++ = 0;
    }
    *(Struct_Copy39_1 *)p = buf;
    p += 39;
    *p = 0xfe;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




/* osPfsInit (osPfsInit): Initialise a Controller Pak (PFS) handle. */
int osPfsInit(int a0, char *s, int a2) {
    int v;
    unsigned char buf[0x20];
    (*((s32*)((char*)(s)+0x4))) = a0;
    (*((s32*)((char*)(s)+0x8))) = a2;
    (*((u8*)((char*)(s)+0x65))) = 0xFF;
    (*((s32*)((char*)(s)))) = 0;
    v = __osPfsWriteProbe_func_80107A14(s, 0xFE);
    if (v == 2) v = __osPfsWriteProbe_func_80107A14(s, 0x80);
    if (v != 0) return v;
    v = __osPfsReadRam_func_80107A14(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] == 0xFE) return 0xB;
    v = __osPfsWriteProbe_func_80107A14(s, 0x80);
    if (v == 2) v = 4;
    if (v != 0) return v;
    v = __osPfsReadRam_func_80107A14(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] != 0x80) return 0xB;
    if (!((*((s32*)((char*)(s)))) & 8)) func_80107908_func_80107A14(a2, ((u8*)&D_8020E970) + a2 * 0x40);
    (*((s32*)((char*)(s)))) = 8;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

/* alHeapInit (alHeapInit): Initialise a simple bump-allocator audio heap. */
void alHeapInit(char*a0,int a1,int a2){int t=16-(a1&15); if(t!=16) (*((s32*)((char*)(a0))))=a1+t; else (*((s32*)((char*)(a0))))=a1; (*((s32*)((char*)(a0)+0x8)))=a2; (*((s32*)((char*)(a0)+0xC)))=0; (*((s32*)((char*)(a0)+0x4)))=(*((s32*)((char*)(a0))));}
