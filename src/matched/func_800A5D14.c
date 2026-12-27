extern void (*D_8012905C)(void);
extern int D_80129298;
extern int D_8013FA24;
extern char D_8016B340;
extern void (*D_8016B4CC)(void);
extern void *D_8016B4D8;
extern int D_8016B4DC;
extern int D_802082A4;
extern int D_802082BC;
extern char D_4D0370[];
extern char D_4F0420[];
extern char D_89DEE0[];
extern char D_8A41E0[];
void func_800A5CA4(void);
void func_80097248(void);
void func_800973C4(void);
int func_800967CC(void *, int, int);
void func_800ACBFC(void *, int, int, int, int, int, int, int, int, int);
void func_800AE8FC(void);
void func_800A5EDC();
void *func_80122324(int);
void func_800A5D14(void) {
    int v;
    int start;
    int size;
    D_8012905C = func_800A5CA4;
    if (D_80129298 == 4) {
        func_800973C4();
    } else {
        func_80097248();
    }
    if (D_80129298 == 3 && D_8016B4DC != 0) {
        D_8013FA24 = 1;
    } else {
        D_8013FA24 = 0xE;
    }
    func_800AE8FC();
    start = (int) D_4D0370;
    size = D_4F0420 - D_4D0370;
    func_800ACBFC(&D_8016B340, func_800967CC((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    D_8016B4D8 = func_80122324(0x14);
    start = (int) D_89DEE0;
    size = D_8A41E0 - D_89DEE0;
    func_800ACBFC(D_8016B4D8, func_800967CC((void *) start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    if (D_8016B4DC == 1) {
        D_802082A4 = D_802082BC = 1;
        func_800A5EDC();
    }
    if (D_80129298 == 3) {
        D_802082A4 = D_802082BC = 1;
    }
    if (D_80129298 == 4) {
        D_802082BC = 0;
    }
    if (D_8016B4CC != 0) {
        D_8016B4CC();
    }
}
