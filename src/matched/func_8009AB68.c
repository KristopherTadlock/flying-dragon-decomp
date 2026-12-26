typedef struct {
    short unk0;
    short unk2;
    short unk4;
    short unk6;
    short unk8;
    short unkA;
    unsigned char unkC;
    unsigned char unkD;
    unsigned char unkE;
    unsigned char unkF;
} Entry;

extern int D_8012249C;
extern int D_80122460;
extern Entry D_80122450;
void func_800AF820(void);

void func_8009AB68(int arg0)
{
    if (D_8012249C == 0) {
        if (arg0 != 0) {
            D_80122460 = 5;
            D_80122450.unk0 = 1;
            D_80122450.unk2 = 1;
            D_80122450.unk4 = 0xA0;
            D_80122450.unk6 = 0x78;
            D_80122450.unk8 = 0xA;
            D_80122450.unkA = 0xA;
            D_80122450.unkC = 0;
            D_80122450.unkD = 0;
            D_80122450.unkE = 0;
            D_80122450.unkF = 0xFF;
            return;
        }
        D_80122460 = 0;
        D_80122450.unk0 = 0;
        D_80122450.unk2 = 0;
        func_800AF820();
    }
}
