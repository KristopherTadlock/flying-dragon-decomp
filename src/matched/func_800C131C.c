typedef struct { int w0; char p[4]; int w8; char p2[8]; int w14; } A;
extern int D_8013FA0C;
extern int D_8020FED4;
extern char D_8012CE40;
extern char D_8012CE4C;
extern char D_8012CE58;
void func_800C082C(int);
int func_800C0A68(int);
void func_800C0B00(int, int, int, int, char *);
void func_800AC384(int);
void func_800C1BE4(int);
int func_800C131C(A *arg0) {
    func_800C082C(3);
    if (arg0->w8 != 0) {
        arg0->w8--;
    } else {
        switch (arg0->w0) {
        case 0:
            arg0->w14 = func_800C0A68(2);
            if (D_8013FA0C == 0) {
                func_800C0B00(arg0->w14, 8, 0x30, 0x70, &D_8012CE40);
                func_800C0B00(arg0->w14, 8, 0xA0, 0x70, &D_8012CE58);
            } else {
                func_800C0B00(arg0->w14, 8, 0x30, 0x70, &D_8012CE4C);
                func_800C0B00(arg0->w14, 8, 0x90, 0x70, &D_8012CE58);
            }
            if (D_8020FED4 != 0) {
                arg0->w8 = 0x28;
            } else {
                arg0->w8 = 0x50;
            }
            arg0->w0++;
            func_800AC384(0x22);
            break;
        case 1:
            return 0;
        }
    }
    func_800C1BE4(arg0->w14);
    return 1;
}
