typedef int s32;
extern char D_80208290[];
extern s32 D_8035EBA0;
extern void func_800ADAC4(char *, s32, s32, s32, s32, s32);
extern void func_8033B734(s32);
extern void func_8033E048(s32, s32, s32, s32);
extern void func_800C1F70(char *, s32, s32, s32, s32, s32, s32);
void func_8034897C(void) {
    s32 var;
    func_800ADAC4(D_80208290, 6, 0x12, 0x24, 0xE, 0xFFFF);
    func_8033B734(0x38);
    var = D_8035EBA0;
    if (var != 0xFF) {
        func_8033E048(var, 0x18, 0x98, 0x38);
        func_800C1F70(D_80208290, 0xD, 0x13, D_8035EBA0 + 0x8000, 0, 5, 0);
        var = D_8035EBA0;
        if (var < 0x65) {
            func_800C1F70(D_80208290, 0xD, 0x15, var + 0x8000, 0, 9, 0);
        }
    }
}
