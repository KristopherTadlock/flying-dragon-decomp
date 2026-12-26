typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 *unk8;
    s32 unkC;
    s32 unk10;
    float unk14;
    s16 unk18;
    s16 unk1A;
} S;
extern s32 func_80115CC8(S *);
extern s16 func_80115D18(S *);
void func_80115D48(S *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = arg1;
    arg0->unk10 = arg2;
    arg0->unk1A = 0;
    arg0->unkC = 0;
    arg0->unk8 = (u8 *)arg1;
    if (func_80115CC8(arg0) == 0x4D546864) {
        func_80115CC8(arg0);
        if (func_80115D18(arg0) == 0) {
            if (func_80115D18(arg0) == 1) {
                arg0->unk18 = func_80115D18(arg0);
                if (!(arg0->unk18 & 0x8000)) {
                    arg0->unk14 = (float)(1.0 / (float)arg0->unk18);
                    if (func_80115CC8(arg0) == 0x4D54726B) {
                        func_80115CC8(arg0);
                        arg0->unk4 = (s32)arg0->unk8;
                    }
                }
            }
        }
    }
}
