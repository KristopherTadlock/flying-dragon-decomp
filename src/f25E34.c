#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800BAEC4(int);
int func_800BB234(void) {
    unsigned char *p; int i; unsigned short sum; int a2;
    if (D_8020C038 == 0) a2 = D_8020FFDC; else a2 = D_8020FFE8; i = 0; sum = 0; p = (unsigned char *)&D_8020FE80 + (D_8020C038 << 5); for (; i != 0x20; i += 4) { sum += p[0x14] + p[0x15] + p[0x16] + p[0x17]; p += 4; }
    i = a2 - 9;
    if (D_8020918C == 2) { if (func_800BAEC4(0x6F) == 0) return 0x6F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x4F) == 0 && !(sum & 1)) return 0x4F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x50) == 0 && (sum % 2) == 1) return 0x50; }
    if (D_80212CC6[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x50) == 0 && !(sum & 1)) return 0x50; }
    if (D_80212CC6[D_8020C038 * 0xB + i] >= 0x63) { if (func_800BAEC4(0x4F) == 0 && (sum % 2) == 1) return 0x4F; }
    if (D_80212CB0[D_8020C038 * 0xB + i] != 0 && !(D_80212CB0[D_8020C038 * 0xB + i] & 0xF)) { if (func_800BAEC4(0x4C) == 0) return 0x4C; }
    if (D_80212CB0[D_8020C038 * 0xB + i] != 0 && (D_80212CB0[D_8020C038 * 0xB + i] & 0xF) && !(D_80212CB0[D_8020C038 * 0xB + i] & 7) && func_800BAEC4(0x4D) == 0) return 0x4D;
    sum = (D_8020C038 == 0 ? D_80215DC8[0][0] : D_80215DC8[1][0]);
    if (sum == 0x14 && func_800BAEC4(0x4E) == 0) return 0x4E;
    sum = (D_8020C038 == 0 ? D_80215DC8[0][1] : D_80215DC8[1][1]);
    if (sum == 0x14 && func_800BAEC4(0x3E) == 0) return 0x3E;
    return 0xFF;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_80098B28(void);
int func_800BB5EC(int a0) {
    int x = func_80098B28();
    int y = func_80098B28();
    x = (x + y) >> 8;
    if (a0 == 0) return 0;
    return x % a0;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_800BB768(void) {
    s32 sel;
    s32 count;
    s32 i;
    if (D_8020C038 == 0) {
        sel = (D_8020FE80.unk15C);
    } else {
        sel = (D_8020FE80.unk168);
    }
    sel -= 9;
    for (count = 0, i = 0; i < 15; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] != 0xFF && ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] >= 0xBD && ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][sel][i] < 0xC7) {
            count++;
        }
    }
    if (count >= 10) {
        count = 10;
    }
    return count;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800BAEC4_func_800BB8D8(int);
void func_800BB8D8(void) {
    int i;
    for (i = 0; i < 0x10; i++) {
        D_80209268[i] = 0xFF;
    }
    if (func_800BAEC4_func_800BB8D8(0x6E) == 0) {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3AC[i];
        }
        D_80209278 = 8;
    } else {
        for (i = 0; i < 12; i++) {
            D_80209268[i] = D_8012C3B8[i];
        }
        D_80209278 = 9;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BB9C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBB78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BBFD8.s")

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800BB9C4_func_800BC174();
void func_800BBB78_func_800BC174();
void func_800BBFD8_func_800BC174();

void func_800BC174(void) {
    int i;
    D_8020C294 = 0;
    D_8020C298 = 0;
    for (i = 0; i < 16; i++) {
        D_80209280[i] = 9;
    }
    switch (D_8020918C) {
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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800BC21C(s32 arg0, char *arg1) {
    (*((u8*)((char*)(arg1)))) = D_80209280[arg0] & 0x1F;
    if (D_80209280[arg0] & 0x80) {
        (*((u8*)((char*)(arg1)+0x2))) = 5;
    } else {
        (*((u8*)((char*)(arg1)+0x2))) = 0;
    }
    if (D_80209280[arg0] & 0x20) {
        (*((u8*)((char*)(arg1)+0x2))) = 7;
    } else {
        (*((u8*)((char*)(arg1)+0x2))) = (*((u8*)((char*)(arg1)+0x2)));
    }
    (*((u8*)((char*)(arg1)+0x1))) = 0;
    if ((*((u8*)((char*)(arg1)))) == *D_80209204) {
        (*((u8*)((char*)(arg1)+0x1))) = *D_80209208 ^ 1;
        if ((*((u8*)((char*)(arg1)+0x2))) == *D_8020920C) {
            if ((*((u8*)((char*)(arg1)+0x2))) == 5) {
                (*((u8*)((char*)(arg1)+0x2))) = 6;
            } else if ((*((u8*)((char*)(arg1)+0x2))) == 6) {
                (*((u8*)((char*)(arg1)+0x2))) = 5;
            } else if ((*((u8*)((char*)(arg1)+0x2))) == 7) {
                (*((u8*)((char*)(arg1)+0x2))) = 8;
            }
        }
    }
    if ((*((u8*)((char*)(arg1)))) == 0x11 && (D_80209280[arg0] & 0x40)) {
        D_8020C294 = D_8020C038 == 0 ? 2 : 1;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800AB910(int arg0);
void func_80096450_func_800BC344(int arg0);
void func_800AB9B4_func_800BC344(void);
void func_800C2270(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC344(void) {
    func_800AB910(D_8012C498[(*((u8*)&D_802091EC))]);
    func_80096450_func_800BC344(1);
    func_800AB9B4_func_800BC344();
    {
        int v;
        v = D_8012C46C[(*((u8*)&D_802091EC))];
        func_800C2270(((char*)&D_80208290), 4, 0x14, v + 0xC000, 0xC);
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C2300();
void func_800BC3C4(void) {
    func_800C2300(((char*)&D_80208290), 4, 0x14, 2, 0xC, 0);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800BB768_func_800BC400();
int func_800AB910_func_800BC400();
int func_80096450_func_800BC400();
int func_800AB9B4_func_800BC400();
int func_800C2270_func_800BC400();

void func_800BC400(void) {
    int dummy;
    int x;
    int y;
    x = func_800BB768_func_800BC400();
    func_800AB910_func_800BC400(D_8012C4F0[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))]);
    func_80096450_func_800BC400(1);
    func_800AB9B4_func_800BC400();
    y = D_8012C4C4[(*((s32*)((char*)(((char*)&D_8012C3C4+(x)*12)))))];
    func_800C2270_func_800BC400(((char*)&D_80208290), 4, 0x14, y + 0xC000, 0xC);
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2300_func_800BC4B0();
void func_800BC4B0(void) {
    func_800C2300_func_800BC4B0(&D_80208290, 4, 0x14, 2, 0xC, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800AB910_func_800BC4EC(int arg0);
void func_80096450_func_800BC4EC(int arg0);
void func_800AB9B4_func_800BC4EC(void);
void func_800C2270_func_800BC4EC(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC4EC(void) {
    func_800AB910_func_800BC4EC(0x11);
    func_80096450_func_800BC4EC(1);
    func_800AB9B4_func_800BC4EC();
    func_800C2270_func_800BC4EC(&D_80208290, 4, 0x14, 0xC013, 0xC);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2300_func_800BC53C();
void func_800BC53C(void) { func_800C2300_func_800BC53C(&D_80208290, 4, 0x14, 2, 0xC, 0); }

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800AB910_func_800BC578();
void func_80096450_func_800BC578();
void func_800AB9B4_func_800BC578();
void func_800C2270_func_800BC578();
void func_800BC578(void) {
    int v;
    int x;
    func_800AB910_func_800BC578(D_8012C574[*D_80209204]);
    func_80096450_func_800BC578(1);
    func_800AB9B4_func_800BC578();
    if (D_8020C294 == 0) {
        v = 0;
    } else {
        v = 1;
    }
    x = D_8012C51C[v][*D_80209204];
    func_800C2270_func_800BC578(((char*)&D_80208290), 4, 0x14, x + 0xC000, 1);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C2300_func_800BC630(int *, int, int, int, int, int);
void func_800BC630(void) {
    func_800C2300_func_800BC630(((s32*)&D_80208290), 4, 0x14, 2, 1, 0);
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800AB910_func_800BC66C(int);
void func_80096450_func_800BC66C(int);
void func_800AB9B4_func_800BC66C(void);
void func_800C2270_func_800BC66C(void *, int, int, int, int);

void func_800BC66C(void) {
    int v;
    int temp;
    func_800AB910_func_800BC66C(D_8012C968[*D_80209218]);
    func_80096450_func_800BC66C(1);
    func_800AB9B4_func_800BC66C();
    if (*D_80209218 == 0) {
        v = 0;
    } else {
        v = 11;
    }
    v += *D_80209210 - 9;
    temp = D_8012C5A0[v][*D_80209204];
    func_800C2270_func_800BC66C(&D_80208290, 4, 0x14, temp + 0xC000, 1);
    D_8020922C = 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2300_func_800BC740();
void func_800BC740(void) {
    func_800C2300_func_800BC740(&D_80208290, 4, 0x14, 2, 1, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800AB910_func_800BC77C(); void func_80096450_func_800BC77C(); void func_800AB9B4_func_800BC77C(); void func_800C2270_func_800BC77C();
void func_800BC77C(void) {
    int x;
    int v;
    func_800AB910_func_800BC77C(D_8012CB78[*D_80209218]);
    func_80096450_func_800BC77C(1);
    func_800AB9B4_func_800BC77C();
    x = *D_80209210 - 9;
    v = D_8012C994[x][*D_80209204];
    func_800C2270_func_800BC77C(&D_80208290, 4, 0x14, v + 0xC000, 1);
    D_8020922C = 0;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C2300_func_800BC830();
void func_800BC830(void){ func_800C2300_func_800BC830(&D_80208290,4,0x14,2,1,0); }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8009B2A4_func_800BC86C();
void func_800BC86C(void) {
    if (D_8020C038 == 0) {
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

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800B95F0(int, int);
u8 func_800BD088(void) {
    int t;
    D_80209170 = 0xFF;
    D_802091C0 = 0;
    if (D_8020918C <= 0 && D_8020917C >= 2 && D_8020917C < 0x50) {
        if (D_8020919C == 3) {
            if (D_802091BC == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0(5, 0);
                } else {
                    D_80209170 = func_800B95F0(6, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091BC = 1;
                    D_802091C0 = 1;
                }
            }
        } else if (D_8020919C == 5) {
            if (D_802091B8 == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0(4, 0);
                } else {
                    D_80209170 = func_800B95F0(5, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091B8 = 1;
                    D_802091C0 = 1;
                    D_8020919C = 0;
                }
            }
        } else if (D_802091C8 == D_802091CC || D_802091C8 == D_802091D0) {
            t = D_8020C060 % 60 * 0xA6 / 100;
            if (t % 10 == t / 10) {
                if (D_802091B8 == 0) {
                    if (D_802091B0 == 0) {
                        D_80209170 = func_800B95F0(4, 0);
                    } else {
                        D_80209170 = func_800B95F0(5, 0);
                    }
                    if (D_80209170 != 0xFF) {
                        D_802091B8 = 1;
                        D_802091C0 = 1;
                    }
                }
            } else if (!(t & 1) && D_802091BC == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0(5, 0);
                } else {
                    D_80209170 = func_800B95F0(6, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091BC = 1;
                    D_802091C0 = 1;
                }
            }
        }
    }
    return ((u8 *)&D_80209170)[3];
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800BD388(void) {
    D_80209194 = 0;
    if (D_80209178 == 1) {
        switch (D_8020918C) {
        case 0:
            D_80209198++;
            break;
        case 1:
            D_802091A0++;
            D_80209198 = 0;
            break;
        case 2:
            D_802091A0 = 0;
            break;
        }
        D_80209194 = 1;
        D_802091A4 = 0;
        D_802091A8 = 0;
    } else if (D_80209178 == 2) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4++;
        D_802091A8 = 0;
    } else if (D_80209178 == 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8++;
    } else {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8 = 0;
    }
    if (D_802091A8 >= 2) {
        D_80209194 = -1;
    }
    if (D_802091A4 >= 2) {
        D_80209194 = 1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BD520.s")

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C0130_func_800BD878(int); void func_800A1CF4_func_800BD878(char*);
void func_800BD878(void){ *D_80209210=0xF; func_800C0130_func_800BD878(D_8020C038==0?0:2); D_80209168=*D_80209204; D_80209220->unk1A4=1; D_8020921C->unk1A4=D_80209220->unk1A4; func_800A1CF4_func_800BD878(&D_8020FE80); }

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800BB768_func_800BD90C();
int func_800BD90C(void) {
    if (func_800BB768_func_800BD90C() >= 5 && D_802091A0 > 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        return 2;
    }
    if (D_80209198 > 0) {
        D_80209198 = 0;
        return 1;
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8009B2A4_func_800BD980();
int func_800BD980(int arg0) { if (arg0 != 0) { return func_8009B2A4_func_800BD980(0, arg0 + 0x13, arg0); } return 1; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800BDAB8_func_800BD9B8(void);
void func_800A1CF4_func_800BD9B8(char *);
void func_800BD9B8(int arg0) {
    int v;
    if (arg0 == 2) {
        D_80209190 = 6;
    } else {
        v = func_800BDAB8_func_800BD9B8();
        if (v == D_80209190) {
            D_8020919C++;
        } else {
            D_8020919C = 0;
        }
        D_80209190 = v;
    }
    (((char*)&D_8020FE80) + D_8020C038 * 0x58 + D_80209168 * 8)[0x2D39] = D_80209190;
    func_800A1CF4_func_800BD9B8(((char*)&D_8020FE80));
    D_802091D8 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16)))));
    D_802091D4 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0x4)));
    D_802091D0 = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0x8)));
    D_802091CC = (*((s32*)((char*)(((char*)&D_8012CBC8+(arg0)*16))+0xC)));
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_80339D90();
int func_80339D50();
int func_800BDAB8(void) {
    int v0;
    int v1;
    v0 = func_80339D50(func_80339D90(D_80209164, D_80209168 - 9));
    v1 = v0 + D_80209194;
    if (v1 < 0) {
        v1 = 0;
    }
    if (v1 >= 6) {
        v1 = 6;
    }
    return v1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8009B2A4_func_800BDB18();
int func_800BDB18(int a) { return func_8009B2A4_func_800BDB18(0, a + 9, a); }

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8009B2A4_func_800BDB40(); 
void func_800BDB40(void){ if(D_8020C038==0){ func_8009B2A4_func_800BDB40(1,0x32); } else { func_8009B2A4_func_800BDB40(1,0x33); } }

       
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

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800BE0BC(void) {
    if (D_8020916C != D_802091AC) {
        D_802091B0 = 1;
    } else {
        D_802091B0 = 0;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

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
        v = D_8012CBF8[arg0 % 32];
    }
    p = (int *)(((char*)&D_8020FE80) + D_8020C038 * 0x1C + idx * 4);
    p[0x5C98 / 4] |= v;
    func_800A1CF4_func_800BE0F4(((char*)&D_8020FE80), idx);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800BE188(int a0) {
    int v; int idx;
    if (a0 == 0) { v = 1; idx = 0; }
    else { idx = a0 / 32; v = D_8012CBF8[a0 % 32]; }
    if (((s32*)((char*)(((char*)&D_80215B18+(D_8020C038)*28))))[idx] & v) return 1;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_800BE210(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0xF; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == arg0) {
            return 1;
        }
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800BE0F4_func_800BE2F8();
void func_800BE2F8(int arg0, int arg1) {
    int i;
    for (i = 0; i < 15; i++) {
        if (((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == 0xff || ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] == arg0) break;
    }
    ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[D_8020C038][arg1][i] = arg0;
    func_800BE0F4_func_800BE2F8(arg0);
}
