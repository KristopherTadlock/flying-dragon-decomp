typedef unsigned short u16;typedef int s32;
extern s32 gameTextLayer0;extern s32 *D_8016B320;extern char D_8DB3A0[];extern char D_8DB6F0[];extern u16 D_80358DFC[];extern u16 *D_80358DAC[];extern u16 D_80358E10[];extern s32 gamePadPressed;extern s32 gamePad2Pressed;
void gameClearTilemapLayer(s32 *);void gameLzDecompress(s32, s32, s32);void gameDrawGlyphStream(s32 *, s32, s32, u16 *);void func_80350B28(s32, s32);void gameWaitFrames(s32);void gamePlaySound(s32);
s32 func_80350910(s32 a0, s32 a1, s32 a2, s32 a3) { s32 i; s32 v;
gameClearTilemapLayer(&gameTextLayer0);
gameLzDecompress((s32)D_8DB3A0, *D_8016B320, (s32)D_8DB6F0 - (s32)D_8DB3A0);
if (a2 >= 20) a2 = 8;
gameDrawGlyphStream(&gameTextLayer0, 4, 4, D_80358DFC);
gameDrawGlyphStream(&gameTextLayer0, 25, 4, D_80358DAC[a2]);
gameDrawGlyphStream(&gameTextLayer0, 6, 7, D_80358E10);
i = 0;
while(1){func_80350B28(i,a2);while(1){gameWaitFrames(1);v=!a0 ? gamePadPressed : gamePad2Pressed;if(v&0x4008)goto done;if((v&0x800)&&i!=0){gamePlaySound(31);i--;break;}if((v&0x400)&&i<5){gamePlaySound(31);i++;break;}}}done:return v;
}