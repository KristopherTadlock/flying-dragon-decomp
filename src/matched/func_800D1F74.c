typedef unsigned char u8; typedef short s16; typedef int s32;
struct A { char pad[0xC]; s16 *fC; };
struct B { char pad[0x16C]; s32 f16C; };
struct C { char pad[0x28]; u8 f28; };
extern struct A *D_8020AD68;
extern struct B *D_8020AD5C;
extern struct C *D_8020AD64;
void func_800D1F74(void) {
    s16 *arr; s32 val; u8 i;
    arr = D_8020AD68->fC;
    val = D_8020AD5C->f16C;
    i = 3;
    do { i--; if (i <= 0) break; if (val < arr[i]) break; } while (1);
    D_8020AD64->f28 = i;
}
