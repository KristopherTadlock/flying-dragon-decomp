typedef unsigned char u8; typedef signed char s8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020D610;
extern s32 D_80134298;
extern s32 D_80000300; extern s32 D_8000030C; extern char D_8000031C[];
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } S;
typedef long long s64;
typedef union { s64 ll; struct { s32 unk0; s32 unk4; } w; } Pair;
Pair D_80134290;
void func_8010B370(void);
s32 func_8010CBF0(void); void func_8010CBE0(s32); void func_8010CC00(s32);
s32 func_8010CC10(s32,s32*); s32 func_8010CC60(s32,s32);
void func_8010B270(s32,s32); void func_80103BE0(s32,s32); void func_8010CCB0(void);
void func_8010CD10(s32,s32*);
s64 func_8010CED8(s64,s64); s64 func_8010CDD8(s64,s64);
void func_80103C60(char*,s32);
void func_80104F60(void){
 s32 sp34; u32 sp30; register s32 temp; Pair pair;
 sp30=0;
 D_8020D610=1;
 temp=func_8010CBF0();
 func_8010CBE0(temp|0x20000000);
 func_8010CC00(0x01000800);
 while(func_8010CC10(0x1FC007FC,&sp34)){}
 while(func_8010CC60(0x1FC007FC,sp34|8)){}
 *(S*)0x80000000=*(S*)func_8010B370;
 *(S*)0x80000080=*(S*)func_8010B370;
 *(S*)0x80000100=*(S*)func_8010B370;
 *(S*)0x80000180=*(S*)func_8010B370;
 func_8010B270(0x80000000,0x190);
 func_80103BE0(0x80000000,0x190);
 func_8010CCB0();
 func_8010CD10(4,&sp30);
 sp30&=~0xF;
 if(sp30){ D_80134290.ll=sp30; }
 pair.ll=func_8010CED8(D_80134290.ll,3);
 D_80134290.ll=func_8010CDD8(pair.ll,4);
 if(D_8000030C==0) func_80103C60(D_8000031C,0x40);
 if(D_80000300==0) D_80134298=0x02F5B2D2;
 else if(D_80000300==2) D_80134298=0x02E6025C;
 else D_80134298=0x02E6D354;
}
