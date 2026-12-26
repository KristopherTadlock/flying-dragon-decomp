typedef struct { char pad[0x35]; unsigned char b35; } A;
typedef struct { char pad[0x188]; int i188; } B;
extern A *D_8020AD64;
extern B *D_8020AD60;
extern void func_800CE5B4();
extern void func_800CE650();
extern void func_800CFC40();
extern void func_800CFE04();
extern void func_800D0130();
void func_800CE4EC(void) {
    if (D_8020AD64->b35 & 0xC) {
        return;
    }
    if (D_8020AD60->i188 >= 5 && D_8020AD60->i188 < 9) {
        D_8020AD60->i188 &= 3;
    }
    switch (D_8020AD60->i188) {
    case 0:
        func_800CE5B4();
        break;
    case 1:
        func_800CE650();
        break;
    case 2:
        func_800CFC40();
        break;
    case 3:
        func_800CFE04(1);
        break;
    case 9:
        func_800D0130();
        break;
    }
}
