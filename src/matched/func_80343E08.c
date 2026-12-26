
typedef short s16;
typedef int s32;
typedef struct { s32 unk0; s16 unk4; s16 unk6; s32 unk8; s32 unkC; void *unk10; } Entry;
typedef struct { s32 unk0; s16 *unk4; } Arg;
extern Entry D_8035A800[];
extern void func_8033B734(s32);

extern void func_8033B6C4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80343E08(s32 arg0, Arg *arg1) {
    s16 *ptr;
    D_8035A800[arg0].unk8 = 0;
    D_8035A800[arg0].unk10 = arg1;
    ptr = arg1->unk4;
    D_8035A800[arg0].unkC = arg1->unk0;
    if (ptr == 0) {
        func_8033B734(D_8035A800[arg0].unk0);
    } else {
        func_8033B6C4(D_8035A800[arg0].unk0, (s16)(ptr[0] + D_8035A800[arg0].unk4),
                      (s16)(ptr[1] + D_8035A800[arg0].unk6), ptr[2], ptr[3], ptr[4],
                      ptr[5], ptr[6], ptr[7], ptr[8], ptr[9]);
    }
}
