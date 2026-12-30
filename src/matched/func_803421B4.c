typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct B { u8 unk0; char pad[3]; s32 unk4; char pad2[4]; };
struct A { s32 unk0; char pad[0x2C]; struct B unk30[1]; char pad2[0x4B0 - 0x30 - 0xC]; };
extern char gameTextLayer0;
void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_80343BB8(char *, s32, s32, s32, s32, s32, s32);
void func_803420C8(s32, s32, s32);
void func_803421B4(struct A *arg0, s32 arg1, s32 arg2) {
 s32 i; s32 y; s32 v; s32 w;
 y = 0x14;
 for (i = arg1; i < arg2; i++) {
  v = arg0[arg0->unk0].unk30[i].unk0;
  w = arg0[arg0->unk0].unk30[i].unk4;
  if (v != 0xFF) {
   gameTilemapFillRect(&gameTextLayer0, 4, y, 0x20, 2, 0xFFFF);
   gameDrawTextOrTiles(&gameTextLayer0, 4, y, v + 0x8000, 0, 5, 0);
   func_80343BB8(&gameTextLayer0, 0x20, y, w, 4, 1, 0);
  } else {
   gameTilemapFillRect(&gameTextLayer0, 4, y, 0x1D, 2, 0xFFFF);
   gameTilemapFillRect(&gameTextLayer0, 0x20, y, 4, 2, 0xFFFF);
  }
  y += 2;
 }
 func_803420C8(arg1, arg2, ((s32*)arg0)[arg0->unk0 + 2]);
}
