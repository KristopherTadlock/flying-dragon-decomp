#include "common.h"

       
extern s32 gameTextLayer1_func_8036DA50;
extern s32 gameTextLayer0_func_8036DA50;
extern u16 D_80373B44_func_8036DA50;
extern s32 D_8037286C_func_8036DA50;
extern s32 D_802082BC_func_8036DA50;
extern s32 D_802082A4_func_8036DA50;
extern s32 D_8020C038_func_8036DA50;
extern s32 gamePad2Pressed_func_8036DA50;
extern s32 gamePadPressed_func_8036DA50;
extern void func_800A0374_func_8036DA50(s32);
extern void gameLoadOv0LayerChunk_func_8036DA50(s32, s32 *);
extern void gameClearTilemapLayer_func_8036DA50(s32 *);
extern void gameDrawTextOrTiles_func_8036DA50(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameDrawGlyphStream_func_8036DA50(s32 *, s32, s32, u16 *);
extern void gameFadeInBlocking_func_8036DA50(s32, s32);
extern void gamePlaySound_func_8036DA50(s32);
extern void gameWaitFrames_func_8036DA50(s32);
extern void gameFadeOutBlocking_func_8036DA50(s32);
extern void func_80098A80_func_8036DA50(s32, s32);
s32 func_8036DA50(s32 arg0) {
    u16 buf[7];
    s32 var_v0;
    u32 var_s0;
    func_800A0374_func_8036DA50(0x20);
    gameLoadOv0LayerChunk_func_8036DA50(2, &gameTextLayer1_func_8036DA50);
    gameClearTilemapLayer_func_8036DA50(&gameTextLayer1_func_8036DA50);
    switch (arg0) {
    case 0:
        gameDrawTextOrTiles_func_8036DA50(&gameTextLayer1_func_8036DA50, 3, 1, 0x104, 0xE, 1, 0);
        gameDrawTextOrTiles_func_8036DA50(&gameTextLayer1_func_8036DA50, 3, 2, 0x118, 0xE, 1, 0);
        gameDrawTextOrTiles_func_8036DA50(&gameTextLayer1_func_8036DA50, 3, 3, 0x12C, 0xE, 1, 0);
        break;
    case 1:
        gameDrawTextOrTiles_func_8036DA50(&gameTextLayer1_func_8036DA50, 3, 1, 0x140, 0xE, 1, 0);
        gameDrawTextOrTiles_func_8036DA50(&gameTextLayer1_func_8036DA50, 3, 2, 0x154, 0xE, 1, 0);
        gameDrawTextOrTiles_func_8036DA50(&gameTextLayer1_func_8036DA50, 3, 3, 0x168, 0xE, 1, 0);
        break;
    }
    gameDrawGlyphStream_func_8036DA50(&gameTextLayer0_func_8036DA50, 10, 10, &D_80373B44_func_8036DA50);
    D_802082A4_func_8036DA50 = D_802082BC_func_8036DA50 = D_8037286C_func_8036DA50 = 1;
    gameFadeInBlocking_func_8036DA50(1, 12);
    var_s0 = 1;
    while (1) {
        var_v0 = D_8020C038_func_8036DA50 == 0 ? gamePadPressed_func_8036DA50 : gamePad2Pressed_func_8036DA50;
        if (var_v0 & 0x8000) {
            break;
        }
        if (var_v0 & 0x800) {
            if (var_s0 == 0) {
                var_s0++;
                gamePlaySound_func_8036DA50(0x1F);
            }
        }
        if (var_v0 & 0x400) {
            if (var_s0 != 0) {
                var_s0--;
                gamePlaySound_func_8036DA50(0x1F);
            }
        }
        buf[0] = var_s0 == 1 ? 0xF3 : 0xFFFA;
        buf[1] = 0xFFFD;
        buf[2] = 0xFFFD;
        buf[3] = var_s0 == 0 ? 0xF3 : 0xFFFA;
        buf[4] = 0xFFFC;
        gameDrawGlyphStream_func_8036DA50(&gameTextLayer0_func_8036DA50, 10, 14, buf);
        gameWaitFrames_func_8036DA50(1);
    }
    gamePlaySound_func_8036DA50(0x1F);
    gameFadeOutBlocking_func_8036DA50(12);
    D_802082A4_func_8036DA50 = D_802082BC_func_8036DA50 = D_8037286C_func_8036DA50 = 0;
    func_80098A80_func_8036DA50(0, 0);
    return var_s0;
}

       
typedef struct Dest_func_8036DD14 { u16 f0; u16 f2; u16 f4[6]; u16 f10; } Dest_func_8036DD14;
typedef struct B_func_8036DD14 { u16 f[7]; } B_func_8036DD14;
typedef struct S_func_8036DD14 { u8 pad0[0x424E]; Dest_func_8036DD14 dest[2][100]; B_func_8036DD14 b[2][100]; u8 arr[2][11][15]; } S_func_8036DD14;
extern S_func_8036DD14 D_8020FE80_func_8036DD14;
extern s32 D_8020C038_func_8036DD14;
extern Dest_func_8036DD14 D_80373BA8_func_8036DD14;
extern B_func_8036DD14 D_80373BBC_func_8036DD14;
extern u8 D_8016B3D0_func_8036DD14[];
s32 gameSetScreenFadeState_func_8036DD14(s32);
void gameResetScreenFadeAndRumble_func_8036DD14(void);
void gameUpdateStateChecksum_func_8036DD14(void *);
s32 func_800AEC04_func_8036DD14(s32, s32, s32);
void longjmp_func_8036DD14(void *, s32);
s32 func_8036B4DC(s32);
s32 func_8036E150(s32, u16 *, s32 *);
s32 func_8036F70C(u16 *, s32, s32);
s32 func_8036DD14(void) {
    u16 buf[0x20];
    s32 result;
    s32 idx;
    s32 code;
    s32 i;
    s32 out;
    s32 j;
    for (i = 0; i < 0x14; i++) buf[i] = 0xFFFC;
    for (;;) {
        if (func_8036F70C(buf, 0x20, 2) == 0) {
            result = -1;
            break;
        }
        result = func_8036E150(D_8020C038_func_8036DD14, buf, &out);
        if (result != -1) break;
        gameSetScreenFadeState_func_8036DD14(2);
        if (func_800AEC04_func_8036DD14(0x12C, 0, 0) & 0x4000) {
            gameResetScreenFadeAndRumble_func_8036DD14();
            break;
        }
        gameResetScreenFadeAndRumble_func_8036DD14();
    }
    if (result < -1) {
        code = -result;
        idx = 0;
        if (code < 0x64) {
            for (idx = 0; idx < 0x64; idx++) {
                if (D_8020FE80_func_8036DD14.dest[D_8020C038_func_8036DD14][idx].f0 == 0xFF) {
                    D_80373BA8_func_8036DD14.f0 = code;
                    D_8020FE80_func_8036DD14.dest[D_8020C038_func_8036DD14][idx] = D_80373BA8_func_8036DD14;
                    break;
                }
            }
            if (idx >= 0x64) idx = -1;
        } else if (code < 0xB9) {
            for (idx = 0; idx < 0x64; idx++) {
                if (D_8020FE80_func_8036DD14.b[D_8020C038_func_8036DD14][idx].f[0] == 0xFF) {
                    D_80373BBC_func_8036DD14.f[0] = code;
                    D_8020FE80_func_8036DD14.b[D_8020C038_func_8036DD14][idx] = D_80373BBC_func_8036DD14;
                    break;
                }
            }
            if (idx >= 0x64) idx = -1;
        } else if (code < 0xC7) {
            for (idx = 0xBD; idx != 0xC7; idx++) {
                for (j = 0; j < 0xF; j++) {
                    if (D_8020FE80_func_8036DD14.arr[D_8020C038_func_8036DD14][out][j] == idx) break;
                    if (D_8020FE80_func_8036DD14.arr[D_8020C038_func_8036DD14][out][j] == 0xFF) { D_8020FE80_func_8036DD14.arr[D_8020C038_func_8036DD14][out][j] = idx; break; }
                }
            }
        } else {
            for (idx = 0; idx < 0xF; idx++) {
                if (D_8020FE80_func_8036DD14.arr[D_8020C038_func_8036DD14][out][idx] == code) break;
                if (D_8020FE80_func_8036DD14.arr[D_8020C038_func_8036DD14][out][idx] == 0xFF) { D_8020FE80_func_8036DD14.arr[D_8020C038_func_8036DD14][out][idx] = code; break; }
            }
        }
        gameUpdateStateChecksum_func_8036DD14(&D_8020FE80_func_8036DD14);
        if (idx < 0) {
            gameSetScreenFadeState_func_8036DD14(2);
            func_800AEC04_func_8036DD14(0x12D, 0, 0);
            gameResetScreenFadeAndRumble_func_8036DD14();
            longjmp_func_8036DD14(D_8016B3D0_func_8036DD14, 1);
        }
        gameSetScreenFadeState_func_8036DD14(2);
        func_800AEC04_func_8036DD14(D_8020C038_func_8036DD14 == 0 ? 0x22 : 0x2A, 0, 0);
        gameResetScreenFadeAndRumble_func_8036DD14();
        if (func_8036B4DC(D_8020C038_func_8036DD14) == 0) longjmp_func_8036DD14(D_8016B3D0_func_8036DD14, 1);
    }
    return result;
}

       
extern void func_8036E5A0_func_8036E0F0(s32, s32, s32);
extern void func_8036EAA8_func_8036E0F0(s32);
extern void func_8036EB78_func_8036E0F0(s32);
extern void func_8036EC70_func_8036E0F0(s32, s32);
extern void func_8036EF24_func_8036E0F0(void);
extern void func_8036F12C_func_8036E0F0(s32, s32);
extern void func_8036E6C0_func_8036E0F0(s32);
void func_8036E0F0(s32 a0, s32 a1, s32 a2) {
    func_8036E5A0_func_8036E0F0(a0, a1, a2);
    func_8036EAA8_func_8036E0F0(a1);
    func_8036EB78_func_8036E0F0(a0);
    func_8036EC70_func_8036E0F0(a0, a1);
    func_8036EF24_func_8036E0F0();
    func_8036F12C_func_8036E0F0(a0, a1);
    func_8036E6C0_func_8036E0F0(a2);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036E150.s")

       
extern u8 D_80376070_func_8036E5A0[]; extern s32 D_80376090_func_8036E5A0; void func_8036E5A0(void){s32 i; for(i=0;i<0x20;i++)D_80376070_func_8036E5A0[i]=0; D_80376090_func_8036E5A0=0;}

       
extern u8 D_80376070_func_8036E5D4[];
void func_8036E5D4(s32 a0, s32 a1) {
    u8 mask;
    s32 i;
    s32 r;
    r = a0 % 8;
    i = 0;
    mask = 1;
    for (; i < r; i++) {
        mask <<= 1;
    }
    D_80376070_func_8036E5D4[a0 / 8] &= ~mask;
    if (a1) {
        D_80376070_func_8036E5D4[a0 / 8] |= mask;
    }
}


       
extern u8 D_80376070_func_8036E64C[];
s32 func_8036E64C(s32 a0) { s32 i; s32 rem; u8 m; rem = a0 % 8; for (i = 0, m = 1; i < rem; i++) m = m << 1; if ((D_80376070_func_8036E64C[a0 / 8] & m) != 0) return 1; return 0; }

       
extern s32 D_80376090_func_8036E6C0;
extern u16 D_80373BCC_func_8036E6C0[];
s32 func_8036E64C_func_8036E6C0(s32);
void func_8036E6C0(u16 *a0) {
    s32 n;
    s32 pos;
    s32 chk;
    s32 i;
    s32 sum;
    s32 j;
    u16 *p;
    n = (D_80376090_func_8036E6C0 + 6) / 5;
    pos = 0;
    p = a0;
    chk = 0;
    for (i = 0; i < n; i++) {
            for (sum = 0, j = 0; j < 5; j++) {
                sum = func_8036E64C_func_8036E6C0(pos) + sum * 2;
                pos++;
            }
            *p = D_80373BCC_func_8036E6C0[sum];
            chk = (chk + D_80373BCC_func_8036E6C0[sum] * (i + 1)) & 0xFFFF;
            p++;
    }
    a0[i] = D_80373BCC_func_8036E6C0[(chk >> 10) & 0x1F];
    a0[i + 1] = D_80373BCC_func_8036E6C0[(chk >> 5) & 0x1F];
    a0[i + 2] = D_80373BCC_func_8036E6C0[chk & 0x1F];
    a0[i + 3] = 0xFFFC;
}

       
extern void func_8036E5A0_func_8036E834(void);
extern void func_8036E5D4_func_8036E834(s32, s32);
extern u16 D_80373BCC_func_8036E834[];
s32 func_8036E834(u16 *p) { s32 len; s32 i; s32 j; s32 k; u16 sum; s32 bitpos; s32 mask; u16 *q;
    func_8036E5A0_func_8036E834();
    for (len = 0, q = p; len < 0x20; len++) {
        if (*q == 0xFFFC || *q == 0xFFFA || *q == 0xFFF9) break;
        q++;
    }
    if (len < 3) return 0;
    len -= 3;
    q = p;
    sum = 0;
    for (i = 0; i < len; i++) { sum = sum + *q * (i + 1); q++; }
    if (p[i] != D_80373BCC_func_8036E834[(sum >> 10) & 0x1F]) return 0;
    if (p[i + 1] != D_80373BCC_func_8036E834[(sum >> 5) & 0x1F]) return 0;
    bitpos = 0;
    if (p[i + 2] != D_80373BCC_func_8036E834[sum & 0x1F]) return 0;
    for (i = 0; i < len; i++) {
        for (j = 0; j < 0x20; j++) if (*p == D_80373BCC_func_8036E834[j]) break;
        if (j >= 0x20) return 0;
        for (k = 0, mask = 0x10; k < 5; k++, mask >>= 1) {
            func_8036E5D4_func_8036E834(bitpos, j & mask);
            bitpos++;
        }
        p++;
    }
    return 1;
}









extern s32 D_80376090_func_8036EAA8;
void func_8036E5D4_func_8036EAA8(s32 a, s32 b);
void func_8036EAA8(s32 arg) {
    s32 i;
    arg -= 8;
    for (i = 8; i != 0; i >>= 1) {
        func_8036E5D4_func_8036EAA8(D_80376090_func_8036EAA8, arg & i);
        D_80376090_func_8036EAA8++;
    }
}

       
extern s32 D_80376090_func_8036EB08;
s32 func_8036E64C_func_8036EB08(s32);
s32 func_8036EB08(void) {
    s32 sum;
    s32 i;
    for (sum = 0, i = 0; i < 4; i++) {
        sum = func_8036E64C_func_8036EB08(D_80376090_func_8036EB08) + sum * 2;
        D_80376090_func_8036EB08++;
    }
    return sum + 8;
}

       
extern u16 D_8021106C_func_8036EB78[];
extern s32 D_80376090_func_8036EB78;
extern void func_8036E5D4_func_8036EB78(s32, s32);
void func_8036EB78(s32 a0) {
    s32 v;
    s32 m;
    v = D_8021106C_func_8036EB78[a0] / 100;
    for (m = 0x40; m != 0; m >>= 1) {
        func_8036E5D4_func_8036EB78(D_80376090_func_8036EB78, v & m);
        D_80376090_func_8036EB78++;
    }
}

       
extern s32 func_8036E64C_func_8036EBF0(s32);
extern s32 D_80376090_func_8036EBF0;
s32 func_8036EBF0(void) {
    s32 i;
    s32 acc;
    for (i = 0, acc = 0; i < 7; i++) {
        acc = func_8036E64C_func_8036EBF0(D_80376090_func_8036EBF0) + acc * 2;
        D_80376090_func_8036EBF0++;
    }
    return acc * 100;
}

       
struct S_func_8036EC70 { u8 pad[0x5B4E]; u8 f[4][11][15]; }; extern struct S_func_8036EC70 D_8020FE80_func_8036EC70;
extern s32 D_80376090_func_8036EC70; extern void func_8036E5D4_func_8036EC70(s32, s32);
void func_8036EC70(s32 arg0, s32 arg1) {
s32 i; s32 mask; u32 v;
arg1 -= 9;
mask=0; i=0; do{ v=D_8020FE80_func_8036EC70.f[arg0][arg1][i]; if(v==0xFF) {} else mask|=1<<(v+7); i++; }while(i<15);
    if (mask != 0) {
        func_8036E5D4_func_8036EC70(D_80376090_func_8036EC70, 0); D_80376090_func_8036EC70++;
        for (i = 0x4000; i != 0; i >>= 1) { func_8036E5D4_func_8036EC70(D_80376090_func_8036EC70, mask & i); D_80376090_func_8036EC70++; }
    } else { func_8036E5D4_func_8036EC70(D_80376090_func_8036EC70, 1); D_80376090_func_8036EC70++; }
}

       
extern s32 func_8036E64C_func_8036ED78(s32); extern s32 D_80376090_func_8036ED78;
void func_8036ED78(s32 a0, s32 a1, u8 *a2) {
 s32 acc;
 s32 i;
 s32 j;
 s32 v;
 s32 c;
 v = func_8036E64C_func_8036ED78(D_80376090_func_8036ED78);
 D_80376090_func_8036ED78++;
 if (v == 0) {
  for (acc = 0, i = 0; i < 15; i++) {
   acc = func_8036E64C_func_8036ED78(D_80376090_func_8036ED78) + acc * 2;
   D_80376090_func_8036ED78++;
  }
 } else {
  acc = 0;
 }
 for (c = 0xB9, i = 0; i < 15;) {
  a2[i] = (acc & 1) ? c : 0xFF;
  i++;
  c++;
  acc >>= 1;
 }
}

       
extern s32 D_80376090_func_8036EF24;
extern u8 D_80215DC0_func_8036EF24[];
extern u8 D_80215DC8_func_8036EF24[];
void func_8036E5D4_func_8036EF24(s32,s32);
void func_8036EF24(void) {
 u8 *p;
 s32 m;
 p = D_80215DC0_func_8036EF24; do {
 if (*p != 0xFF) {
 func_8036E5D4_func_8036EF24(D_80376090_func_8036EF24, 0);
 D_80376090_func_8036EF24++;
 m = 0x80;
 do {
 func_8036E5D4_func_8036EF24(D_80376090_func_8036EF24, p[0] & m);
 D_80376090_func_8036EF24++;
 m >>= 1;
 } while (m != 0);
 m = 8;
 do {
 func_8036E5D4_func_8036EF24(D_80376090_func_8036EF24, p[1] & m);
 D_80376090_func_8036EF24++;
 m >>= 1;
 } while (m != 0);
 } else {
 func_8036E5D4_func_8036EF24(D_80376090_func_8036EF24, 1);
 D_80376090_func_8036EF24++;
 }
 p += 2;
 } while (p != D_80215DC8_func_8036EF24);
}

       
extern s32 D_80376090_func_8036F024;
s32 func_8036E64C_func_8036F024(s32);
void func_8036F024(u8 *a0) {
    s32 i;
    s32 sum;
    s32 j;
    s32 v;
    for (i = 0; i != 8; i += 2) {
        v = func_8036E64C_func_8036F024(D_80376090_func_8036F024);
        D_80376090_func_8036F024++;
        if (v == 0) {
            for (sum = 0, j = 0; j < 8; j++) {
                sum = func_8036E64C_func_8036F024(D_80376090_func_8036F024) + sum * 2;
                a0[i] = sum;
                D_80376090_func_8036F024++;
            }
            for (sum = 0, j = 0; j != 4; j++) {
                sum = func_8036E64C_func_8036F024(D_80376090_func_8036F024) + sum * 2;
                a0[i + 1] = sum;
                D_80376090_func_8036F024++;
            }
        } else {
            a0[i] = 0xFF;
            a0[i + 1] = 0;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F65E0/func_8036F12C.s")
