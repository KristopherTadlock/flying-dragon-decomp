typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern u8 gameTextLayer0[];
extern s32 D_80372874;
extern s32 D_80372878;
extern s32 D_8037287C[];
extern s32 D_80372884[];
extern u8 D_80372C04[];
extern u8 *D_80372E04[];
extern u8 *D_80372E0C[];
extern u16 *D_8037398C;
extern u16 D_80373990;
extern s32 D_80373994;
extern s32 D_80375D28[];
extern s32 D_80375D48[];
extern s32 D_80375D68[];
extern s32 D_80375D88;
extern s32 D_80376094;
extern s32 D_80376098;
extern s32 D_8037609C;
extern s32 D_803760A0;
extern void gameWaitFrames(s32);
extern void gamePlaySound(s32);
extern void gameClearSpriteQueue(void);
extern void gameDrawGlyphStream(u8 *, s32, s32, u16 *);
extern void func_80368158(u8 *, s32, s32, f32, s32);
s32 func_80367990(void) {
    u8 dummy[64];
    s32 *p;
    s32 *q;
    s32 c;
    gameWaitFrames(1);
    gameClearSpriteQueue();
    func_80368158(D_80372C04, D_80372878, D_80372874, 1.0f, 6);
    func_80368158(D_80372E04[D_80372878], D_8037287C[D_80372878], D_80372874, 1.0f, 5);
    func_80368158(D_80372E0C[D_80372878], D_80372884[D_80372878], D_80372874, 0.75f, 0);
    { s32 i; for (i = 0; i < 8; i++) { D_80375D48[i] = 0; D_80375D68[i] = 0; } }
    D_80375D48[7] = D_80375D28[7];
    switch (D_80372874) {
    case 1:
        D_80375D48[1] = D_80375D28[4];
        if (D_80372878 == 0) {
            D_80375D48[2] = D_80375D28[2];
        } else {
            D_80375D48[2] = D_80375D28[1];
        }
        D_80375D68[1] = 3;
        D_80375D68[2] = 2;
        D_80375D68[3] = 1;
        D_80375D48[3] = D_80375D28[0];
        break;
    case 2:
        D_80375D48[1] = D_80375D28[4];
        D_80375D48[2] = D_80375D28[0];
        if (D_80372878 == 0) {
            D_80375D48[3] = D_80375D28[2];
        } else {
            D_80375D48[3] = D_80375D28[1];
        }
        D_80375D68[1] = 3;
        D_80375D68[2] = 1;
        D_80375D68[3] = 2;
        break;
    case 3:
        D_80375D48[1] = D_80375D28[0];
        if (D_80372878 == 0) {
            D_80375D48[2] = D_80375D28[2];
        } else {
            D_80375D48[2] = D_80375D28[1];
        }
        if (D_80372878 == 0) {
            D_80375D48[3] = D_80375D28[4];
        } else {
            D_80375D48[3] = D_80375D28[6];
        }
        D_80375D68[1] = 1;
        D_80375D68[2] = 2;
        D_80375D68[3] = 3;
        break;
    case 4:
        D_80375D48[1] = D_80375D28[4];
        D_80375D48[2] = D_80375D28[0];
        if (D_80372878 == 0) {
            D_80375D48[3] = D_80375D28[2];
        } else {
            D_80375D48[3] = D_80375D28[1];
        }
        if (D_80372878 == 0) {
            D_80375D48[4] = D_80375D28[5];
        } else {
            D_80375D48[4] = D_80375D28[3];
        }
        D_80375D68[1] = 3;
        D_80375D68[2] = 1;
        D_80375D68[4] = 2;
        break;
    }
    if (D_8037398C != 0) {
        u16 buf[2];
        while (1) {
            if (&D_8037398C) {}
            buf[0] = *D_8037398C;
            D_8037398C++;
            if (buf[0] == 0xFFFC) {
                D_8037398C = 0;
                break;
            } else if (buf[0] == 0xFFFD) {
                D_80376098 += 2;
                D_8037609C = D_80376094;
                D_803760A0 = D_80376098;
            } else if (buf[0] == 0xFFFA) {
                D_8037609C += 2;
            } else if (buf[0] == 0xFFF9) {
                D_8037609C += 1;
            } else {
                buf[1] = 0xFFFC;
                gameDrawGlyphStream(gameTextLayer0, D_8037609C, D_803760A0, buf);
                D_8037609C += 1;
                gamePlaySound(0xCB);
                break;
            }
            if (D_8037398C == 0) {
                break;
            }
        }
    }
    if (D_80373994 != 0) {
        if (D_80373990 < 0xEE) {
            D_80373990 += 0x11;
        } else {
            D_80373990 = 0xFF;
            D_80373994 = 0;
        }
    } else if (D_80373990 >= 0x12) {
        D_80373990 -= 0x11;
    } else {
        D_80373990 = 0x11;
        D_80373994 = 1;
    }
    D_80375D88 = gamePadPressed;
    return gamePadPressed | gamePad2Pressed;
}
