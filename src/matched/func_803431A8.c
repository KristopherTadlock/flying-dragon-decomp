typedef int s32;
typedef unsigned short u16;
typedef struct { u16 f; char pad[16]; } E1;
typedef struct { E1 e[100]; } P1;
typedef struct { u16 f; char pad[12]; } E2;
typedef struct { E2 e[100]; } P2;
typedef struct { char pad[0x424E]; P1 p1[4]; } Big1;
typedef struct { char pad[0x505E]; P2 p2[4]; } Big2;
extern Big1 D_8020FE80;
extern s32 D_8020C038;
s32 func_803431A8(s32 a0)
{
    s32 i;
    for (i = 0; i < 100; i++) {
        if (D_8020FE80.p1[D_8020C038].e[i].f == a0) {
            return 1;
        }
    }
    for (i = 0; i < 100; i++) {
        if (((Big2 *)&D_8020FE80)->p2[D_8020C038].e[i].f == a0) {
            return 1;
        }
    }
    return 0;
}
