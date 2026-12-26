typedef int s32;
typedef unsigned char u8;
typedef struct { char pad0[0x26]; u8 unk26; char pad27[0x2D]; s32 unk54; u8 unk58; char pad59[3]; u8 *unk5C; char pad60[0xE5]; u8 unk145; } A;
typedef struct { char pad0[0x104]; s32 unk104; char pad108[0x30]; u8 *unk138; s32 unk13C; } B;
typedef struct { char pad0[0x60]; u8 *unk60; u8 *unk64; u8 *unk68; } C;
void func_800D4948(A *arg0, B *arg1, C *arg2, s32 arg3) {
    u8 *p;
    switch (arg3) {
    case 0:
        p = arg2->unk60;
        arg1->unk138 = p;
        arg0->unk5C = p;
        if (arg0->unk26 & 0x80) {
            *arg2->unk60 = 9;
        } else {
            *arg2->unk60 = 8;
        }
        arg0->unk145 = 1;
        break;
    case 1:
        p = arg2->unk64;
        arg1->unk138 = p;
        arg0->unk5C = p;
        if (arg0->unk26 & 0x80) {
            *arg2->unk64 = 4;
        } else {
            *arg2->unk64 = 3;
        }
        arg0->unk145 = 2;
        break;
    case 2:
        p = arg2->unk68;
        arg1->unk138 = p;
        arg0->unk5C = p;
        if (arg0->unk26 & 0x80) {
            *arg2->unk68 = 0xE;
        } else {
            *arg2->unk68 = 0xF;
        }
        arg0->unk145 = 3;
        break;
    }
    arg0->unk54 = 0x80;
    arg1->unk13C = 3;
    arg0->unk58 = 3;
    arg1->unk104 &= 0xFFFDFFFF;
}
