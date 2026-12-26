#include "common.h"

void func_800C3988();extern int D_8020A71C,D_8020A720,D_8020A724,D_8020A728;void func_800C3940(int x){D_8020A71C=D_8020A720=D_8020A724=D_8020A728=0;func_800C3988(x,&D_8020A720);}

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3988.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3C50.s")

      

extern s32 D_8020C038;
extern u8 D_80210355[];
extern s32 D_8020A71C;
extern s32 D_8020A710;
extern s32 D_8020A714;
void func_800C3D20(s32 a) {
    if (a == 9 && (D_80210355[D_8020C038 * 0x78C + a] >= 5 || D_8020A71C != 0)) {
        D_8020A710 = 0xC110;
        D_8020A714 = 0xC111;
    }
}


extern s32 D_8020C038_func_800C3D94;
extern u8 D_802103B1[];
extern s32 D_8020A71C_func_800C3D94;
extern s32 D_8020A710_func_800C3D94;
extern s32 D_8020A714_func_800C3D94;
void func_800C3D94(s32 arg0) {
    if (arg0 != 4) return;
    if (D_802103B1[D_8020C038_func_800C3D94 * 1932 + arg0] >= 5 || D_8020A71C_func_800C3D94 != 0) {
        D_8020A710_func_800C3D94 = 0xC0F6;
        D_8020A714_func_800C3D94 = 0xC0F7;
    }
}

extern int D_8020C038_func_800C3E08;
extern unsigned char D_8021040D[];
extern int D_8020A71C_func_800C3E08;
extern int D_8020A720;
extern int D_8020A710_func_800C3E08;
extern int D_8020A714_func_800C3E08;
void func_800C3E08(int arg0) {
    if (arg0 == 3) {
        if ((D_8021040D[D_8020C038_func_800C3E08 * 0x78C + arg0] >= 10) || (D_8020A71C_func_800C3E08 != 0)) {
            D_8020A710_func_800C3E08 = 0xC0F0;
            D_8020A714_func_800C3E08 = 0xC0F1;
        }
    } else if ((arg0 == 2) && ((D_8021040D[D_8020C038_func_800C3E08 * 0x78C + arg0] >= 3) || (D_8020A720 != 0))) {
        D_8020A710_func_800C3E08 = 0xC10E;
        D_8020A714_func_800C3E08 = 0xC10F;
    }
}

extern int D_8020A710_func_800C3EEC;
extern int D_8020A714_func_800C3EEC;
extern int D_8020A71C_func_800C3EEC;
extern int D_8020C038_func_800C3EEC;
extern unsigned char D_80210469[];
void func_800C3EEC(int arg0) {
    if (arg0 == 4 && (D_80210469[D_8020C038_func_800C3EEC * 0x78C + arg0] >= 3 || D_8020A71C_func_800C3EEC != 0)) {
        D_8020A710_func_800C3EEC = 0xC0F2;
        D_8020A714_func_800C3EEC = 0xC0F3;
    }
}

      

extern s32 D_8020C038_func_800C3F60;
extern u8 D_802104C5[];
extern s32 D_8020A71C_func_800C3F60;
extern s32 D_8020A710_func_800C3F60;
extern s32 D_8020A714_func_800C3F60;
void func_800C3F60(s32 a) {
    if (a == 0 && (D_802104C5[D_8020C038_func_800C3F60 * 0x78C + a] >= 0x14 || D_8020A71C_func_800C3F60 != 0)) {
        D_8020A710_func_800C3F60 = 0xC0FE;
        D_8020A714_func_800C3F60 = 0xC0FF;
    }
}

      
typedef struct { char pad[0x78C]; } S_func_800C3FD0;
extern s32 D_8020C038_func_800C3FD0;
extern S_func_800C3FD0 D_802105D9[];
extern s32 D_8020A710_func_800C3FD0;
extern s32 D_8020A714_func_800C3FD0;
extern s32 D_8020A71C_func_800C3FD0;
extern s32 D_8020A720_func_800C3FD0;
void func_800C3FD0(s32 arg0) {
    if (arg0 == 9) {
        if (((u8 *)D_802105D9)[D_8020C038_func_800C3FD0 * 0x78C + arg0] >= 5 || D_8020A71C_func_800C3FD0 != 0) {
            D_8020A710_func_800C3FD0 = 0xC102;
            D_8020A714_func_800C3FD0 = 0xC103;
        }
    } else if (arg0 == 4) {
        if (((u8 *)D_802105D9)[D_8020C038_func_800C3FD0 * 0x78C + arg0] >= 0xC || D_8020A720_func_800C3FD0 != 0) {
            D_8020A710_func_800C3FD0 = 0xC10C;
            D_8020A714_func_800C3FD0 = 0xC10D;
        }
    }
}

extern int D_8020C038_func_800C40B4;
extern unsigned char D_80210521[];
extern int D_8020A71C_func_800C40B4;
extern int D_8020A720_func_800C40B4;
extern int D_8020A710_func_800C40B4;
extern int D_8020A714_func_800C40B4;
void func_800C40B4(int arg0) {
    if ((arg0 == 0) && ((D_80210521[D_8020C038_func_800C40B4 * 0x78C + arg0] >= 10) || (D_8020A71C_func_800C40B4 != 0))) {
        D_8020A710_func_800C40B4 = 0xC0F8;
        D_8020A714_func_800C40B4 = 0xC0F9;
    }
    if ((arg0 == 1) && ((D_80210521[D_8020C038_func_800C40B4 * 0x78C + arg0] >= 15) || (D_8020A720_func_800C40B4 != 0))) {
        D_8020A710_func_800C40B4 = 0xC0FA;
        D_8020A714_func_800C40B4 = 0xC0FB;
    }
}

extern int D_8020A710_func_800C4190;
extern int D_8020A714_func_800C4190;
extern int D_8020A71C_func_800C4190;
extern int D_8020A720_func_800C4190;
extern int D_8020C038_func_800C4190;
extern unsigned char D_80210635[][0x78C];
void func_800C4190(int arg0) {
    if (arg0 == 5) {
        if (D_80210635[D_8020C038_func_800C4190][arg0] >= 3 || D_8020A71C_func_800C4190 != 0) {
            D_8020A710_func_800C4190 = 0xC10A;
            D_8020A714_func_800C4190 = 0xC10B;
        }
    } else if (arg0 == 8) {
        if (D_80210635[D_8020C038_func_800C4190][arg0] >= 7 || D_8020A720_func_800C4190 != 0) {
            D_8020A710_func_800C4190 = 0xC0FC;
            D_8020A714_func_800C4190 = 0xC0FD;
        }
    }
}

extern int D_8020C038_func_800C4274;
extern unsigned char D_80210691[];
extern int D_8020A71C_func_800C4274;
extern int D_8020A720_func_800C4274;
extern int D_8020A710_func_800C4274;
extern int D_8020A714_func_800C4274;
void func_800C4274(int a) {
    if (a == 1) {
        if (D_80210691[D_8020C038_func_800C4274 * 0x78C + a] >= 7 || D_8020A71C_func_800C4274 != 0) {
            D_8020A710_func_800C4274 = 0xC104;
            D_8020A714_func_800C4274 = 0xC105;
        }
    } else if (a == 3 && (D_80210691[D_8020C038_func_800C4274 * 0x78C + a] >= 5 || D_8020A720_func_800C4274 != 0)) {
        D_8020A710_func_800C4274 = 0xC100;
        D_8020A714_func_800C4274 = 0xC101;
    }
}

extern int D_8020C038_func_800C4358; extern unsigned char D_802106ED[]; extern int D_8020A71C_func_800C4358; extern int D_8020A720_func_800C4358; extern int D_8020A710_func_800C4358; extern int D_8020A714_func_800C4358;
void func_800C4358(int a) {
    if (a == 1) {
        if (D_802106ED[D_8020C038_func_800C4358 * 1932 + a] < 10 && D_8020A71C_func_800C4358 == 0) {
            return;
        }
        D_8020A710_func_800C4358 = 0xC106;
        D_8020A714_func_800C4358 = 0xC107;
    } else if (a == 7) {
        if (D_802106ED[D_8020C038_func_800C4358 * 1932 + a] < 5 && D_8020A720_func_800C4358 == 0) {
            return;
        }
        D_8020A710_func_800C4358 = 0xC108;
        D_8020A714_func_800C4358 = 0xC109;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C443C.s")



extern int D_8020A710_func_800C4530;extern int D_8020A714_func_800C4530;extern int D_8020A728_func_800C4530;extern int D_8020C298;
void func_800C4530(unsigned char a){switch(D_8020C298|D_8020A728_func_800C4530){case 0:D_8020A710_func_800C4530=0xC0C1;D_8020A714_func_800C4530=0xC0B1;return;case 1:D_8020A710_func_800C4530=0xC1B3;D_8020A714_func_800C4530=0xC0B3;return;case 2:D_8020A710_func_800C4530=0xC1B3;D_8020A714_func_800C4530=0xC0B4;return;}}

extern int D_8020A710_func_800C45BC;
extern int D_8020A714_func_800C45BC;
extern int D_8020A728_func_800C45BC;
extern int D_8020C298_func_800C45BC;
void func_800C45BC(int arg0) {
    switch (D_8020C298_func_800C45BC | D_8020A728_func_800C45BC) {
    case 0:
        D_8020A710_func_800C45BC = 0xC0C3;
        D_8020A714_func_800C45BC = 0xC0B5;
        break;
    case 1:
        D_8020A710_func_800C45BC = 0xC1B3;
        D_8020A714_func_800C45BC = 0xC0B6;
        break;
    case 2:
        D_8020A710_func_800C45BC = 0xC1B3;
        D_8020A714_func_800C45BC = 0xC0B7;
        break;
    }
}

extern int D_8020C298_func_800C4648;
extern int D_8020A728_func_800C4648;
extern int D_8020A710_func_800C4648;
extern int D_8020A714_func_800C4648;
void func_800C4648(int a0) {
    switch (D_8020C298_func_800C4648 | D_8020A728_func_800C4648) {
    case 0:
        D_8020A710_func_800C4648 = 0xC0C8;
        D_8020A714_func_800C4648 = 0xC0B5;
        break;
    case 1:
        D_8020A710_func_800C4648 = 0xC1B3;
        D_8020A714_func_800C4648 = 0xC0B3;
        break;
    case 2:
        D_8020A710_func_800C4648 = 0xC1B3;
        D_8020A714_func_800C4648 = 0xC0B4;
        break;
    }
}

extern int D_8020C298_func_800C46D4;
extern int D_8020A728_func_800C46D4;
extern int D_8020A710_func_800C46D4;
extern int D_8020A714_func_800C46D4;
void func_800C46D4(int arg0) {
    switch (D_8020C298_func_800C46D4 | D_8020A728_func_800C46D4) {
    case 0:
        D_8020A710_func_800C46D4 = 0xC0C6;
        D_8020A714_func_800C46D4 = 0xC0B1;
        break;
    case 1:
        D_8020A710_func_800C46D4 = 0xC1B3;
        D_8020A714_func_800C46D4 = 0xC0B3;
        break;
    case 2:
        D_8020A710_func_800C46D4 = 0xC1B3;
        D_8020A714_func_800C46D4 = 0xC0B7;
        break;
    }
}

     

extern int D_8020A710_func_800C4760;
extern int D_8020A714_func_800C4760;
extern int D_8020A728_func_800C4760;
extern int D_8020C298_func_800C4760;
void func_800C4760(short arg0) {
    int v;
    v = D_8020C298_func_800C4760 | D_8020A728_func_800C4760;
    switch (v) {
    case 0:
        D_8020A710_func_800C4760 = 0xc0cb;
        D_8020A714_func_800C4760 = 0xc0b5;
        break;
    case 1:
        D_8020A710_func_800C4760 = 0xc1b3;
        D_8020A714_func_800C4760 = 0xc0b9;
        break;
    case 2:
        D_8020A710_func_800C4760 = 0xc1b3;
        D_8020A714_func_800C4760 = 0xc0b4;
        break;
    }
}

      
extern s32 D_8020C298_func_800C47EC;
extern s32 D_8020A728_func_800C47EC;
extern s32 D_8020A710_func_800C47EC;
extern s32 D_8020A714_func_800C47EC;
void func_800C47EC(s32 arg0) {
    switch (D_8020C298_func_800C47EC | D_8020A728_func_800C47EC) {
    case 0:
        D_8020A710_func_800C47EC = 0xC0CE;
        D_8020A714_func_800C47EC = 0xC0B1;
        break;
    case 1:
        D_8020A710_func_800C47EC = 0xC1B3;
        D_8020A714_func_800C47EC = 0xC0B6;
        break;
    case 2:
        D_8020A710_func_800C47EC = 0xC1B3;
        D_8020A714_func_800C47EC = 0xC0B4;
        break;
    }
}



extern int D_8020A710_func_800C4878;extern int D_8020A714_func_800C4878;extern int D_8020A728_func_800C4878;extern int D_8020C298_func_800C4878;
void func_800C4878(unsigned char a){switch(D_8020C298_func_800C4878|D_8020A728_func_800C4878){case 0:D_8020A710_func_800C4878=0xC0D5;D_8020A714_func_800C4878=0xC0B5;return;case 1:D_8020A710_func_800C4878=0xC1B3;D_8020A714_func_800C4878=0xC0BC;return;case 2:D_8020A710_func_800C4878=0xC1B3;D_8020A714_func_800C4878=0xC0BD;return;}}

extern int D_8020A710_func_800C4904;
extern int D_8020A714_func_800C4904;
extern int D_8020A728_func_800C4904;
extern int D_8020C298_func_800C4904;
void func_800C4904(int arg0) {
    switch (D_8020C298_func_800C4904 | D_8020A728_func_800C4904) {
    case 0:
        D_8020A710_func_800C4904 = 0xC09E;
        D_8020A714_func_800C4904 = 0xC0BE;
        break;
    case 1:
        D_8020A710_func_800C4904 = 0xC1B3;
        D_8020A714_func_800C4904 = 0xC0BF;
        break;
    case 2:
        D_8020A710_func_800C4904 = 0xC1B3;
        D_8020A714_func_800C4904 = 0xC0B4;
        break;
    }
}

extern int D_8020C298_func_800C4990;
extern int D_8020A728_func_800C4990;
extern int D_8020A710_func_800C4990;
extern int D_8020A714_func_800C4990;
void func_800C4990(int a0) {
    switch (D_8020C298_func_800C4990 | D_8020A728_func_800C4990) {
    case 0:
        D_8020A710_func_800C4990 = 0xC0D2;
        D_8020A714_func_800C4990 = 0xC0BA;
        break;
    case 1:
        D_8020A710_func_800C4990 = 0xC1B3;
        D_8020A714_func_800C4990 = 0xC0BB;
        break;
    case 2:
        D_8020A710_func_800C4990 = 0xC1B3;
        D_8020A714_func_800C4990 = 0xC0B4;
        break;
    }
}

extern int D_8020C298_func_800C4A1C;
extern int D_8020A728_func_800C4A1C;
extern int D_8020A710_func_800C4A1C;
extern int D_8020A714_func_800C4A1C;
void func_800C4A1C(int arg0) {
    switch (D_8020C298_func_800C4A1C | D_8020A728_func_800C4A1C) {
    case 0:
        D_8020A710_func_800C4A1C = 0xC0D9;
        D_8020A714_func_800C4A1C = 0xC0B5;
        break;
    case 1:
        D_8020A710_func_800C4A1C = 0xC1B3;
        D_8020A714_func_800C4A1C = 0xC0C0;
        break;
    case 2:
        D_8020A710_func_800C4A1C = 0xC1B3;
        D_8020A714_func_800C4A1C = 0xC0C0;
        break;
    }
}

      

void func_800C2270_func_800C4AA8();
extern char D_80208290[];
extern s32 D_8020A730,D_8020A734,D_8020A738,D_8020A73C,D_8020A740,D_8020A744,D_8020A72C;
extern s32 D_8020C038_func_800C4AA8; extern s32 D_8013F974; extern s32 D_8013F980;
void func_800C4AA8(s32 arg0, s32 arg1) {
    func_800C2270_func_800C4AA8(D_80208290, 4, 0x14, arg0, 0);
    D_8020A730 = 4; D_8020A734 = 0x14; D_8020A738 = 2; D_8020A73C = 0;
    D_8020A740 = 0; D_8020A744 = arg1;
    if ((D_8020C038_func_800C4AA8 == 0 ? D_8013F974 : D_8013F980) & 0x1000) D_8020A72C = 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4B54.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4D24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4EBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C501C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C53BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C559C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C5B6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C5CC8.s")

extern int D_8012DB18[];
int func_800C6204(int a) {
    int i;
    for (i = 0; a < D_8012DB18[i]; i++) {
    }
    return 10 - i;
}


void func_800CB6A0();
int func_800C6244(int a0){
u8 buf[0x1c];
int r;
func_800CB6A0(a0,buf);
r=(buf[0]<4 && buf[0x15]<16) ? buf[0x15]+buf[0]*15 : 0x3d;
return r;
}

struct S_func_800C6290 { short unk0; short unk2; };
extern struct S_func_800C6290 D_8020A7C4;
extern unsigned char D_8020C265;
extern unsigned char D_8020C264;
extern unsigned char D_8020C263;
extern unsigned char D_8020C262;
void func_800C6290(void) {
    D_8020A7C4.unk2 = 0;
    D_8020A7C4.unk0 = D_8020A7C4.unk2;
    D_8020C262 = D_8020C263 = D_8020C264 = D_8020C265 = 0;
}

extern short D_8020A7C4_func_800C62D4[];
void func_800C62D4(int a0, int a1) { D_8020A7C4_func_800C62D4[a0] += a1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C62F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C6330.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C65D0.s")
