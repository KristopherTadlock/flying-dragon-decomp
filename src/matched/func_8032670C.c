typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { s32 unk0; s32 unk4[4]; };
extern s32 D_8035FA20;
extern s32 D_8035FA34;
extern s32 D_80353328[];
extern struct S D_8035E8C8[];
extern void func_8031F6C0(s32, s32, s32, s32);
void func_8032670C(void) {
    struct S *p;
    switch (D_8035FA20) {
    default:
        p = &D_8035E8C8[D_80353328[D_8035FA20]];
        func_8031F6C0(6, 0xC0, D_8035FA34, p->unk4[p->unk0]);
        break;
    case 9:
        func_8031F6C0(2, 0x81, D_8035FA34, 0);
        break;
    case 8:
        func_8031F6C0(2, 0x81, D_8035FA34, 0);
        break;
    }
}
