typedef struct { char pad[0x67]; unsigned char c1; char pad2[5]; unsigned char c2; char pad3[0x2C5-0x6E]; unsigned char a1[32]; unsigned char a2[10]; } S;
extern S *D_8020AD60;
void func_800D7104(void) {
    int i;
    if (D_8020AD60->c1 >= 15) {
        D_8020AD60->c1--;
        for (i = 1; i < 32; i++) {
            D_8020AD60->a1[i] = D_8020AD60->a1[i + 1];
        }
    }
    if (D_8020AD60->c2 >= 9) {
        D_8020AD60->c2--;
        for (i = 1; i < 10; i++) {
            D_8020AD60->a2[i] = D_8020AD60->a2[i + 1];
        }
    }
}
