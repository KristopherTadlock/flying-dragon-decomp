#include "types.h"
#include "structs.h"
#include "globals.h"
s32 func_80096450();
void func_8031CF40(s32, s32);
void func_8031D148(s32, s32);
void func_8031EE1C(s32, s32);
s32 func_800AC384();
s32 D_8035F2D8[2];
s32 D_8035F8A0[2];

void func_8031CC5C(void) {
    s32 pad[4];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 f;
    s32 e;
    s32 h;
    s32 g;
    s32 i;
    s32 j;
    s32 k;
    s32 pad0;
    s32 pad1;
    s32 frame;

    a = D_8035F3A8;
    b = D_8035F478;
    c = D_8035F548;
    d = D_8035F574;
    e = D_8035F2D8[0];
    f = D_8035F2D8[1];
    g = D_8035F8A0[0];
    h = D_8035F8A0[1];
    i = D_8035F8B0;
    j = D_8035F8B4;
    k = D_8035F138;
    frame = 0;
    while (1) {
        func_80096450(0);
        pad0 = D_8013F97C;
        pad1 = D_8013F984;
        if ((pad0 & 0xC000) || (pad1 & 0xC000)) {
            break;
        }
        if (pad0 & 0xC00) {
            func_8031CF40(pad0, 0);
        }
        if (pad1 & 0xC00) {
            func_8031CF40(pad1, 1);
        }
        if (pad0 & 0x300) {
            func_8031D148(pad0, 0);
        }
        if (pad1 & 0x300) {
            func_8031D148(pad1, 1);
        }
        frame++;
        frame %= 20;
        if (D_8020C038 == 0) {
            func_8031EE1C(D_8035FA38 + 6, 0);
            func_8031EE1C(D_8035FA40 + 0xF, 0);
        } else {
            func_8031EE1C(D_8035FA40 + 0xD, 0);
            if ((D_8035FA38 == 7) || (D_8035FA38 == 8)) {
                func_8031EE1C(D_8035FA38 + 8, 0);
            } else {
                func_8031EE1C(D_8035FA38 + 6, 0);
            }
        }
    }
    if ((pad0 & 0x4000) || (pad1 & 0x4000)) {
        func_800AC384(0xC9);
        D_8035F3A8 = a;
        D_8035F478 = b;
        D_8035F548 = c;
        D_8035F574 = d;
        D_8035F2D8[0] = e;
        D_8035F2D8[1] = f;
        D_8035F8A0[0] = g;
        D_8035F8A0[1] = h;
        D_8035F8B0 = i;
        D_8035F8B4 = j;
        D_8035F138 = k;
    } else {
        func_800AC384(0x1F);
    }
}
