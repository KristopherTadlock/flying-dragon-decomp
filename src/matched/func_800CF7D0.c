typedef struct { char pad[4]; short f4; char pad2[0x36-6]; unsigned char f36; } A;
typedef struct { char pad[0x28]; float f28; char pad2[0x170-0x2C]; float f170; char pad3[0x18C-0x174]; int f18C; int f190; } B;
typedef struct { char pad[3]; unsigned char f3; unsigned char f4; char pad2[0x87-5]; unsigned char f87; char pad3[0x188-0x88]; int f188; char pad4[0x1A4-0x18C]; int f1A4; } C;
extern A *D_8020AD64;
extern B *D_8020AD5C;
extern C *D_8020AD60;
extern double D_80135DE8;
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8020C080;
float func_800CE1E0(float, float);
void func_800CE624();
void func_800D1CFC();
void func_800DE5E0();
void func_800DED20();
void func_800CFD68();
void func_800CF7D0(void) {
    if (D_8020AD64->f4 == 0 || D_8020AD5C->f190 + 5 >= D_8020AD5C->f18C) {
        if (D_80135DE8 < (double)func_800CE1E0(D_8020AD5C->f28, D_8020AD5C->f170) && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2)) {
            D_8020AD64->f36 = 0x38;
            D_8020AD60->f1A4 = D_8020AD64->f36;
            func_800CE624(&D_8020AD60);
            D_8020AD60->f188 = 1;
            func_800D1CFC(&D_8020AD60);
            func_800DE5E0();
            func_800DED20();
            return;
        }
        func_800CFD68(0x80);
        D_8020AD60->f87 = 0;
        if (D_8020AD60->f188 < 9) {
            D_8020AD60->f188++;
        }
        D_8020AD60->f4 = 0;
        D_8020AD60->f3 = D_8020AD60->f4;
    }
}
