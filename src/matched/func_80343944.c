typedef int s32;
typedef unsigned short u16;
typedef struct { u16 f; char pad[12]; } E;
typedef struct { E e[100]; } P;
typedef struct { char pad[0x505E]; P p[4]; } Big;
extern Big D_8020FE80;
extern s32 D_8020C038;
s32 func_80343944(void)
{
    s32 v;
    s32 i;
    s32 r;
    r = -1;
    for (i = 0; i < 100; i++) {
        v = D_8020FE80.p[D_8020C038].e[i].f;
        if (v == 0xFF) {
            r = i;
            break;
        }
    }
    return r;
}
