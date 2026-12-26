typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct {
    char pad0[4]; s32 f4; char pad8[0x14-8]; s16 f14; char pad16[0x30-0x16]; s16 f30; s16 f32;
    char pad34[0x58-0x34]; s8 f58; char pad59[3]; s32 f5C; char pad60[0x79-0x60]; u8 f79;
    char pad7A[0x84-0x7A]; s16 f84; char pad86[0x104-0x86]; s32 f104; char pad108[0x138-0x108]; s32 f138; s32 f13C;
} S;
extern S *D_8020AD5C; extern S *D_8020AD60; extern S *D_8020AD64; extern S *D_8020AD6C; extern S *D_8020AD74;
extern s32 D_8020AE9C; extern s32 D_8020AEA0; extern s32 D_8020C050;
extern s32 D_8020C2C0; extern s32 D_8020C2CC; extern s32 D_8020C2D0; extern s32 D_8020C2D4; extern s32 D_8020C2D8;
extern s32 D_8020FED4;
void func_80097248(); void func_8009A674(); void func_800AC384(); void func_800CD438();
void func_800D5F2C(); void func_800D673C(); void func_800D6B40(); void func_800DACC0();
void func_800DB350(); void func_800DC480(); void func_800F330C(); void func_800F83C4();
void func_800E903C(void) {
    s16 v;
    func_800DC480();
    if (D_8020AD64->f14 == 0x1A || D_8020AD64->f14 == 0x24) {
        func_800F83C4(0);
    } else {
        func_800F83C4(1);
    }
    func_800DC480();
    D_8020AD5C->f104 &= 0xFFEFFFFF;
    if (!(D_8020C050 & 0x80)) {
        func_800DC480();
        if (!(D_8020AD74->f79 & 8)) {
            func_800D5F2C(D_8020AD60->f84 * 3);
        }
        func_800DC480();
        func_800DACC0(D_8020AD64, D_8020AD60);
        func_800DB350(D_8020AD64, D_8020AD60->f84, D_8020AD74, D_8020AD60);
        func_800D6B40(0);
        if (D_8020AD64->f30 == 0) {
            func_800D673C(D_8020AD64, D_8020AD5C);
        }
        if (D_8020AD74->f30 == 0) {
            func_800D673C(D_8020AD74, D_8020AD6C);
        }
        v = D_8020AD64->f30;
        if (v == 0) {
            D_8020C2C0 = 1;
            func_800AC384(0x45);
            v = D_8020AD64->f30;
        }
        if (v == 0 && D_8020AD64->f32 == 0 && (D_8020AD74->f79 & 8)) {
            if (D_8020C2CC == 0) {
                if (D_8020FED4 != 0) {
                    func_80097248(D_8020AD64);
                    D_8020AD5C->f138 = D_8020AD6C->f138 = 0;
                } else {
                    func_8009A674(5, 0x1E, D_8020AD6C->f4);
                }
                D_8020C2CC = 1;
                D_8020C2D0 = 0x1E;
                D_8020C2D4 = D_8020AEA0;
                D_8020C2D8 = D_8020AD6C->f4;
                func_800CD438(D_8020AE9C ^ 1);
                D_8020AD64->f58 = D_8020AD5C->f13C = 0;
                D_8020AD64->f5C = D_8020AD5C->f138 = 0;
            }
        } else if (v == 0 && !(D_8020AD74->f79 & 8)) {
            func_800F330C(D_8020AE9C ^ 1);
        }
    }
    D_8020AD5C->f104 &= 0xFFEFFFFF;
}
