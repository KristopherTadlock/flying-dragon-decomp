typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct { u8 b[6]; } Sub;
typedef struct { Sub s[11]; } Ent;
typedef struct { char pad[0x3F8E]; Ent e[4]; } Big;
extern Big D_8020FE80;
extern s32 D_8020C038;
extern u32 D_8035EB5C;
extern s32 func_8032A62C(void);
extern void func_8032AA50(void);
extern void gameUpdateStateChecksum(Big *);
extern void func_80335AA0(s32, s32, s32, s32, s32, s32);
s32 func_8032A900(void)
{
    s32 done;
    s32 r;
    done = 0;
    r = 0;
    while (done == 0) {
        switch (func_8032A62C()) {
        case 0:
            r = 0;
            done = 1;
            break;
        case 1:
            done = 1;
            r = 1;
            break;
        case 2:
            func_8032AA50();
            done = 1;
            break;
        case 3:
            D_8020FE80.e[D_8020C038].s[D_8035EB5C].b[0] =
            D_8020FE80.e[D_8020C038].s[D_8035EB5C].b[1] =
            D_8020FE80.e[D_8020C038].s[D_8035EB5C].b[2] =
            D_8020FE80.e[D_8020C038].s[D_8035EB5C].b[3] = 0xFF;
            gameUpdateStateChecksum(&D_8020FE80);
            func_80335AA0(0, 0, 0, 0, 0, 0);
            done = 1;
            break;
        }
    }
    return r;
}
