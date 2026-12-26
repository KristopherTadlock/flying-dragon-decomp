typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef short s16; typedef float f32;
struct E { u8 unk0; char pad1; s16 unk2; f32 unk4; };
struct O { s32 unk0; s16 unk4; char pad6[2]; f32 unk8; u8 unkC; };
extern u8 D_8020AD30; extern s32 D_8020C2C8; extern s32 D_8020FED8; extern s32 D_8020AE9C;
extern struct E D_801297F4[]; extern struct E D_801298F4[];
extern struct O D_80200AC8;
extern f32 D_80134D80; extern f32 D_801295E0[];
extern u8 D_80129B86; extern u8 D_80129B87; extern u8 D_80129B54[];
s32 func_800AC160(u8, s32); s32 func_800AC1B4(u8); void func_800ABF20(u8, s32);
void func_800AC290(s32); void func_800ABDE0(u8, s32);
s32 func_800AC384(u32 arg0) {
    u8 v1; u8 s1; s32 temp;
    if (((arg0 == 0x63) || (arg0 == 0x64)) && (D_8020AD30 != 0)) return 0;
    if ((arg0 >= 0x60U) && (arg0 < 0x65U)) arg0 -= 0x1E;
    if ((arg0 == 0) || ((arg0 >= 0x2EU) && (arg0 < 0x41U)) || ((arg0 >= 0x59U) && (arg0 < 0x80U)) || (arg0 >= 0xCCU)) return 0;
    if (D_8020C2C8 == 1) return 0;
    if (arg0 < 0x20U) {
        s1 = 0;
        D_80200AC8.unk0 = D_801297F4[arg0].unk0;
        D_80200AC8.unk4 = D_801297F4[arg0].unk2;
        D_80200AC8.unk8 = D_801297F4[arg0].unk4;
    } else if (arg0 < 0x40U) {
        D_80200AC8.unk0 = arg0 - 0x20;
        D_80200AC8.unk4 = 0x7FFF;
        s1 = 1;
        D_80200AC8.unk8 = D_80134D80;
    } else if (arg0 < 0x80U) {
        if (D_8020FED8 != 9) {
            if (func_800AC160((u8)(D_8020AE9C + 2), 4) == 1) return 0;
        }
        if (D_8020AE9C == 0) { v1 = D_80129B86; s1 = 2; }
        else { v1 = D_80129B87; s1 = 3; }
        temp = func_800AC1B4(s1);
        if (temp != -1) func_800ABF20(s1, temp);
        D_80200AC8.unk0 = arg0 - 0x41;
        D_80200AC8.unk4 = 0x7FFF;
        D_80200AC8.unk8 = D_801295E0[v1];
    } else if (arg0 < 0xCCU) {
        s1 = 0;
        D_80200AC8.unk0 = D_801298F4[arg0 - 0x80].unk0;
        D_80200AC8.unk4 = D_801298F4[arg0 - 0x80].unk2;
        D_80200AC8.unk8 = D_801298F4[arg0 - 0x80].unk4;
    }
    D_80200AC8.unkC = 0x40;
    if ((s1 == 0) && (D_80129B54[D_80200AC8.unk0] == 3)) func_800AC290(1);
    if (func_800AC160(s1, D_80200AC8.unk0) != 0) {
        func_800ABF20(s1, D_80200AC8.unk0);
        if (func_800AC160(s1, D_80200AC8.unk0) != 0) {
            do { } while (func_800AC160(s1, D_80200AC8.unk0) != 0);
        }
    }
    func_800ABDE0(s1, D_80200AC8.unk0);
    return 1;
}
