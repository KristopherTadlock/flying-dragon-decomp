typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;
typedef struct{int f0;int f4;}E;
extern E*D_80129040[];
int func_80122324();
void func_80096730();
int func_800A3F24(int a,int b){
int ret;
int start;
int size;
E*e;
e=&D_80129040[a][b];
start=e->f0;
size=e->f4-start;
if(size!=0){
ret=func_80122324(size);
func_80096730(start,ret,size);
}else{
ret=0;
}
return ret;
}
