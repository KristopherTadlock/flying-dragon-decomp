typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035FA5C;extern s32 D_8035FA50;extern s32 D_8035FA48;extern s32 D_8035FA40;extern s32 D_8035FA38;
extern s32 D_8035FA18[];extern s32 D_8035FA28[];extern s32 D_8035FA0C;extern s32 D_802082A4;
extern u8 D_80122474;extern u8 D_80122470;extern u8 D_8012246C;extern char gameTextLayer0[];
void gameWaitFrames(s32);void func_8031C1E0(void);void func_8031C2D8(void);void gameClearTilemapLayer(char*);
void func_8031C764(void);void func_8031D9D4(void);void func_8031C508(void);void func_8031C5F0(void);
void func_8031C08C(s32 arg0){
 s32 v;s32 w;
 D_8035FA28[0]=D_8035FA28[1]=D_8035FA28[2]=D_8035FA18[0]=D_8035FA18[1]=D_8035FA38=D_8035FA40=D_8035FA48=D_8035FA50=D_8035FA5C=0;
 D_8035FA0C=0;D_802082A4=0;
 D_8012246C=D_80122470=D_80122474=0;
 gameWaitFrames(0);
 w=v=arg0-0x48;
 if(!v)func_8031C1E0();else func_8031C2D8();
 gameClearTilemapLayer(gameTextLayer0);
 switch(v){case 0:func_8031C764();break;case 1:func_8031D9D4();break;}
 if(v==0)func_8031C508();else func_8031C5F0();
 D_802082A4=0;
}
