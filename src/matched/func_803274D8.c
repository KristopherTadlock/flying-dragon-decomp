typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct Elem { s32 unk0; u8 unk4; u8 pad[3]; s32 unk8; };
void func_803274D8(s32 arg0, struct Elem *arg1) {
    s32 i; s32 j; s32 best; s32 bestVal; s32 tmp0; u8 tmp4;
    for (i = 0; i < arg0 - 1; i++) {
        bestVal = arg1[i].unk8; tmp4 = arg1[i].unk4; tmp0 = arg1[i].unk0; best = i;
        for (j = i + 1; j < arg0; j++) {
            if (arg1[j].unk8 >= bestVal) {
                bestVal = arg1[j].unk8; tmp4 = arg1[j].unk4; tmp0 = arg1[j].unk0; best = j;
            }
        }
        arg1[best].unk8 = arg1[i].unk8; arg1[best].unk4 = arg1[i].unk4; arg1[best].unk0 = arg1[i].unk0; arg1[i].unk0 = tmp0; arg1[i].unk4 = tmp4; arg1[i].unk8 = bestVal;
    }
}
