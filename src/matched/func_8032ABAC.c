typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80208290;
extern s32 *D_8016B320;
extern char D_8D7A00[];
extern char D_8D7D10[];
extern s32 D_8016B36C;
extern s32 D_8020C038;
extern s32 D_8035EB5C;
void func_800AE02C(void);
void func_800ADA54(s32 *);
void func_800967CC(char *, s32, s32);
void func_800C1F70(s32 *, s32, s32, s32, s32, s32, s32);
void func_803289C4(void);
void func_803304F4(s32, s32);
void func_80331BF8(s32);
void func_8033B754(s32);
void func_8032ABAC(s32 arg0) {
    func_800AE02C();
    func_800ADA54(&D_80208290); func_800967CC(D_8D7A00, *D_8016B320, D_8D7D10 - D_8D7A00);
    func_800C1F70(&D_80208290, 3, 10, 0x51E, 2, 2, 0);
    func_800C1F70(&D_80208290, 35, 10, 0x520, 2, 2, 0);
    D_8016B36C = 1;
    func_803289C4();
    func_800C1F70(&D_80208290, 5, 10, 0x8161, 0, 0, 0x9000);
    func_800C1F70(&D_80208290, 5, 13, 0x232, 2, 2, 0);
    func_800C1F70(&D_80208290, 5, 15, 0x22A, 2, 2, 0);
    func_800C1F70(&D_80208290, 5, 17, 0x230, 2, 2, 0);
    func_800C1F70(&D_80208290, 5, 19, 0x230, 2, 2, 0);
    if (D_8020C038 == 0) {
        func_803304F4(D_8035EB5C, 255);
    } else {
        func_803304F4(255, D_8035EB5C);
    }
    func_80331BF8(arg0);
    func_8033B754(1);
}
