/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded.
 * void func_80097880(void) -- matches prototypes.h.
 * Renames checked (docs/renames.json): no renamed global used;
 * guRotateF/guMtxCatF/guMtxXFMF are the renamed callees.
 * D_801347E8/D_8013F794/D_8013F798/D_8013FA08 absent from
 * globals.h, local externs; struct, void-pointer and s32 header globals
 * cast at use sites, none redeclared. gamePerspectiveFovy is header
 * s32 but stores 33.0f bits.
 * Zeroes the FCC8/FCB8 vec4s, copies FCB8->FCD8 and
 * FCC8->FCE8 (+0xC then zeroed), zeroes FD3C/FD38/FB20/
 * FA08 and F880+0/+4, sets F790 fields (only +0x1C=1.0f,
 * +0x30=(f32)D_8013F968, rest 0), F880+8=(f32)F968, then
 * guRotateF by (f32)D_8013F960 about X and by F790+0x28
 * (0) about Y, concatenates, transforms (0,0,F790+0x30)
 * into F790/F794/F798, sets F86C=33.0f, F870=20.0f,
 * F874=D_801347E8.
 */

#ifdef NON_MATCHING
extern f32 D_801347E8;
extern f32 D_8013F794;
extern f32 D_8013F798;
extern f32 D_8013FA08;

void func_80097880(void) {
    f32 mtxA[4][4];
    f32 mtxB[4][4];
    f32 *a = (f32 *)&D_8013FCC8;
    f32 *b = (f32 *)&D_8013FCB8;
    f32 *c = (f32 *)&D_8013FCD8;
    f32 *d = (f32 *)&D_8013FCE8;
    f32 *e = (f32 *)D_8013F880;
    f32 *f = (f32 *)&D_8013F790;
    s32 i;

    a[2] = 0.0f;
    a[1] = a[2];
    a[0] = a[1];
    b[2] = a[0];
    b[0] = b[2];
    b[3] = 0.0f;
    b[1] = b[0];
    for (i = 0; i < 4; i++) {
        c[i] = b[i];
    }
    D_8013FD3C = 0.0f;
    for (i = 0; i < 4; i++) {
        d[i] = a[i];
    }
    D_8013FD38 = D_8013FD3C;
    d[3] = 0.0f;
    D_8013FB20 = 0;
    D_8013FA08 = 0.0f;
    e[0] = 0.0f;
    e[1] = 0.0f;
    f[7] = 1.0f;
    for (i = 0; i < 7; i++) {
        f[i] = 0.0f;
    }
    e[2] = (f32)D_8013F968;
    f[12] = (f32)D_8013F968;
    for (i = 8; i < 12; i++) {
        f[i] = 0.0f;
    }
    guRotateF(mtxA, (f32)D_8013F960 + f[9], 1.0f, 0.0f, 0.0f);
    guRotateF(mtxB, f[10], 0.0f, 1.0f, 0.0f);
    guMtxCatF(mtxA, mtxB, mtxB);
    guMtxXFMF(mtxB, 0.0f, 0.0f, f[12], &f[0], &D_8013F794, &D_8013F798);
    *(f32 *)&gamePerspectiveFovy = 33.0f;
    gamePerspectiveNear = 20.0f;
    gamePerspectiveFar = D_801347E8;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097880.s")
#endif
