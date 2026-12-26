typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;
extern int D_8013F97C;extern int D_8013F984;extern int D_8020C038;
int func_800AF1B4(unsigned char a){
switch(a){
case 1:return D_8013F97C;
case 2:return D_8013F984;
case 3:return D_8013F97C|D_8013F984;
case 4:return D_8020C038==0?D_8013F97C:D_8013F984;
default:return 0;
}
}
