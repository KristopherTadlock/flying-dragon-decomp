typedef signed int s32;
typedef unsigned char u8;
typedef struct {
    u8 pad0[0x15C];
    s32 unk15C;
    u8 pad160[8];
    s32 unk168;
    u8 pad16C[0x5B4E-0x16C];
    u8 arr[2][11][15];
} Big;
extern s32 D_8020C038;
extern Big D_8020FE80;
s32 func_800BB768(void) {
    s32 sel;
    s32 count;
    s32 i;
    if (D_8020C038 == 0) {
        sel = D_8020FE80.unk15C;
    } else {
        sel = D_8020FE80.unk168;
    }
    sel -= 9;
    for (count = 0, i = 0; i < 15; i++) {
        if (D_8020FE80.arr[D_8020C038][sel][i] != 0xFF && D_8020FE80.arr[D_8020C038][sel][i] >= 0xBD && D_8020FE80.arr[D_8020C038][sel][i] < 0xC7) {
            count++;
        }
    }
    if (count >= 10) {
        count = 10;
    }
    return count;
}
