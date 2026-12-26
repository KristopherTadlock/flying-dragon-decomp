typedef int s32;
struct A { char pad[8]; s32 f8; char pad2[0x18C-0xC]; s32 f18C; s32 f190; };
extern struct A *D_8020AD5C;
extern int D_801224A8;
void func_800E2BE4();
void func_800E8744();
void func_800E86EC(void) {
    func_800E2BE4();
    func_800E8744();
    if (D_8020AD5C->f8 == -1 || D_8020AD5C->f18C == D_8020AD5C->f190 + 1) {
        D_801224A8 = 0;
    }
}
