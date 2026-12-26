typedef struct { char pad[0x1E]; short f1E; short f20; short f22; char pad2[2]; short f26; short f28; short f2A; char pad3[0x50-0x2C]; int f50; } S;
typedef struct { char pad[0x54]; int f54; int f58; char pad2[0x174-0x5C]; int f174; } T;
typedef struct { char pad[8]; short f8; char pad2[2]; short fC; } U;
extern int D_8013FA24;
extern int D_802082BC;
extern int D_802082A4;
extern T D_8020FE80;
extern unsigned char D_80128B14[];
extern int D_8020C104;
extern int D_8012249C;
extern S *D_8016B410;
extern char D_80128018[];
extern S D_801288C4;
extern U D_8013F9F0;
extern int D_8016B414;
extern int D_8016B418;
extern int D_8016B41C;
extern int D_8016B420;
extern int D_8016B424;
extern int D_8013FB20;
extern int D_8016B428;
extern int D_801224A4;
void func_80096B24(S *, int, T *);
void func_800A1870(void) {
    int a1;
    D_802082A4 = D_802082BC = D_8013FA24 = 0;
    a1 = D_80128B14[D_8020FE80.f174];
    if (!(D_8020FE80.f58 == 1 && D_8020C104 == 0 || D_8012249C != 0)) {
        D_8016B410 = (S *)&D_80128018[a1 * 148];
    } else {
        D_8016B410 = &D_801288C4;
        a1 = 15;
    }
    D_8016B410->f50 = D_8020FE80.f54;
    func_80096B24(D_8016B410, a1, &D_8020FE80);
    if (D_8013F9F0.fC != 0) {
        D_8016B414 = (D_8016B410->f22 << 10) / D_8013F9F0.fC;
    }
    D_8013F9F0.f8 = D_8016B418 = D_8016B410->f1E;
    D_8016B41C = D_8016B410->f20;
    D_8016B420 = D_8016B410->f2A;
    D_8013FB20 = D_8016B424 = D_8016B410->f26;
    D_8016B428 = D_8016B410->f28;
    D_801224A4 = 0;
}
