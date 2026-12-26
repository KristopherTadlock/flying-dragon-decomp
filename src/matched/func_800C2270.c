typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;
extern int D_8012D144[];extern int D_802092B0;extern int D_802092B4;extern int D_802092B8;extern int D_802092E0;extern int D_802092E4;extern int D_802092E8;extern int D_802092EC;
int func_800C21BC();void func_800C2F50();
void func_800C2270(int a,int b,int c,int d,int e){
int v;
v=func_800C21BC(D_8012D144[e],d&0x3FFF);
D_802092B0=D_802092B4=v;
D_802092E0=b;
D_802092E4=c;
D_802092E8=0;
D_802092EC=0;
D_802092B8=0;
func_800C2F50(a,b,c,e);
}
