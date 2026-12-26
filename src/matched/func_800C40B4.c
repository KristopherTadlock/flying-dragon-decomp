extern int D_8020C038;
extern unsigned char D_80210521[];
extern int D_8020A71C;
extern int D_8020A720;
extern int D_8020A710;
extern int D_8020A714;
void func_800C40B4(int arg0) {
    if ((arg0 == 0) && ((D_80210521[D_8020C038 * 0x78C + arg0] >= 10) || (D_8020A71C != 0))) {
        D_8020A710 = 0xC0F8;
        D_8020A714 = 0xC0F9;
    }
    if ((arg0 == 1) && ((D_80210521[D_8020C038 * 0x78C + arg0] >= 15) || (D_8020A720 != 0))) {
        D_8020A710 = 0xC0FA;
        D_8020A714 = 0xC0FB;
    }
}
