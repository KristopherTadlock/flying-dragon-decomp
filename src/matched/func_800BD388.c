typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_80209178;
extern s32 D_8020918C;
extern s32 D_80209194;
extern s32 D_80209198;
extern s32 D_802091A0;
extern s32 D_802091A4;
extern s32 D_802091A8;
void func_800BD388(void) {
    D_80209194 = 0;
    if (D_80209178 == 1) {
        switch (D_8020918C) {
        case 0:
            D_80209198++;
            break;
        case 1:
            D_802091A0++;
            D_80209198 = 0;
            break;
        case 2:
            D_802091A0 = 0;
            break;
        }
        D_80209194 = 1;
        D_802091A4 = 0;
        D_802091A8 = 0;
    } else if (D_80209178 == 2) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4++;
        D_802091A8 = 0;
    } else if (D_80209178 == 0) {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8++;
    } else {
        D_80209198 = 0;
        D_802091A0 = 0;
        D_802091A4 = 0;
        D_802091A8 = 0;
    }
    if (D_802091A8 >= 2) {
        D_80209194 = -1;
    }
    if (D_802091A4 >= 2) {
        D_80209194 = 1;
    }
}
