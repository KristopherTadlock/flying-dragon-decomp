typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0x174]; s32 unk174; char pad2[0x2C]; u8 unk1A4; } S;
typedef struct { s8 unk0; s8 unk1; s8 unk2; } T;
extern s32 D_8020916C; extern s32 D_80209170; extern s32 D_8020918C; extern s32 D_802091AC;
extern s32 D_802091B4; extern s32 D_802091C0; extern s32 D_802091C8; extern s32 D_802091CC;
extern s32 D_802091D0; extern s32 D_802091D4; extern s32 D_802091DC; extern s32 D_802091E0;
extern s32 D_802091E4; extern s32 D_802091E8;
extern s32 *D_80209204; extern s32 *D_80209210; extern s32 *D_80209214; extern s32 *D_80209218;
extern S *D_8020921C; extern s32 D_80209234;
extern s32 D_8020C038; extern s32 D_8020C07C; extern T D_8020C120[];
extern s32 D_8020C294; extern s32 D_8020C298; extern char D_8020FE80[]; extern s32 D_8020FF70;
extern u8 D_8012C3A0[];
void func_800A1CF4(void *); s32 func_800A7708(void); void func_800B9D90(void);
s32 func_800BAEC4(s32); void func_800BC174(void); void func_800BE0BC(void);
s32 func_800BE48C(void); void func_800BF1A4(void); s32 func_800BF3E8();
s32 func_800BF550(); void func_800C0258(void); void func_800C027C(void);
s32 func_800BDB84(void) {
    s32 ret;
    u8 savedByte;
    s32 savedC0;
    s32 x;
    func_800BC174();
loop1:
    ret = func_800BE48C() != 2;
    if (ret != 0) goto done;
loop2:
    func_800BF1A4();
loop3:
    if (func_800BAEC4(0x69) != 0) {
        D_8020916C = D_802091AC;
    }
    D_80209234 = 0;
    D_802091B4 = D_8020916C;
    ret = func_800A7708();
    if (D_8020918C != 2) {
        switch (ret) {
        case 0: {
            func_800BE0BC();
            D_8020C120[D_802091C8].unk0 = *D_80209210;
            D_8020C120[D_802091C8].unk1 = *D_80209214;
            D_8020C120[D_802091C8].unk2 = *D_80209218;
            x = D_8020921C->unk174;
            if (x < 0x1F) D_8020921C->unk174 = x + 1;
            if (D_802091E8 == 1) D_802091E8 = 3;
            func_800BF3E8(x);
            func_800B9D90();
            func_800BF550();
            D_802091C8 += 1;
            D_8020921C->unk1A4 += 1;
            break;
        }
        case 1: {
            x = D_8020921C->unk174;
            if (D_8012C3A0[D_8020FF70] - 4 < x) D_8020921C->unk174 = x - 1;
            if (D_802091E8 == 0) {
                if (D_802091CC >= D_802091C8) D_802091E8 = 5;
                if (D_802091C8 == D_802091D0) D_802091E8 = 1;
                if (D_802091C8 == D_802091D4) D_802091E8 = 2;
            } else if (D_802091E8 == 1) {
                D_802091E8 = 4;
            }
            break;
        }
        case 2: {
            *D_80209210 = 0x13;
            if (*D_80209204 != *D_80209210) {
                *D_80209214 = 0;
            } else {
                *D_80209214 = 1;
            }
            *D_80209218 = 0;
            if (D_8020C038 == 0) {
                func_800C027C();
                goto case2tail;
            } else {
                func_800C0258();
                goto case2tail;
            }
            goto case2tail;

        }
        }
    } else {
        switch (ret) {
        case 0: {
            if (*D_80209210 != 0x11 || D_8020C294 == 0 || D_8020C298 >= 3) {
                func_800BE0BC();
                D_8020C120[D_802091C8].unk0 = *D_80209210;
                D_8020C120[D_802091C8].unk1 = *D_80209214;
                D_8020C120[D_802091C8].unk2 = *D_80209218;
                x = D_8020921C->unk174;
                if (x < 0x1F) D_8020921C->unk174 = x + 1;
                D_802091C8++;
                D_8020921C->unk1A4 += 1;
                func_800BF3E8(x);
                func_800BF550();
            } else {
                goto loop3;
            }
            break;
        }
        case 1: {
            x = D_8020921C->unk174;
            if (D_8012C3A0[D_8020FF70] - 4 < x) D_8020921C->unk174 = x - 1;
            if (D_802091C8 == D_802091D4) {
                D_802091E8 = 2;
            } else {
                D_802091E8 = 5;
            }
            break;
        }
        }
    }
    if (ret != 2) goto loop1;
done:
    return ret;
        case2tail:
            if (func_800BAEC4(0x69) != 0) D_8020916C = D_802091AC;
            savedByte = D_80209170;
            savedC0 = D_802091C0;
            D_80209170 = 0x6E;
            D_802091C0 = 1;
            func_800A1CF4(D_8020FE80);
            D_8020C07C = 0;
            D_802091B4 = D_8020916C;
            func_800A7708();
            func_800BE0BC();
            *D_80209210 = D_802091DC;
            *D_80209214 = D_802091E0;
            *D_80209218 = D_802091E4;
            func_800A1CF4(D_8020FE80);
            func_800BF3E8();
            func_800BF550();
            D_80209170 = savedByte;
            D_802091C0 = savedC0;
            goto loop2;
}
