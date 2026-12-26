typedef unsigned char u8; typedef int s32;

extern int D_8020C038;
struct S { char pad[0x5b4e]; unsigned char arr[2][11][15]; };
extern struct S D_8020FE80;
void func_800BE0F4();
void func_800BE2F8(int arg0, int arg1) {
    int i;
    for (i = 0; i < 15; i++) {
        if (D_8020FE80.arr[D_8020C038][arg1][i] == 0xff || D_8020FE80.arr[D_8020C038][arg1][i] == arg0) break;
    }
    D_8020FE80.arr[D_8020C038][arg1][i] = arg0;
    func_800BE0F4(arg0);
}
