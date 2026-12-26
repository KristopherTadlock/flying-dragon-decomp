typedef struct { char pad[4]; short unk4; char pad2[0x30 - 6]; short unk30; char pad3[3]; unsigned char unk35; } S;
extern S *D_8020AD64;
extern int D_8020C2CC;
extern int D_8020C2D0;
extern int D_8020C2D4;
extern int D_8020C2D8;
extern int D_8020FED4;
void func_800DC350(int, int, int *);
void func_800ED978(int);
void func_800972F4(void);
void func_8009A904(int, int);
void func_800F40A0(void) {
    if (D_8020C2CC != 0) {
        if (D_8020C2CC == 1) {
            if (D_8020C2D0 == 0) {
                func_800DC350(D_8020C2D4, D_8020C2D4 ^ 1, &D_8020C2D0);
                if (!(D_8020AD64->unk35 & 0xC) && D_8020AD64->unk4 == 0) {
                    D_8020C2CC = 2;
                    if (D_8020AD64->unk30 != 0) {
                        func_800ED978(0);
                    }
                    if (D_8020FED4 != 0) {
                        func_800972F4();
                        D_8020C2D0 = 1;
                    } else {
                        func_8009A904(0x1E, D_8020C2D8);
                        D_8020C2D0 = 0x1E;
                    }
                }
            } else {
                D_8020C2D0--;
            }
        } else {
            if (D_8020C2D0 == 0) {
                D_8020C2CC = 3;
            } else {
                D_8020C2D0--;
            }
        }
    }
}
