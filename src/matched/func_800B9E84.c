typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 arr[6];
    u16 pad10;
} E1;
typedef struct {
    u16 unk0;
    u16 arr[6];
} E2;
typedef struct {
    u8 pad0[0x11D4];
    u16 ref[2][6];
    u8 pad11EC[0x424E - 0x11EC];
    E1 e1[2][100];
    E2 e2[2][100];
} Big;
extern s32 D_8020C038;
extern Big D_8020FE80;
s32 func_800B9E84(void) {
    s32 count;
    s32 i;
    s32 j;
    s32 flag;
    count = 0;
    for (i = 0; i < 100; i++) {
        if (D_8020FE80.e1[D_8020C038][i].unk0 != 0xFF) {
            for (flag = j = 0; j < 6; j++) {
                if (D_8020FE80.e1[D_8020C038][i].arr[j] != D_8020FE80.ref[D_8020C038][j]) {
                    flag = 1;
                    break;
                }
            }
            if (flag != 0) {
                count++;
            }
        }
    }
    for (i = 0; i < 100; i++) {
        if (D_8020FE80.e2[D_8020C038][i].unk0 != 0xFF) {
            for (flag = j = 0; j < 6; j++) {
                if (D_8020FE80.e2[D_8020C038][i].arr[j] != D_8020FE80.ref[D_8020C038][j]) {
                    flag = 1;
                    break;
                }
            }
            if (flag != 0) {
                count++;
            }
        }
    }
    return count;
}
