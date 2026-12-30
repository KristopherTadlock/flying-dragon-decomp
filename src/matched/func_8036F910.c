typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    char pad5[3];
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    char pad1E[2];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    char pad2C[4];
    s16 unk30;
    s16 unk32;
    char pad34[0x20];
    s16 unk54;
    s16 unk56;
    char pad58[8];
    s16 unk60;
    s16 unk62;
} S;
extern s32 gameTextLayer0;
extern s32 D_802082A4;
extern s32 D_8020C038;
extern s32 D_803743C0;
extern u16 D_803755F0[];
extern u16 D_803755F8[];
extern s16 D_80375600[];
extern s16 D_80375608[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameDrawGlyphStream(s32 *, s32, s32, u16 *);
extern void func_80370938(S *);
extern void func_80370B40(S *);
extern void func_8036FBF8(S *);
extern void func_8036FCC4(S *);
void func_8036F910(S *a0) {
    a0->unk0 = 0;
    a0->unk2 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = &D_803743C0;
    a0->unk10 = 2;
    a0->unk14 = 0;
    a0->unk18 = 0;
    a0->unk1C = 0;
    a0->unk20 = 0;
    a0->unk28 = 0;
    a0->unk54 = 1;
    a0->unk56 = 10;
    a0->unk60 = 1;
    a0->unk62 = 12;
    D_802082A4 = 0;
    if ((a0->unk24 & 2) == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 8, 4, 0x80C1, 0, 0, 0);
        if (D_8020C038 == 0) {
            gameDrawGlyphStream(&gameTextLayer0, 8, 6, D_803755F0);
        } else {
            gameDrawGlyphStream(&gameTextLayer0, 8, 6, D_803755F8);
        }
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 8, 0x18, 0x80C6, 0, 0, 0);
        if (D_8020C038 == 0) {
            gameDrawGlyphStream(&gameTextLayer0, 8, 4, D_803755F0);
        } else {
            gameDrawGlyphStream(&gameTextLayer0, 8, 4, D_803755F8);
        }
    }
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0x1A, 0x8001, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x16, 0x1A, 0x8000, 0, 0, 0);
    a0->unk30 = D_80375600[a0->unk24];
    a0->unk32 = D_80375608[a0->unk24];
    func_80370938(a0);
    func_80370B40(a0);
    func_8036FBF8(a0);
    func_8036FCC4(a0);
    D_802082A4 = 1;
}
