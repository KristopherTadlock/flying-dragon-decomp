typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u16 unk0; u8 pad[16]; } Entry1;
typedef struct { u16 unk0; u8 pad[12]; } Entry2;
typedef struct { u8 pad[0x424E]; Entry1 a[2][100]; Entry2 b[2][100]; } Big;
extern Big D_8020FE80;
extern s32 D_8020C038;
extern s32 D_8035FB48;
extern s32 D_8035FB4C;
extern s32 D_8035FB50;
extern s32 D_8035FB54;
extern s32 D_8035FB58;
extern void func_800CB6A0(s32, u8 *);

void func_803433B0(void) {
    u8 buf[24];
    s32 v;
    s32 i;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 c3;
    s32 c4;
    c4 = 0;
    c3 = 0;
    c2 = 0;
    c1 = 0;
    c0 = 0;
    for (i = 0; i < 100; i++) {
        v = D_8020FE80.a[D_8020C038][i].unk0;
        if (v != 0xFF) {
            func_800CB6A0(v, buf);
            switch (buf[4]) {
            case 0: c0++; break;
            case 1: c1++; break;
            case 2: c2++; break;
            case 3: c3++; break;
            default: c4++; break;
            }
        }
    }
    for (i = 0; i < 100; i++) {
        v = D_8020FE80.b[D_8020C038][i].unk0;
        if (v != 0xFF) {
            func_800CB6A0(v, buf);
            switch (buf[4]) {
            case 0: c0++; break;
            case 1: c1++; break;
            case 2: c2++; break;
            case 3: c3++; break;
            default: c4++; break;
            }
        }
    }
    D_8035FB48 = c0;
    D_8035FB4C = c1;
    D_8035FB50 = c2;
    D_8035FB54 = c3;
    D_8035FB58 = c4;
}
