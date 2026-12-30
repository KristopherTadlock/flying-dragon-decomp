typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 b[6]; } Inner;
typedef struct { Inner in[11]; } Outer;
typedef struct { char pad[0x3F8E]; Outer out[1]; } Big;
extern Big D_8020FE80;
extern void gameUpdateStateChecksum(Big *);

void func_803363B4(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 11; j++) {
            switch (i) {
            case 0:
                if (arg1 == D_8020FE80.out[arg0].in[j].b[0]) {
                    D_8020FE80.out[arg0].in[j].b[0] = 0xFF;
                }
                break;
            case 1:
                if (arg1 == D_8020FE80.out[arg0].in[j].b[1]) {
                    D_8020FE80.out[arg0].in[j].b[1] = 0xFF;
                }
                break;
            case 2:
                if (arg1 == D_8020FE80.out[arg0].in[j].b[2]) {
                    D_8020FE80.out[arg0].in[j].b[2] = 0xFF;
                }
                break;
            case 3:
                if (arg1 == D_8020FE80.out[arg0].in[j].b[3]) {
                    D_8020FE80.out[arg0].in[j].b[3] = 0xFF;
                }
                break;
            }
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
}
