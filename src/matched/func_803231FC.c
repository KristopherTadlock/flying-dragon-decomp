typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Elem {
    s32 unk0;
    char pad[0xC];
    s32 unk10;
    s32 unk14;
};
struct S {
    s32 unk0;
    s32 unk4[4];
};
extern s32 D_8035FA20;
extern s32 D_8035FA54;
extern s32 D_8035FA60;
extern s32 D_8035FA34;
extern s32 D_8035FA4C;
extern s32 D_8020FED4;
extern s32 D_8035FAD4;
extern u8 D_8035FAD7;
extern struct Elem D_8020A880[];
extern struct S D_8035E8C8[];
extern s32 D_8020AE9C;
extern s32 D_8035FA3C;
extern s32 D_80352D94[];
extern s32 D_80352DC0[];
void gamePlaySound(s32);
void func_803246B8(s32);
void func_8031F6C0(s32, s32, s32, s32);
void func_800ACA94(void);
void gameLoadSoundBank(s32, s32);
void func_803231FC(void) {
    s32 t1;
    struct S *p;
    gamePlaySound(0x1F);
    if (D_8035FA20 == 9) {
        D_8035FA34 += 0x80;
        D_8035FA4C = D_8035FA54 = D_8035FA60 = 0;
        func_803246B8(1);
        return;
    }
    if (D_8035FA20 == 8) {
        t1 = D_8035FAD4;
        D_8020A880[D_8035FA34].unk0 = t1;
        if (D_8020FED4) {
            p = &D_8035E8C8[t1 - 9];
            D_8020A880[D_8035FA34].unk10 = p->unk0;
            D_8020A880[D_8035FA34].unk14 = p->unk4[p->unk0];
            func_8031F6C0(6, 0xC0, D_8035FA34, p->unk4[p->unk0]);
            func_800ACA94();
            D_8020AE9C = 0;
            gameLoadSoundBank(2, D_8035FAD7);
            gamePlaySound(0x58);
        }
        D_8035FA3C = 1;
        return;
    }
    if (!D_8020FED4) {
        t1 = D_80352D94[D_8035FA20];
    } else {
        t1 = D_80352DC0[D_8035FA20];
    }
    D_8020A880[D_8035FA34].unk0 = t1;
    if (D_8020FED4) {
        p = &D_8035E8C8[t1 - 9];
        D_8020A880[D_8035FA34].unk10 = p->unk0;
        D_8020A880[D_8035FA34].unk14 = p->unk4[p->unk0];
        func_8031F6C0(6, 0xC0, D_8035FA34, p->unk4[p->unk0]);
        func_800ACA94();
        D_8020AE9C = 0;
        gameLoadSoundBank(2, t1 & 0xFF);
        gamePlaySound(0x58);
    }
    D_8035FA3C = 1;
}
