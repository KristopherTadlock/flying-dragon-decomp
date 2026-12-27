typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { s32 w[8]; } Block;
typedef struct { s32 f0; char pad[8]; s32 fC; char pad2[4]; s32 f14; } Entry;
extern s32 D_8035FB10;
extern s32 D_8035FB18;
extern s32 D_8020FED4;
extern u16 D_8035A938[];
extern Block D_8035344C[];
extern Block D_8020A818;
extern Entry D_8020A880[];
extern s32 D_8013F97C;
extern void func_8031F6C0(s32, s32, s32, s32);
extern s32 func_80098B28(void);
extern void func_8031F22C(s32, s32, s32, s32);
extern void func_80326490(void);
s32 func_80324114(void) {
    volatile s32 ret;
    s32 i;
    ret = 1;
    switch (D_8035FB10) {
    case 0:
        for (i = 0; i != 8; i += 4) {
        }
        D_8035A938[i] = 0xFF;
        if (D_8020FED4 != 0) {
            func_8031F6C0(0, 0x80, 0, 0);
        }
        D_8035FB10++;
        break;
    case 1:
        { s32 k;
        k = func_80098B28() % 9;
        for (i = 0; i < 8; i++) {
            D_8020A818.w[i] = D_8035344C[k].w[i];
        } }
        D_8035FB18 = 0;
        ret = 1;
        D_8035FB10++;
        break;
    case 2:
        func_8031F22C(2, D_8020A880[D_8020A818.w[D_8035FB18]].f0, D_8035FB18, D_8020FED4 + 2);
        if (D_8020FED4 != 0) {
            if (D_8020A880[D_8020A818.w[D_8035FB18]].fC != 0xFF) {
                func_8031F6C0(6, 0xC0, D_8035FB18, D_8020A880[D_8020A818.w[D_8035FB18]].f14);
            }
        }
        if (++D_8035FB18 == 8) {
            D_8035FB10++;
        }
        break;
    case 3:
        func_80326490();
        D_8035FB10++;
        break;
    case 4:
        ++D_8035FB18;
            if ((D_8013F97C & 0x8000) || D_8035FB18 == 0x5A) {
            ret = 0;
        }
        break;
    }
    return ret;
}
