typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern f64 D_80136E20[];
extern f64 D_80136E48;
extern f64 D_80136E50;
extern f64 D_80136E58;
extern f32 D_80136E60;
extern f32 D_801371E0;
f32 func_80102420(f32 x){
  s32 i; f32 y; f64 t; s32 n; f64 r; f64 r2; f64 p;
  i=*(s32*)&x;
  if(((i>>22)&0x1FF)<0x136){
   y=x>0?x:-x;
   r=y;
   t=y*D_80136E48+0.5;
   n=(s32)(t>=0?t+0.5:t-0.5);
   r=r-((f64)n-0.5)*D_80136E50; r=r-((f64)n-0.5)*D_80136E58;
   r2=r*r;
   p=((D_80136E20[4]*r2+D_80136E20[3])*r2+D_80136E20[2])*r2+D_80136E20[1];
   if((n&1)==0) return (f32)(r+r*r2*p);
   return -(f32)(r+r*r2*p);
  }
  if(x!=x) return D_801371E0;
  return D_80136E60;
 }
