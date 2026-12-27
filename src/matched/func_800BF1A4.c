typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct F { char pad[0x174]; s32 unk174; s32 unk178; };
struct G { char pad[0x3C]; u8 unk3C; };
struct S { u8 unk0; u8 unk1; u8 unk2; };
extern s32 D_8020917C;
extern s32 D_802091C8;
extern s32 D_802091D0;
extern s32 D_802091D4;
extern s32 D_802091D8;
extern s32 D_802091DC;
extern s32 D_802091E0;
extern s32 D_802091E4;
extern s32 D_802091E8;
extern u8 D_802091EC[];
extern u8 D_802091F0[];
extern s32 *D_80209210;
extern s32 *D_80209214;
extern s32 *D_80209218;
extern struct G *D_80209220;
extern s32 D_8020AD48[];
extern s32 D_8020C038;
extern s32 D_8020C07C;
extern s32 D_8020C274;
extern struct F D_8020FE80;
void func_8009B2A4(s32, s32);
void func_800A1CF4(struct F *);
void func_800BC21C(s32, struct S *);
void func_800C0258(void);
void func_800C027C(void);
void func_800BF1A4(void) {
    struct S sp24;
    if (D_802091E8 == 1) {
        func_800BC21C(D_802091D8, &sp24);
    } else {
        func_800BC21C(D_802091C8, &sp24);
    }
    *D_80209210 = D_802091DC = sp24.unk0;
    *D_80209214 = D_802091E0 = sp24.unk1;
    *D_80209218 = D_802091E4 = sp24.unk2;
    D_8020FE80.unk174 = *D_80209210;
    D_8020FE80.unk178 = D_802091C8 + 1;
    D_8020AD48[D_8020C038 == 0 ? 1 : 0] = 0;
    if (D_8020C038 == 0) {
        func_800C027C();
    } else {
        func_800C0258();
    }
    D_8020C07C = 0;
    if (D_8020C038 == 0) {
        D_8020C274 = 2;
    } else {
        D_8020C274 = 1;
    }
    D_80209220->unk3C = *D_80209210;
    func_800A1CF4(&D_8020FE80);
    D_8020917C = D_802091C8 + 1;
    if (D_802091C8 == D_802091D0) {
        if (D_802091E8 == 1) {
            D_8020917C = 0x52;
        }
        if (D_802091E8 == 0) {
            D_8020917C = 0x51;
            D_802091F0[0] = *D_80209210;
            D_802091F0[1] = *D_80209214;
            D_802091F0[2] = *D_80209218;
        }
    }
    if (D_802091C8 == D_802091D4) {
        D_8020917C = 0x50;
        D_802091EC[0] = *D_80209210;
        D_802091EC[1] = *D_80209214;
        D_802091EC[2] = *D_80209218;
    }
    func_8009B2A4(1, 0x46);
}
