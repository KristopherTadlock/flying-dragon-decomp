typedef int s32;
typedef unsigned char u8;
typedef struct { char pad[3]; u8 b; } E;
typedef struct { E e[4]; } A;
typedef struct { s32 w[4]; } B;
extern A D_803565CC;
extern B D_803565DC;
extern s32 D_8020AE9C;
extern s32 func_80098B28(void);
extern void func_800AC30C(s32, s32);
extern void func_80096450(s32);
extern void func_800AC384(s32);
void func_8033D804(void)
{
    A a;
    B b;
    s32 r;
    a = D_803565CC;
    b = D_803565DC;
    D_8020AE9C = 0;
    r = func_80098B28() % 3;
    func_800AC30C(2, a.e[r].b);
    func_80096450(1);
    func_800AC384(b.w[r] + 0x41);
}
