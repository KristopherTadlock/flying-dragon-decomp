typedef int s32; typedef float f32;
typedef struct { char pad0[8]; s32 unk8; char padC[0x190-0xC]; s32 unk190; char pad194[0x1A0-0x194]; f32 unk1A0; char pad1A4[4]; f32 unk1A8; char pad1AC[0x2C8-0x1AC]; f32 unk2C8; f32 unk2CC; } S;
void func_800FF3E8(S *arg0) {
    if (((arg0->unk8 == 1) || (arg0->unk8 == 2)) && (arg0->unk190 == 0)) {
        arg0->unk1A0 = arg0->unk2C8;
        arg0->unk1A8 = arg0->unk2CC;
        return;
    }
    arg0->unk2C8 = arg0->unk1A0;
    arg0->unk2CC = arg0->unk1A8;
}
void func_800FF438(void) {}
