typedef struct{char pad[0x1C];void*f1C;short f20;char pad2[2];float f24;int f28;short f2C;char f2E;char f2F;}E;typedef struct{char pad[0x40];E*entries;int count;}S;typedef struct{char pad[0xD];unsigned char fD;}A;
int func_8010AD50(S*s,A*a){E*entries;short i;int count;entries=s->entries;i=0;count=s->count;if(count>0)do{if(entries[i].f1C==0){entries[i].f1C=a;
entries[i].f20=5;
entries[i].f28=0;
entries[i].f2E=0x40;
entries[i].f2F=0;
entries[i].f24=1.0f;
entries[i].f2C=(a->fD*0x7FFF)/0x7F;return i;}i++;}while(i<count);return -1;}