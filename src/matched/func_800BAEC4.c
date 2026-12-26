extern int D_8020C038;
typedef struct { char pad[6]; unsigned short unk6; char pad2[6]; } E1;
typedef struct { char pad[0x5058]; E1 arr[2][100]; } S1;
typedef struct { char pad[6]; unsigned short unk6; char pad2[0xA]; } E2;
typedef struct { char pad[0x4248]; E2 arr[2][100]; } S2;
extern S1 D_8020FE80;
int func_800BAEC4(unsigned char arg0) {
    int i;
    if (arg0 >= 0x64) {
        for (i = 0; i < 100; i++) {
            if (D_8020FE80.arr[D_8020C038][i].unk6 == arg0) {
                return 1;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if (((S2 *)&D_8020FE80)->arr[D_8020C038][i].unk6 == arg0) {
                return 1;
            }
        }
    }
    return 0;
}
