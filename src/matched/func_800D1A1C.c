
typedef struct { char pad[4]; int f4; } A;
typedef struct { char pad[0x2F8]; int f2F8; } B;
extern A *D_8020AD5C;
extern B *D_8020AD64;
void func_800D07B4(void);
void func_800D07A0(void);
void func_800D1A1C(void) {
    if (D_8020AD5C->f4 == 13) {
        if (D_8020AD64->f2F8 & 0x10) {
            func_800D07B4();
        } else {
            func_800D07A0();
        }
    } else if (D_8020AD5C->f4 == 14) {
        if (D_8020AD64->f2F8 & 0x20) {
            func_800D07B4();
        } else {
            func_800D07A0();
        }
    } else {
        func_800D07A0();
    }
}
