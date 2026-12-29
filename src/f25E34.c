#include "types.h"
#include "structs.h"
#include "globals.h"

       
extern int D_8020918C_func_800BB234; extern int D_8020C038_func_800BB234; extern unsigned char D_8020FE80_func_800BB234[];
extern int D_8020FFDC_func_800BB234; extern int D_8020FFE8_func_800BB234;
extern unsigned char D_80212CB0_func_800BB234[]; extern unsigned char D_80212CC6_func_800BB234[]; extern unsigned char D_80215DC8_func_800BB234[][2];
int func_800BAEC4(int);
int func_800BB234(void) {
    unsigned char *p; int i; unsigned short sum; int a2;
    if (D_8020C038_func_800BB234 == 0) a2 = D_8020FFDC_func_800BB234; else a2 = D_8020FFE8_func_800BB234; i = 0; sum = 0; p = (unsigned char *)&D_8020FE80_func_800BB234 + (D_8020C038_func_800BB234 << 5); for (; i != 0x20; i += 4) { sum += p[0x14] + p[0x15] + p[0x16] + p[0x17]; p += 4; }
    i = a2 - 9;
    if (D_8020918C_func_800BB234 == 2) { if (func_800BAEC4(0x6F) == 0) return 0x6F; }
    if (D_80212CB0_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x4F) == 0 && !(sum & 1)) return 0x4F; }
    if (D_80212CB0_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x50) == 0 && (sum % 2) == 1) return 0x50; }
    if (D_80212CC6_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x50) == 0 && !(sum & 1)) return 0x50; }
    if (D_80212CC6_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x4F) == 0 && (sum % 2) == 1) return 0x4F; }
    if (D_80212CB0_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] != 0 && !(D_80212CB0_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] & 0xF)) { if (func_800BAEC4(0x4C) == 0) return 0x4C; }
    if (D_80212CB0_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] != 0 && (D_80212CB0_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] & 0xF) && !(D_80212CB0_func_800BB234[D_8020C038_func_800BB234 * 0xB + i] & 7) && func_800BAEC4(0x4D) == 0) return 0x4D;
    sum = (D_8020C038_func_800BB234 == 0 ? D_80215DC8_func_800BB234[0][0] : D_80215DC8_func_800BB234[1][0]);
    if (sum == 0x14 && func_800BAEC4(0x4E) == 0) return 0x4E;
    sum = (D_8020C038_func_800BB234 == 0 ? D_80215DC8_func_800BB234[0][1] : D_80215DC8_func_800BB234[1][1]);
    if (sum == 0x14 && func_800BAEC4(0x3E) == 0) return 0x3E;
    return 0xFF;
}

int func_80098B28(void);
int func_800BB5EC(int a0) {
    int x = func_80098B28();
    int y = func_80098B28();
    x = (x + y) >> 8;
    if (a0 == 0) return 0;
    return x % a0;
}

void func_800BB65C(int n, unsigned char *a) {
    int i;
    int j;
    int min;
    unsigned char m;
    for (i = 0; i < n - 1; i++) {
        m = a[i];
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < m) {
                m = a[j];
                min = j;
            }
        }
        a[min] = a[i];
        a[i] = m;
    }
}



typedef struct {
    u8 pad0[0x15C];
    s32 unk15C;
    u8 pad160[8];
    s32 unk168;
    u8 pad16C[0x5B4E-0x16C];
    u8 arr[2][11][15];
} Big_func_800BB768;
extern s32 D_8020C038_func_800BB768;
extern Big_func_800BB768 D_8020FE80_func_800BB768;
s32 func_800BB768(void) {
    s32 sel;
    s32 count;
    s32 i;
    if (D_8020C038_func_800BB768 == 0) {
        sel = D_8020FE80_func_800BB768.unk15C;
    } else {
        sel = D_8020FE80_func_800BB768.unk168;
    }
    sel -= 9;
    for (count = 0, i = 0; i < 15; i++) {
        if (D_8020FE80_func_800BB768.arr[D_8020C038_func_800BB768][sel][i] != 0xFF && D_8020FE80_func_800BB768.arr[D_8020C038_func_800BB768][sel][i] >= 0xBD && D_8020FE80_func_800BB768.arr[D_8020C038_func_800BB768][sel][i] < 0xC7) {
            count++;
        }
    }
    if (count >= 10) {
        count = 10;
    }
    return count;
}

extern unsigned char D_80209268_func_800BB8D8[];
extern int D_80209278_func_800BB8D8;
extern unsigned char D_8012C3AC_func_800BB8D8[];
extern unsigned char D_8012C3B8_func_800BB8D8[];
int func_800BAEC4_func_800BB8D8(int);
void func_800BB8D8(void) {
    int i;
    for (i = 0; i < 0x10; i++) {
        D_80209268_func_800BB8D8[i] = 0xFF;
    }
    if (func_800BAEC4_func_800BB8D8(0x6E) == 0) {
        for (i = 0; i < 12; i++) {
            D_80209268_func_800BB8D8[i] = D_8012C3AC_func_800BB8D8[i];
        }
        D_80209278_func_800BB8D8 = 8;
    } else {
        for (i = 0; i < 12; i++) {
            D_80209268_func_800BB8D8[i] = D_8012C3B8_func_800BB8D8[i];
        }
        D_80209278_func_800BB8D8 = 9;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BB9C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBB78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBFD8.s")

void func_800BB9C4_func_800BC174();
void func_800BBB78_func_800BC174();
void func_800BBFD8_func_800BC174();
extern int D_8020918C_func_800BC174;
extern int D_8020C294_func_800BC174;
extern int D_8020C298_func_800BC174;
extern unsigned char D_80209280_func_800BC174[];
void func_800BC174(void) {
    int i;
    D_8020C294_func_800BC174 = 0;
    D_8020C298_func_800BC174 = 0;
    for (i = 0; i < 16; i++) {
        D_80209280_func_800BC174[i] = 9;
    }
    switch (D_8020918C_func_800BC174) {
    case 0:
        func_800BB9C4_func_800BC174();
        break;
    case 1:
        func_800BBB78_func_800BC174();
        break;
    case 2:
        func_800BBFD8_func_800BC174();
        break;
    }
}



typedef struct { u8 unk0; u8 unk1; u8 unk2; } S_func_800BC21C;
extern u8 D_80209280_func_800BC21C[];
extern s32 *D_80209204_func_800BC21C;
extern s32 *D_80209208_func_800BC21C;
extern s32 *D_8020920C_func_800BC21C;
extern s32 D_8020C038_func_800BC21C;
extern s32 D_8020C294_func_800BC21C;
void func_800BC21C(s32 arg0, S_func_800BC21C *arg1) {
    arg1->unk0 = D_80209280_func_800BC21C[arg0] & 0x1F;
    if (D_80209280_func_800BC21C[arg0] & 0x80) {
        arg1->unk2 = 5;
    } else {
        arg1->unk2 = 0;
    }
    if (D_80209280_func_800BC21C[arg0] & 0x20) {
        arg1->unk2 = 7;
    } else {
        arg1->unk2 = arg1->unk2;
    }
    arg1->unk1 = 0;
    if (arg1->unk0 == *D_80209204_func_800BC21C) {
        arg1->unk1 = *D_80209208_func_800BC21C ^ 1;
        if (arg1->unk2 == *D_8020920C_func_800BC21C) {
            if (arg1->unk2 == 5) {
                arg1->unk2 = 6;
            } else if (arg1->unk2 == 6) {
                arg1->unk2 = 5;
            } else if (arg1->unk2 == 7) {
                arg1->unk2 = 8;
            }
        }
    }
    if (arg1->unk0 == 0x11 && (D_80209280_func_800BC21C[arg0] & 0x40)) {
        D_8020C294_func_800BC21C = D_8020C038_func_800BC21C == 0 ? 2 : 1;
    }
}

extern unsigned char D_802091EC_func_800BC344;
extern int D_8012C498_func_800BC344[];
extern int D_8012C46C_func_800BC344[];
extern char D_80208290_func_800BC344;
void func_800AB910_func_800BC344(int arg0);
void func_80096450_func_800BC344(int arg0);
void func_800AB9B4_func_800BC344(void);
void func_800C2270_func_800BC344(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC344(void) {
    func_800AB910_func_800BC344(D_8012C498_func_800BC344[D_802091EC_func_800BC344]);
    func_80096450_func_800BC344(1);
    func_800AB9B4_func_800BC344();
    {
        int v;
        v = D_8012C46C_func_800BC344[D_802091EC_func_800BC344];
        func_800C2270_func_800BC344(&D_80208290_func_800BC344, 4, 0x14, v + 0xC000, 0xC);
    }
}

extern char D_80208290_func_800BC3C4[];
void func_800C2300_func_800BC3C4();
void func_800BC3C4(void) {
    func_800C2300_func_800BC3C4(D_80208290_func_800BC3C4, 4, 0x14, 2, 0xC, 0);
}

int func_800BB768_func_800BC400();
int func_800AB910_func_800BC400();
int func_80096450_func_800BC400();
int func_800AB9B4_func_800BC400();
int func_800C2270_func_800BC400();
struct S_func_800BC400 { int a; int b; int c; };
extern struct S_func_800BC400 D_8012C3C4_func_800BC400[];
extern int D_8012C4F0_func_800BC400[];
extern int D_8012C4C4_func_800BC400[];
extern char D_80208290_func_800BC400;
void func_800BC400(void) {
    int dummy;
    int x;
    int y;
    x = func_800BB768_func_800BC400();
    func_800AB910_func_800BC400(D_8012C4F0_func_800BC400[D_8012C3C4_func_800BC400[x].a]);
    func_80096450_func_800BC400(1);
    func_800AB9B4_func_800BC400();
    y = D_8012C4C4_func_800BC400[D_8012C3C4_func_800BC400[x].a];
    func_800C2270_func_800BC400(&D_80208290_func_800BC400, 4, 0x14, y + 0xC000, 0xC);
}

extern int D_80208290_func_800BC4B0;
void func_800C2300_func_800BC4B0();
void func_800BC4B0(void) {
    func_800C2300_func_800BC4B0(&D_80208290_func_800BC4B0, 4, 0x14, 2, 0xC, 0);
}

extern char D_80208290_func_800BC4EC;
void func_800AB910_func_800BC4EC(int arg0);
void func_80096450_func_800BC4EC(int arg0);
void func_800AB9B4_func_800BC4EC(void);
void func_800C2270_func_800BC4EC(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC4EC(void) {
    func_800AB910_func_800BC4EC(0x11);
    func_80096450_func_800BC4EC(1);
    func_800AB9B4_func_800BC4EC();
    func_800C2270_func_800BC4EC(&D_80208290_func_800BC4EC, 4, 0x14, 0xC013, 0xC);
}

extern int D_80208290_func_800BC53C;
void func_800C2300_func_800BC53C();
void func_800BC53C(void) { func_800C2300_func_800BC53C(&D_80208290_func_800BC53C, 4, 0x14, 2, 0xC, 0); }


extern int *D_80209204_func_800BC578;
extern int D_8012C574_func_800BC578[];
extern int D_8020C294_func_800BC578;
extern int D_8012C51C_func_800BC578[][11];
extern char D_80208290_func_800BC578[];
void func_800AB910_func_800BC578();
void func_80096450_func_800BC578();
void func_800AB9B4_func_800BC578();
void func_800C2270_func_800BC578();
void func_800BC578(void) {
    int v;
    int x;
    func_800AB910_func_800BC578(D_8012C574_func_800BC578[*D_80209204_func_800BC578]);
    func_80096450_func_800BC578(1);
    func_800AB9B4_func_800BC578();
    if (D_8020C294_func_800BC578 == 0) {
        v = 0;
    } else {
        v = 1;
    }
    x = D_8012C51C_func_800BC578[v][*D_80209204_func_800BC578];
    func_800C2270_func_800BC578(D_80208290_func_800BC578, 4, 0x14, x + 0xC000, 1);
}

extern int D_80208290_func_800BC630[];
void func_800C2300_func_800BC630(int *, int, int, int, int, int);
void func_800BC630(void) {
    func_800C2300_func_800BC630(D_80208290_func_800BC630, 4, 0x14, 2, 1, 0);
}

int func_800AB910_func_800BC66C(int);
void func_80096450_func_800BC66C(int);
void func_800AB9B4_func_800BC66C(void);
void func_800C2270_func_800BC66C(void *, int, int, int, int);
extern int D_8012C968_func_800BC66C[];
extern int D_8012C5A0_func_800BC66C[][11];
extern int D_80208290_func_800BC66C;
extern int *D_80209218_func_800BC66C;
extern int *D_80209210_func_800BC66C;
extern int *D_80209204_func_800BC66C;
extern int D_8020922C_func_800BC66C;
void func_800BC66C(void) {
    int v;
    int temp;
    func_800AB910_func_800BC66C(D_8012C968_func_800BC66C[*D_80209218_func_800BC66C]);
    func_80096450_func_800BC66C(1);
    func_800AB9B4_func_800BC66C();
    if (*D_80209218_func_800BC66C == 0) {
        v = 0;
    } else {
        v = 11;
    }
    v += *D_80209210_func_800BC66C - 9;
    temp = D_8012C5A0_func_800BC66C[v][*D_80209204_func_800BC66C];
    func_800C2270_func_800BC66C(&D_80208290_func_800BC66C, 4, 0x14, temp + 0xC000, 1);
    D_8020922C_func_800BC66C = 0;
}

extern char D_80208290_func_800BC740;
void func_800C2300_func_800BC740();
void func_800BC740(void) {
    func_800C2300_func_800BC740(&D_80208290_func_800BC740, 4, 0x14, 2, 1, 0);
}


extern int *D_80209218_func_800BC77C;
extern int *D_80209210_func_800BC77C;
extern int *D_80209204_func_800BC77C;
extern int D_8012CB78_func_800BC77C[];
extern int D_8012C994_func_800BC77C[][11];
extern char D_80208290_func_800BC77C;
extern int D_8020922C_func_800BC77C;
void func_800AB910_func_800BC77C(); void func_80096450_func_800BC77C(); void func_800AB9B4_func_800BC77C(); void func_800C2270_func_800BC77C();
void func_800BC77C(void) {
    int x;
    int v;
    func_800AB910_func_800BC77C(D_8012CB78_func_800BC77C[*D_80209218_func_800BC77C]);
    func_80096450_func_800BC77C(1);
    func_800AB9B4_func_800BC77C();
    x = *D_80209210_func_800BC77C - 9;
    v = D_8012C994_func_800BC77C[x][*D_80209204_func_800BC77C];
    func_800C2270_func_800BC77C(&D_80208290_func_800BC77C, 4, 0x14, v + 0xC000, 1);
    D_8020922C_func_800BC77C = 0;
}

extern int D_80208290_func_800BC830;
void func_800C2300_func_800BC830();
void func_800BC830(void){ func_800C2300_func_800BC830(&D_80208290_func_800BC830,4,0x14,2,1,0); }

extern int D_8020C038_func_800BC86C;
void func_8009B2A4_func_800BC86C();
void func_800BC86C(void) {
    if (D_8020C038_func_800BC86C == 0) {
        func_8009B2A4_func_800BC86C(1, 0x50);
        return;
    }
    func_8009B2A4_func_800BC86C(1, 0x51);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BC8B0.s")

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8009B2A4_func_800BD030(int, int);
void func_800BD030(void) {
    if (D_80209170 < 200) {
        if (D_8020C038 == 0) {
            func_8009B2A4_func_800BD030(1, 0x3C);
        } else {
            func_8009B2A4_func_800BD030(1, 0x3D);
        }
    }
}


extern int D_80209170_func_800BD088;
extern int D_8020917C_func_800BD088;
extern int D_8020918C_func_800BD088;
extern int D_8020919C_func_800BD088;
extern int D_802091B0_func_800BD088;
extern int D_802091B8_func_800BD088;
extern int D_802091BC_func_800BD088;
extern int D_802091C0_func_800BD088;
extern int D_802091C8_func_800BD088;
extern int D_802091CC_func_800BD088;
extern int D_802091D0_func_800BD088;
extern int D_8020C060_func_800BD088;
int func_800B95F0(int, int);
u8 func_800BD088(void) {
    int t;
    D_80209170_func_800BD088 = 0xFF;
    D_802091C0_func_800BD088 = 0;
    if (D_8020918C_func_800BD088 <= 0 && D_8020917C_func_800BD088 >= 2 && D_8020917C_func_800BD088 < 0x50) {
        if (D_8020919C_func_800BD088 == 3) {
            if (D_802091BC_func_800BD088 == 0) {
                if (D_802091B0_func_800BD088 == 0) {
                    D_80209170_func_800BD088 = func_800B95F0(5, 0);
                } else {
                    D_80209170_func_800BD088 = func_800B95F0(6, 0);
                }
                if (D_80209170_func_800BD088 != 0xFF) {
                    D_802091BC_func_800BD088 = 1;
                    D_802091C0_func_800BD088 = 1;
                }
            }
        } else if (D_8020919C_func_800BD088 == 5) {
            if (D_802091B8_func_800BD088 == 0) {
                if (D_802091B0_func_800BD088 == 0) {
                    D_80209170_func_800BD088 = func_800B95F0(4, 0);
                } else {
                    D_80209170_func_800BD088 = func_800B95F0(5, 0);
                }
                if (D_80209170_func_800BD088 != 0xFF) {
                    D_802091B8_func_800BD088 = 1;
                    D_802091C0_func_800BD088 = 1;
                    D_8020919C_func_800BD088 = 0;
                }
            }
        } else if (D_802091C8_func_800BD088 == D_802091CC_func_800BD088 || D_802091C8_func_800BD088 == D_802091D0_func_800BD088) {
            t = D_8020C060_func_800BD088 % 60 * 0xA6 / 100;
            if (t % 10 == t / 10) {
                if (D_802091B8_func_800BD088 == 0) {
                    if (D_802091B0_func_800BD088 == 0) {
                        D_80209170_func_800BD088 = func_800B95F0(4, 0);
                    } else {
                        D_80209170_func_800BD088 = func_800B95F0(5, 0);
                    }
                    if (D_80209170_func_800BD088 != 0xFF) {
                        D_802091B8_func_800BD088 = 1;
                        D_802091C0_func_800BD088 = 1;
                    }
                }
            } else if (!(t & 1) && D_802091BC_func_800BD088 == 0) {
                if (D_802091B0_func_800BD088 == 0) {
                    D_80209170_func_800BD088 = func_800B95F0(5, 0);
                } else {
                    D_80209170_func_800BD088 = func_800B95F0(6, 0);
                }
                if (D_80209170_func_800BD088 != 0xFF) {
                    D_802091BC_func_800BD088 = 1;
                    D_802091C0_func_800BD088 = 1;
                }
            }
        }
    }
    return ((u8 *)&D_80209170_func_800BD088)[3];
}


extern s32 D_80209178_func_800BD388;
extern s32 D_8020918C_func_800BD388;
extern s32 D_80209194_func_800BD388;
extern s32 D_80209198_func_800BD388;
extern s32 D_802091A0_func_800BD388;
extern s32 D_802091A4_func_800BD388;
extern s32 D_802091A8_func_800BD388;
void func_800BD388(void) {
    D_80209194_func_800BD388 = 0;
    if (D_80209178_func_800BD388 == 1) {
        switch (D_8020918C_func_800BD388) {
        case 0:
            D_80209198_func_800BD388++;
            break;
        case 1:
            D_802091A0_func_800BD388++;
            D_80209198_func_800BD388 = 0;
            break;
        case 2:
            D_802091A0_func_800BD388 = 0;
            break;
        }
        D_80209194_func_800BD388 = 1;
        D_802091A4_func_800BD388 = 0;
        D_802091A8_func_800BD388 = 0;
    } else if (D_80209178_func_800BD388 == 2) {
        D_80209198_func_800BD388 = 0;
        D_802091A0_func_800BD388 = 0;
        D_802091A4_func_800BD388++;
        D_802091A8_func_800BD388 = 0;
    } else if (D_80209178_func_800BD388 == 0) {
        D_80209198_func_800BD388 = 0;
        D_802091A0_func_800BD388 = 0;
        D_802091A4_func_800BD388 = 0;
        D_802091A8_func_800BD388++;
    } else {
        D_80209198_func_800BD388 = 0;
        D_802091A0_func_800BD388 = 0;
        D_802091A4_func_800BD388 = 0;
        D_802091A8_func_800BD388 = 0;
    }
    if (D_802091A8_func_800BD388 >= 2) {
        D_80209194_func_800BD388 = -1;
    }
    if (D_802091A4_func_800BD388 >= 2) {
        D_80209194_func_800BD388 = 1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BD520.s")

struct A_func_800BD878{char pad[0x1A4]; unsigned char f1A4;};
extern int *D_80209210_func_800BD878; extern int D_8020C038_func_800BD878; extern int *D_80209204_func_800BD878; extern int D_80209168_func_800BD878; extern struct A_func_800BD878 *D_80209220_func_800BD878; extern struct A_func_800BD878 *D_8020921C_func_800BD878; extern char D_8020FE80_func_800BD878;
void func_800C0130_func_800BD878(int); void func_800A1CF4_func_800BD878(char*);
void func_800BD878(void){ *D_80209210_func_800BD878=0xF; func_800C0130_func_800BD878(D_8020C038_func_800BD878==0?0:2); D_80209168_func_800BD878=*D_80209204_func_800BD878; D_80209220_func_800BD878->f1A4=1; D_8020921C_func_800BD878->f1A4=D_80209220_func_800BD878->f1A4; func_800A1CF4_func_800BD878(&D_8020FE80_func_800BD878); }

extern int D_802091A0_func_800BD90C;
extern int D_80209198_func_800BD90C;
int func_800BB768_func_800BD90C();
int func_800BD90C(void) {
    if (func_800BB768_func_800BD90C() >= 5 && D_802091A0_func_800BD90C > 0) {
        D_80209198_func_800BD90C = 0;
        D_802091A0_func_800BD90C = 0;
        return 2;
    }
    if (D_80209198_func_800BD90C > 0) {
        D_80209198_func_800BD90C = 0;
        return 1;
    }
    return 0;
}

int func_8009B2A4_func_800BD980();
int func_800BD980(int arg0) { if (arg0 != 0) { return func_8009B2A4_func_800BD980(0, arg0 + 0x13, arg0); } return 1; }

typedef struct { int a; int b; int c; int d; } E_func_800BD9B8;
extern int D_80209190_func_800BD9B8;
extern int D_8020919C_func_800BD9B8;
extern int D_8020C038_func_800BD9B8;
extern int D_80209168_func_800BD9B8;
extern char D_8020FE80_func_800BD9B8[];
extern E_func_800BD9B8 D_8012CBC8_func_800BD9B8[];
extern int D_802091D8_func_800BD9B8;
extern int D_802091D4_func_800BD9B8;
extern int D_802091D0_func_800BD9B8;
extern int D_802091CC_func_800BD9B8;
int func_800BDAB8_func_800BD9B8(void);
void func_800A1CF4_func_800BD9B8(char *);
void func_800BD9B8(int arg0) {
    int v;
    if (arg0 == 2) {
        D_80209190_func_800BD9B8 = 6;
    } else {
        v = func_800BDAB8_func_800BD9B8();
        if (v == D_80209190_func_800BD9B8) {
            D_8020919C_func_800BD9B8++;
        } else {
            D_8020919C_func_800BD9B8 = 0;
        }
        D_80209190_func_800BD9B8 = v;
    }
    (D_8020FE80_func_800BD9B8 + D_8020C038_func_800BD9B8 * 0x58 + D_80209168_func_800BD9B8 * 8)[0x2D39] = D_80209190_func_800BD9B8;
    func_800A1CF4_func_800BD9B8(D_8020FE80_func_800BD9B8);
    D_802091D8_func_800BD9B8 = D_8012CBC8_func_800BD9B8[arg0].a;
    D_802091D4_func_800BD9B8 = D_8012CBC8_func_800BD9B8[arg0].b;
    D_802091D0_func_800BD9B8 = D_8012CBC8_func_800BD9B8[arg0].c;
    D_802091CC_func_800BD9B8 = D_8012CBC8_func_800BD9B8[arg0].d;
}

extern int D_80209164_func_800BDAB8;
extern int D_80209168_func_800BDAB8;
extern int D_80209194_func_800BDAB8;
int func_80339D90();
int func_80339D50();
int func_800BDAB8(void) {
    int v0;
    int v1;
    v0 = func_80339D50(func_80339D90(D_80209164_func_800BDAB8, D_80209168_func_800BDAB8 - 9));
    v1 = v0 + D_80209194_func_800BDAB8;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 >= 6) {
        v1 = 6;
    }
    return v1;
}

int func_8009B2A4_func_800BDB18();
int func_800BDB18(int a) { return func_8009B2A4_func_800BDB18(0, a + 9, a); }

void func_8009B2A4_func_800BDB40(); extern int D_8020C038_func_800BDB40;
void func_800BDB40(void){ if(D_8020C038_func_800BDB40==0){ func_8009B2A4_func_800BDB40(1,0x32); } else { func_8009B2A4_func_800BDB40(1,0x33); } }

       
typedef struct { char pad[0x174]; s32 unk174; char pad2[0x2C]; u8 unk1A4; } S_func_800BDB84;
typedef struct { s8 unk0; s8 unk1; s8 unk2; } T_func_800BDB84;
extern s32 D_8020916C_func_800BDB84; extern s32 D_80209170_func_800BDB84; extern s32 D_8020918C_func_800BDB84; extern s32 D_802091AC_func_800BDB84;
extern s32 D_802091B4_func_800BDB84; extern s32 D_802091C0_func_800BDB84; extern s32 D_802091C8_func_800BDB84; extern s32 D_802091CC_func_800BDB84;
extern s32 D_802091D0_func_800BDB84; extern s32 D_802091D4_func_800BDB84; extern s32 D_802091DC_func_800BDB84; extern s32 D_802091E0_func_800BDB84;
extern s32 D_802091E4_func_800BDB84; extern s32 D_802091E8_func_800BDB84;
extern s32 *D_80209204_func_800BDB84; extern s32 *D_80209210_func_800BDB84; extern s32 *D_80209214_func_800BDB84; extern s32 *D_80209218_func_800BDB84;
extern S_func_800BDB84 *D_8020921C_func_800BDB84; extern s32 D_80209234_func_800BDB84;
extern s32 D_8020C038_func_800BDB84; extern s32 D_8020C07C_func_800BDB84; extern T_func_800BDB84 D_8020C120_func_800BDB84[];
extern s32 D_8020C294_func_800BDB84; extern s32 D_8020C298_func_800BDB84; extern char D_8020FE80_func_800BDB84[]; extern s32 D_8020FF70_func_800BDB84;
extern u8 D_8012C3A0_func_800BDB84[];
void func_800A1CF4_func_800BDB84(void *); s32 func_800A7708_func_800BDB84(void); void func_800B9D90_func_800BDB84(void);
s32 func_800BAEC4_func_800BDB84(s32); void func_800BC174_func_800BDB84(void); void func_800BE0BC_func_800BDB84(void);
s32 func_800BE48C(void); void func_800BF1A4_func_800BDB84(void); s32 func_800BF3E8_func_800BDB84();
s32 func_800BF550_func_800BDB84(); void func_800C0258_func_800BDB84(void); void func_800C027C_func_800BDB84(void);
s32 func_800BDB84(void) {
    s32 ret;
    u8 savedByte;
    s32 savedC0;
    s32 x;
    func_800BC174_func_800BDB84();
loop1:
    ret = func_800BE48C() != 2;
    if (ret != 0) goto done;
loop2:
    func_800BF1A4_func_800BDB84();
loop3:
    if (func_800BAEC4_func_800BDB84(0x69) != 0) {
        D_8020916C_func_800BDB84 = D_802091AC_func_800BDB84;
    }
    D_80209234_func_800BDB84 = 0;
    D_802091B4_func_800BDB84 = D_8020916C_func_800BDB84;
    ret = func_800A7708_func_800BDB84();
    if (D_8020918C_func_800BDB84 != 2) {
        switch (ret) {
        case 0: {
            func_800BE0BC_func_800BDB84();
            D_8020C120_func_800BDB84[D_802091C8_func_800BDB84].unk0 = *D_80209210_func_800BDB84;
            D_8020C120_func_800BDB84[D_802091C8_func_800BDB84].unk1 = *D_80209214_func_800BDB84;
            D_8020C120_func_800BDB84[D_802091C8_func_800BDB84].unk2 = *D_80209218_func_800BDB84;
            x = D_8020921C_func_800BDB84->unk174;
            if (x < 0x1F) D_8020921C_func_800BDB84->unk174 = x + 1;
            if (D_802091E8_func_800BDB84 == 1) D_802091E8_func_800BDB84 = 3;
            func_800BF3E8_func_800BDB84(x);
            func_800B9D90_func_800BDB84();
            func_800BF550_func_800BDB84();
            D_802091C8_func_800BDB84 += 1;
            D_8020921C_func_800BDB84->unk1A4 += 1;
            break;
        }
        case 1: {
            x = D_8020921C_func_800BDB84->unk174;
            if (D_8012C3A0_func_800BDB84[D_8020FF70_func_800BDB84] - 4 < x) D_8020921C_func_800BDB84->unk174 = x - 1;
            if (D_802091E8_func_800BDB84 == 0) {
                if (D_802091CC_func_800BDB84 >= D_802091C8_func_800BDB84) D_802091E8_func_800BDB84 = 5;
                if (D_802091C8_func_800BDB84 == D_802091D0_func_800BDB84) D_802091E8_func_800BDB84 = 1;
                if (D_802091C8_func_800BDB84 == D_802091D4_func_800BDB84) D_802091E8_func_800BDB84 = 2;
            } else if (D_802091E8_func_800BDB84 == 1) {
                D_802091E8_func_800BDB84 = 4;
            }
            break;
        }
        case 2: {
            *D_80209210_func_800BDB84 = 0x13;
            if (*D_80209204_func_800BDB84 != *D_80209210_func_800BDB84) {
                *D_80209214_func_800BDB84 = 0;
            } else {
                *D_80209214_func_800BDB84 = 1;
            }
            *D_80209218_func_800BDB84 = 0;
            if (D_8020C038_func_800BDB84 == 0) {
                func_800C027C_func_800BDB84();
                goto case2tail;
            } else {
                func_800C0258_func_800BDB84();
                goto case2tail;
            }
            goto case2tail;

        }
        }
    } else {
        switch (ret) {
        case 0: {
            if (*D_80209210_func_800BDB84 != 0x11 || D_8020C294_func_800BDB84 == 0 || D_8020C298_func_800BDB84 >= 3) {
                func_800BE0BC_func_800BDB84();
                D_8020C120_func_800BDB84[D_802091C8_func_800BDB84].unk0 = *D_80209210_func_800BDB84;
                D_8020C120_func_800BDB84[D_802091C8_func_800BDB84].unk1 = *D_80209214_func_800BDB84;
                D_8020C120_func_800BDB84[D_802091C8_func_800BDB84].unk2 = *D_80209218_func_800BDB84;
                x = D_8020921C_func_800BDB84->unk174;
                if (x < 0x1F) D_8020921C_func_800BDB84->unk174 = x + 1;
                D_802091C8_func_800BDB84++;
                D_8020921C_func_800BDB84->unk1A4 += 1;
                func_800BF3E8_func_800BDB84(x);
                func_800BF550_func_800BDB84();
            } else {
                goto loop3;
            }
            break;
        }
        case 1: {
            x = D_8020921C_func_800BDB84->unk174;
            if (D_8012C3A0_func_800BDB84[D_8020FF70_func_800BDB84] - 4 < x) D_8020921C_func_800BDB84->unk174 = x - 1;
            if (D_802091C8_func_800BDB84 == D_802091D4_func_800BDB84) {
                D_802091E8_func_800BDB84 = 2;
            } else {
                D_802091E8_func_800BDB84 = 5;
            }
            break;
        }
        }
    }
    if (ret != 2) goto loop1;
done:
    return ret;
        case2tail:
            if (func_800BAEC4_func_800BDB84(0x69) != 0) D_8020916C_func_800BDB84 = D_802091AC_func_800BDB84;
            savedByte = D_80209170_func_800BDB84;
            savedC0 = D_802091C0_func_800BDB84;
            D_80209170_func_800BDB84 = 0x6E;
            D_802091C0_func_800BDB84 = 1;
            func_800A1CF4_func_800BDB84(D_8020FE80_func_800BDB84);
            D_8020C07C_func_800BDB84 = 0;
            D_802091B4_func_800BDB84 = D_8020916C_func_800BDB84;
            func_800A7708_func_800BDB84();
            func_800BE0BC_func_800BDB84();
            *D_80209210_func_800BDB84 = D_802091DC_func_800BDB84;
            *D_80209214_func_800BDB84 = D_802091E0_func_800BDB84;
            *D_80209218_func_800BDB84 = D_802091E4_func_800BDB84;
            func_800A1CF4_func_800BDB84(D_8020FE80_func_800BDB84);
            func_800BF3E8_func_800BDB84();
            func_800BF550_func_800BDB84();
            D_80209170_func_800BDB84 = savedByte;
            D_802091C0_func_800BDB84 = savedC0;
            goto loop2;
}

extern int D_802091AC_func_800BE0BC;
extern int D_8020916C_func_800BE0BC;
extern int D_802091B0_func_800BE0BC;
void func_800BE0BC(void) {
    if (D_8020916C_func_800BE0BC != D_802091AC_func_800BE0BC) {
        D_802091B0_func_800BE0BC = 1;
    } else {
        D_802091B0_func_800BE0BC = 0;
    }
}

extern int D_8012CBF8_func_800BE0F4[];
extern int D_8020C038_func_800BE0F4;
extern char D_8020FE80_func_800BE0F4[];
void func_800A1CF4_func_800BE0F4();
void func_800BE0F4(int arg0) {
    int idx;
    int v;
    int *p;
    if (arg0 == 0) {
        v = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        v = D_8012CBF8_func_800BE0F4[arg0 % 32];
    }
    p = (int *)(D_8020FE80_func_800BE0F4 + D_8020C038_func_800BE0F4 * 0x1C + idx * 4);
    p[0x5C98 / 4] |= v;
    func_800A1CF4_func_800BE0F4(D_8020FE80_func_800BE0F4, idx);
}

extern int D_8020C038_func_800BE188;
extern int D_8012CBF8_func_800BE188[];
struct S_func_800BE188 { int f[7]; };
extern struct S_func_800BE188 D_80215B18_func_800BE188[];
int func_800BE188(int a0) {
    int v; int idx;
    if (a0 == 0) { v = 1; idx = 0; }
    else { idx = a0 / 32; v = D_8012CBF8_func_800BE188[a0 % 32]; }
    if (D_80215B18_func_800BE188[D_8020C038_func_800BE188].f[idx] & v) return 1;
    return 0;
}

      
typedef struct { char pad[0x5B4E]; u8 unk[1][11][15]; } S_func_800BE210;
extern s32 D_8020C038_func_800BE210;
extern S_func_800BE210 D_8020FE80_func_800BE210;
s32 func_800BE210(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0xF; i++) {
        if (D_8020FE80_func_800BE210.unk[D_8020C038_func_800BE210][arg1][i] == arg0) {
            return 1;
        }
    }
    return 0;
}

 

extern int D_8020C038_func_800BE2F8;
struct S_func_800BE2F8 { char pad[0x5b4e]; unsigned char arr[2][11][15]; };
extern struct S_func_800BE2F8 D_8020FE80_func_800BE2F8;
void func_800BE0F4_func_800BE2F8();
void func_800BE2F8(int arg0, int arg1) {
    int i;
    for (i = 0; i < 15; i++) {
        if (D_8020FE80_func_800BE2F8.arr[D_8020C038_func_800BE2F8][arg1][i] == 0xff || D_8020FE80_func_800BE2F8.arr[D_8020C038_func_800BE2F8][arg1][i] == arg0) break;
    }
    D_8020FE80_func_800BE2F8.arr[D_8020C038_func_800BE2F8][arg1][i] = arg0;
    func_800BE0F4_func_800BE2F8(arg0);
}
