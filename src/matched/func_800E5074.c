typedef struct { char pad[0x104]; int f104; char pad2[0x1E]; unsigned short f126; char pad3[0x64]; int f18C; int f190; char pad4[0x125]; unsigned char f2B9; } S5C;
typedef struct { char pad[0x29]; unsigned char f29; } S64;
typedef struct { char pad[0x10]; float f10; char pad2[4]; float f18; } S60;
extern S5C *D_8020AD5C;
extern S64 *D_8020AD64;
extern S60 *D_8020AD60;
extern int D_801224A4;
extern int D_8020FED4;
void func_800F558C(void);
void func_800FCFC4(void);
void func_800E5074(void) {
    if (D_8020AD5C->f18C < D_8020AD5C->f190 - 1) {
        D_8020AD64->f29 &= 0x77;
        D_8020AD5C->f104 &= ~0x40000;
        D_8020AD5C->f104 |= 0x80000;
    } else {
        D_8020AD5C->f104 |= 0x40000;
        D_8020AD5C->f104 &= ~0x80000;
    }
    if (D_8020AD5C->f190 < 0x10) func_800F558C();
    if (D_8020AD5C->f190 >= 2 && D_8020AD5C->f190 < 0xD && !(D_801224A4 & 0x40000000) && D_8020AD5C->f2B9 == 0 && !(D_8020AD5C->f104 & 0x20000000) && D_8020FED4 != 0) {
        D_8020AD60->f10 += 4.0;
        D_8020AD60->f18 += 16.0;
    }
    if (D_8020AD5C->f190 >= 0xD && D_8020AD5C->f190 < 0x16 && !(D_801224A4 & 0x40000000) && D_8020AD5C->f2B9 == 0 && !(D_8020AD5C->f104 & 0x20000000) && D_8020FED4 != 0) {
        D_8020AD60->f10 += 12.0;
        D_8020AD60->f18 += 40.0;
    }
    if (D_8020AD5C->f126 != 0) func_800FCFC4();
}
