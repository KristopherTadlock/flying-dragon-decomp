typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;

void func_800C2270();
extern char D_80208290[];
extern s32 D_8020A730,D_8020A734,D_8020A738,D_8020A73C,D_8020A740,D_8020A744,D_8020A72C;
extern s32 D_8020C038; extern s32 D_8013F974; extern s32 D_8013F980;
void func_800C4AA8(s32 arg0, s32 arg1) {
    func_800C2270(D_80208290, 4, 0x14, arg0, 0);
    D_8020A730 = 4; D_8020A734 = 0x14; D_8020A738 = 2; D_8020A73C = 0;
    D_8020A740 = 0; D_8020A744 = arg1;
    if ((D_8020C038 == 0 ? D_8013F974 : D_8013F980) & 0x1000) D_8020A72C = 1;
}
