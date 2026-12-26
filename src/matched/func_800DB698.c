typedef struct { char pad[0x25]; unsigned char unk25; char pad2[0x1C]; unsigned char unk42; } S;
extern S D_8020B780;
extern S D_8020BBDC;
extern int D_8020AE9C;
extern int D_8020C038;
extern int D_8020C08C;
extern int D_8020C084;
extern int D_8020C088;
extern int D_8020C2D0;
extern int D_8020FED4;
typedef struct { char pad[4]; int unk4; } T;
extern T *D_8020AD6C;
void func_800AC384(int);
void func_800DE5E0(void);
void func_800DED20(void);
void func_80097248(void);
void func_8009A674(int, int, int);
void func_800DB698(int arg0) {
    S *p;
    if (D_8020AE9C == (D_8020C038 ^ arg0)) {
        p = &D_8020B780;
    } else {
        p = &D_8020BBDC;
    }
    if (D_8020C08C == 1) {
        func_800AC384(0x81);
        func_800AC384(0x90);
        func_800AC384(0x96);
    } else {
        D_8020C084 += 1;
        D_8020C088 -= 0xA;
        func_800AC384(0xC6);
    }
    if (D_8020C084 >= 0x42) {
        D_8020C084 = 0x41;
    }
    if (D_8020C088 < 0) {
        D_8020C088 = 0;
    }
    if (--D_8020C08C == 0) {
        p->unk25 |= 0x20;
        p->unk42 = 0x2A;
        func_800DE5E0();
        func_800DED20();
        if (D_8020C2D0 == 0) {
            if (D_8020FED4 != 0) func_80097248(); else func_8009A674(5, 0x1E, D_8020AD6C->unk4);
            D_8020C2D0 = 0x1E;
        }
    }
}
