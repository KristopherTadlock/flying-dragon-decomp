#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3CD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3F88.s")

typedef struct { short unk0; short unk2; } S_func_800B4048;
extern S_func_800B4048 D_8012A788_func_800B4048[];
int func_800B4048(int arg0) {
    return D_8012A788_func_800B4048[arg0].unk0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B405C.s")

typedef struct {
    char pad[3];
    unsigned char unk3;
    char pad2[1];
    unsigned char unk5;
    char pad3[2];
    int unk8;
    char pad4[4];
} E_func_800B40E4;
typedef struct {
    char pad[0x1A4];
    unsigned char unk1A4;
    char pad2[0x67];
    E_func_800B40E4 unk20C[13];
    char pad3[0x180];
} S_func_800B40E4;
extern S_func_800B40E4 D_8020B780_func_800B40E4[];
unsigned char func_800B40E4(int arg0, unsigned char *arg1, unsigned char *arg2, unsigned char *arg3) {
    S_func_800B40E4 *p;
    p = &D_8020B780_func_800B40E4[arg0];
    arg1[0] = p->unk20C[0].unk5;
    arg2[0] = p->unk20C[0].unk3;
    arg3[0] = p->unk20C[0].unk8;
    arg1[1] = p->unk20C[1].unk5;
    arg2[1] = p->unk20C[1].unk3;
    arg3[1] = p->unk20C[1].unk8;
    arg1[2] = p->unk20C[2].unk5;
    arg2[2] = p->unk20C[2].unk3;
    arg3[2] = p->unk20C[2].unk8;
    arg1[3] = p->unk20C[3].unk5;
    arg2[3] = p->unk20C[3].unk3;
    arg3[3] = p->unk20C[3].unk8;
    arg1[4] = p->unk20C[4].unk5;
    arg2[4] = p->unk20C[4].unk3;
    arg3[4] = p->unk20C[4].unk8;
    arg1[5] = p->unk20C[5].unk5;
    arg2[5] = p->unk20C[5].unk3;
    arg3[5] = p->unk20C[5].unk8;
    arg1[6] = p->unk20C[6].unk5;
    arg2[6] = p->unk20C[6].unk3;
    arg3[6] = p->unk20C[6].unk8;
    arg1[7] = p->unk20C[7].unk5;
    arg2[7] = p->unk20C[7].unk3;
    arg3[7] = p->unk20C[7].unk8;
    arg1[8] = p->unk20C[8].unk5;
    arg2[8] = p->unk20C[8].unk3;
    arg3[8] = p->unk20C[8].unk8;
    arg1[9] = p->unk20C[9].unk5;
    arg2[9] = p->unk20C[9].unk3;
    arg3[9] = p->unk20C[9].unk8;
    arg1[10] = p->unk20C[10].unk5;
    arg2[10] = p->unk20C[10].unk3;
    arg3[10] = p->unk20C[10].unk8;
    arg1[11] = p->unk20C[11].unk5;
    arg2[11] = p->unk20C[11].unk3;
    arg3[11] = p->unk20C[11].unk8;
    arg1[12] = p->unk20C[12].unk5;
    arg2[12] = p->unk20C[12].unk3;
    arg3[12] = p->unk20C[12].unk8;
    return p->unk1A4;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800AE038();
void func_800B424C(int arg0, int arg1, int arg2, char *arg3, unsigned short arg4) {
    if (arg1 != 0) {
        if (arg0 < arg2) {
            arg2 = 0;
        } else {
            arg2++;
        }
        func_800AE038(((char*)&D_8016B518), (*((s16*)((char*)(arg3)))), (*((s16*)((char*)(arg3)+0x2))), 0x10, 0x10, (*((u8*)((char*)(((char*)&D_8012A820+(arg1)*2))))), (*((u8*)((char*)(((char*)&D_8012A820+(arg1)*2))+0x1))), D_8012A938[arg2], arg4, 0x400, 0x400);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800B40E4_func_800B4304(int, unsigned char *, unsigned char *, unsigned char *);
void func_800B424C_func_800B4304(int, unsigned char, unsigned char, int *, unsigned short);
void func_800B4304(int arg0, unsigned short arg1) {
    unsigned char buf1[16];
    unsigned char buf2[16];
    unsigned char buf3[16];
    int v;
    int i;
    int *p;
    unsigned char *q1;
    unsigned char *q2;
    if (D_8016B528 != 0) {
        v = func_800B40E4_func_800B4304(arg0, buf1, buf2, buf3);
        q1 = buf1;
        q2 = buf2;
        p = ((s32*)((char*)(((char*)&D_8012A888+(arg0)*52))));
        for (i = 0; i < 13; i++) {
            func_800B424C_func_800B4304(v, *q1, *q2, p, arg1);
            q1++;
            q2++;
            p++;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B40E4_func_800B43D8();
void func_800B424C_func_800B43D8();

void func_800B43D8(int arg0, unsigned short arg1) {
    unsigned char buf1[0x10];
    unsigned char buf2[0x10];
    unsigned char buf3[0x10];
    unsigned char *p1;
    unsigned char *p2;
    unsigned char *p3;
    char *p;
    int count;
    int i;
    if (D_8016B528 != 0) {
        func_800B40E4_func_800B43D8(arg0, buf1, buf2, buf3);
        p1 = buf1;
        p2 = buf2;
        p3 = buf3;
        p = (char *)((char*)&D_8012A8F0 + (arg0) * 36);
        for (count = 0, i = 0; i < 13; i++) {
            if (*p3 != 0) {
                func_800B424C_func_800B43D8(*p2, *p1, *p2, p, arg1);
                count++;
                p += 4;
                if (count >= 9) {
                    break;
                }
            }
            p1++;
            p2++;
            p3++;
        }
    }
}
