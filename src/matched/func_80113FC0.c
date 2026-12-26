typedef int s32; typedef unsigned int u32;
typedef struct { char pad[0x10]; s32 unk10; } S;
extern S *D_8020FE64;
extern s32 D_801342A0;
void func_80114074();
void func_80113FC0(void) {
    S *temp_a0;
    s32 st;
    temp_a0 = (S *)((char *)D_8020FE64 + 0x14);
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10 | 0x10000000;
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10;
    func_80114074(temp_a0, (volatile u32 *)0xA5000510);
    *(volatile u32 *)0xA4600010 = 2;
    D_801342A0 |= 0x100401;
}
