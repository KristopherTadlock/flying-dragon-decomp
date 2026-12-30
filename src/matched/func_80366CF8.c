typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define W(p,o) (*(s32 *)((u8 *)(p) + (o)))
extern u8 gamePakRecords[];
extern u8 gameTextLayer0[];
extern s32 D_80372874;
extern s32 D_80372878;
extern s32 D_80372880;
extern s32 D_80372884[];
extern s32 D_80373614[];
extern s32 D_80373634[];
extern s32 D_80373654[];
extern s32 D_80376068;
extern s32 gamePlaySound();
extern s32 gameDrawGlyphStream();
extern s32 func_80367990();
extern s32 func_80367DD0();

s32 func_80366CF8(void) {
    s32 temp_v0;
    s32 var_s4;
    s32 var_v0;

    if ((H(gamePakRecords, 0x4) | (H(gamePakRecords, 0x18) * 2)) == 3) {
        var_s4 = 0;
    } else {
        var_s4 = 1;
    }
    if (((D_80372884[D_80372878] == 1) || (D_80372884[D_80372878] == 3)) && (var_s4 != 0)) {
        D_80372884[D_80372878]--;
    }
    D_80373634[0] = D_80373654[D_80372880];
    if (D_80372878 == 0) {
        func_80367DD0(D_80373614[D_80372884[0]]);
    } else {
        func_80367DD0(D_80373634[D_80372884[1]]);
    }
    D_80376068 = 0;
loop_11:
    D_80372874 = 3;
    temp_v0 = func_80367990();
    if (!(temp_v0 & 0xC000)) {
        if (temp_v0 & 0x300) {
            gamePlaySound(0x1F);
            if (temp_v0 & 0x200) {
                if (((D_80372884[D_80372878] < 4) && (D_80372884[D_80372878] > 0)) || (D_80372884[D_80372878] >= 5)) {
                    D_80372884[D_80372878]--;
                    D_80376068 = 0;
                    if ((D_80372884[D_80372878] == 1) && (var_s4 != 0)) {
                        D_80372884[D_80372878]--;
                    }
                }
            } else {
                if (D_80372884[D_80372878] != 3) {
                    if (D_80372884[D_80372878] != 7) {
                        D_80372884[D_80372878]++;
                        D_80376068 = 0;
                        if ((D_80372884[D_80372878] == 1) && (var_s4 != 0)) {
                            D_80372884[D_80372878]++;
                        }
                        if ((D_80372884[D_80372878] == 3) && (var_s4 != 0)) {
                            D_80372884[D_80372878]--; D_80376068 = 4;
                        }
                    }
                }
            }
        }
        if (temp_v0 & 0xC00) {
            gamePlaySound(0x1F);
            if (temp_v0 & 0x800) {
                if ((D_80372884[D_80372878] >= 4) && (((D_80372884[D_80372878] != 5) && (D_80372884[D_80372878] != 7)) || (var_s4 == 0))) {
                    D_80372884[D_80372878] -= 4;
                    D_80376068 = 0;
                }
            } else {
                if (D_80372884[D_80372878] < 4) {
                    D_80372884[D_80372878] += 4;
                    D_80376068 = 0;
                }
            }
        }
        if (D_80376068 == 0) {
            if (D_80372878 == 0) {
                func_80367DD0(D_80373614[D_80372884[0]]);
            } else {
                func_80367DD0(D_80373634[D_80372884[1]]);
            }
        }
        goto loop_11;
    }
    if (temp_v0 & 0x8000) {
        gamePlaySound(0x1F);
        if (D_80372878 == 0) {
            gameDrawGlyphStream(gameTextLayer0, 4, 0x15, D_80373614[D_80372884[0]]);
        } else {
            gameDrawGlyphStream(gameTextLayer0, 4, 0x15, D_80373634[D_80372884[1]]);
        }
    } else {
        gamePlaySound(0xC9);
    }
    return temp_v0 & 0xC000;
}
