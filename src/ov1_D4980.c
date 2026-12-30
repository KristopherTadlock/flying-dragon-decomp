#include "common.h"

       
extern char D_8020FE80_func_80340B80[];
extern s16 D_8021106C_func_80340B80[];
extern s32 D_8020C038_func_80340B80;
extern s32 D_8035FB40_func_80340B80;
extern s32 D_8035FB44_func_80340B80;
extern s32 D_8036599C_func_80340B80;
extern s32 D_803659B8_func_80340B80;
u32 gameRand(void);
s32 func_803431A8_func_80340B80(s32);
s32 func_8034358C_func_80340B80(void);
struct Big_func_80340B80 { char x[0x578]; };
s32 func_80340B80(void) {
    s32 v;
    s32 i;
    char *p;
    if (func_803431A8_func_80340B80(0x46) == 0 && D_8035FB40_func_80340B80 == 0x63 && (u16)D_8021106C_func_80340B80[D_8020C038_func_80340B80] >= 0x3E8 && D_803659B8_func_80340B80 >= 5) {
        D_8036599C_func_80340B80 = 0;
        return 0;
    }
    if (func_803431A8_func_80340B80(0x34) == 0) {
        s32 v2 = gameRand() % 100 < 10 ? 1 : 0;
        if (v2 != 0 && D_803659B8_func_80340B80 >= 3 && D_8035FB40_func_80340B80 < 0x63) {
            D_8036599C_func_80340B80 = 1;
            return 0;
        }
    }
    if (func_803431A8_func_80340B80(0x7B) == 0) {
        s32 v2 = gameRand() % 100 < 10 ? 1 : 0;
        if (v2 != 0 && D_803659B8_func_80340B80 >= 3 && D_8035FB44_func_80340B80 < 0x63) {
            D_8036599C_func_80340B80 = 2;
            return 0;
        }
    }
    if (func_803431A8_func_80340B80(0x24) == 0) {
        s32 v2 = gameRand() % 100 < 5 ? 1 : 0;
        if (v2 != 0 && D_803659B8_func_80340B80 >= 4 && D_8035FB40_func_80340B80 < 0x63) {
            D_8036599C_func_80340B80 = 3;
            return 0;
        }
    }
    if (func_803431A8_func_80340B80(0x8B) == 0) {
        s32 v2 = gameRand() % 100 < 5 ? 1 : 0;
        if (v2 != 0 && D_803659B8_func_80340B80 >= 4 && D_8035FB44_func_80340B80 < 0x63) {
            D_8036599C_func_80340B80 = 4;
            return 0;
        }
    }
    v = func_8034358C_func_80340B80();
    if (v != 0) {
        s32 v2 = gameRand() % 100 < v * 10 ? 1 : 0;
        if (v2 != 0) {
            i = 0;
            if (D_803659B8_func_80340B80 >= 2) {
            p = ((struct Big_func_80340B80 *)D_8020FE80_func_80340B80)[D_8020C038_func_80340B80].x;
            loop:
                if (*(u16 *)(p + 0x505E) == 0x92) {
                    *(u16 *)(p + 0x505E) = 0xFF;
                }
                if (*(u16 *)(p + 0x506C) == 0x92) {
                    *(u16 *)(p + 0x506C) = 0xFF;
                }
                if (*(u16 *)(p + 0x507A) == 0x92) {
                    *(u16 *)(p + 0x507A) = 0xFF;
                }
                if (*(u16 *)(p + 0x5088) == 0x92) {
                    *(u16 *)(p + 0x5088) = 0xFF;
                }
                i += 0x38;
                p += 0x38;
                if (i != sizeof(struct Big_func_80340B80)) goto loop;
            return 1;
            }
        }
    }
    return 2;
}


extern s32 D_8035FB48_func_80340EC4; extern s32 D_8035FB4C_func_80340EC4; extern s32 D_8035FB50_func_80340EC4;
void func_803433B0_func_80340EC4(void);
s32 func_80340EC4(void)
{
    s32 v;
    s32 r;
    func_803433B0_func_80340EC4();
    v = D_8035FB48_func_80340EC4;
    if (v >= 3) r = 6;
    else if (v >= 2) r = 5;
    else {
        r = v + D_8035FB4C_func_80340EC4;
        if (r >= 4) r = 4;
        else if (r >= 2) r = 3;
        else if (r + D_8035FB50_func_80340EC4 >= 6) r = 2;
        else r = 1;
    }
    return r;
}









typedef struct { u16 f[6]; } Row_func_80340F60;
extern s32 D_803659C0_func_80340F60;
extern s32 D_803659B8_func_80340F60;
extern s32 D_803659BC_func_80340F60;
extern Row_func_80340F60 D_8035669C_func_80340F60[];
extern u16 D_803566B4_func_80340F60[];
extern u16 D_803566C0_func_80340F60[];
extern u16 D_803566CC_func_80340F60[];
extern Row_func_80340F60 D_803566D8_func_80340F60[];
extern s32 D_8035A7B4_func_80340F60;
extern void func_8034112C_func_80340F60(void);
extern void func_803412E4_func_80340F60(void);
extern void func_8034071C_func_80340F60(s32);
extern s32 func_803418C8_func_80340F60(void);
extern void func_803418F8_func_80340F60(void);
extern void func_803429D8_func_80340F60(void);
extern void gamePlaySound_func_80340F60(s32);
void func_80340F60(void) {
    func_8034112C_func_80340F60();
    func_803412E4_func_80340F60();
    func_8034071C_func_80340F60(D_8035669C_func_80340F60[D_803659C0_func_80340F60].f[D_803659B8_func_80340F60]);
    while (D_8035A7B4_func_80340F60 == 0) {
        switch (func_803418C8_func_80340F60()) {
        case 1:
            func_8034071C_func_80340F60(D_803566B4_func_80340F60[D_803659B8_func_80340F60]);
            func_803418F8_func_80340F60();
            if (D_8035A7B4_func_80340F60 == 0) {
                func_8034071C_func_80340F60(D_803566CC_func_80340F60[D_803659B8_func_80340F60]);
            }
            break;
        case 2:
            func_8034071C_func_80340F60(D_803566C0_func_80340F60[D_803659B8_func_80340F60]);
            func_803429D8_func_80340F60();
            func_8034071C_func_80340F60(D_803566CC_func_80340F60[D_803659B8_func_80340F60]);
            break;
        case 0:
        case 3:
            gamePlaySound_func_80340F60(0x2D);
            func_8034071C_func_80340F60(D_803566D8_func_80340F60[D_803659BC_func_80340F60].f[D_803659B8_func_80340F60]);
            D_8035A7B4_func_80340F60 = 1;
            break;
        }
    }
}









typedef struct { u8 unk0; u8 pad[3]; s32 unk4; s32 unk8; } Entry_func_8034112C;
typedef struct { s32 unk0; s32 unk4; s32 counts[10]; Entry_func_8034112C entries[10][100]; } Big_func_8034112C;
extern Big_func_8034112C D_8035FB68_func_8034112C;
extern s32 D_8035FB60_func_8034112C;
extern s32 D_803659A0_func_8034112C;
extern u8 D_803568D0_func_8034112C[];
extern void func_800CB6A0_func_8034112C(s32, u8 *);
extern s32 func_803400D0_func_8034112C(s32);

void func_8034112C(void) {
    s32 i;
    s32 j;
    s32 idx;
    Entry_func_8034112C *e;
    u8 buf[16];
    for (i = 0; i < 10; i++) {
        D_8035FB68_func_8034112C.counts[i] = 0;
        for (j = 0; j < 100; j++) {
            D_8035FB68_func_8034112C.entries[i][j].unk0 = 0xFF;
            D_8035FB68_func_8034112C.entries[i][j].unk4 = 0;
        }
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0_func_8034112C(i, buf);
        if (buf[7] < 6 && buf[7] >= D_803568D0_func_8034112C[D_803659A0_func_8034112C]) {
            if (func_803400D0_func_8034112C(i) != 0xFF) {
                D_8035FB68_func_8034112C.entries[buf[0]][D_8035FB68_func_8034112C.counts[buf[0]]].unk0 = i;
                D_8035FB68_func_8034112C.entries[buf[0]][D_8035FB68_func_8034112C.counts[buf[0]]].unk4 = *(s16 *)(buf + 8) * D_8035FB60_func_8034112C;
                D_8035FB68_func_8034112C.counts[buf[0]]++;
            }
        }
    }
}









typedef struct { u8 id; u8 pad[3]; s32 unk4; s32 unk8; } Entry_func_803412E4;
typedef struct { u8 pad[0x30]; Entry_func_803412E4 entries[96]; } Group_func_803412E4;
extern Group_func_803412E4 D_80362A78_func_803412E4[];
extern s32 D_8020C038_func_803412E4;
extern u8 D_8020FE80_func_803412E4[];
void func_800CB6A0_func_803412E4(s32, void *);
void func_803412E4(void) {
    s32 i;
    s32 j;
    s32 off;
    u8 id;
    for (i = 0; i < 10; i++) {
        ((s32 *)D_80362A78_func_803412E4)[i + 2] = 0;
        for (j = 0; j < 100; j++) {
            D_80362A78_func_803412E4[i].entries[j].id = 0xFF;
            D_80362A78_func_803412E4[i].entries[j].unk4 = 0;
        }
    }
    {
    u32 a;
    u32 b;
    struct { u8 unk0; u8 pad[7]; s16 unk8; u8 pad2[2]; } buf_func_803412E4;
    for (i = 0, off = 0; i < 100; i++) {
        id = D_8020FE80_func_803412E4[D_8020C038_func_803412E4 * 0x708 + off + 0x424F];
        if (id != 0xFF) {
            func_800CB6A0_func_803412E4(id, &buf_func_803412E4);
            b = buf_func_803412E4.unk0; a = buf_func_803412E4.unk8;
            if ((s32)a > 0 && (s32)b < 10 && (s32)a < 1000) {
                D_80362A78_func_803412E4[b].entries[((s32 *)D_80362A78_func_803412E4)[b + 2]].id = id;
                D_80362A78_func_803412E4[b].entries[((s32 *)D_80362A78_func_803412E4)[b + 2]].unk4 = a * 5;
                D_80362A78_func_803412E4[b].entries[((s32 *)D_80362A78_func_803412E4)[b + 2]].unk8 = i;
                ((s32 *)D_80362A78_func_803412E4)[b + 2]++;
            }
        }
        off += 0x12;
    }
    for (i = 0, off = 0; i < 100; i++) {
        id = D_8020FE80_func_803412E4[D_8020C038_func_803412E4 * 0x578 + off + 0x505F];
        if (id != 0xFF) {
            func_800CB6A0_func_803412E4(id, &buf_func_803412E4);
            b = buf_func_803412E4.unk0; a = buf_func_803412E4.unk8;
            if ((s32)a > 0 && (s32)b < 10 && (s32)a < 1000) {
                D_80362A78_func_803412E4[b].entries[((s32 *)D_80362A78_func_803412E4)[b + 2]].id = id;
                D_80362A78_func_803412E4[b].entries[((s32 *)D_80362A78_func_803412E4)[b + 2]].unk4 = a * 5;
                D_80362A78_func_803412E4[b].entries[((s32 *)D_80362A78_func_803412E4)[b + 2]].unk8 = i + 100;
                ((s32 *)D_80362A78_func_803412E4)[b + 2]++;
            }
        }
        off += 0xE;
    }
    }
}










extern char gameTextLayer0_func_8034158C[];
extern void gameTilemapFillRect_func_8034158C(char *, s32, s32, s32, s32, s32);
extern void func_8033B734_func_8034158C(s32);
void func_8034158C(void) {
    gameTilemapFillRect_func_8034158C(gameTextLayer0_func_8034158C, 0x17, 2, 0xC, 2, 0xFFFF);
    gameTilemapFillRect_func_8034158C(gameTextLayer0_func_8034158C, 0x17, 6, 0xC, 2, 0xFFFF);
    func_8033B734_func_8034158C(0x28);
    func_8033B734_func_8034158C(0x29);
    func_8033B734_func_8034158C(0x2A);
    func_8033B734_func_8034158C(0x2B);
    func_8033B734_func_8034158C(0x2C);
    func_8033B734_func_8034158C(0x2D);
    func_8033B734_func_8034158C(0x2E);
    func_8033B734_func_8034158C(0x2F);
    func_8033B734_func_8034158C(0x3F);
}

       
void func_8033B6C4_func_8034163C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8033B734_func_8034163C(s32);
void func_8034163C(s32 arg0) {
    func_8033B6C4_func_8034163C(0x28, 0xB4, 0x1C, 0x10, 0x10, 0, 0x48, 2, -0x100, 0x200, 0x200);
    func_8033B6C4_func_8034163C(0x29, 0xD4, 0x1C, 0x10, 0x10, 0x30, 0x48, 2, -0x100, 0x200, 0x200);
    func_8033B6C4_func_8034163C(0x2A, 0xF4, 0x1C, 0x10, 0x10, 0x60, 0x48, 2, -0x100, 0x200, 0x200);
    func_8033B6C4_func_8034163C(0x2B, 0x114, 0x1C, 0x10, 0x10, 0x10, 0x58, 2, -0x100, 0x200, 0x200);
    func_8033B6C4_func_8034163C(0x2C, 0xB4, 0x3C, 0x10, 0x10, 0x30, 0x58, 2, -0x100, 0x200, 0x200);
    func_8033B6C4_func_8034163C(0x2D, 0xD4, 0x3C, 0x10, 0x10, 0x60, 0x58, 2, -0x100, 0x200, 0x200);
    if (arg0 != 0) {
        func_8033B6C4_func_8034163C(0x2E, 0xF4, 0x3C, 0x10, 0x10, 0x50, 0x58, 2, -0x100, 0x200, 0x200);
    } else {
        func_8033B734_func_8034163C(0x2E);
    }
    func_8033B734_func_8034163C(0x2F);
    func_8033B734_func_8034163C(0x3F);
}


 
struct S_func_80341890 { s16 f; char pad[22]; };
extern struct S_func_80341890 D_8035E16A_func_80341890[];
void func_80341890(s32 arg0, s32 arg1) { D_8035E16A_func_80341890[arg0].f = arg1; }

       
typedef struct { s16 unk0; char pad[22]; } Ent_func_803418AC;
extern Ent_func_803418AC D_8035E168_func_803418AC[];
void func_803418AC(s32 arg0, s32 arg1) { D_8035E168_func_803418AC[arg0].unk0 = arg1; }


extern char D_80365988_func_803418C8;
void func_8034158C_func_803418C8(void);
void func_803426E0_func_803418C8(s32, char *);
void func_803418C8(void) { func_8034158C_func_803418C8(); func_803426E0_func_803418C8(2, &D_80365988_func_803418C8); }

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803418F8.s")

       
extern void func_8033B734_func_80341D38(s32);
extern void func_8033D6D4_func_80341D38(s32, s32, s32);
extern void func_80340654_func_80341D38(void);
extern void func_8034163C_func_80341D38(s32);
void func_80341D38(u8 arg0, s32 arg1, s32 arg2) {
    func_8033B734_func_80341D38(0x28); func_8033B734_func_80341D38(0x29); func_8033B734_func_80341D38(0x2A); func_8033B734_func_80341D38(0x2B);
    func_8033B734_func_80341D38(0x2C); func_8033B734_func_80341D38(0x2D); func_8033B734_func_80341D38(0x2E); func_8033B734_func_80341D38(0x2F);
    func_8033B734_func_80341D38(0x3F); func_8033B734_func_80341D38(0x32); func_8033B734_func_80341D38(0x33);
    func_8033D6D4_func_80341D38(arg0, arg1, arg2);
    func_80340654_func_80341D38();
    func_8034163C_func_80341D38(arg2);
}









typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; } Entry_func_80341DD4;
extern Entry_func_80341DD4 D_803568D8_func_80341DD4[][8];
extern u16 D_80356748_func_80341DD4[];
extern char gameTextLayer0_func_80341DD4[];
extern s32 D_8020C038_func_80341DD4;
extern s32 gamePadPressed_func_80341DD4;
extern s32 gamePad2Pressed_func_80341DD4;
void func_803405D8_func_80341DD4(void);
void func_8034163C_func_80341DD4(s32);
void func_803418AC_func_80341DD4(s32, s32);
void gameClearTextRect_func_80341DD4(char *, s32, s32, s32);
void gameDrawTextOrTiles_func_80341DD4(char *, s32, s32, s32, s32, s32, s32);
void func_80340890_func_80341DD4(u16);
void gameWaitFrames_func_80341DD4(s32);
void func_80343D70_func_80341DD4(s32);
void gamePlaySound_func_80341DD4(s32);
s32 func_80341DD4(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 idx;
    s32 v;
    s32 result;
    u16 *p;
    s32 code;
    idx = *arg1;
    *arg0 = D_803568D8_func_80341DD4[arg2][idx].f10;
    func_803405D8_func_80341DD4();
    func_8034163C_func_80341DD4(arg2);
    code = idx + 0x28;
    func_803418AC_func_80341DD4(code, 0);
    gameClearTextRect_func_80341DD4(gameTextLayer0_func_80341DD4, 4, 0x14, 5);
    p = &D_80356748_func_80341DD4[idx];
    gameDrawTextOrTiles_func_80341DD4(gameTextLayer0_func_80341DD4, 4, 0x14, *p + 0x8000, 0, 4, 0);
    func_80340890_func_80341DD4(*p);
    while (1) {
        gameWaitFrames_func_80341DD4(1);
        func_80343D70_func_80341DD4(0);
        if (D_8020C038_func_80341DD4 == 0) {
            v = gamePadPressed_func_80341DD4;
        } else {
            v = gamePad2Pressed_func_80341DD4;
        }
        if (v & 0x8000) {
            gamePlaySound_func_80341DD4(0x1F);
            result = 1;
            break;
        }
        if (v & 0x4000) {
            gamePlaySound_func_80341DD4(0xC9);
            result = 0;
            break;
        }
        if (v & 0xF00) {
            gamePlaySound_func_80341DD4(0x1F);
            func_803418AC_func_80341DD4(code, 2);
            if (v & 0x200) {
                idx = D_803568D8_func_80341DD4[arg2][idx].f8;
                p = &D_80356748_func_80341DD4[idx];
                code = idx + 0x28;
            } else if (v & 0x100) {
                idx = D_803568D8_func_80341DD4[arg2][idx].fC;
                p = &D_80356748_func_80341DD4[idx];
                code = idx + 0x28;
            } else if (v & 0x800) {
                idx = D_803568D8_func_80341DD4[arg2][idx].f0;
                p = &D_80356748_func_80341DD4[idx];
                code = idx + 0x28;
            } else if (v & 0x400) {
                idx = D_803568D8_func_80341DD4[arg2][idx].f4;
                p = &D_80356748_func_80341DD4[idx];
                code = idx + 0x28;
            }
            *arg0 = D_803568D8_func_80341DD4[arg2][idx].f10;
            func_803418AC_func_80341DD4(code, 0);
            gameClearTextRect_func_80341DD4(gameTextLayer0_func_80341DD4, 4, 0x14, 5);
            gameDrawTextOrTiles_func_80341DD4(gameTextLayer0_func_80341DD4, 4, 0x14, D_80356748_func_80341DD4[idx] + 0x8000, 0, 4, 0);
            func_80340890_func_80341DD4(D_80356748_func_80341DD4[idx]);
        }
    }
    *arg0 = D_803568D8_func_80341DD4[arg2][idx].f10;
    *arg1 = idx;
    return result;
}











extern char gameTextLayer0_func_803420C8[];
extern void gameTilemapFillRect_func_803420C8(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_803420C8(char *, s32, s32, s32, s32, s32, s32);
void func_803420C8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        gameTilemapFillRect_func_803420C8(gameTextLayer0_func_803420C8, 0x22, 0x12, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_803420C8(gameTextLayer0_func_803420C8, 0x22, 0x12, 0x956, 2, 2, 0);
    }
    if (arg1 >= arg2) {
        gameTilemapFillRect_func_803420C8(gameTextLayer0_func_803420C8, 0x22, 0x1A, 2, 2, 0xFFFF);
    } else {
        gameDrawTextOrTiles_func_803420C8(gameTextLayer0_func_803420C8, 0x22, 0x1A, 0x954, 2, 2, 0);
    }
}


struct B_func_803421B4 { u8 unk0; char pad[3]; s32 unk4; char pad2[4]; };
struct A_func_803421B4 { s32 unk0; char pad[0x2C]; struct B_func_803421B4 unk30[1]; char pad2[0x4B0 - 0x30 - 0xC]; };
extern char gameTextLayer0_func_803421B4;
void gameTilemapFillRect_func_803421B4(char *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_803421B4(char *, s32, s32, s32, s32, s32, s32);
void func_80343BB8_func_803421B4(char *, s32, s32, s32, s32, s32, s32);
void func_803420C8_func_803421B4(s32, s32, s32);
void func_803421B4(struct A_func_803421B4 *arg0, s32 arg1, s32 arg2) {
 s32 i; s32 y; s32 v; s32 w;
 y = 0x14;
 for (i = arg1; i < arg2; i++) {
  v = arg0[arg0->unk0].unk30[i].unk0;
  w = arg0[arg0->unk0].unk30[i].unk4;
  if (v != 0xFF) {
   gameTilemapFillRect_func_803421B4(&gameTextLayer0_func_803421B4, 4, y, 0x20, 2, 0xFFFF);
   gameDrawTextOrTiles_func_803421B4(&gameTextLayer0_func_803421B4, 4, y, v + 0x8000, 0, 5, 0);
   func_80343BB8_func_803421B4(&gameTextLayer0_func_803421B4, 0x20, y, w, 4, 1, 0);
  } else {
   gameTilemapFillRect_func_803421B4(&gameTextLayer0_func_803421B4, 4, y, 0x1D, 2, 0xFFFF);
   gameTilemapFillRect_func_803421B4(&gameTextLayer0_func_803421B4, 0x20, y, 4, 2, 0xFFFF);
  }
  y += 2;
 }
 func_803420C8_func_803421B4(arg1, arg2, ((s32*)arg0)[arg0->unk0 + 2]);
}









typedef struct { u8 f0; char pad[0xB]; } Cell_func_8034236C;
typedef struct { s32 f0; s32 f4; s32 f8; char pad[0x30 - 0xC]; Cell_func_8034236C cells[96]; } Obj_func_8034236C;
extern char gameTextLayer0_func_8034236C[];
extern char D_8035665C_func_8034236C[];
extern s32 D_8020C038_func_8034236C;
extern s32 D_80365990_func_8034236C;
extern s32 D_803659B0_func_8034236C;
extern s32 D_803659B4_func_8034236C;
void func_803405D8_func_8034236C(void);
void func_803421B4_func_8034236C(Obj_func_8034236C *, s32, s32);
void func_8033BA70(s32 *, s32, s32);
void func_8033E048_func_8034236C(s32, s32, s32, s32);
u16 func_8033BC20_func_8034236C(s32, s32, s32);
void gameWaitFrames_func_8034236C(s32);
void func_80343D70_func_8034236C(s32);
s32 gamePlaySound_func_8034236C(u32);
void gameTilemapFillRect_func_8034236C(char *, s32, s32, s32, s32, u16);
s32 func_8034236C(Obj_func_8034236C *arg0, s32 arg1) {
    s32 idx;
    s32 v;
    s32 result;
    idx = D_80365990_func_8034236C;
    func_803405D8_func_8034236C();
    func_803421B4_func_8034236C(arg0, D_803659B0_func_8034236C, D_803659B4_func_8034236C);
    func_8033BA70((s32 *)D_8035665C_func_8034236C, idx, 0);
    func_8033E048_func_8034236C(arg0[arg0->f0].cells[arg0->f4].f0, 0x60, 0x40, 0x3F);
    func_8033BC20_func_8034236C(D_8020C038_func_8034236C, 1, 0xA);
    while (1) {
        gameWaitFrames_func_8034236C(1);
        func_80343D70_func_8034236C(0);
        v = func_8033BC20_func_8034236C(D_8020C038_func_8034236C, 0, 0xA);
        if ((v & 0x8000) && ((s32 *)((char *)arg0 + arg0->f0 * 4))[2] != 0) {
            gamePlaySound_func_8034236C(0x1F);
            result = 1;
            arg0->f4 = D_803659B0_func_8034236C + idx;
            break;
        }
        if (v & 0x4000) {
            gamePlaySound_func_8034236C(0xC9);
            result = 0;
            break;
        }
        if (v & 0xF00) {
            gamePlaySound_func_8034236C(0x1F);
            func_8033BA70((s32 *)D_8035665C_func_8034236C, idx, 1);
            if (v & 0x800) {
                if (idx > 0) {
                    idx -= 1;
                } else if (D_803659B0_func_8034236C > 0) {
                    D_803659B0_func_8034236C -= 1;
                }
            } else if (v & 0x400) {
                if (idx < 2) {
                    idx += 1;
                    if (arg0[arg0->f0].cells[D_803659B0_func_8034236C + idx].f0 == 0xFF) {
                        idx -= 1;
                    }
                } else if (D_803659B4_func_8034236C < ((s32 *)((char *)arg0 + arg0->f0 * 4))[2]) {
                    D_803659B0_func_8034236C += 1;
                }
            }
            arg0->f4 = D_803659B0_func_8034236C + idx;
            D_803659B4_func_8034236C = D_803659B0_func_8034236C + 3;
            func_803421B4_func_8034236C(arg0, D_803659B0_func_8034236C, D_803659B4_func_8034236C);
            func_8033E048_func_8034236C(arg0[arg0->f0].cells[arg0->f4].f0, 0x60, 0x40, 0x3F);
            func_8033BA70((s32 *)D_8035665C_func_8034236C, idx, 0);
        }
        if ((v & 0xF) && ((s32 *)((char *)arg0 + arg0->f0 * 4))[2] != 0) {
            result = 2;
            break;
        }
    }
    gameTilemapFillRect_func_8034236C(gameTextLayer0_func_8034236C, 0x22, 0x12, 2, 2, 0xFFFF);
    gameTilemapFillRect_func_8034236C(gameTextLayer0_func_8034236C, 0x22, 0x1A, 2, 2, 0xFFFF);
    func_8033BA70((s32 *)D_8035665C_func_8034236C, idx, 1);
    D_80365990_func_8034236C = idx;
    return result;
}

       
extern char gameTextLayer0_func_803426E0[];
extern char D_80356670_func_803426E0[];
extern char D_80356A18_func_803426E0[];
extern char D_80356A2C_func_803426E0[];
extern char D_80356A40_func_803426E0[];
extern char D_80356A54_func_803426E0[];
extern char D_80356A68_func_803426E0[];
extern char D_80356A7C_func_803426E0[];
extern char D_80356A90_func_803426E0[];
extern s32 gamePadPressed_func_803426E0;
extern s32 gamePad2Pressed_func_803426E0;
extern s32 D_8020C038_func_803426E0;
void gameWaitFrames_func_803426E0(s32);
void gamePlaySound_func_803426E0(s32);
void gameTilemapFillRect_func_803426E0(char *, s32, s32, s32, s32, s32);
void gameDrawGlyphStream_func_803426E0(char *, s32, s32, char *);
void func_8033BA70_func_803426E0(char *, s32, s32);
void func_803405D8_func_803426E0(void);
void func_80343D70_func_803426E0(s32);
void func_803443C0_func_803426E0(s32);
s32 func_803426E0(volatile s32 arg0, s32 *arg1) {
    s32 v;
    s32 input;
    gameTilemapFillRect_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x12, 0xC, 8, 0xFFFF);
    func_803443C0_func_803426E0(1);
    switch (arg0) {
    case 0:
        gameDrawGlyphStream_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x14, D_80356A18_func_803426E0);
        gameDrawGlyphStream_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x16, D_80356A2C_func_803426E0);
        break;
    case 1:
        gameDrawGlyphStream_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x14, D_80356A40_func_803426E0);
        gameDrawGlyphStream_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x16, D_80356A54_func_803426E0);
        break;
    case 2:
        gameDrawGlyphStream_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x14, D_80356A68_func_803426E0);
        gameDrawGlyphStream_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x16, D_80356A7C_func_803426E0);
        gameDrawGlyphStream_func_803426E0(gameTextLayer0_func_803426E0, 0x1E, 0x18, D_80356A90_func_803426E0);
        break;
    }
    func_803405D8_func_803426E0();
    func_8033BA70_func_803426E0(D_80356670_func_803426E0, *arg1, 0);
    while (1) {
        gameWaitFrames_func_803426E0(1);
        func_80343D70_func_803426E0(0);
        if (D_8020C038_func_803426E0 == 0) {
            input = gamePadPressed_func_803426E0;
        } else {
            input = gamePad2Pressed_func_803426E0;
        }
        if (input & 0x8000) {
            gamePlaySound_func_803426E0(0x1F);
            v = *arg1 + 1;
            if (arg0 != 2 && v >= 2) {
                v = 0;
            }
            break;
        }
        if (input & 0x4000) {
            gamePlaySound_func_803426E0(0xC9);
            v = 0;
            break;
        }
        if (input & 0xC00) {
            gamePlaySound_func_803426E0(0x1F);
            func_8033BA70_func_803426E0(D_80356670_func_803426E0, *arg1, 1);
            if (input & 0x800) {
                *arg1 = *arg1 - 1;
                if (*arg1 < 0) {
                    *arg1 = 0;
                }
            } else if (arg0 == 2) {
                *arg1 = *arg1 + 1;
                if (*arg1 >= 3) {
                    *arg1 = 2;
                }
            } else {
                *arg1 = *arg1 + 1;
                if (*arg1 >= 2) {
                    *arg1 = 1;
                }
            }
            func_8033BA70_func_803426E0(D_80356670_func_803426E0, *arg1, 0);
        }
    }
    func_8033BA70_func_803426E0(D_80356670_func_803426E0, *arg1, 1);
    gameTilemapFillRect_func_803426E0(gameTextLayer0_func_803426E0, 0x1A, 0x12, 0xC, 8, 0xFFFF);
    gameWaitFrames_func_803426E0(1);
    func_80343D70_func_803426E0(0);
    func_803443C0_func_803426E0(0);
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803429D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_80342D28.s")









extern s32 gamePadPressed_func_803430D0;
extern s32 gamePad2Pressed_func_803430D0;
extern s32 D_8020C038_func_803430D0;
extern s32 D_8035665C_func_803430D0;
void gameWaitFrames_func_803430D0(s32);
void gamePlaySound_func_803430D0(s32);
void func_8033BA70_func_803430D0(s32 *, s32, s32);
void func_80343D70_func_803430D0(s32);
s32 func_803430D0(void) {
    s32 v;
    s32 ret;
    func_8033BA70_func_803430D0(&D_8035665C_func_803430D0, 0, 0);
    while (1) {
        gameWaitFrames_func_803430D0(1);
        func_80343D70_func_803430D0(0);
        if (D_8020C038_func_803430D0 == 0) {
            v = gamePadPressed_func_803430D0;
        } else {
            v = gamePad2Pressed_func_803430D0;
        }
        if (v & 0x8000) {
            gamePlaySound_func_803430D0(0x1F);
            ret = 1;
            break;
        }
        if (v & 0x4000) {
            gamePlaySound_func_803430D0(0xC9);
            ret = 0;
            break;
        }
        if (v & 0xF) {
            ret = 2;
            break;
        }
    }
    func_8033BA70_func_803430D0(&D_8035665C_func_803430D0, 0, 1);
    return ret;
}



typedef struct { u16 f; char pad[16]; } E1_func_803431A8;
typedef struct { E1_func_803431A8 e[100]; } P1_func_803431A8;
typedef struct { u16 f; char pad[12]; } E2_func_803431A8;
typedef struct { E2_func_803431A8 e[100]; } P2_func_803431A8;
typedef struct { char pad[0x424E]; P1_func_803431A8 p1[4]; } Big1_func_803431A8;
typedef struct { char pad[0x505E]; P2_func_803431A8 p2[4]; } Big2_func_803431A8;
extern Big1_func_803431A8 D_8020FE80_func_803431A8;
extern s32 D_8020C038_func_803431A8;
s32 func_803431A8(s32 a0)
{
    s32 i;
    for (i = 0; i < 100; i++) {
        if (D_8020FE80_func_803431A8.p1[D_8020C038_func_803431A8].e[i].f == a0) {
            return 1;
        }
    }
    for (i = 0; i < 100; i++) {
        if (((Big2_func_803431A8 *)&D_8020FE80_func_803431A8)->p2[D_8020C038_func_803431A8].e[i].f == a0) {
            return 1;
        }
    }
    return 0;
}




typedef struct { u16 unk0; char pad[16]; } Entry_func_80343290;
typedef struct { char pad[0x424E]; Entry_func_80343290 entries[100]; } Big_func_80343290;
extern s32 D_8020C038_func_80343290;
extern char D_8020FE80_func_80343290[];

s32 func_80343290(void) {
    s32 i;
    s32 count;
    count = 0;
    for (i = 0; i < 100; i++) {
        if (((Big_func_80343290 *)(D_8020FE80_func_80343290 + D_8020C038_func_80343290 * 1800))->entries[i].unk0 != 0xFF) count++;
    }
    return count;
}










extern char D_8020FE80_func_8034331C[];
extern s32 D_8020C038_func_8034331C;

s32 func_8034331C(void) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 100; i++) {
        if (*(u16 *)(D_8020FE80_func_8034331C + (D_8020C038_func_8034331C * 0x578) + (i * 0xE) + 0x505E) != 0xFF) {
            count++;
        }
    }
    return count;
}









typedef struct { u16 unk0; u8 pad[16]; } Entry1_func_803433B0;
typedef struct { u16 unk0; u8 pad[12]; } Entry2_func_803433B0;
typedef struct { u8 pad[0x424E]; Entry1_func_803433B0 a[2][100]; Entry2_func_803433B0 b[2][100]; } Big_func_803433B0;
extern Big_func_803433B0 D_8020FE80_func_803433B0;
extern s32 D_8020C038_func_803433B0;
extern s32 D_8035FB48_func_803433B0;
extern s32 D_8035FB4C_func_803433B0;
extern s32 D_8035FB50_func_803433B0;
extern s32 D_8035FB54_func_803433B0;
extern s32 D_8035FB58_func_803433B0;
extern void func_800CB6A0_func_803433B0(s32, u8 *);

void func_803433B0(void) {
    u8 buf[24];
    s32 v;
    s32 i;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 c3;
    s32 c4;
    c4 = 0;
    c3 = 0;
    c2 = 0;
    c1 = 0;
    c0 = 0;
    for (i = 0; i < 100; i++) {
        v = D_8020FE80_func_803433B0.a[D_8020C038_func_803433B0][i].unk0;
        if (v != 0xFF) {
            func_800CB6A0_func_803433B0(v, buf);
            switch (buf[4]) {
            case 0: c0++; break;
            case 1: c1++; break;
            case 2: c2++; break;
            case 3: c3++; break;
            default: c4++; break;
            }
        }
    }
    for (i = 0; i < 100; i++) {
        v = D_8020FE80_func_803433B0.b[D_8020C038_func_803433B0][i].unk0;
        if (v != 0xFF) {
            func_800CB6A0_func_803433B0(v, buf);
            switch (buf[4]) {
            case 0: c0++; break;
            case 1: c1++; break;
            case 2: c2++; break;
            case 3: c3++; break;
            default: c4++; break;
            }
        }
    }
    D_8035FB48_func_803433B0 = c0;
    D_8035FB4C_func_803433B0 = c1;
    D_8035FB50_func_803433B0 = c2;
    D_8035FB54_func_803433B0 = c3;
    D_8035FB58_func_803433B0 = c4;
}




extern s32 D_8020C038_func_8034358C;
struct A_func_8034358C { u16 f; u8 pad[0x10]; };
struct B_func_8034358C { u16 f0; u8 pad1[0xC]; u16 f1; u8 pad2[0xC]; u16 f2; u8 pad3[0xC]; u16 f3; u8 pad4[0xC]; };
struct Big_func_8034358C { u8 pad[0x424E]; struct A_func_8034358C a[2][100]; struct B_func_8034358C b[2][25]; };
extern struct Big_func_8034358C D_8020FE80_func_8034358C;
s32 func_8034358C(void) {
    s32 count;
    s32 i;
    count = 0;
    for (i = 0; i < 100; i++) {
        if (D_8020FE80_func_8034358C.a[D_8020C038_func_8034358C][i].f == 0x92) {
            count++;
        }
    }
    i = 0;
    while (1) {
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f0 == 0x92) count++;
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f1 == 0x92) count++;
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f2 == 0x92) count++;
        if (D_8020FE80_func_8034358C.b[D_8020C038_func_8034358C][i].f3 == 0x92) count++;
        i++;
        if (i >= 25) {
            break;
        }
    }
    return count;
}


typedef struct { u16 f0; u16 f2; u16 f[6]; u16 f10; } Item_func_80343664;
typedef struct { u16 f0; u16 f[6]; } Item2_func_80343664;
typedef struct { u8 ids[4]; char pad[2]; } Sub_func_80343664;
typedef struct {
    char pad0[0x11D4];
    u16 arr[2][6];
    u16 money[2];
    char pad1[0x3F8E - 0x11F0];
    Sub_func_80343664 sub[2][11];
    char pad2[0x424E - 0x3F8E - 0x84];
    Item_func_80343664 items[2][100];
    Item2_func_80343664 items2[2][100];
} Big_func_80343664;
extern s32 D_8020C038_func_80343664;
extern Big_func_80343664 D_8020FE80_func_80343664;
extern s32 D_8035FB40_func_80343664;
extern s32 D_8035FB44_func_80343664;
extern s32 D_8035FB5C_func_80343664;
extern s32 D_803659A4_func_80343664;
extern s32 D_803659A8_func_80343664;
extern s32 D_803659C8_func_80343664;
extern void gameUpdateStateChecksum_func_80343664(Big_func_80343664 *);
extern void func_803412E4_func_80343664(void);
extern s32 func_80343290_func_80343664(void);
extern s32 func_8034331C_func_80343664(void);
extern s32 func_8034358C_func_80343664(void);
extern s32 func_803438E4_func_80343664(u8);
extern s32 func_80343944_func_80343664(u8);
s32 func_80343664(u8 arg0, s32 arg1) {
    s32 pad[2];
    s32 flag;
    s32 v;
    s32 k;
    flag = 0;
    if (arg0 < 0x64) {
        v = func_803438E4_func_80343664(arg0);
    } else {
        flag = 1;
        v = func_80343944_func_80343664(arg0);
    }
    if (v == -1) {
        return 0;
    }
    if (flag == 0) {
        D_8020FE80_func_80343664.items[D_8020C038_func_80343664][v].f0 = arg0;
        D_8020FE80_func_80343664.items[D_8020C038_func_80343664][v].f2 = 0;
        for (k = 0; k < 6; k++) {
            D_8020FE80_func_80343664.items[D_8020C038_func_80343664][v].f[k] = D_8020FE80_func_80343664.arr[D_8020C038_func_80343664][k];
        }
    } else {
        D_8020FE80_func_80343664.items2[D_8020C038_func_80343664][v].f0 = arg0;
        for (k = 0; k < 6; k++) {
            D_8020FE80_func_80343664.items2[D_8020C038_func_80343664][v].f[k] = D_8020FE80_func_80343664.arr[D_8020C038_func_80343664][k];
        }
    }
    D_8020FE80_func_80343664.money[D_8020C038_func_80343664] -= arg1;
    D_8035FB40_func_80343664 = func_80343290_func_80343664();
    D_8035FB44_func_80343664 = func_8034331C_func_80343664();
    D_8035FB5C_func_80343664 = func_8034358C_func_80343664();
    func_803412E4_func_80343664();
    if (D_803659C8_func_80343664 == 0) {
        D_803659A4_func_80343664++;
        D_803659A8_func_80343664 += arg1;
        if (D_803659A4_func_80343664 >= 2 && D_803659A8_func_80343664 >= 0xBB8 && D_8035FB40_func_80343664 < 0x64) {
            D_803659C8_func_80343664 = 1;
        }
    }
    gameUpdateStateChecksum_func_80343664(&D_8020FE80_func_80343664);
    return 1;
}

       
extern s32 D_8020C038_func_803438E4; extern u8 D_8020FE80_func_803438E4[];
struct Elem_func_803438E4 { u16 x; u8 pad[0x10]; };
struct Big_func_803438E4 { u8 pad[0x424E]; struct Elem_func_803438E4 elems[100]; };
s32 func_803438E4(void) {
    s32 v; s32 i; s32 result;
    result = -1;
    for (i = 0; i < 100; i++) {
        v = ((struct Big_func_803438E4 *)(D_8020FE80_func_803438E4 + D_8020C038_func_803438E4 * 1800))->elems[i].x;
        if (v == 0xFF) { result = i; break; }
    }
    return result;
}



typedef struct { u16 f; char pad[12]; } E_func_80343944;
typedef struct { E_func_80343944 e[100]; } P_func_80343944;
typedef struct { char pad[0x505E]; P_func_80343944 p[4]; } Big_func_80343944;
extern Big_func_80343944 D_8020FE80_func_80343944;
extern s32 D_8020C038_func_80343944;
s32 func_80343944(void)
{
    s32 v;
    s32 i;
    s32 r;
    r = -1;
    for (i = 0; i < 100; i++) {
        v = D_8020FE80_func_80343944.p[D_8020C038_func_80343944].e[i].f;
        if (v == 0xFF) {
            r = i;
            break;
        }
    }
    return r;
}

       
struct Entry_func_803439AC { u8 f0; u8 f1; u8 f2; u8 f3; u8 pad[2]; };
struct Elem18_func_803439AC { u16 f0; u8 pad[16]; };
struct Big_func_803439AC {
    u8 pad0[0x11EC]; u16 unk11EC[2];
    u8 pad1[0x3F8E - 0x11F0]; struct Entry_func_803439AC entries[2][11];
    u8 pad2[0x424E - 0x4012]; struct Elem18_func_803439AC arr[2][100];
};
extern s32 D_8020C038_func_803439AC;
extern struct Big_func_803439AC D_8020FE80_func_803439AC;
extern u16 D_80214966_func_803439AC[2][100][7];
extern s32 D_8035FB40_func_803439AC;
extern s32 D_8035FB44_func_803439AC;
extern s32 D_8035FB5C_func_803439AC;
s32 func_80343290_func_803439AC(void);
s32 func_8034331C_func_803439AC(void);
s32 func_8034358C_func_803439AC(void);
void func_803412E4_func_803439AC(void);
void gameUpdateStateChecksum_func_803439AC(char *);
void func_803439AC(u8 a0, s32 a1, s32 a2) {
    s32 i;
    if (a0 < 100) {
        D_8020FE80_func_803439AC.arr[D_8020C038_func_803439AC][a2].f0 = 0xFF;
        for (i = 0; i < 11; i++) {
            if (D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f0 == a2) D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f0 = 0xFF;
            if (D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f1 == a2) D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f1 = 0xFF;
            if (D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f2 == a2) D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f2 = 0xFF;
            if (D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f3 == a2) D_8020FE80_func_803439AC.entries[D_8020C038_func_803439AC][i].f3 = 0xFF;
        }
    } else {
        D_80214966_func_803439AC[D_8020C038_func_803439AC][a2][0] = 0xFF;
    }
    D_8020FE80_func_803439AC.unk11EC[D_8020C038_func_803439AC] += a1;
    if (D_8020FE80_func_803439AC.unk11EC[D_8020C038_func_803439AC] >= 0x270F) {
        D_8020FE80_func_803439AC.unk11EC[D_8020C038_func_803439AC] = 0x270F;
    }
    D_8035FB40_func_803439AC = func_80343290_func_803439AC();
    D_8035FB44_func_803439AC = func_8034331C_func_803439AC();
    D_8035FB5C_func_803439AC = func_8034358C_func_803439AC();
    func_803412E4_func_803439AC();
    gameUpdateStateChecksum_func_803439AC((char *)&D_8020FE80_func_803439AC);
}


extern s32 D_80356AAC_func_80343BB8[]; extern u16 D_80356AD4_func_80343BB8[];
s16 *gameTilemapSetCell_func_80343BB8(s32 *, s32, s32, u16);
void func_80343BB8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 i; s32 started; s32 digit; u16 val; u16 buf[10];
    started = 0;
    for (i = 0; i < 10; i++) {
        digit = arg3 / D_80356AAC_func_80343BB8[i];
        arg3 = arg3 % D_80356AAC_func_80343BB8[i];
        if (i == 9) started = 1;
        if (digit == 0 && started == 0 && arg5 == 1) buf[i] = 0xFFFC;
        else { started = 1; buf[i] = D_80356AD4_func_80343BB8[digit] + arg6; }
    }
    for (i = 10 - arg4; i < 10; i++) {
        val = buf[i];
        if (val == 0xFFFC) {
            gameTilemapSetCell_func_80343BB8(arg0, arg1, arg2, 0xFFFC);
            gameTilemapSetCell_func_80343BB8(arg0, arg1, arg2 + 1, 0xFFFC);
        } else {
            gameTilemapSetCell_func_80343BB8(arg0, arg1, arg2, val);
            gameTilemapSetCell_func_80343BB8(arg0, arg1, arg2 + 1, val + 0x40);
        }
        arg1++;
    }
}

 extern char D_8035A900_func_80343D70; extern char D_8035A910_func_80343D70;
void func_80343FD8_func_80343D70(char*);
void func_80344118_func_80343D70(char*);
void func_8033B754_func_80343D70(s32);
void func_80343D70(s32 a)
{
    func_80343FD8_func_80343D70(&D_8035A900_func_80343D70);
    func_80344118_func_80343D70(&D_8035A910_func_80343D70);
    func_8033B754_func_80343D70(a);
}

       
typedef struct { s32 unk0; s16 unk4; s16 unk6; char pad[12]; } Ent_func_80343DAC;
extern Ent_func_80343DAC D_8035A800_func_80343DAC[];
extern void func_80343E08_func_80343DAC(s32, s32);
extern void func_8033B734_func_80343DAC(s32);
void func_80343DAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    D_8035A800_func_80343DAC[arg0].unk0 = arg1;
    D_8035A800_func_80343DAC[arg0].unk4 = arg2;
    D_8035A800_func_80343DAC[arg0].unk6 = arg3;
    func_80343E08_func_80343DAC(arg0, arg4);
    if (arg5 != 0) { func_8033B734_func_80343DAC(arg1); }
}




typedef struct { s32 unk0; s16 unk4; s16 unk6; s32 unk8; s32 unkC; void *unk10; } Entry_func_80343E08;
typedef struct { s32 unk0; s16 *unk4; } Arg_func_80343E08;
extern Entry_func_80343E08 D_8035A800_func_80343E08[];
extern void func_8033B734_func_80343E08(s32);

extern void func_8033B6C4_func_80343E08(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80343E08(s32 arg0, Arg_func_80343E08 *arg1) {
    s16 *ptr;
    D_8035A800_func_80343E08[arg0].unk8 = 0;
    D_8035A800_func_80343E08[arg0].unk10 = arg1;
    ptr = arg1->unk4;
    D_8035A800_func_80343E08[arg0].unkC = arg1->unk0;
    if (ptr == 0) {
        func_8033B734_func_80343E08(D_8035A800_func_80343E08[arg0].unk0);
    } else {
        func_8033B6C4_func_80343E08(D_8035A800_func_80343E08[arg0].unk0, (s16)(ptr[0] + D_8035A800_func_80343E08[arg0].unk4),
                      (s16)(ptr[1] + D_8035A800_func_80343E08[arg0].unk6), ptr[2], ptr[3], ptr[4],
                      ptr[5], ptr[6], ptr[7], ptr[8], ptr[9]);
    }
}

       
typedef struct { s32 unk0; s16 *unk4; } Item_func_80343ECC;
typedef struct { s32 unk0; s16 unk4; s16 unk6; s32 unk8; s32 unkC; Item_func_80343ECC *unk10; } Entry_func_80343ECC;
extern Entry_func_80343ECC D_8035A800_func_80343ECC[];
extern void func_8033B734_func_80343ECC(s32);
extern void func_8033B6C4_func_80343ECC(s32, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
s32 func_80343ECC(s32 arg0){Item_func_80343ECC *item; s16 *ptr; s32 idx;
idx=D_8035A800_func_80343ECC[arg0].unk8;
if(D_8035A800_func_80343ECC[arg0].unkC==0){D_8035A800_func_80343ECC[arg0].unk8++; item=&D_8035A800_func_80343ECC[arg0].unk10[idx]; D_8035A800_func_80343ECC[arg0].unkC=item->unk0; if(D_8035A800_func_80343ECC[arg0].unkC==0xFFFF) return 1;}else{D_8035A800_func_80343ECC[arg0].unkC--; item=&D_8035A800_func_80343ECC[arg0].unk10[idx];}
ptr=item->unk4; if(ptr==0){func_8033B734_func_80343ECC(D_8035A800_func_80343ECC[arg0].unk0); return 0;}
func_8033B6C4_func_80343ECC(D_8035A800_func_80343ECC[arg0].unk0, ptr[0]+D_8035A800_func_80343ECC[arg0].unk4, ptr[1]+D_8035A800_func_80343ECC[arg0].unk6, ptr[2],ptr[3],ptr[4],ptr[5],ptr[6],ptr[7],ptr[8],ptr[9]); return 0;}


typedef struct { s32 state; s32 f4; s32 f8; s32 fC; } S_func_80343FD8;
typedef struct { s32 a; s32 b; } E_func_80343FD8;
extern E_func_80343FD8 D_80356888_func_80343FD8[];
extern s32 gameRand_func_80343FD8(void);
extern void func_80343DAC_func_80343FD8(s32, s32, s32, s32, s32, s32);
extern s32 func_80343ECC_func_80343FD8(s32);
extern void func_80343E08_func_80343FD8(s32, s32);
void func_80343FD8(S_func_80343FD8 *a0)
{
    s32 r;
    switch (a0->state) {
    case 0:
        r = gameRand_func_80343FD8() % 2;
        a0->f4 = r;
        a0->fC = D_80356888_func_80343FD8[r].b;
        a0->f8 = D_80356888_func_80343FD8[r].a;
        func_80343DAC_func_80343FD8(0, 0x32, 0x30, 0x30, a0->fC, 0);
        a0->state++;
        break;
    case 1:
        if (a0->f8 == 0) {
            if (func_80343ECC_func_80343FD8(0) != 0) {
                a0->state++;
            }
        } else {
            a0->f8--;
        }
        break;
    case 2:
        r = gameRand_func_80343FD8() % 2;
        a0->f4 = r;
        a0->fC = D_80356888_func_80343FD8[r].b;
        a0->f8 = D_80356888_func_80343FD8[r].a;
        func_80343E08_func_80343FD8(0, a0->fC);
        a0->state--;
        break;
    }
}



typedef struct { s32 f0; s32 f4; s32 f8; s32 *fC; } S_func_80344118;
extern s32 D_803567D8_func_80344118;
void func_80343DAC_func_80344118(s32, s32, s32, s32, s32 *, s32);
s32 func_80343ECC_func_80344118(s32);
void func_80343E08_func_80344118(s32, s32 *);
void func_80344118(S_func_80344118 *arg0) {
    switch (arg0->f0) {
    case 0:
        arg0->f4 = 0;
        arg0->fC = &D_803567D8_func_80344118;
        arg0->f8 = 0;
        func_80343DAC_func_80344118(1, 0x33, 0x40, 0x40, &D_803567D8_func_80344118, 0);
        arg0->f0++;
        break;
    case 1:
        if (arg0->f4 != 0) arg0->f0++;
        break;
    case 2:
        if (arg0->f4 != 0) {
            if (func_80343ECC_func_80344118(1) != 0) func_80343E08_func_80344118(1, arg0->fC);
        } else if (func_80343ECC_func_80344118(1) != 0) arg0->f0++;
        break;
    case 3:
        func_80343E08_func_80344118(1, arg0->fC);
        arg0->f0 = 1;
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_80344220.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803442F0.s")










extern char D_8016B170_func_803443C0[];
extern char D_8035A7B8_func_803443C0[];
extern char D_80356AE8_func_803443C0[];
extern void func_803442F0_func_803443C0(char *, s32, s32, s32, s32, char *);
void func_803443C0(s32 arg0) {
    if (arg0 == 0) {
        func_803442F0_func_803443C0(D_8016B170_func_803443C0, 0xD, 9, 6, 4, D_8035A7B8_func_803443C0);
    } else {
        func_803442F0_func_803443C0(D_8016B170_func_803443C0, 0xE, 9, 5, 4, D_80356AE8_func_803443C0);
    }
}

       
typedef struct { s32 unk0; s32 unk4; } Pair_func_8034443C;
extern s32 gamePadPressed_func_8034443C;
extern s32 gameTextLayer0_func_8034443C;
extern s32 D_802082A4_func_8034443C;
extern s32 D_8020AE9C_func_8034443C;
extern char D_8020FE80_func_8034443C[];
extern s32 D_8020FED4_func_8034443C;
extern Pair_func_8034443C *D_80357458_func_8034443C[];
extern s32 D_8035FAD8_func_8034443C;
extern s32 D_8035FAE0_func_8034443C;
extern s32 D_8035FB14_func_8034443C;
extern void gameWaitFrames_func_8034443C(s32);
extern void gameFadeInBlocking_func_8034443C(s32, s32);
extern void gameFadeOutBlocking_func_8034443C(s32);
extern void func_800A0374_func_8034443C(s32);
extern void gameUpdateStateChecksum_func_8034443C(char *);
extern void gameStopSequence_func_8034443C(void);
extern void gameLoadSoundBank_func_8034443C(s32, s32);
extern void gamePlaySound_func_8034443C(s32);
extern void func_800ACA94_func_8034443C(void);
extern void gameDrawTextOrTiles_func_8034443C(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8031EE1C_func_8034443C(s32, s32);
extern void func_8034473C_func_8034443C(void);
extern void func_80344884_func_8034443C(void);
void func_8034443C(void) {
    s32 pad[3];
    s32 saved;
    s32 prev;
    s32 v;
    saved = *(s32 *)(D_8020FE80_func_8034443C + 0x54);
    *(s32 *)(D_8020FE80_func_8034443C + 0x54) = 0;
    gameUpdateStateChecksum_func_8034443C(D_8020FE80_func_8034443C);
    D_8035FAD8_func_8034443C = 0;
    D_8035FAE0_func_8034443C = 0;
    D_8035FB14_func_8034443C = 0;
    prev = 0xFF;
    D_8020AE9C_func_8034443C = 0;
    gameStopSequence_func_8034443C();
    gameFadeOutBlocking_func_8034443C(0xC);
    D_802082A4_func_8034443C = 0;
    func_800A0374_func_8034443C(7);
    gameDrawTextOrTiles_func_8034443C(&gameTextLayer0_func_8034443C, 0xC, 0xF, 0x8081, 0, 0, 0);
    gameDrawTextOrTiles_func_8034443C(&gameTextLayer0_func_8034443C, 0x12, 0xF, 0x8050, 0, 0, 0);
    gameDrawTextOrTiles_func_8034443C(&gameTextLayer0_func_8034443C, 0xF, 0x11, 0x8043, 0, 0, 0);
    gameDrawTextOrTiles_func_8034443C(&gameTextLayer0_func_8034443C, 0x11, 0x15, 0x8081, 0, 0, 0);
    gameDrawTextOrTiles_func_8034443C(&gameTextLayer0_func_8034443C, 9, 0x19, 0x8085, 0, 0, 0);
    gameDrawTextOrTiles_func_8034443C(&gameTextLayer0_func_8034443C, 0x16, 0x19, 0x8000, 0, 0, 0);
    func_8031EE1C_func_8034443C(D_8035FAD8_func_8034443C + 0x11, 0);
    func_8034473C_func_8034443C();
    func_80344884_func_8034443C();
    D_802082A4_func_8034443C = 1;
    gameFadeInBlocking_func_8034443C(1, 0xC);
    do {
        gameWaitFrames_func_8034443C(1);
        func_8034473C_func_8034443C();
        func_80344884_func_8034443C();
        if (gamePadPressed_func_8034443C & 0x0C000C00) {
            gamePlaySound_func_8034443C(0x1F);
            D_8035FAD8_func_8034443C ^= 1;
            func_8031EE1C_func_8034443C((D_8035FAD8_func_8034443C ^ 1) + 0x11, 1);
            func_8031EE1C_func_8034443C(D_8035FAD8_func_8034443C + 0x11, 0);
        }
        if (gamePadPressed_func_8034443C & 0x80008000) {
            Pair_func_8034443C *p;
            p = D_80357458_func_8034443C[D_8035FAE0_func_8034443C];
            if (prev != p[D_8035FB14_func_8034443C].unk0) {
                prev = p[D_8035FB14_func_8034443C].unk0;
                if (D_8035FAE0_func_8034443C == 0x13 || D_8035FAE0_func_8034443C == 0x14) {
                    gameLoadSoundBank_func_8034443C(1, prev & 0xFF);
                } else {
                    gameLoadSoundBank_func_8034443C(2, prev & 0xFF);
                }
            }
            {
                s32 a;
                if (D_8035FAE0_func_8034443C == 0x13 || D_8035FAE0_func_8034443C == 0x14) {
                    a = D_8035FB14_func_8034443C + 0x20;
                } else {
                    a = p[D_8035FB14_func_8034443C].unk4 + 0x41;
                }
                gamePlaySound_func_8034443C(a);
            }
        }
    } while (!(gamePadPressed_func_8034443C & 0x40004000));
    gamePlaySound_func_8034443C(0xC9);
    func_800ACA94_func_8034443C();
    D_8020FED4_func_8034443C = saved;
}

       
extern s32 D_8035FAD8_func_8034473C;
extern s32 gamePadPressed_func_8034473C;
extern s32 D_8035FAE0_func_8034473C;
extern s32 D_8035FB14_func_8034473C;
extern volatile s32 D_8020FE80_func_8034473C[];
extern s32 gameTextLayer0_func_8034473C;
extern s32 D_80357B58_func_8034473C[];
void gamePlaySound_func_8034473C(s32);
void gameUpdateStateChecksum_func_8034473C(volatile s32 *);
void gameTilemapFillRect_func_8034473C(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_8034473C(s32 *, s32, s32, s32, s32, s32, s32);
void func_8034473C(void) {
    if (D_8035FAD8_func_8034473C == 0 && (gamePadPressed_func_8034473C & 0x03000300)) {
        gamePlaySound_func_8034473C(0x1F);
        if (gamePadPressed_func_8034473C & 0x02000200) {
            if (--D_8035FAE0_func_8034473C < 0) D_8035FAE0_func_8034473C = 20;
        } else {
            if (++D_8035FAE0_func_8034473C >= 21) D_8035FAE0_func_8034473C = 0;
        }
        D_8035FB14_func_8034473C = 0;
        if (D_8035FAE0_func_8034473C >= 0 && D_8035FAE0_func_8034473C < 9) D_8020FE80_func_8034473C[0x15] = 0;
        else D_8020FE80_func_8034473C[0x15] = 1;
        gameUpdateStateChecksum_func_8034473C(D_8020FE80_func_8034473C);
    }
    gameTilemapFillRect_func_8034473C(&gameTextLayer0_func_8034473C, 12, 19, 18, 2, 0xFFFF);
    gameDrawTextOrTiles_func_8034473C(&gameTextLayer0_func_8034473C, 12, 19, D_80357B58_func_8034473C[D_8035FAE0_func_8034473C], 0, 0, 0);
}



extern s32 D_8035FAD8_func_80344884;
extern s32 gamePadPressed_func_80344884;
extern s32 D_8035FB14_func_80344884;
extern s32 D_8035FAE0_func_80344884;
extern s32 D_80357D4C_func_80344884[];
void gamePlaySound_func_80344884(s32);
void func_80344F24_func_80344884(s32, s32, s32, s32);
void func_80344884(void) {
    if (D_8035FAD8_func_80344884 == 1 && (gamePadPressed_func_80344884 & 0x03000300)) {
        gamePlaySound_func_80344884(0x1F);
        if (gamePadPressed_func_80344884 & 0x02000200) {
            if (--D_8035FB14_func_80344884 < 0) D_8035FB14_func_80344884 = D_80357D4C_func_80344884[D_8035FAE0_func_80344884];
        } else {
            if (++D_8035FB14_func_80344884 > D_80357D4C_func_80344884[D_8035FAE0_func_80344884]) D_8035FB14_func_80344884 = 0;
        }
    }
    func_80344F24_func_80344884(0x12, 0x17, 2, D_8035FB14_func_80344884);
}


extern s32 D_8035FB14_func_80344978;
extern s32 D_802082A4_func_80344978;
extern s32 gameTextLayer0_func_80344978;
extern s32 gamePadPressed_func_80344978;
extern s32 D_80357DA0_func_80344978[];
extern void gameStopSequence_func_80344978(void);
extern void gameFadeOutBlocking_func_80344978(s32);
extern void func_800A0374_func_80344978(s32);
extern void gameDrawTextOrTiles_func_80344978(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80344B44_func_80344978(void);
extern void func_8031EE1C_func_80344978(s32, s32);
extern void gameFadeInBlocking_func_80344978(s32, s32);
extern void gameWaitFrames_func_80344978(s32);
extern void gamePlaySound_func_80344978(s32);
extern void func_800ACA94_func_80344978(void);

void func_80344978(void) {
    D_8035FB14_func_80344978 = 0;
    gameStopSequence_func_80344978();
    gameFadeOutBlocking_func_80344978(0xC);
    D_802082A4_func_80344978 = 0;
    func_800A0374_func_80344978(7);
    gameDrawTextOrTiles_func_80344978(&gameTextLayer0_func_80344978, 0xA, 0xF, 0x8082, 0, 0, 0);
    gameDrawTextOrTiles_func_80344978(&gameTextLayer0_func_80344978, 0x14, 0xF, 0x8050, 0, 0, 0);
    gameDrawTextOrTiles_func_80344978(&gameTextLayer0_func_80344978, 0xF, 0x13, 0x8082, 0, 0, 0);
    gameDrawTextOrTiles_func_80344978(&gameTextLayer0_func_80344978, 0xD, 0x15, 0x8068, 0, 0, 0);
    gameDrawTextOrTiles_func_80344978(&gameTextLayer0_func_80344978, 9, 0x19, 0x8085, 0, 0, 0);
    gameDrawTextOrTiles_func_80344978(&gameTextLayer0_func_80344978, 0x16, 0x19, 0x8000, 0, 0, 0);
    func_80344B44_func_80344978();
    func_8031EE1C_func_80344978(0x13, 0);
    D_802082A4_func_80344978 = 1;
    gameFadeInBlocking_func_80344978(1, 0xC);
    while (1) {
        gameWaitFrames_func_80344978(1);
        func_80344B44_func_80344978();
        if (gamePadPressed_func_80344978 & 0x80008000) {
            gamePlaySound_func_80344978(D_80357DA0_func_80344978[D_8035FB14_func_80344978]);
        }
        if (gamePadPressed_func_80344978 & 0x40004000) {
            break;
        }
    }
    gamePlaySound_func_80344978(0xC9);
    func_800ACA94_func_80344978();
}


extern s32 gamePadPressed_func_80344B44; extern s32 D_8035FB14_func_80344B44;
void func_80344F24_func_80344B44(s32,s32,s32,s32);
void func_80344B44(void)
{
    if (gamePadPressed_func_80344B44 & 0x03000300) {
        if (gamePadPressed_func_80344B44 & 0x02000200) {
            D_8035FB14_func_80344B44--;
            if (D_8035FB14_func_80344B44 < 0) D_8035FB14_func_80344B44 = 0x65;
        } else {
            D_8035FB14_func_80344B44++;
            if (D_8035FB14_func_80344B44 >= 0x66) D_8035FB14_func_80344B44 = 0;
        }
    }
    func_80344F24_func_80344B44(0x16, 0x15, 3, D_8035FB14_func_80344B44);
}


extern s32 D_8035FB14_func_80344BE4;
extern s32 D_802082A4_func_80344BE4;
extern s32 gameTextLayer0_func_80344BE4;
extern s32 gamePadPressed_func_80344BE4;
extern s32 D_80357C7C_func_80344BE4[];
void gameStopSequence_func_80344BE4(void);
void gameFadeOutBlocking_func_80344BE4(s32);
void func_800A0374_func_80344BE4(s32);
void gameDrawTextOrTiles_func_80344BE4(s32 *, s32, s32, s32, s32, s32, s32);
void func_80344E2C_func_80344BE4(void);
void func_8031EE1C_func_80344BE4(s32, s32);
void gameFadeInBlocking_func_80344BE4(s32, s32);
void gameWaitFrames_func_80344BE4(s32);
s32 gameGetSequenceState(void);
void gameLoadSequence_func_80344BE4(s32);
void gameStartLoadedSequence_func_80344BE4(void);
void gamePlaySound_func_80344BE4(s32);
void func_80344BE4(void) {
    D_8035FB14_func_80344BE4 = 0;
    gameStopSequence_func_80344BE4();
    gameFadeOutBlocking_func_80344BE4(0xC);
    D_802082A4_func_80344BE4 = 0;
    func_800A0374_func_80344BE4(7);
    gameDrawTextOrTiles_func_80344BE4(&gameTextLayer0_func_80344BE4, 9, 0xF, 0x8083, 0, 0, 0);
    gameDrawTextOrTiles_func_80344BE4(&gameTextLayer0_func_80344BE4, 0x15, 0xF, 0x8050, 0, 0, 0);
    gameDrawTextOrTiles_func_80344BE4(&gameTextLayer0_func_80344BE4, 0xE, 0x13, 0x8083, 0, 0, 0);
    gameDrawTextOrTiles_func_80344BE4(&gameTextLayer0_func_80344BE4, 9, 0x19, 0x8085, 0, 0, 0);
    gameDrawTextOrTiles_func_80344BE4(&gameTextLayer0_func_80344BE4, 0x16, 0x19, 0x8000, 0, 0, 0);
    func_80344E2C_func_80344BE4();
    func_8031EE1C_func_80344BE4(0x14, 0);
    D_802082A4_func_80344BE4 = 1;
    gameFadeInBlocking_func_80344BE4(1, 0xC);
    while (1) {
        gameWaitFrames_func_80344BE4(1);
        func_80344E2C_func_80344BE4();
        if (gamePadPressed_func_80344BE4 & 0x80008000) {
            if (gameGetSequenceState()) {
                gameStopSequence_func_80344BE4();
                while (gameGetSequenceState()) {
                }
                gameDrawTextOrTiles_func_80344BE4(&gameTextLayer0_func_80344BE4, 9, 0x19, 0x8085, 0, 0, 0);
            } else {
                gameLoadSequence_func_80344BE4(D_80357C7C_func_80344BE4[D_8035FB14_func_80344BE4] + 2);
                gameStartLoadedSequence_func_80344BE4();
                gameDrawTextOrTiles_func_80344BE4(&gameTextLayer0_func_80344BE4, 9, 0x19, 0x80A6, 0, 0, 0);
            }
        }
        if (gamePadPressed_func_80344BE4 & 0x40004000) {
            break;
        }
    }
    gamePlaySound_func_80344BE4(0xC9);
    if (gameGetSequenceState()) {
        gameStopSequence_func_80344BE4();
        while (gameGetSequenceState()) {
        }
    }
}









extern s32 gamePadPressed_func_80344E2C;
extern s32 gameTextLayer0_func_80344E2C;
extern s32 D_80357BAC_func_80344E2C[];
extern s32 D_8035FB14_func_80344E2C;
void gamePlaySound_func_80344E2C(s32);
void gameTilemapFillRect_func_80344E2C(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_80344E2C(s32 *, s32, s32, s32, s32, s32, s32);
void func_80344E2C(void) {
    if (gamePadPressed_func_80344E2C & 0x03000300) {
        gamePlaySound_func_80344E2C(0x1F);
        if (gamePadPressed_func_80344E2C & 0x02000200) {
            D_8035FB14_func_80344E2C--;
            if (D_8035FB14_func_80344E2C < 0) {
                D_8035FB14_func_80344E2C = 0x33;
            }
        } else {
            D_8035FB14_func_80344E2C++;
            if (D_8035FB14_func_80344E2C >= 0x34) {
                D_8035FB14_func_80344E2C = 0;
            }
        }
    }
    gameTilemapFillRect_func_80344E2C(&gameTextLayer0_func_80344E2C, 7, 0x15, 0x17, 2, 0xFFFF);
    gameDrawTextOrTiles_func_80344E2C(&gameTextLayer0_func_80344E2C, 7, 0x15, D_80357BAC_func_80344E2C[D_8035FB14_func_80344E2C], 0, 0, 0);
}


extern char gameTextLayer0_func_80344F24[];
extern s32 D_80357B30_func_80344F24[];
extern void gameTilemapFillRect_func_80344F24(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_80344F24(char *, s32, s32, s32, s32, s32, s32);
void func_80344F24(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 x;
    s32 i;
    s32 rem;
    x = a2 * 2 - 2;
    i = 0;
    gameTilemapFillRect_func_80344F24(gameTextLayer0_func_80344F24, a0, a1, x, 2, 0xFFFF);
    while (1) {
        rem = a3 % 10;
        a3 /= 10;
        if (rem == 0 && a3 == 0 && i > 0) {
            break;
        }
        gameDrawTextOrTiles_func_80344F24(gameTextLayer0_func_80344F24, a0 + x, a1, D_80357B30_func_80344F24[rem], 0, 0, 0);
        x -= 2;
        i++;
    }
}

       
extern s32 gamePadPressed_func_8034503C; extern s32 gamePad2Pressed_func_8034503C; extern char gameTextLayer0_func_8034503C[];
extern s32 D_802082A4_func_8034503C; extern s32 D_802082C0_func_8034503C; extern s32 D_8020AAA4_func_8034503C; extern s32 D_8020AAA8_func_8034503C;
extern s32 D_8020ACD0_func_8034503C; extern s32 D_8020ACD4_func_8034503C; extern s32 D_8020ACDC_func_8034503C; extern s32 D_8020ACE0_func_8034503C;
extern s32 D_8020ACE4_func_8034503C; extern s32 D_8020ACE8_func_8034503C; extern s32 D_8020C038_func_8034503C;
extern u16 D_80353834_func_8034503C[]; extern s32 D_803574AC_func_8034503C[]; extern u16 D_803574D8_func_8034503C[];
extern s32 D_8035E12C_func_8034503C; extern s32 D_8035E134_func_8034503C;
void gameWaitFrames_func_8034503C(s32); void func_80098A80_func_8034503C(s32, s32); void gameFadeInBlocking_func_8034503C(s32, s32);
void gameFadeOutBlocking_func_8034503C(s32); void func_8009F9A8_func_8034503C(s32); void gameLoadSequence_func_8034503C(s32);
void gameStartLoadedSequence_func_8034503C(void); void gameStopSequence_func_8034503C(void); void gameClearSpriteQueue_func_8034503C(void);
void gameDrawTextOrTiles_func_8034503C(char *, s32, s32, s32, s32, s32, s32);
void func_8031EFC8_func_8034503C(s32); void func_8031F22C_func_8034503C(s32, s32, s32, s32);
void func_80324688_func_8034503C(void); void func_8033B358_func_8034503C(void);
s32 func_803454F0(s32, s32); s32 func_803462DC_func_8034503C(s32, s32, s32);
void func_8034503C(void) {
    s32 i;
    s32 v;
    D_8035E12C_func_8034503C = D_8020ACD0_func_8034503C;
    D_8035E134_func_8034503C = D_8020ACD4_func_8034503C;
    D_8020AAA4_func_8034503C = D_8020ACE0_func_8034503C;
    D_8020AAA8_func_8034503C = D_8020ACE4_func_8034503C;
    gameStopSequence_func_8034503C();
    gameWaitFrames_func_8034503C(0);
    gameFadeOutBlocking_func_8034503C(0xC);
    gameClearSpriteQueue_func_8034503C();
    func_80098A80_func_8034503C(0, 0);
    gameWaitFrames_func_8034503C(0);
    func_8009F9A8_func_8034503C(7);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0xA, 2, 0x804C, 0, 0, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 2, 3, 0x9CC, 2, 2, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0x24, 3, 0x9CE, 2, 2, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 6, 0x10, D_80353834_func_8034503C[D_803574AC_func_8034503C[D_8035E12C_func_8034503C]], 0, 0, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0x18, 0x10, D_80353834_func_8034503C[D_803574AC_func_8034503C[D_8035E134_func_8034503C]], 0, 0, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 4, 0xE, 0x809D, 0, 0, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0x16, 0xE, 0x809E, 0, 0, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0x1A, 0x12, 0x809D, 0, 0, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0x1E, 0x12, 0x809E, 0, 0, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0xB, 0x14, 0x956, 2, 2, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 0xB, 0x18, 0x954, 2, 2, 0);
    gameDrawTextOrTiles_func_8034503C(gameTextLayer0_func_8034503C, 4, 0x16, D_803574D8_func_8034503C[D_8020ACDC_func_8034503C], 0, 0, 0);
    func_8031EFC8_func_8034503C(3);
    func_8031F22C_func_8034503C(0, D_8035E12C_func_8034503C, 0, 0x8F);
    if (D_8020ACE8_func_8034503C == 2) {
        func_8031F22C_func_8034503C(1, D_8035E134_func_8034503C, 1, 0x11);
    }
    func_803462DC_func_8034503C(0, D_8035E12C_func_8034503C, D_8020AAA4_func_8034503C);
    func_80324688_func_8034503C();
    gameLoadSequence_func_8034503C(0x10);
    gameWaitFrames_func_8034503C(1);
    gameStartLoadedSequence_func_8034503C();
    D_802082A4_func_8034503C = 1;
    gameFadeInBlocking_func_8034503C(1, 0xC);
    func_8033B358_func_8034503C();
    i = 0;
    while (1) {
        gameWaitFrames_func_8034503C(0);
        if (D_8020C038_func_8034503C == 0) {
            v = gamePadPressed_func_8034503C;
        } else {
            v = gamePad2Pressed_func_8034503C;
        }
        v = func_803454F0(D_8020ACE8_func_8034503C, v);
        D_8020ACE8_func_8034503C = v;
        if ((v == 0x80) || (v == 0xFF)) {
            break;
        }
        func_80324688_func_8034503C();
        i = (i + 1) % 20;
        if (i < 0xA) {
            if (D_8020ACE8_func_8034503C == 1) {
                func_803462DC_func_8034503C(1, D_8035E12C_func_8034503C, D_8020AAA4_func_8034503C);
            }
            if (D_8020ACE8_func_8034503C == 2) {
                func_803462DC_func_8034503C(1, D_8035E134_func_8034503C, D_8020AAA8_func_8034503C);
            }
        } else {
            if (D_8020ACE8_func_8034503C == 1) {
                func_803462DC_func_8034503C(0, D_8035E12C_func_8034503C, D_8020AAA4_func_8034503C);
            }
            if (D_8020ACE8_func_8034503C == 2) {
                func_803462DC_func_8034503C(0, D_8035E134_func_8034503C, D_8020AAA8_func_8034503C);
            }
        }
    }
    D_8020ACD0_func_8034503C = D_8035E12C_func_8034503C;
    D_8020ACD4_func_8034503C = D_8035E134_func_8034503C;
    D_8020ACE0_func_8034503C = D_8020AAA4_func_8034503C;
    D_8020ACE4_func_8034503C = D_8020AAA8_func_8034503C;
    gameFadeOutBlocking_func_8034503C(0xC);
    D_802082A4_func_8034503C = D_802082C0_func_8034503C = 0;
    gameClearSpriteQueue_func_8034503C();
    func_80098A80_func_8034503C(0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803454F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_80345BC4.s")


extern s32 gameTextLayer0_func_80346088;
extern s32 D_8020ACDC_func_80346088;
extern u16 D_803574D8_func_80346088[];
void gamePlaySound_func_80346088(s32);
void gameTilemapFillRect_func_80346088(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_80346088(s32 *, s32, s32, s32, s32, s32, s32);
void func_80346088(s32 arg0) {
    gamePlaySound_func_80346088(0x1F);
    gameTilemapFillRect_func_80346088(&gameTextLayer0_func_80346088, 4, 0x16, 0x16, 2, 0xFFFF);
    if (arg0 & 0x800) {
        if (D_8020ACDC_func_80346088 == 0) D_8020ACDC_func_80346088++;
        D_8020ACDC_func_80346088--;
    } else {
        D_8020ACDC_func_80346088++;
        if (D_8020ACDC_func_80346088 == 13) D_8020ACDC_func_80346088--;
    }
    gameDrawTextOrTiles_func_80346088(&gameTextLayer0_func_80346088, 4, 0x16, D_803574D8_func_80346088[D_8020ACDC_func_80346088], 0, 0, 0);
}



extern s32 D_8035E12C_func_80346164;
extern s32 D_8035E134_func_80346164;
extern s32 D_8035E764_func_80346164;
extern s32 gameTextLayer0_func_80346164;
extern s32 D_803574AC_func_80346164[];
extern u16 D_80353834_func_80346164[];
s32 gameRand_func_80346164(void);
void gameTilemapFillRect_func_80346164(void *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_80346164(void *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_80346164(s32, s32, s32, s32);
void func_80346164(s32 arg0) {
    s32 val;
    if (arg0 == 0) {
        val = D_8035E12C_func_80346164;
    } else {
        val = D_8035E134_func_80346164;
    }
    if (val == 8) {
        D_8035E764_func_80346164 = gameRand_func_80346164() % 7;
        if (arg0 == 0) {
            gameTilemapFillRect_func_80346164(&gameTextLayer0_func_80346164, 6, 0x10, 0x10, 2, 0xFFFF);
            gameDrawTextOrTiles_func_80346164(&gameTextLayer0_func_80346164, 6, 0x10, D_80353834_func_80346164[D_803574AC_func_80346164[D_8035E764_func_80346164]], 0, 0, 0);
            func_8031F22C_func_80346164(0, D_8035E764_func_80346164, 0, 0xF);
        } else {
            gameTilemapFillRect_func_80346164(&gameTextLayer0_func_80346164, 0x18, 0x10, 0x10, 2, 0xFFFF);
            gameDrawTextOrTiles_func_80346164(&gameTextLayer0_func_80346164, 0x18, 0x10, D_80353834_func_80346164[D_803574AC_func_80346164[D_8035E764_func_80346164]], 0, 0, 0);
            func_8031F22C_func_80346164(1, D_8035E764_func_80346164, 1, 0x11);
        }
    }
}









extern s32 gameTextLayer0_func_803462DC;
extern s32 D_803574F4_func_803462DC[];
void gameTilemapFillRect_func_803462DC(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_803462DC(s32 *, s32, s32, s32, s32, s32, s32);
void func_803462DC(s32 arg0, s32 arg1, s32 arg2) {
    if (!(arg2 & 0x80)) {
        if (arg0 == 0) {
            if (arg1 < 9) {
                gameDrawTextOrTiles_func_803462DC(&gameTextLayer0_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 0x954, 2, 2, 0);
            }
        } else {
            if (arg1 < 9) {
                gameTilemapFillRect_func_803462DC(&gameTextLayer0_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 2, 2, 0xFFFF);
            }
        }
    } else {
        gameTilemapFillRect_func_803462DC(&gameTextLayer0_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 2, 2, 0xFFFF);
    }
}

       
extern u8 gameTextLayer0_func_803463CC[];
extern s32 D_80357518_func_803463CC[];
extern void gameDrawTextOrTiles_func_803463CC(u8 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_803463CC(u8 *, s32, s32, s32, s32, s32);
void func_803463CC(s32 a0, s32 a1) {
    if (a1 < 9) {
        if (a0 == 0) {
            gameDrawTextOrTiles_func_803463CC(gameTextLayer0_func_803463CC, D_80357518_func_803463CC[a1], 5, 0x954, 2, 2, 0);
        } else {
            gameTilemapFillRect_func_803463CC(gameTextLayer0_func_803463CC, D_80357518_func_803463CC[a1], 5, 2, 2, 0xFFFF);
        }
    } else {
        gameTilemapFillRect_func_803463CC(gameTextLayer0_func_803463CC, D_80357518_func_803463CC[a1], 5, 2, 2, 0xFFFF);
    }
}



extern void func_800CB6A0_func_803464AC(s32, u8 *);
extern s32 func_800BE188_func_803464AC(s32);
void func_803464AC(s32 a0[])
{
    s32 i;
    u8 buf[24];
    for (i = 0; i < 10; i++) {
        a0[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0_func_803464AC(i, buf);
        if (buf[0] > 9) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        if (func_800BE188_func_803464AC(i)) {
            a0[buf[0]]++;
        }
    }
}









void func_800CB6A0_func_80346580(s32, u8 *);
void func_80346580(s32 *arr) {
    s32 i;
    u8 buf[0x18];
    for (i = 0; i < 10; i++) {
        arr[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0_func_80346580(i, buf);
        if (buf[0] >= 10) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        arr[buf[0]]++;
    }
}

       

extern void func_80346580_func_80346644(s32 *);
extern void func_803464AC_func_80346644(s32 *);
s32 func_80346644(s32 a0) {
    f32 f;
    s32 b[11];
    s32 a[11];
    func_80346580_func_80346644(a);
    func_803464AC_func_80346644(b);
    if (b[a0] == 0) {
        f = 0.0f;
    } else {
        f = (f32)((f64)((f32)b[a0] / (f32)a[a0]) * 100.0);
    }
    return (s32)f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803466D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_80346C14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_8034725C.s")



extern s32 gameTextLayer0_func_80347614;
extern s32 D_8035EB08_func_80347614;
extern s32 D_8035EB10_func_80347614;
extern u16 D_80355210_func_80347614[];
extern void gamePlaySound_func_80347614(s32);
extern void func_8033B734_func_80347614(s32);
extern void gameTilemapFillRect_func_80347614(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_80347614(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80332BFC_func_80347614(s32, s32);

void func_80347614(s32 arg0, s32 arg1) {
    if (arg1 & 0xC000) {
        gamePlaySound_func_80347614(0x1F);
        func_8033B734_func_80347614(0x37);
        D_8035EB08_func_80347614 = 1;
        gameTilemapFillRect_func_80347614(&gameTextLayer0_func_80347614, 0, 0, 0x26, 0x10, 0xFFFF);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 4, 3, 0x51E, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 0x22, 3, 0x520, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 2, 4, 0x956, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 2, 0xD, 0x954, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 0x24, 4, 0x956, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 0x24, 0xD, 0x954, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 8, 3, D_80355210_func_80347614[D_8035EB10_func_80347614], 0, 0, 0);
        func_80332BFC_func_80347614(arg0, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 4, 0xE, 0x813A, 0, 0, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803477D8.s")


extern s32 gameTextLayer0_func_80347E40;
extern u16 D_80354CEC_func_80347E40[];
extern u16 D_80354D1C_func_80347E40[];
extern s32 D_8035EAF8_func_80347E40;
extern s32 D_8035EAFC_func_80347E40;
extern s32 D_8035EB00_func_80347E40;
extern s32 D_8035EB04_func_80347E40;
void gameDrawTextOrTiles_func_80347E40(s32 *, s32, s32, s32, s32, s32, s32 *);
void func_8033A140_func_80347E40(s32, s32);
s32 func_8033B49C(s32, s32);
s32 func_80339D50(s32);
s32 func_80339D90(s32, s32);
void func_8031F22C_func_80347E40(s32, s32, s32, s32);
void func_80347E40(s32 arg0, s32 arg1) {
    func_8033A140_func_80347E40(arg0, arg1);
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 3, 0xC, D_80354CEC_func_80347E40[arg1], 0, 0, 0);
    if (func_8033B49C(arg0, arg1) != 0) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 3, 3, 0x6B4, 2, 2, (s32 *)0x9000);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0xF, 0xC, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x13, 0xC, D_80354D1C_func_80347E40[func_80339D50(func_80339D90(arg0, arg1))], 2, 2, 0);
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x15, 0xC, 0x226, 2, 2, 0);
    if (D_8035EAF8_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x17, 0xC, D_8035EAF8_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x19, 0xC, 0x228, 2, 2, 0);
    if (D_8035EAFC_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1B, 0xC, D_8035EAFC_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1D, 0xC, 0x22A, 2, 2, 0);
    if (D_8035EB00_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1F, 0xC, D_8035EB00_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x21, 0xC, 0x22C, 2, 2, 0);
    if (D_8035EB04_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x23, 0xC, D_8035EB04_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
    func_8031F22C_func_80347E40(2, arg1 + 9, 0, 0x87);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_803481B8.s")










extern void func_803308E8_func_8034892C(s32, s32);
void func_8034892C(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0: func_803308E8_func_8034892C(arg1, 0xFF); break;
    case 1: func_803308E8_func_8034892C(0xFF, arg1); break;
    }
}


extern char gameTextLayer0_func_8034897C[];
extern s32 D_8035EBA0_func_8034897C;
extern void gameTilemapFillRect_func_8034897C(char *, s32, s32, s32, s32, s32);
extern void func_8033B734_func_8034897C(s32);
extern void func_8033E048_func_8034897C(s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8034897C(char *, s32, s32, s32, s32, s32, s32);
void func_8034897C(void) {
    s32 var;
    gameTilemapFillRect_func_8034897C(gameTextLayer0_func_8034897C, 6, 0x12, 0x24, 0xE, 0xFFFF);
    func_8033B734_func_8034897C(0x38);
    var = D_8035EBA0_func_8034897C;
    if (var != 0xFF) {
        func_8033E048_func_8034897C(var, 0x18, 0x98, 0x38);
        gameDrawTextOrTiles_func_8034897C(gameTextLayer0_func_8034897C, 0xD, 0x13, D_8035EBA0_func_8034897C + 0x8000, 0, 5, 0);
        var = D_8035EBA0_func_8034897C;
        if (var < 0x65) {
            gameDrawTextOrTiles_func_8034897C(gameTextLayer0_func_8034897C, 0xD, 0x15, var + 0x8000, 0, 9, 0);
        }
    }
}

       
struct Big_func_80348A60 { char pad[0x424E]; struct Entry_func_80348A60 { u16 f; char pad[16]; } a[2][100]; };
struct Sel_func_80348A60 { s32 f[4]; };
extern s32 gameTextLayer0_func_80348A60[];
extern struct Big_func_80348A60 D_8020FE80_func_80348A60;
extern u16 D_80354D1C_func_80348A60[];
extern s32 D_8035EAF8_func_80348A60;
extern s32 D_8035EAFC_func_80348A60;
extern s32 D_8035EB00_func_80348A60;
extern s32 D_8035EB04_func_80348A60;
extern struct Sel_func_80348A60 D_8035EBD0_func_80348A60[];
extern u8 D_8035EC68_func_80348A60[][100];
extern u8 D_8035ED30_func_80348A60[][100];
extern u8 D_8035EE00_func_80348A60[][100];
void gameDrawTextOrTiles_func_80348A60(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D50_func_80348A60(s32);
s32 func_8033A01C(s32, s32, s32);
void func_8033A944_func_80348A60(s32, s32, s32, s32, s32, s32, s32);
void func_80348A60(s32 arg0, s32 arg1) {
    s32 total;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 idx0;
    s32 idx1;
    s32 idx2;
    s32 idx3;
    idx0 = D_8035EC68_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[0]]; v0 = idx0; if (idx0 != 0xFF) v0 = D_8020FE80_func_80348A60.a[arg0][idx0].f;
    idx1 = D_8035ED30_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[1]];
    v1 = idx1;
    if (idx1 != 0xFF) {
        v1 = D_8020FE80_func_80348A60.a[arg0][idx1].f;
    }
    idx2 = D_8035EE00_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[2]];
    v2 = idx2;
    if (idx2 != 0xFF) {
        v2 = D_8020FE80_func_80348A60.a[arg0][idx2].f;
    }
    idx3 = D_8035EE00_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[3]];
    v3 = idx3;
    if (idx3 != 0xFF) {
        v3 = D_8020FE80_func_80348A60.a[arg0][idx3].f;
    }
    func_8033A944_func_80348A60(arg0, arg1, 0xFF, v0, v1, v2, v3);
    total = func_8033A01C(arg0, arg1, idx0);
    total = func_8033A01C(arg0, arg1, idx1) + total;
    total = func_8033A01C(arg0, arg1, idx2) + total;
    total = func_8033A01C(arg0, arg1, idx3) + total;
    gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x13, 0xC, D_80354D1C_func_80348A60[func_80339D50_func_80348A60(total)], 2, 2, 0);
    if (D_8035EAF8_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x17, 0xC, D_8035EAF8_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1B, 0xC, D_8035EAFC_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1F, 0xC, D_8035EB00_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x23, 0xC, D_8035EB04_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_80348E94.s")









struct Dest_func_80349224 { char pad[0x3F8E]; u8 cell[11][66]; };
struct Src_func_80349224 { u8 data[100]; };
struct Idx_func_80349224 { s32 v[4]; };
extern struct Dest_func_80349224 D_8020FE80_func_80349224;
extern struct Src_func_80349224 D_8035EC68_func_80349224[];
extern struct Src_func_80349224 D_8035ED30_func_80349224[];
extern struct Src_func_80349224 D_8035EE00_func_80349224[];
extern struct Idx_func_80349224 D_8035EBD0_func_80349224[];
extern void gameUpdateStateChecksum_func_80349224(struct Dest_func_80349224 *);
void func_80349224(s32 arg0, s32 arg1) {
    s32 i; u8 val;
    for (i = 0; i < 4; i++) {
        switch (i) {
        case 0:
            val = D_8035EC68_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6] = val;
            break;
        case 1:
            val = D_8035ED30_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6 + 1] = val;
            break;
        case 2:
            val = D_8035EE00_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6 + 2] = val;
            break;
        case 3:
            val = D_8035EE00_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6 + 3] = val;
            break;
        }
    }
    gameUpdateStateChecksum_func_80349224(&D_8020FE80_func_80349224);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_80349410.s")









typedef struct { u16 f0; u8 pad[16]; } Entry18_func_80349AC0;
extern s32 D_8016B36C_func_80349AC0;
extern s32 gameTextLayer0_func_80349AC0;
extern Entry18_func_80349AC0 D_802140CE_func_80349AC0[][100];
extern u16 D_80354CEC_func_80349AC0[];
extern s32 D_80355064_func_80349AC0;
extern s32 D_8035E830_func_80349AC0;
extern s32 D_8035EBA0_func_80349AC0;
extern s32 D_8035EBD0_func_80349AC0[][4];
extern u8 D_8035EC68_func_80349AC0[][100];
extern u8 D_8035ED30_func_80349AC0[][100];
extern u8 D_8035EE00_func_80349AC0[][100];
extern s32 D_803659AC_func_80349AC0;
extern void gameWaitFrames_func_80349AC0(s32);
extern void func_80098A80_func_80349AC0(s32, s32);
extern void gameResetScreenFadeAndRumble_func_80349AC0(void);
extern void func_800A0374_func_80349AC0(s32);
extern void gameLoadSequence_func_80349AC0(s32);
extern void gameStartLoadedSequence_func_80349AC0(void);
extern void gameClearSpriteQueue_func_80349AC0(void);
extern void gameDrawTextOrTiles_func_80349AC0(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8031F22C_func_80349AC0(s32, s32, s32, s32);
extern void func_8031F450_func_80349AC0(void);
extern void func_80326CF4_func_80349AC0(s32 *, s32, s32);
extern void func_80339BC0_func_80349AC0(s32);
extern s32 func_8033B49C_func_80349AC0(s32, s32);
extern void func_8033B734_func_80349AC0(s32);
extern void func_8033B754_func_80349AC0(s32);
extern void func_8034897C_func_80349AC0(void);
extern void func_80348A60_func_80349AC0(s32, s32);
extern void func_80349410_func_80349AC0(s32, s32, s32, s32);

void func_80349AC0(s32 arg0, s32 arg1) {
    s32 i;
    gameResetScreenFadeAndRumble_func_80349AC0();
    gameClearSpriteQueue_func_80349AC0();
    func_80098A80_func_80349AC0(0, 0);
    gameWaitFrames_func_80349AC0(0);
    func_800A0374_func_80349AC0(0x1C);
    D_8016B36C_func_80349AC0 = 1;
    func_80339BC0_func_80349AC0(3);
    gameLoadSequence_func_80349AC0(0x10);
    gameStartLoadedSequence_func_80349AC0();
    i = 0;
    do {
        func_8033B734_func_80349AC0(i);
        i++;
    } while (i != 0x40);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0xF, 0xC, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x15, 0xC, 0x226, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x19, 0xC, 0x228, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x1D, 0xC, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x21, 0xC, 0x22C, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 3, 0xC, D_80354CEC_func_80349AC0[arg1], 0, 0, 0);
    func_80348A60_func_80349AC0(arg0, arg1);
    if (func_8033B49C_func_80349AC0(arg0, arg1) != 0) {
        gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 3, 3, 0x6B4, 2, 2, 0x9000);
    }
    func_8031F22C_func_80349AC0(2, arg1 + 9, 0, 0x87);
    func_80349410_func_80349AC0(arg0, 0, 1, arg1);
    func_80349410_func_80349AC0(arg0, 1, 1, arg1);
    func_80349410_func_80349AC0(arg0, 2, 1, arg1);
    func_80349410_func_80349AC0(arg0, 3, 1, arg1);
    switch (D_8035E830_func_80349AC0) {
    case 0:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035EC68_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][0]];
        break;
    case 1:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035ED30_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][1]];
        break;
    case 2:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035EE00_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][2]];
        break;
    case 3:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035EE00_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][3]];
        break;
    }
    if (D_8035EBA0_func_80349AC0 != 0xFF) {
        D_8035EBA0_func_80349AC0 = D_802140CE_func_80349AC0[arg0][D_8035EBA0_func_80349AC0].f0;
    }
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0xC, 0xE, 0x80EE, 0, 0, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 4, 0x10, 0x817F, 0, 0, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 3, 0x232, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 5, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 7, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 9, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 6, 1, 0x51E, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x24, 1, 0x520, 2, 2, 0);
    func_8031F450_func_80349AC0();
    func_8034897C_func_80349AC0();
    func_8033B754_func_80349AC0(1);
    func_80326CF4_func_80349AC0(&D_80355064_func_80349AC0, D_8035E830_func_80349AC0, 2);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_8034A010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_8034A2A8.s")

       

struct S_func_8034A860 { char pad0[0x28]; f32 f28; char pad2c[0x1e]; s16 h4a; char pad4c[0x28]; s32 w74; };
s32 func_8034A860(struct S_func_8034A860 *a0) {
    s32 v;
    v = a0->w74;
    if (v != 0) {
        if (v == 1 && a0->f28 == 0.0f) {
            a0->h4a = 0;
            a0->w74--;
        }
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D4980/func_8034A8A4.s")


typedef struct { u16 f0; u16 f2; u16 f[6]; u16 f10; } Item_func_8034B194;
typedef struct { u8 ids[4]; char pad[2]; } Sub_func_8034B194;
typedef struct {
    char pad0[0x11D4];
    u16 arr[2][6];
    char pad1[0x3F8E - 0x11D4 - 0x18];
    Sub_func_8034B194 sub[2][11];
    char pad2[0x424E - 0x3F8E - 0x84];
    Item_func_8034B194 items[2][100];
} Big_func_8034B194;
extern s32 D_8020C038_func_8034B194;
extern Big_func_8034B194 D_8020FE80_func_8034B194;
s32 func_8034B194(u8 arg0, u8 arg1) {
    s32 sel;
    u8 id0; u8 id1; u8 id2; u8 id3;
    id0 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[0];
    id1 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[1];
    id2 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[2];
    id3 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[3];
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id0].f0) { sel = id0; goto found; }
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id1].f0) { sel = id1; goto found; }
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id2].f0) { sel = id2; goto found; }
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id3].f0) { sel = id3; goto found; }
    return 0;
found:
    {
        s32 k;
        for (k = 0; k < 6; k++) {
            if (D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][sel].f[k] != D_8020FE80_func_8034B194.arr[D_8020C038_func_8034B194][k]) return 0;
        }
    }
    return 1;
}
