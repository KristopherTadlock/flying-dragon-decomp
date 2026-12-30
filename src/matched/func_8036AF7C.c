typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
struct Words { s32 w[8]; };
#define NULL ((void*)0)
s32 gameSetScreenFadeState();
s32 gameLoadOverlay();
s32 gameUpdateStateChecksum();
s32 gameRequestControllerQuery();
u32 gameSubmitPakRequest();
s32 func_800AEC04();
s32 gameMalloc();
s32 gameFree();
s32 func_80368DFC();
s32 func_8036AE5C();
extern s32 gameScreenFadeState;
extern u8 D_80129580[];
extern u8 D_80181DF8[];
extern u8 D_80181E00[];
extern u8 gamePakHandles[];
extern u8 gamePakRecords[];
extern u8 D_8020FE80[];
extern u8 D_8020FF28[];
extern u8 D_80215BA8[];
extern u8 D_80375D90[];

s32 func_8036AF7C(s32 arg0, u8 *arg1, s32 arg2) {
    s32 dummy[2];
    s32 saved;
    u8 *src;
    s32 next;
    u8 *ctl[1];
    u8 *dst;
    s32 type;
    s32 tmp;
    s32 i;
    u32 choice;
    saved = gameScreenFadeState;
    (*(s32 *)(D_80181DF8 + 0x0)) = arg0;
    *(struct Words *)D_80181E00 = *(struct Words *)D_80129580;
    ctl[0] = (arg0 * 0x14) + gamePakRecords; next = arg0 + 1; loop:
    gameRequestControllerQuery(next);
    if ((*(u16 *)(ctl[0] + 0x4)) == 0) {
        gameSetScreenFadeState(saved);
        return 0;
    }
    type = (*(u16 *)(ctl[0] + 0x6));
    if (type == 1) {
        choice = gameSubmitPakRequest(5, D_80181DF8);
    } else if (type == 3) {
        choice = 0xA;
    } else {
        choice = 1;
    }
    switch (choice) {
    case 0:
    check:
        i = 0;
        if ((arg1 != NULL) && (arg2 == 2)) {
            src = (arg0 * 0x68) + gamePakHandles;
            for (i = 0; i < 0x20; i++) {
                if ((*(u8 *)(arg1 + i + 0xC)) != (*(u8 *)(src + i + 0xC))) {
                    break;
                }
            }
            if (i != 0x20) {
                goto mismatch;
            }
        }
        goto success;
    mismatch:
        tmp = (s32) D_80375D90;
    mismatch2:
        func_8036AE5C(arg1, arg0);
        gameSetScreenFadeState(2);
        if (func_800AEC04(0x270F, (u8 *) tmp, next) & 0x4000) {
            goto common;
        }
        goto loop;
    case 1:
    case 11:
        if ((arg1 != NULL) && (arg2 == 2)) {
            tmp = (s32) D_80375D90;
            goto mismatch2;
        }
        gameSetScreenFadeState(2);
        func_800AEC04(arg0 == 0 ? 0x22 : 0x2A, 0, 0);
        goto common;
    case 2:
        if ((arg1 != NULL) && (arg2 == 2)) {
            goto check;
        }
        tmp = (arg0 * 0x64) + 0x65;
        gameSetScreenFadeState(2);
        func_800AEC04(tmp, 0, 0);
        goto common;
    case 4:
        tmp = (arg0 * 0x64) + 0x66;
        gameSetScreenFadeState(2);
        func_800AEC04(tmp, 0, 0);
        goto common;
    case 10:
        gameSetScreenFadeState(2);
        func_80368DFC(arg0);
        goto common;
    case 5:
        tmp = (arg0 * 0x64) + 0x6B;
        gameSetScreenFadeState(2);
        func_800AEC04(tmp, 0, 0);
        goto common;
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    default:
        tmp = (arg0 * 0x64) + 0x6C;
        gameSetScreenFadeState(2);
        func_800AEC04(tmp, 0, 0);
        goto common;
    }
common:
    gameSetScreenFadeState(2);
    if (func_800AEC04(arg0 == 0 ? 0xC : 0x14, 0, 0) == 0) {
        goto loop;
    }
    gameSetScreenFadeState(saved);
    return 0;
success:
    gameSubmitPakRequest(4, D_80181DF8);
    if ((*(s32 *)(D_80181DF8 + 0x30)) != 0) {
        tmp = (arg0 * 0x64) + 0x6B;
        goto error;
    }
    (*(s32 *)(D_80181DF8 + 0x34)) = 0;
    (*(s32 *)(D_80181DF8 + 0x38)) = (*(s32 *)(D_80129580 + 0x0));
    (*(s32 *)(D_80181DF8 + 0x3C)) = gameMalloc((*(s32 *)(D_80129580 + 0x0)));
    gameSubmitPakRequest(8, D_80181DF8);
    gameFree((*(s32 *)(D_80181DF8 + 0x3C)));
    if ((*(s32 *)(D_80181DF8 + 0x30)) != 0) {
        tmp = (arg0 * 0x64) + 0x6B;
        goto error;
    }
    (*(s32 *)(D_80215BA8 + 0x0)) = 7; (*(s32 *)(D_80215BA8 + 0x4)) = (s32) D_8020FE80;
    (*(s32 *)(D_80215BA8 + 0x10)) = arg0;
    (*(s32 *)(D_80215BA8 + 0xC)) = 0;
    (*(s32 *)(D_80215BA8 + 0x8)) = (*(s32 *)(D_80181DF8 + 0x3C));
    if (gameLoadOverlay(5, D_80215BA8) == 0) {
        tmp = (arg0 * 0x64) + 0x6D;
        gameSetScreenFadeState(2);
        func_800AEC04(tmp, 0, 0);
        goto common;
    }
    if ((arg1 != NULL) && (arg2 == 1)) {
        for (i = 0; i < 6; i++) {
            (*(u16 *)(arg1 + (i * 2))) = (*(u16 *)(D_8020FE80 + (arg0 * 0xC) + 0x11D4 + (i * 2)));
        }
        for (i = 0, dst = (arg0 << 5) + D_8020FE80, src = arg1; i < 0x20; i++) {
            (*(u8 *)(src + 0xC)) = (*(u8 *)(dst + 0x14));
            src++;
            dst++;
        }
    }
    *(s32 *)(D_8020FF28 + (arg0 * 4)) = 1;
    gameUpdateStateChecksum(D_8020FE80);
    gameSetScreenFadeState(saved);
    return 1;
error:
    gameSetScreenFadeState(2);
    func_800AEC04(tmp, 0, 0);
    goto common;
}
