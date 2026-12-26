extern int D_8020A718;
extern int D_8020C294;
extern int D_8020C298;
extern unsigned short D_8012DA78[][2];
extern unsigned short D_8012DA88[][2];
extern unsigned short D_8012DA98[][2];
extern unsigned short D_8012DAA8[][2];
extern unsigned short D_8012DAB8[][2];
extern unsigned short D_8012DAC8[][2];
extern unsigned short D_8012DAD8[][2];
extern unsigned short D_8012DAE8[][2];
extern unsigned short D_8012DAF8[][2];
extern unsigned short D_8012DB08[][2];
int func_800C53BC(int a0, int a1, int a2) {
    int r;
    D_8020A718 = 0;
    r = 0;
    if (a1 == 8 && D_8020C294 != 0) {
        switch (a0) {
        case 0: D_8020A718 = D_8012DA78[D_8020C298][a2]; break;
        case 1: D_8020A718 = D_8012DA88[D_8020C298][a2]; break;
        case 2: D_8020A718 = D_8012DAA8[D_8020C298][a2]; break;
        case 3: D_8020A718 = D_8012DA98[D_8020C298][a2]; break;
        case 4: D_8020A718 = D_8012DAB8[D_8020C298][a2]; break;
        case 5: D_8020A718 = D_8012DAE8[D_8020C298][a2]; break;
        case 6: break;
        case 7: D_8020A718 = D_8012DAC8[D_8020C298][a2]; break;
        case 8: D_8020A718 = D_8012DAF8[D_8020C298][a2]; break;
        case 9: D_8020A718 = D_8012DAD8[D_8020C298][a2]; break;
        case 10: D_8020A718 = D_8012DB08[D_8020C298][a2]; break;
        }
        r = 1;
    }
    return r;
}
