extern unsigned char D_802091EC;
extern int D_8012C498[];
extern int D_8012C46C[];
extern char D_80208290;
void func_800AB910(int arg0);
void func_80096450(int arg0);
void func_800AB9B4(void);
void func_800C2270(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC344(void) {
    func_800AB910(D_8012C498[D_802091EC]);
    func_80096450(1);
    func_800AB9B4();
    {
        int v;
        v = D_8012C46C[D_802091EC];
        func_800C2270(&D_80208290, 4, 0x14, v + 0xC000, 0xC);
    }
}
