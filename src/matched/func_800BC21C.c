typedef int s32;
typedef unsigned char u8;
typedef struct { u8 unk0; u8 unk1; u8 unk2; } S;
extern u8 D_80209280[];
extern s32 *D_80209204;
extern s32 *D_80209208;
extern s32 *D_8020920C;
extern s32 D_8020C038;
extern s32 D_8020C294;
void func_800BC21C(s32 arg0, S *arg1) {
    arg1->unk0 = D_80209280[arg0] & 0x1F;
    if (D_80209280[arg0] & 0x80) {
        arg1->unk2 = 5;
    } else {
        arg1->unk2 = 0;
    }
    if (D_80209280[arg0] & 0x20) {
        arg1->unk2 = 7;
    } else {
        arg1->unk2 = arg1->unk2;
    }
    arg1->unk1 = 0;
    if (arg1->unk0 == *D_80209204) {
        arg1->unk1 = *D_80209208 ^ 1;
        if (arg1->unk2 == *D_8020920C) {
            if (arg1->unk2 == 5) {
                arg1->unk2 = 6;
            } else if (arg1->unk2 == 6) {
                arg1->unk2 = 5;
            } else if (arg1->unk2 == 7) {
                arg1->unk2 = 8;
            }
        }
    }
    if (arg1->unk0 == 0x11 && (D_80209280[arg0] & 0x40)) {
        D_8020C294 = D_8020C038 == 0 ? 2 : 1;
    }
}
