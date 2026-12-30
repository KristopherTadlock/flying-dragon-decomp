typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u16 f[6]; } Row;
extern s32 D_803659C0;
extern s32 D_803659B8;
extern s32 D_803659BC;
extern Row D_8035669C[];
extern u16 D_803566B4[];
extern u16 D_803566C0[];
extern u16 D_803566CC[];
extern Row D_803566D8[];
extern s32 D_8035A7B4;
extern void func_8034112C(void);
extern void func_803412E4(void);
extern void func_8034071C(s32);
extern s32 func_803418C8(void);
extern void func_803418F8(void);
extern void func_803429D8(void);
extern void gamePlaySound(s32);
void func_80340F60(void) {
    func_8034112C();
    func_803412E4();
    func_8034071C(D_8035669C[D_803659C0].f[D_803659B8]);
    while (D_8035A7B4 == 0) {
        switch (func_803418C8()) {
        case 1:
            func_8034071C(D_803566B4[D_803659B8]);
            func_803418F8();
            if (D_8035A7B4 == 0) {
                func_8034071C(D_803566CC[D_803659B8]);
            }
            break;
        case 2:
            func_8034071C(D_803566C0[D_803659B8]);
            func_803429D8();
            func_8034071C(D_803566CC[D_803659B8]);
            break;
        case 0:
        case 3:
            gamePlaySound(0x2D);
            func_8034071C(D_803566D8[D_803659BC].f[D_803659B8]);
            D_8035A7B4 = 1;
            break;
        }
    }
}
