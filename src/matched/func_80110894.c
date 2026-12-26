typedef struct O{char pad[8];void(*f8)(void*,int);}O;
typedef struct{O*f0;char pad[0x1A-4];short f1A;char pad2[0x38-0x1C];int f38;int f3C;void*f40;int f44;int f48;}S;
int func_80110894(S*s,int type,void*arg){O*o;switch(type){case 3:if(s->f40)((S*)s->f40)->f0=arg;else s->f3C=(int)arg;s->f40=arg;break;case 4:o=s->f0;s->f38=1;s->f48=0;s->f1A=1;if(o)o->f8(o,4);break;case 9:o=s->f0;s->f48=1;if(o)o->f8(o,9);break;case 1:s->f0=arg;break;default:o=s->f0;if(o)o->f8(o,type);break;}return 0;}
