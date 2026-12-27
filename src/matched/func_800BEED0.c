typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef struct { u8 f[4]; u16 unk4; } C;
typedef struct { u16 f[9]; } A;
typedef struct { u16 f[7]; } B;
typedef struct { char pad[0x3F8E]; C c[2][11]; char pad2[0x424E - 0x4012]; A a[2][100]; B b[2][100]; } S;
extern S D_8020FE80;
extern s32 D_8020C038;
void func_800BEED0(u8 arg0) {
    s32 i;
    s32 j;
    if (arg0 < 100) {
        for (i = 0; i < 100; i++) {
            if (D_8020FE80.a[D_8020C038][i].f[0] == arg0) {
                D_8020FE80.a[D_8020C038][i].f[0] = 0xFF;
                for (j = 0; j < 11; j++) {
                    if (D_8020FE80.c[D_8020C038][j].f[0] == i) {
                        D_8020FE80.c[D_8020C038][j].f[0] = 0xFF;
                    }
                    if (D_8020FE80.c[D_8020C038][j].f[1] == i) {
                        D_8020FE80.c[D_8020C038][j].f[1] = 0xFF;
                    }
                    if (D_8020FE80.c[D_8020C038][j].f[2] == i) {
                        D_8020FE80.c[D_8020C038][j].f[2] = 0xFF;
                    }
                    if (D_8020FE80.c[D_8020C038][j].f[3] == i) {
                        D_8020FE80.c[D_8020C038][j].f[3] = 0xFF;
                    }
                }
                return;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if (D_8020FE80.b[D_8020C038][i].f[0] == arg0) {
                D_8020FE80.b[D_8020C038][i].f[0] = 0xFF;
                break;
            }
        }
    }
}
