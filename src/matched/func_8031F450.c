
typedef short s16;
typedef int s32;
typedef struct { s16 unk0[8]; s16 unk10[8]; s16 unk20[8]; s16 unk30[8]; s16 unk40[8]; s16 unk50[8]; } Entry;
extern Entry D_8035A938[];
extern Entry D_8035A9F8[];
extern char D_8016B1B8[];
extern void gameQueueSpriteDraw(char *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_8031F450(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            if (D_8035A938[i].unk0[j] != 0xFF) {
                gameQueueSpriteDraw(D_8016B1B8, D_8035A938[i].unk10[j], D_8035A938[i].unk20[j], 0x20, 0x30,
                              D_8035A938[i].unk30[j], D_8035A938[i].unk40[j], D_8035A938[i].unk50[j],
                              -0x100, 0x400, 0x400);
            }
        }
    }
}
