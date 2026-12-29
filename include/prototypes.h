/* Draft consolidated prototypes. Definition signature wins; otherwise the
   modal specified prototype. Local struct pointer args become void*;
   by-value local struct args become s32 placeholder (see report).
   Functions with only unspecified () prototypes are declared (). */
#ifndef FD_PROTOTYPES_H
#define FD_PROTOTYPES_H
#include "types.h"
#include "structs.h" /* Gfx */
s32 func_80096450(s32);                                         /* definition, 66 protos (12 unspecified); conflicts: return-type,arg-types; */
s32 func_800965DC(s8, s8);                                      /* definition, 1 protos (0 unspecified); */
void func_800966C8(void);                                       /* definition, 3 protos (1 unspecified); conflicts: arg-count; */
s32 func_80096730(s32, s32, s32);                               /* definition, 4 protos (2 unspecified); conflicts: return-type,arg-types; */
s32 func_800967CC(s32, s32, s32);                               /* modal-prototype, 24 protos (3 unspecified); conflicts: return-type,arg-types; */
void func_80096B24(void*, s32, void*);                          /* modal-prototype, 1 protos (0 unspecified); */
void func_80097248(void);                                       /* modal-prototype, 3 protos (1 unspecified); */
void func_800972F4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8009732C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800973C4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8009746C(void*, s8*, u8*);                            /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
void func_80097880(void);                                       /* modal-prototype, 3 protos (1 unspecified); conflicts: arg-count; */
void func_80097A98(void*, void**);                              /* modal-prototype, 6 protos (5 unspecified); */
f32 func_80098708(f32, f32, f32, s32);                          /* definition, 0 protos (0 unspecified); */
f32 func_80098794(f32, f32, f32);                               /* definition, 0 protos (0 unspecified); */
f32 func_800987F8(f32, f32, f32);                               /* definition, 0 protos (0 unspecified); */
f32 func_80098888(f32, f32, f32);                               /* definition, 0 protos (0 unspecified); */
void func_80098A80(s32, s32);                                   /* definition, 25 protos (7 unspecified); conflicts: arg-types; */
s32 func_80098AF0(s32);                                         /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_80098B28(void);                                        /* definition, 22 protos (5 unspecified); conflicts: return-type,arg-count; */
s32 func_80098B58(s32);                                         /* definition, 4 protos (3 unspecified); */
s32 func_80098BAC(s32);                                         /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80098BE4(s16*, s16*, s16*, s16*);                     /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80098E40(void*, s32, s32);                            /* definition, 0 protos (0 unspecified); */
s32 func_80098E70(s32);                                         /* definition, 12 protos (4 unspecified); conflicts: return-type,arg-types; */
void func_80098E8C(void);                                       /* definition, 17 protos (7 unspecified); */
void func_80098EDC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800995AC(s32, s32);                                   /* definition, 16 protos (1 unspecified); */
void func_80099650(s32);                                        /* definition, 19 protos (2 unspecified); */
void func_80099728(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_80099F88(void*, void*);                               /* modal-prototype, 2 protos (1 unspecified); */
f32 func_8009A498(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8009A5D8(void*, void*);                                /* definition, 0 protos (0 unspecified); */
void func_8009A674(s32, s32, s32);                              /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_8009A708(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8009A904(s32, s32);                                   /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_8009A954(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8009AAAC(s32, s32, s32, s32, s32, s32);               /* definition, 3 protos (1 unspecified); conflicts: arg-types; */
void func_8009AB24(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8009AB54(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_8009AB60(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8009AB68(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8009AC04(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8009ACB8(void);                                        /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8009ACEC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8009AD84(s16, s16, s32, u8, u8, u8, u8);              /* modal-prototype, 1 protos (0 unspecified); */
void func_8009B170(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
s32 func_8009B2A4(s32, s32);                                    /* definition, 22 protos (8 unspecified); conflicts: return-type,arg-types; */
void func_8009B390(void*, u8, u8);                              /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_8009B568(s32);                                         /* definition, 0 protos (0 unspecified); */
void* func_8009B570(void*);                                     /* definition, 0 protos (0 unspecified); */
void func_8009B578(char*);                                      /* definition, 1 protos (1 unspecified); */
s32 func_8009B634(void*, void*, s32);                           /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8009B684(void*, void*);                               /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8009B70C(void*, s32);                                 /* definition, 1 protos (1 unspecified); */
void func_8009B75C(void*);                                      /* definition, 1 protos (1 unspecified); */
void func_8009B8E0(void*);                                      /* definition, 1 protos (1 unspecified); */
void func_8009BA34(char*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_8009BAEC(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_8009BB2C(s32, s32, f32, f32);                         /* definition, 5 protos (0 unspecified); */
void func_8009BCD0(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8009BD00();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_8009C120(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s16 func_8009C174(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8009C1A8(void*, void*, s32, s32, s32);                /* modal-prototype, 6 protos (1 unspecified); conflicts: arg-types; */
void func_8009C314(s32);                                        /* modal-prototype, 3 protos (1 unspecified); */
void func_8009CB00(s32);                                        /* definition, 5 protos (1 unspecified); */
void func_8009CFE4(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8009D438(void*, s32);                                 /* definition, 5 protos (1 unspecified); conflicts: arg-types; */
s32 func_8009F7AC(void*, s32, s32, s32);                        /* definition, 0 protos (0 unspecified); */
void func_8009F958(void*, s16, s16, s16, u8, u8, u8, u8);       /* definition, 0 protos (0 unspecified); */
void func_8009F9A0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8009F9A8(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_8009FAA4(s32, s32);                                    /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8009FB30(void);                                       /* definition, 1 protos (1 unspecified); */
void func_8009FD04(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A0374(s32);                                        /* modal-prototype, 12 protos (0 unspecified); */
s32 func_800A056C(s32, s32);                                    /* definition, 1 protos (1 unspecified); */
void func_800A05F8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A0BC8(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A0D60(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800A10B0(char*);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_800A1760(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800A1870(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A1C10(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800A1CF4(u8*);                                        /* definition, 37 protos (6 unspecified); conflicts: arg-types; */
void func_800A1EE4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A2180(s32, s32, s32, s32);                         /* modal-prototype, 5 protos (3 unspecified); */
void func_800A278C(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800A2A18(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A30D0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A3138(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A31E0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A32C0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A3370(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A3378(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A34E4(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800A3508(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800A3E44(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800A3F24(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_800A3F98(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A4044(s32);                                        /* modal-prototype, 2 protos (1 unspecified); */
void func_800A4178(void*, s32);                                 /* definition, 1 protos (0 unspecified); */
void func_800A4258(void*, s32);                                 /* definition, 1 protos (0 unspecified); */
void func_800A4338(void*, s32);                                 /* definition, 1 protos (0 unspecified); */
s32 func_800A4400(u8, s32);                                     /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_800A4440(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A48C4(void);                                       /* modal-prototype, 2 protos (1 unspecified); */
void func_800A4CD4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A4EC8(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800A4F5C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A50C8(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800A516C(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800A51F8(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800A52B0(void);                                       /* definition, 2 protos (1 unspecified); */
s32 func_800A5460(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_800A561C(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800A56BC(s32);                                        /* definition, 2 protos (0 unspecified); */
s32 func_800A59BC(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* definition, 2 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_800A5BBC(s32, s32, s32, s32, s32);                     /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_800A5CA4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A5D14(void);                                       /* definition, 2 protos (0 unspecified); */
s32 func_800A5EDC();                                            /* unspecified-only, 2 protos (2 unspecified); */
s32 func_800A6424(s32, s32, s32, s32, void*, void*, void*, void*);/* definition, 0 protos (0 unspecified); */
s32 func_800A70A0();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800A72D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A7324(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A739C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A73C0(s32, s32, s32, s32);                         /* definition, 0 protos (0 unspecified); */
void func_800A75B4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A75F4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A76F0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A8830(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A889C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A89E4(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_800A8BB8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A8E98(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800A8FE4(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800A9104(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A91B8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A9384(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800A9630(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800A985C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A9998(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800A9A90(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_800A9DE8(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800A9F58(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800AA1EC(s32);                                        /* definition, 1 protos (0 unspecified); */
u8 func_800AA280(void);                                         /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_800AA2E0(s32);                                         /* definition, 2 protos (1 unspecified); conflicts: return-type,arg-types; */
void func_800AA344(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800AABF0(void*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_800AAC44(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AAD48(s32, u16, u16);                              /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_800AADA8(void);                                       /* definition, 2 protos (1 unspecified); */
s32 func_800AADE4(s32, void*);                                  /* definition, 3 protos (1 unspecified); conflicts: return-type,arg-types; */
void func_800AAE30(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800AAFF0(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void* func_800AB18C(void**);                                    /* definition, 1 protos (1 unspecified); */
void func_800AB284(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AB350(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800AB6E4(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800AB78C(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_800AB7E0(u8);                                         /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_800AB910(s32);                                         /* definition, 23 protos (5 unspecified); conflicts: return-type,arg-types; */
s32 func_800AB9B4(void);                                        /* definition, 26 protos (8 unspecified); conflicts: return-type,arg-types; */
s32 func_800ABA28(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800ABA5C(void);                                       /* definition, 8 protos (0 unspecified); */
s32 func_800ABA80(void);                                        /* definition, 2 protos (0 unspecified); */
void func_800ABAA4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800ABC0C(u8, u8);                                     /* modal-prototype, 1 protos (0 unspecified); */
void func_800ABD30(u8);                                         /* definition, 1 protos (0 unspecified); */
void func_800ABF20(u8, s32);                                    /* definition, 2 protos (1 unspecified); */
void func_800ABF74(u8);                                         /* definition, 1 protos (0 unspecified); */
void func_800AC05C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800AC160(u8, s32);                                    /* definition, 4 protos (1 unspecified); conflicts: return-type,arg-types; */
s32 func_800AC1B4(u8);                                          /* definition, 0 protos (0 unspecified); */
void func_800AC290(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800AC30C(u8, u8);                                     /* definition, 9 protos (1 unspecified); conflicts: arg-types; */
s32 func_800AC384(u32);                                         /* definition, 80 protos (9 unspecified); conflicts: return-type,arg-count; */
void func_800AC66C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AC674(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AC718(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AC7BC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AC91C(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_800AC924(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AC92C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800AC92C_stub(void);                                  /* definition, 0 protos (0 unspecified); */
void func_800ACA94(void);                                       /* definition, 7 protos (0 unspecified); */
void func_800ACAC0(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800ACB18(s32, s32, s32);                              /* definition, 4 protos (1 unspecified); */
void func_800ACBC8(s32*);                                       /* definition, 1 protos (1 unspecified); */
void func_800ACBFC(void*, void*, s16, s16, s16, s16, s16, s16, s16, s16);/* definition, 14 protos (3 unspecified); conflicts: return-type,arg-types; */
void func_800ACC78(void);                                       /* definition, 0 protos (0 unspecified); */
Gfx* func_800ACC84(Gfx*, void*);                                /* modal-prototype, 5 protos (1 unspecified); conflicts: return-type,arg-types; */
void* func_800AD32C(void*, void*);                              /* modal-prototype, 1 protos (0 unspecified); */
void func_800ADA54(void*);                                      /* definition, 15 protos (1 unspecified); conflicts: arg-types; */
void func_800ADAC4(void*, s32, s32, s32, s32, u16);             /* definition, 65 protos (11 unspecified); conflicts: arg-types; */
s16* func_800ADB80(void*, s32, s32, u16);                       /* definition, 6 protos (3 unspecified); conflicts: return-type,arg-types; */
void func_800ADBC8(void*, s32, s32, void*);                     /* modal-prototype, 5 protos (2 unspecified); conflicts: arg-types; */
void func_800ADC70(void*, s32, s32, s32, s32, s32, u16*);       /* definition, 0 protos (0 unspecified); */
Gfx* func_800ADEA8(Gfx*, void*, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);/* modal-prototype, 3 protos (2 unspecified); */
void func_800AE02C(void);                                       /* definition, 45 protos (10 unspecified); */
void func_800AE038(void*, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);/* definition, 18 protos (3 unspecified); conflicts: arg-types; */
s32 func_800AE19C(s32, s32, s32);                               /* definition, 5 protos (1 unspecified); conflicts: return-type,arg-count; */
Gfx* func_800AE274(Gfx*, void*);                                /* modal-prototype, 5 protos (1 unspecified); conflicts: return-type,arg-types; */
void func_800AE8FC(void);                                       /* definition, 9 protos (4 unspecified); */
void func_800AE9E4(void);                                       /* definition, 12 protos (3 unspecified); */
void func_800AEA3C(s32*, s32, s32, u16*);                       /* modal-prototype, 26 protos (3 unspecified); conflicts: arg-types; */
s32 func_800AEC04(s32, s32, s32);                               /* modal-prototype, 5 protos (1 unspecified); conflicts: return-type,arg-types; */
s32 func_800AF1B4(u8);                                          /* definition, 0 protos (0 unspecified); */
void func_800AF3EC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800AF450(s32, s32, s32);                              /* modal-prototype, 2 protos (0 unspecified); conflicts: arg-types; */
s32 func_800AF790(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_800AF820(void);                                       /* modal-prototype, 3 protos (0 unspecified); conflicts: arg-count; */
void func_800AF8FC(void);                                       /* definition, 0 protos (0 unspecified); */
f32 func_800AF910(f32, f32);                                    /* definition, 4 protos (0 unspecified); */
s32 func_800AFB10(void*);                                       /* definition, 2 protos (1 unspecified); conflicts: return-type,arg-count; */
void func_800AFCA0(void*, s32, s32);                            /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800B035C(void*);                                       /* definition, 2 protos (1 unspecified); conflicts: return-type,arg-types; */
void func_800B03E4(void*);                                      /* definition, 2 protos (1 unspecified); */
void func_800B0614(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B06C0(void*, s32, s32);                            /* modal-prototype, 1 protos (0 unspecified); */
void func_800B085C(void*);                                      /* modal-prototype, 3 protos (1 unspecified); */
void func_800B0E40(void*);                                      /* definition, 2 protos (1 unspecified); */
void func_800B1004(void*);                                      /* definition, 2 protos (1 unspecified); */
void func_800B103C(void*);                                      /* definition, 2 protos (1 unspecified); */
void func_800B1184(void*);                                      /* modal-prototype, 3 protos (2 unspecified); */
void func_800B2120(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_800B21DC(void*, s32, s32, s32, s32, s32, s32, s32);   /* definition, 1 protos (0 unspecified); */
void func_800B223C(void*);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_800B25BC(void*, s32, s32, s32);                       /* definition, 0 protos (0 unspecified); */
void func_800B28A0(void*, s32);                                 /* definition, 1 protos (0 unspecified); */
void func_800B2960(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B2998(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B29E0(void*, s32, s32);                            /* definition, 0 protos (0 unspecified); */
void func_800B2A68(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B2B80(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800B2BD0(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800B2C3C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B2C98(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B2EA8(void*, char, char);                          /* definition, 5 protos (3 unspecified); conflicts: arg-types; */
void func_800B2ED4(void*, u8*, u8*);                            /* definition, 4 protos (3 unspecified); */
char* func_800B2F00(s32);                                       /* definition, 5 protos (3 unspecified); conflicts: return-type,arg-types; */
u8 func_800B2FC8(void*, s32);                                   /* definition, 1 protos (1 unspecified); */
void func_800B31B4(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800B322C(void);                                        /* definition, 1 protos (1 unspecified); */
void func_800B32EC(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B33E0(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B3508(void);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800B3578();                                            /* unspecified-only, 2 protos (2 unspecified); */
s32 func_800B35FC(s32);                                         /* definition, 1 protos (1 unspecified); */
void func_800B37E4(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B3844(s32);                                        /* definition, 2 protos (2 unspecified); */
void func_800B3A0C(s32);                                        /* definition, 4 protos (3 unspecified); conflicts: arg-types; */
void func_800B3A40(u16, u16, u16, void*, s32, s32, s32, f32, s32, s32);/* definition, 4 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_800B3B04();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800B3CD0(s32, s32, s32, s32, s32);                    /* modal-prototype, 4 protos (2 unspecified); */
void func_800B3F88(s32, s32, s32);                              /* modal-prototype, 4 protos (1 unspecified); */
s32 func_800B4048(s32);                                         /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_800B405C(s32, s32, s32);                              /* modal-prototype, 2 protos (0 unspecified); */
u8 func_800B40E4(s32, u8*, u8*, u8*);                           /* definition, 2 protos (1 unspecified); conflicts: return-type,arg-types; */
void func_800B424C(s32, s32, s32, void*, u16);                  /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
void func_800B4304(s32, u16);                                   /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_800B43D8(s32, u16);                                   /* definition, 0 protos (0 unspecified); */
void func_800B44D0(void);                                       /* definition, 8 protos (5 unspecified); conflicts: arg-count; */
void func_800B4528(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B4750(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B4810(void);                                       /* definition, 2 protos (1 unspecified); */
void func_800B4ADC(void);                                       /* definition, 3 protos (2 unspecified); */
void func_800B4BBC(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B4C64(void);                                       /* definition, 2 protos (1 unspecified); */
void func_800B4F0C(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B4FB8(s32);                                        /* definition, 3 protos (1 unspecified); */
void func_800B51B4(s32);                                        /* definition, 2 protos (1 unspecified); */
void func_800B51BC(s32, s32*);                                  /* modal-prototype, 1 protos (0 unspecified); */
void func_800B5A34(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800B5EA4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800B5F08(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800B5F5C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B6000(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B6064(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800B60D8(s32);                                        /* definition, 1 protos (1 unspecified); */
s32 func_800B61A4(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800B6460(void);                                       /* definition, 2 protos (1 unspecified); */
void func_800B6688(void);                                       /* definition, 3 protos (2 unspecified); */
void func_800B6898(s32);                                        /* modal-prototype, 3 protos (1 unspecified); */
void func_800B6CDC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800B7010(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B713C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800B7994(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B7A08(s32, s32, s32, s32);                         /* modal-prototype, 3 protos (2 unspecified); */
void func_800B7C40(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B7C80(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B7DBC(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B7DFC(s32);                                        /* definition, 1 protos (1 unspecified); */
u16 func_800B845C(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_800B84AC(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
void func_800B8540(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B8580(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B85C0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B8600(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B8640(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B8680(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B86C0(void);                                       /* definition, 2 protos (0 unspecified); conflicts: arg-count; */
void func_800B8700(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800B8864(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B88A4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B8990(s32, s32, s32, s32);                         /* definition, 1 protos (1 unspecified); */
void func_800B8A2C(void);                                       /* definition, 2 protos (1 unspecified); */
void func_800B8B6C(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800B8BA8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800B8BE4(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800B95F0(s32, s32);                                    /* definition, 2 protos (0 unspecified); */
s32 func_800B98A0(void*);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_800B9998(s32);                                         /* definition, 1 protos (0 unspecified); */
void func_800B9C8C(void*, u8, s32);                             /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_800B9D90(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_800B9E84(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800BAEC4(u8);                                          /* definition, 7 protos (1 unspecified); conflicts: arg-types; */
s32 func_800BB008(void);                                        /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_800BB234(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800BB5EC(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800BB65C(s32, u8*);                                   /* definition, 0 protos (0 unspecified); */
s32 func_800BB768(void);                                        /* definition, 5 protos (2 unspecified); conflicts: arg-count; */
void func_800BB8D8(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800BB9C4();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800BBB78();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800BBFD8();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800BC174(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC21C(s32, void*);                                 /* definition, 1 protos (0 unspecified); */
void func_800BC344(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC3C4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC400(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC4B0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC4EC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC53C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC578(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC630(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC66C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC740(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC77C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC830(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BC86C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BD030(void);                                       /* definition, 1 protos (0 unspecified); */
u8 func_800BD088(void);                                         /* definition, 0 protos (0 unspecified); */
void func_800BD388(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BD878(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800BD90C(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800BD980(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800BD9B8(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800BDAB8(void);                                        /* definition, 1 protos (0 unspecified); */
s32 func_800BDB18(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800BDB40(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800BDB84(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800BE0BC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800BE0F4(s32);                                        /* definition, 4 protos (1 unspecified); */
s32 func_800BE188(s32);                                         /* definition, 4 protos (0 unspecified); */
s32 func_800BE210(s32, s32);                                    /* definition, 2 protos (1 unspecified); */
void func_800BE2F8(s32, s32);                                   /* definition, 2 protos (1 unspecified); */
s32 func_800BE384(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800BE48C(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_800BED18(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800BEED0(u8);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800BF08C(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800BF100(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800BF1A4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800BF3E8(void);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800BF550(void);                                        /* definition, 1 protos (1 unspecified); */
s32 func_800BF63C(s32, s32, u16*);                              /* definition, 4 protos (1 unspecified); conflicts: arg-count; */
s32 func_800BF6D4(void);                                        /* definition, 2 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_800BF7A8(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800BF84C(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800C0130(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800C0220(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_800C0258(void);                                       /* definition, 3 protos (0 unspecified); */
void func_800C027C(void);                                       /* definition, 4 protos (0 unspecified); */
void func_800C02A0(s32, s32);                                   /* modal-prototype, 2 protos (1 unspecified); */
s32 func_800C0490(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800C0720(s32);                                        /* definition, 7 protos (7 unspecified); */
void func_800C07EC(s32);                                        /* definition, 7 protos (7 unspecified); */
void func_800C082C(s32);                                        /* modal-prototype, 4 protos (1 unspecified); */
s32* func_800C08AC(void);                                       /* definition, 6 protos (6 unspecified); */
void func_800C08E4(void*, s32, s32, void*);                     /* definition, 2 protos (2 unspecified); */
void func_800C0974(void*, void*);                               /* definition, 1 protos (0 unspecified); */
void* func_800C09D0(s32);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_800C0A10(void*, s32, s32, s32, s32);                  /* definition, 3 protos (1 unspecified); conflicts: arg-types; */
void* func_800C0A68(s32);                                       /* definition, 3 protos (2 unspecified); conflicts: return-type,arg-types; */
void* func_800C0B00(void*, s32, s32, s32, s32);                 /* definition, 3 protos (1 unspecified); conflicts: return-type,arg-types; */
void func_800C0B5C(void*, void*);                               /* definition, 0 protos (0 unspecified); */
s32 func_800C10D8(void*);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800C131C(void*);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800C1470();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800C1870(void*, s32);                                  /* definition, 1 protos (1 unspecified); */
void func_800C1A64(void*);                                      /* definition, 1 protos (1 unspecified); */
s32 func_800C1AF0(void*);                                       /* definition, 1 protos (1 unspecified); */
void func_800C1BE4(void*);                                      /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
void func_800C1F70(s32, s32, s32, s32, s32, s32, s32*);         /* definition, 95 protos (6 unspecified); conflicts: arg-types; */
s32 func_800C21BC(s32, s32);                                    /* definition, 3 protos (1 unspecified); conflicts: return-type,arg-count; */
void func_800C2270(s32, s32, s32, s32, s32);                    /* definition, 19 protos (8 unspecified); conflicts: arg-types; */
s32 func_800C2300(s32, s32, s32, s32, s32, s32);                /* definition, 17 protos (9 unspecified); conflicts: return-type,arg-types; */
s32 func_800C2360(s32, s32, s32, s32, s32, s32);                /* modal-prototype, 2 protos (1 unspecified); */
s32 func_800C2A1C(u16*, s32, s32);                              /* definition, 1 protos (1 unspecified); */
s32 func_800C2AB8(u16*);                                        /* definition, 0 protos (0 unspecified); */
void func_800C2F50(s32, s32, s32, s32);                         /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
s32 func_800C2FA0(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
s32 func_800C3080(s32, u16, s32);                               /* definition, 0 protos (0 unspecified); */
s32 func_800C3114();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800C34F8();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800C3940(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800C3988(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C3C50(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_800C3D20(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C3D94(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C3E08(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C3EEC(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C3F60(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C3FD0(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C40B4(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C4190(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C4274(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C4358(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C443C(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_800C4530(u8);                                         /* definition, 1 protos (1 unspecified); */
void func_800C45BC(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800C4648(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C46D4(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800C4760(s16);                                        /* definition, 1 protos (1 unspecified); */
void func_800C47EC(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C4878(u8);                                         /* definition, 0 protos (0 unspecified); */
void func_800C4904(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800C4990(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800C4A1C(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800C4AA8(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_800C4B54(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); */
void func_800C4D24(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_800C4EBC(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); */
s32 func_800C53BC(s32, s32, s32);                               /* definition, 1 protos (0 unspecified); */
void func_800C559C(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_800C5B6C(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
s32 func_800C6204(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800C6244(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800C6290(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800C62D4(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_800C65D0(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800C67E0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800C683C(void*);                                      /* definition, 0 protos (0 unspecified); */
s32 func_800C6ABC();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800C6C9C();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800C6E98(void*);                                      /* definition, 1 protos (1 unspecified); */
s32 func_800C7280(s32, s32, u16, void*, s32, s32, void*, f32, s32, s32);/* modal-prototype, 3 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_800C76C8();                                            /* unspecified-only, 1 protos (1 unspecified); */
u16* func_800C79DC(s32, s32, s32, void*, void*, f32, s32, s32, s32, s32, s32, s32);/* modal-prototype, 1 protos (0 unspecified); */
s32 func_800C7B80();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800C7D1C(void);                                       /* definition, 4 protos (2 unspecified); */
void func_800C7E20(Gfx**);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_800C7F5C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800C7FBC(void*);                                      /* definition, 1 protos (1 unspecified); */
s32 func_800C80A8(void*);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800C8270(void*);                                       /* definition, 1 protos (0 unspecified); */
void func_800C86D0(void*);                                      /* definition, 2 protos (1 unspecified); */
void func_800C8B40(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_800C8BE8(void);                                       /* definition, 3 protos (2 unspecified); */
void func_800C8CD8(void*, s32, u16, s16, s16, s16, void*);      /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_800C8EB0(void*, void*, f32);                          /* definition, 2 protos (0 unspecified); conflicts: arg-count; */
void func_800C8FB0(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800C9010(u16, u16, u16, s32, s32, s32, s32, f32, s32, s32);/* definition, 5 protos (0 unspecified); conflicts: arg-types; */
void func_800C90C8(void**, s32);                                /* definition, 0 protos (0 unspecified); */
s32 func_800C9100(void*);                                       /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
s32 func_800C9124(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800C9148(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800C9180(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800C918C(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C91E4(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C93D0(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C9434(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C947C(u16*);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800C9490(void*, s32, s32, s32, s32);                   /* definition, 6 protos (3 unspecified); conflicts: return-type,arg-types; */
s32 func_800C9654(void*);                                       /* definition, 5 protos (2 unspecified); conflicts: return-type,arg-count; */
s32 func_800C9700(void*);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_800C9730(void*, s32);                                  /* definition, 10 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_800C97D8(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C97F8(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800C9818(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800C9838(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800C9858(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800C98B8(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800C98D8(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800C98F8(void*);                                       /* definition, 0 protos (0 unspecified); */
void func_800C9918(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800C9A08(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800C9A38(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800C9A68(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800C9A88(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800C9AB8(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800C9AE8(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C9C28(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800C9C48(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800C9C68(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C9D5C(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C9DE4(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800C9E04(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800C9E34(void*);                                      /* definition, 0 protos (0 unspecified); */
s32 func_800C9E98(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800C9FE8(void*);                                       /* definition, 2 protos (2 unspecified); */
void func_800CA190(void*, s32, void*, f32);                     /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
void func_800CA220(void*, s32, void*);                          /* definition, 0 protos (0 unspecified); */
s32 func_800CA4A0(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800CA930(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800CA96C(char);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800CA994(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800CA99C(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800CA9C4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CA9CC(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800CAD3C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CB1D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CB1E0(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800CB2D8();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800CB560(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800CB6A0(s32, u8*);                                   /* modal-prototype, 23 protos (1 unspecified); conflicts: arg-count; */
void func_800CB8C0(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800CBB80(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CC0C0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CC26C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CC26C_stub(void);                                  /* definition, 0 protos (0 unspecified); */
void func_800CC4C0(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_800CC97C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CC9E0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CCA1C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CCA80(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CCABC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CCB20(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CCB5C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CCBC0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CCBFC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800CCD38(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800CCDAC(void);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_800CCDF0(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_800CD058(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800CD0A4(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_800CD198(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_800CD208(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
void func_800CD2A8(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800CD30C(s32);                                        /* definition, 2 protos (1 unspecified); */
void func_800CD370(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800CD3D4(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800CD438(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800CD49C();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800CDB98(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CDBF0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CDC48(s32*, s32*, s32);                            /* definition, 0 protos (0 unspecified); */
void func_800CDCD0(u16*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800CDD70(s32, s32);                                    /* definition, 1 protos (1 unspecified); */
s32 func_800CDDB4(s32, s32, s32);                               /* definition, 0 protos (0 unspecified); */
s32 func_800CE1A0(s32);                                         /* definition, 5 protos (1 unspecified); conflicts: arg-types; */
void func_800CE1E0(f32, f32);                                   /* definition, 8 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_800CE274(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
s16 func_800CE32C(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800CE428(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_800CE4EC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800CE5B4(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CE624(void);                                       /* definition, 9 protos (4 unspecified); */
void func_800CE650(void);                                       /* definition, 2 protos (2 unspecified); */
u8 func_800CE6C8(void);                                         /* definition, 6 protos (3 unspecified); conflicts: return-type,arg-types; */
void func_800CE6F4(void);                                       /* definition, 2 protos (1 unspecified); */
void func_800CE730(void);                                       /* definition, 2 protos (2 unspecified); */
void func_800CE764(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CE798(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800CE7CC(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CE828(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800CEA90(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CEB18(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CED3C(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CEE30(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CEF48(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CF1DC(void);                                       /* definition, 2 protos (0 unspecified); conflicts: arg-count; */
void func_800CF1EC(s8);                                         /* definition, 1 protos (1 unspecified); */
void func_800CF308(void);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800CF40C();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800CF7D0(void);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800CF924();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800CFAC8(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CFC08(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800CFC40(void);                                       /* definition, 2 protos (2 unspecified); */
void func_800CFD68(s32);                                        /* definition, 6 protos (3 unspecified); conflicts: arg-count; */
void func_800CFE04(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800D0018(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800D0130();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800D04A8(void);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800D04C8(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800D04E8(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800D0508(void);                                       /* definition, 3 protos (2 unspecified); conflicts: return-type,arg-count; */
void func_800D055C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800D07A0(void);                                        /* definition, 12 protos (6 unspecified); conflicts: return-type,arg-count; */
s32 func_800D07B4(s32);                                         /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-count; */
s32 func_800D0860(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800D08E4(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800D0970(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800D09DC(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800D0B10(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800D0BD0(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800D0DF0(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
s32 func_800D15E0(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800D1730(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
s32 func_800D1890(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800D19CC();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800D1A1C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D1ACC(void);                                       /* definition, 6 protos (1 unspecified); conflicts: arg-count; */
void func_800D1CFC(void);                                       /* definition, 3 protos (2 unspecified); */
void func_800D1D1C(void);                                       /* modal-prototype, 6 protos (3 unspecified); */
void func_800D1F74(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D2064(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D20A0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D20D8(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800D2574(void);                                       /* definition, 3 protos (2 unspecified); */
void func_800D25C8(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800D26BC();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800D2A08(void*);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_800D3438(void*);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_800D35CC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800D36D4(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_800D37C0(u8*);                                         /* definition, 0 protos (0 unspecified); */
void func_800D399C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D3B24(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D3BC0(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800D4868(s32);                                        /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_800D4948(void*, void*, void*, s32);                   /* definition, 1 protos (1 unspecified); */
void func_800D4A5C(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_800D5224(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D5378(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D54D0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D5628(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D57C4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D59E8(u8);                                         /* definition, 5 protos (0 unspecified); conflicts: arg-count; */
void func_800D5ED0(void);                                       /* definition, 2 protos (2 unspecified); */
void func_800D5F2C(s32);                                        /* definition, 3 protos (3 unspecified); */
s32 func_800D6020(void);                                        /* definition, 5 protos (0 unspecified); */
s32 func_800D60E8(s32);                                         /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_800D6210(s16*, s8, s8, s32);                          /* modal-prototype, 1 protos (0 unspecified); */
void func_800D673C(void*, void*);                               /* definition, 1 protos (1 unspecified); */
s32 func_800D69C0();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800D6B40(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800D7104(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D7998(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D7AC0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D7B60(s32);                                        /* modal-prototype, 2 protos (1 unspecified); */
void func_800D7D20(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D7E44(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800D7EBC(void*);                                      /* definition, 2 protos (0 unspecified); */
void func_800D7FD8(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
void func_800D80A8(void*, s32);                                 /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_800D80E8(void*, s8*, u32);                            /* definition, 0 protos (0 unspecified); */
void func_800D8680(char*, s32);                                 /* definition, 0 protos (0 unspecified); */
void func_800D86FC(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800D894C(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800D899C(void*, s32, s32, s32, s32);                  /* definition, 0 protos (0 unspecified); */
u8 func_800D8A0C(s32, u8*);                                     /* definition, 0 protos (0 unspecified); */
u8 func_800D8AB0(u8, u8);                                       /* definition, 1 protos (1 unspecified); */
u8 func_800D8B28(void*, u8, u8);                                /* definition, 0 protos (0 unspecified); */
s32 func_800D8BB4(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_800D8C18(s32, s32);                                   /* modal-prototype, 2 protos (0 unspecified); */
void func_800D999C(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_800DA21C(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800DA290(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800DA304(s32*);                                       /* definition, 1 protos (1 unspecified); */
void func_800DA328(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800DA798(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_800DAC34(void*, void*, void*, void*, void*, void*);   /* definition, 1 protos (1 unspecified); */
void func_800DACC0(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_800DADF4(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_800DAEC4(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_800DAFB8(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800DB2D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800DB350(void*, s32, void*, void*);                   /* definition, 1 protos (1 unspecified); */
void func_800DB4E4(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800DB4FC(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
s32 func_800DB5B0(s32);                                         /* definition, 4 protos (1 unspecified); conflicts: arg-count; */
void func_800DB614(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800DB698(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800DB80C(void*, void*, s32);                          /* definition, 0 protos (0 unspecified); */
s32 func_800DBC28(s32, s32*, u8*);                              /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800DBFE4(u8*, s32);                                    /* definition, 0 protos (0 unspecified); */
s32 func_800DC068(void*, void*);                                /* definition, 0 protos (0 unspecified); */
void func_800DC16C(u16*, u16, u16, u16*, u16);                  /* definition, 0 protos (0 unspecified); */
void func_800DC1D0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800DC350(s32, s32);                                   /* definition, 9 protos (3 unspecified); conflicts: arg-count; */
void func_800DC480(void);                                       /* definition, 11 protos (5 unspecified); */
void func_800DC524(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800DD56C(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800DE5E0(void);                                       /* definition, 7 protos (4 unspecified); */
void func_800DE630(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800DED20(void*, s32, void*);                          /* definition, 8 protos (5 unspecified); conflicts: arg-count; */
void func_800DED84(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800DEDE8(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800DEFF4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800DF26C(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_800DF2C0(s32, f32);                                   /* definition, 3 protos (0 unspecified); conflicts: arg-count; */
void func_800DF4B0(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800DF81C(void);                                        /* definition, 2 protos (0 unspecified); */
s32 func_800DFB4C(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800DFBE8(void);                                        /* modal-prototype, 2 protos (0 unspecified); */
s32 func_800E0354(void);                                        /* definition, 2 protos (0 unspecified); */
s32 func_800E043C(void);                                        /* definition, 2 protos (0 unspecified); */
s32 func_800E04EC(void);                                        /* definition, 2 protos (0 unspecified); */
void func_800E0E28(void);                                       /* modal-prototype, 10 protos (4 unspecified); */
s32 func_800E11A4(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_800E14C4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E1628(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E1630(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E1D0C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E1EE4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E1FA0(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E246C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800E2578(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E2930(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E2BE4(void);                                       /* modal-prototype, 4 protos (1 unspecified); */
void func_800E2FF0(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E3234(void);                                       /* definition, 3 protos (1 unspecified); */
void func_800E339C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E3CDC(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E3F4C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E3F64(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E3FC0(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E4380(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E4808(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E4D90(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800E4E7C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E500C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E5074(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E52AC(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E5674(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800E66E0(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800E6804(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800E68D4(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800E696C(void);                                        /* modal-prototype, 3 protos (1 unspecified); */
s32 func_800E6CDC(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800E6D84(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E6E08(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_800E6E64(void);                                        /* definition, 1 protos (1 unspecified); */
void func_800E6EC4(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E78B4(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E7B64(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E7FA0(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E8080(void);                                       /* definition, 2 protos (0 unspecified); */
void func_800E8248(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E838C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E83AC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E83B4(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800E85CC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E86EC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E8744(void);                                       /* definition, 3 protos (2 unspecified); */
void func_800E8994(void);                                       /* modal-prototype, 2 protos (1 unspecified); */
void func_800E903C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E933C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E984C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800E9D74(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800E9ED0(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EA010(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EA084(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800EA224(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EA34C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EA444(s32, s32);                                   /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_800EA528(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EA614(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EA61C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800EABD4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EAC08(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EAC10(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EACC0(void*, s32, s32, s32);                       /* definition, 2 protos (1 unspecified); */
void func_800EAD8C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EAEF8(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800EB9F8(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EBB54(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EBB9C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EBBFC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EBC94(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EBDF4(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EBE64(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800EC148(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800EC620(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800ED7B4(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_800ED7BC(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_800ED978(s32);                                        /* modal-prototype, 40 protos (17 unspecified); conflicts: return-type,arg-count; */
s32 func_800EE5F4(void);                                        /* definition, 4 protos (3 unspecified); */
s32 func_800EEC44(void);                                        /* definition, 1 protos (1 unspecified); */
s32 func_800EED7C(u16*);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800EEE4C(u16*);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800EEE94();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800EF31C();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800EFB64(s32, u16, s32, s32);                          /* definition, 0 protos (0 unspecified); */
s32 func_800EFBB8(s16, u16, s16, s16);                          /* definition, 0 protos (0 unspecified); */
s32 func_800EFC38(s32, u16, u16, u16);                          /* definition, 2 protos (2 unspecified); */
s32 func_800EFD68(s32, u16, s32, s32);                          /* definition, 0 protos (0 unspecified); */
s32 func_800EFDBC(s32, u16, u16, s32);                          /* definition, 0 protos (0 unspecified); */
s32 func_800F06C0();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800F0890();                                            /* unspecified-only, 2 protos (2 unspecified); */
s32 func_800F1178(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F12B0(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F13E8(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F1520(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F15E4();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800F1868(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800F1B94(s32, s32);                                   /* definition, 4 protos (0 unspecified); conflicts: arg-types; */
s32 func_800F1BDC();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_800F1DD8(void);                                        /* definition, 1 protos (1 unspecified); */
s32 func_800F1F90(void);                                        /* definition, 3 protos (1 unspecified); */
s32 func_800F27F4(s32, s32*);                                   /* definition, 0 protos (0 unspecified); */
s32 func_800F286C(s32);                                         /* definition, 8 protos (4 unspecified); conflicts: arg-count; */
s32 func_800F2990(void);                                        /* definition, 3 protos (2 unspecified); */
s32 func_800F2C78(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_800F2D08(void);                                       /* definition, 1 protos (1 unspecified); */
void func_800F2D5C(void);                                       /* definition, 1 protos (1 unspecified); */
s32 func_800F2DB0(void*);                                       /* definition, 0 protos (0 unspecified); */
void func_800F2E00(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800F3054(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_800F3130(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800F3300(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_800F330C(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_800F335C(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_800F338C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F33A8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F33E0(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800F3414(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F344C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F40A0(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800F41B4(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F42AC(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800F42FC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F446C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_800F4C64(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F4CD0(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800F4D50(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F4F24(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F53D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F53E0(void*, void*);                               /* definition, 4 protos (1 unspecified); conflicts: arg-count; */
void func_800F5480(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800F54F8(void);                                       /* definition, 2 protos (1 unspecified); */
f32 func_800F5500(f32, f32);                                    /* definition, 11 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_800F558C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800F580C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F5A8C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800F7280(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F7304(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F73C0(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800F807C(u8);                                         /* definition, 0 protos (0 unspecified); */
void func_800F8218(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F8330(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_800F83C4(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800F8840(void);                                        /* definition, 3 protos (0 unspecified); */
void func_800F8908(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_800F8990();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800F90A4(f32, f32, f32);                              /* definition, 0 protos (0 unspecified); */
void func_800F9300(void);                                       /* modal-prototype, 2 protos (1 unspecified); */
void func_800F9840(void*, s32);                                 /* definition, 1 protos (1 unspecified); */
void func_800F98D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F992C(void*);                                      /* definition, 1 protos (1 unspecified); */
void func_800F9960(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F99A8(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_800F9A60(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F9AA8(void*);                                      /* definition, 1 protos (1 unspecified); */
void func_800F9B34(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F9B7C(void*);                                      /* definition, 1 protos (1 unspecified); */
void func_800F9BFC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800F9C44(void*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_800F9E58(void);                                       /* definition, 2 protos (0 unspecified); */
s32 func_800FA500(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_800FAD88(s32);                                         /* definition, 1 protos (0 unspecified); */
s32 func_800FB21C(void);                                        /* definition, 0 protos (0 unspecified); */
void func_800FB4A8(u8*, f32*, f32);                             /* definition, 1 protos (0 unspecified); */
void func_800FB548(s32);                                        /* definition, 2 protos (2 unspecified); */
s32 func_800FC374(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_800FC52C();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_800FCFC4(void);                                       /* modal-prototype, 9 protos (2 unspecified); conflicts: arg-count; */
void func_800FD0E8(void*, void**);                              /* modal-prototype, 1 protos (0 unspecified); */
void func_800FDF08(s32);                                        /* definition, 2 protos (0 unspecified); */
void func_800FDF94(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800FE04C(void*, s32);                                 /* definition, 1 protos (0 unspecified); */
void func_800FE52C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_800FE720(void*, s32);                                 /* definition, 2 protos (0 unspecified); */
void func_800FE840(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_800FE9A4(void*);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-count; */
void func_800FF12C(void*, s32);                                 /* definition, 0 protos (0 unspecified); */
s32 func_800FF29C(void*, void*, void*);                         /* definition, 1 protos (0 unspecified); */
s32 func_800FF2F8(void*, f32);                                  /* definition, 1 protos (0 unspecified); */
void func_800FF3E8(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_800FF438(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800FF440(void);                                       /* modal-prototype, 5 protos (4 unspecified); */
void func_800FF9D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_800FFA98(void);                                       /* modal-prototype, 4 protos (3 unspecified); */
void func_80100C00(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80100EDC(char*);                                      /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80102050(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
s32 func_80102060(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
s32 func_80102070(void*, s32*, s32);                            /* definition, 18 protos (6 unspecified); conflicts: return-type,arg-types; */
f32 func_801021B0(f32);                                         /* definition, 9 protos (0 unspecified); conflicts: arg-count; */
s32 func_801021C0(s32);                                         /* modal-prototype, 9 protos (4 unspecified); conflicts: return-type,arg-count; */
void func_80102260(s32, s32);                                   /* modal-prototype, 3 protos (1 unspecified); conflicts: arg-types; */
s32 func_80102310(void*, s32, s32, s32, s32, s32, s32);         /* definition, 2 protos (1 unspecified); conflicts: return-type,arg-types; */
f32 func_80102420(f32);                                         /* definition, 9 protos (0 unspecified); conflicts: arg-count; */
f32 func_80102590(f32);                                         /* definition, 6 protos (0 unspecified); */
void func_80102750(s32, f32, f32, f32, f32);                    /* definition, 3 protos (0 unspecified); conflicts: arg-types; */
void func_801028E4(s32, f32, f32, f32, f32);                    /* definition, 0 protos (0 unspecified); */
void func_80102940(s32, f32, f32, f32, f32*, f32*, f32*);       /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_801029E0(s32, s32, s32);                              /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80102B50(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32, f32);/* modal-prototype, 1 protos (0 unspecified); */
void func_80102F5C(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32, f32);/* definition, 0 protos (0 unspecified); */
void func_80102FE0(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);/* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80103298(void*, f32, f32, f32, f32, f32, f32, f32, f32, f32);/* definition, 3 protos (0 unspecified); conflicts: arg-types; */
void func_80103310(void*, s32);                                 /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
s32 func_80103358(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_801033B0(s32, f32, f32, f32);                         /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
s32 func_80103404(void*, f32, f32, f32);                        /* definition, 0 protos (0 unspecified); */
void func_80103450(void*, s32);                                 /* definition, 13 protos (6 unspecified); conflicts: arg-types; */
s32 func_80103530(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_80103560(s32, f32, f32, f32, f32, f32, f32, f32);     /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_801036B4(void*, f32, f32, f32, f32, f32, f32, f32);    /* definition, 3 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_80103720(s32, void*);                                 /* definition, 11 protos (4 unspecified); conflicts: arg-types; */
void func_80103820(s32);                                        /* definition, 8 protos (1 unspecified); conflicts: arg-types; */
s32 func_801038A8(s32);                                         /* definition, 3 protos (2 unspecified); conflicts: return-type,arg-types; */
void func_80103990(void*, s32, s32);                            /* definition, 9 protos (5 unspecified); conflicts: arg-types; */
void func_80103A20(s32);                                        /* definition, 2 protos (1 unspecified); */
void func_80103BE0(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_80103C60(char*, s32);                                 /* modal-prototype, 4 protos (0 unspecified); conflicts: arg-types; */
void func_80103D00(s32);                                        /* definition, 1 protos (1 unspecified); */
void func_80103E80(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_80104010(void*);                                      /* definition, 2 protos (2 unspecified); */
void func_80104080(u8);                                         /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
void func_801040F0(s32, s32, s32);                              /* definition, 2 protos (2 unspecified); */
void func_80104160(s32, s32, s32);                              /* definition, 3 protos (2 unspecified); conflicts: arg-types; */
void func_801041D0(void*, s32, s32, s32, s32, s32);             /* definition, 7 protos (3 unspecified); conflicts: arg-types; */
void func_80104320(void*);                                      /* definition, 11 protos (3 unspecified); conflicts: arg-types; */
s32 func_80104470(void*, void*, s32);                           /* definition, 9 protos (3 unspecified); conflicts: return-type,arg-types; */
void func_801045C0(void);                                       /* modal-prototype, 7 protos (2 unspecified); */
s32 func_801045F0(void);                                        /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_80104610(void*);                                       /* definition, 1 protos (0 unspecified); */
void* func_80104690(void*);                                     /* definition, 1 protos (0 unspecified); */
void func_801047AC(void*);                                      /* definition, 2 protos (0 unspecified); */
void func_8010493C(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80104980(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_801049D0(void);                                        /* definition, 1 protos (1 unspecified); */
s32 func_80104A10(void);                                        /* definition, 1 protos (1 unspecified); */
s32 func_80104A50(void);                                        /* definition, 1 protos (1 unspecified); */
void func_80104AA0(f32);                                        /* definition, 1 protos (0 unspecified); */
void func_80104BD0(f32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80104C30(void);                                        /* definition, 0 protos (0 unspecified); */
u32 func_80104C50(u32);                                         /* definition, 7 protos (3 unspecified); conflicts: return-type,arg-types; */
void func_80104CD0(s32, u16*, f32, f32, f32, f32, f32);         /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80104F00(void*, void*, f32, f32, f32, f32, f32);      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80104F60(void);                                       /* definition, 1 protos (0 unspecified); */
void func_801051F0(s32, void*, void*, s32);                     /* definition, 1 protos (0 unspecified); */
void func_8010536C(void);                                       /* definition, 1 protos (1 unspecified); */
s32 func_801053E0(void*, s32, s32);                             /* definition, 1 protos (1 unspecified); */
void func_80105550(u8*, void*);                                 /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80105620(u8);                                         /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
s32 func_80105720(u8);                                          /* definition, 1 protos (1 unspecified); */
s32 func_80105790(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_80105814(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_801058A0(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_80105CA4(void*, void*, s32, s32*, u8, s32*, s32*);     /* definition, 0 protos (0 unspecified); */
s32 func_80105DF0(void*);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_801065F4(void*, s32, void*);                           /* definition, 0 protos (0 unspecified); */
s32 func_80106968(void*, void*, u8, u8, void*);                 /* definition, 0 protos (0 unspecified); */
s32 func_80106A00(void*, s32, void*);                           /* definition, 0 protos (0 unspecified); */
s32 func_80106BE0(void*, u16, s32, char*, char*, s32*);         /* definition, 0 protos (0 unspecified); */
s32 func_80106D90(void*, s32*);                                 /* definition, 0 protos (0 unspecified); */
s32 func_80106F30(void*, s32*, s32*);                           /* definition, 0 protos (0 unspecified); */
s32 func_80107050(void*, u8*, void*, void*);                    /* definition, 0 protos (0 unspecified); */
s32 func_801074A0(s32, void*, s32);                             /* definition, 0 protos (0 unspecified); */
s32 func_80107690(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_801076F0(void*);                                       /* definition, 0 protos (0 unspecified); */
void func_80107774(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_801077A0(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
void func_80107908(s32, u8*);                                   /* definition, 1 protos (0 unspecified); */
s32 func_80107A14(s32, void*, s32);                             /* definition, 0 protos (0 unspecified); */
void func_80107B70(void*, s32, s32);                            /* definition, 1 protos (1 unspecified); */
void* func_80107BB0(s32, s32, void*, u32, u32);                 /* definition, 8 protos (4 unspecified); conflicts: return-type,arg-types; */
s32 func_80107C10(u32);                                         /* definition, 1 protos (1 unspecified); */
void func_80107D70(void*);                                      /* definition, 10 protos (1 unspecified); conflicts: arg-types; */
void func_80107DA0(void*, void**);                              /* definition, 8 protos (0 unspecified); conflicts: arg-types; */
void func_80107DC4(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80107DFC(s32*, s32*);                                 /* definition, 1 protos (1 unspecified); */
void func_80107E30(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_80107E38(void*, s32);                                  /* definition, 1 protos (0 unspecified); */
void func_80107E90(s32, s32);                                   /* definition, 1 protos (1 unspecified); */
void func_80107EC8(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_80107F28(void*);                                      /* definition, 0 protos (0 unspecified); */
void* func_80107F40(void);                                      /* definition, 8 protos (2 unspecified); conflicts: return-type,arg-count; */
void func_80107F70(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_80108210();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_80108510(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_80108520(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
void func_801085D0(char*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80108600(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_801090AC(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_801096C0(void*, void*);                               /* definition, 1 protos (1 unspecified); */
void func_80109830(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80109838(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_80109840(void*, s32, s32);                            /* definition, 0 protos (0 unspecified); */
void func_8010992C(void*, void*, s32);                          /* modal-prototype, 1 protos (0 unspecified); */
void func_80109934(void*, s32);                                 /* definition, 1 protos (1 unspecified); */
void func_80109A38(void*, s32);                                 /* definition, 1 protos (1 unspecified); */
void func_80109A80(void*, s32);                                 /* definition, 1 protos (1 unspecified); */
void func_80109AC0(void*, s16);                                 /* definition, 2 protos (2 unspecified); */
void func_80109B00(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_80109BA0(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_80109D64(void*, s16*);                                /* modal-prototype, 1 protos (0 unspecified); */
void func_8010A05C(void*, void*);                               /* modal-prototype, 2 protos (1 unspecified); */
void func_8010A170(void**, void*, u32);                         /* definition, 0 protos (0 unspecified); */
s32 func_8010A2DC(void*);                                       /* definition, 0 protos (0 unspecified); */
u32 func_8010A2E4(void*, f32, u32);                             /* definition, 0 protos (0 unspecified); */
f32 func_8010A3E0(void**, s32, u32);                            /* definition, 0 protos (0 unspecified); */
s32 func_8010A44C(void*, s32*);                                 /* definition, 1 protos (1 unspecified); */
void func_8010A5C0(char*, s32);                                 /* definition, 1 protos (1 unspecified); */
void func_8010A600(void*);                                      /* definition, 2 protos (2 unspecified); */
s32 func_8010A630(void*);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010AC14();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8010AD50(void*, void*);                                /* definition, 0 protos (0 unspecified); */
void func_8010ADF0(void*, s16);                                 /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8010AE40(void*, s16);                                 /* definition, 5 protos (1 unspecified); conflicts: arg-types; */
void func_8010AE60(void*, s16);                                 /* definition, 0 protos (0 unspecified); */
void func_8010AEC0(void*, f32);                                 /* definition, 0 protos (0 unspecified); */
void func_8010AF20(void*, u8);                                  /* definition, 0 protos (0 unspecified); */
void func_8010AF80(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_8010AFF0(void*);                                      /* definition, 3 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010B040(void*);                                       /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
void func_8010B060(void*, s32, s32, s16, s16, s16, u8, u8, s16, s16);/* definition, 0 protos (0 unspecified); */
void func_8010B0B0(s32, f32, f32, f32);                         /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_8010B1FC(void*, f32, f32, f32);                       /* definition, 0 protos (0 unspecified); */
s32 func_8010B250(void*);                                       /* definition, 2 protos (1 unspecified); */
void func_8010B270(void*, s32);                                 /* modal-prototype, 3 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010B2F0(void);                                        /* modal-prototype, 27 protos (5 unspecified); */
void func_8010B310(s32);                                        /* modal-prototype, 23 protos (4 unspecified); conflicts: arg-types; */
void func_8010B330(void*, void*);                               /* definition, 1 protos (1 unspecified); */
void func_8010B370(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8010B99C(void*);                                      /* modal-prototype, 5 protos (0 unspecified); */
void func_8010BA9C(void*, void*);                               /* modal-prototype, 3 protos (1 unspecified); */
void* func_8010BAE4(void*);                                     /* modal-prototype, 5 protos (1 unspecified); conflicts: return-type,arg-types; */
void func_8010BAF4(void);                                       /* modal-prototype, 2 protos (1 unspecified); */
s32 func_8010BC80(void*, s32, s32);                             /* definition, 0 protos (0 unspecified); */
s32 func_8010BDD0(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8010BE00(f32*, f32*, f32*);                           /* definition, 1 protos (0 unspecified); */
void func_8010BE90(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8010BFD0(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8010C05C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8010C1D4(s64);                                        /* definition, 2 protos (1 unspecified); conflicts: arg-types; */
u64 func_8010C248(void*);                                       /* definition, 2 protos (1 unspecified); conflicts: return-type,arg-types; */
s32 func_8010C3D0(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8010C3E0(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
u32 func_8010C6E0(void);                                        /* modal-prototype, 3 protos (0 unspecified); */
void func_8010C6F0(u32);                                        /* definition, 3 protos (1 unspecified); conflicts: return-type,arg-types; */
s32 func_8010C700(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8010C710(void*, void*, s32);                          /* modal-prototype, 4 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010CA20(u32);                                         /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010CA60(s32, s32, s32, s32);                          /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010CAF0(void);                                        /* definition, 3 protos (1 unspecified); */
s32 func_8010CB20();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8010CBF0(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8010CC00(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8010CC10(s32, s32*);                                   /* definition, 1 protos (0 unspecified); */
s32 func_8010CC60(u32, u32);                                    /* definition, 0 protos (0 unspecified); */
void func_8010CCB0(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8010CD10(s32, s32*);                                   /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s64 func_8010CED8(s64, s64);                                    /* modal-prototype, 1 protos (0 unspecified); */
void func_8010D030(void);                                       /* definition, 2 protos (1 unspecified); */
void func_8010D080(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8010D0C4(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8010D0F0(s32, u32, void*, u32);                        /* definition, 1 protos (1 unspecified); */
s32 func_8010D1D0(void*, s32, u32, void*, u32);                 /* definition, 1 protos (1 unspecified); */
void func_8010D400(void*);                                      /* definition, 1 protos (1 unspecified); */
s64 func_8010D890(void);                                        /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_8010D920(void*, u64, u64, void*, void*);               /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_8010DA00(s32, void*);                                  /* definition, 6 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8010DAB0(void);                                       /* definition, 2 protos (1 unspecified); */
void func_8010DB00(void);                                       /* definition, 6 protos (3 unspecified); */
s32 func_8010DB44(void);                                        /* definition, 6 protos (2 unspecified); conflicts: return-type,arg-types; */
u16 func_8010DB70(u8*, s32);                                    /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8010DBE4(void*, u16*, u16*);                          /* modal-prototype, 2 protos (0 unspecified); */
s32 func_8010DCE0(void*, void*, void*);                         /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8010E030(void*, void*);                                /* definition, 1 protos (0 unspecified); */
s32 func_8010E194();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8010E340(void*);                                       /* definition, 4 protos (0 unspecified); */
s32 func_8010E414(void*, u16*, u8, u8);                         /* definition, 4 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010E6F0(s32, s32, u16, void*, s32);                   /* modal-prototype, 3 protos (1 unspecified); conflicts: arg-types; */
s32 func_8010E940(s32, s32, s32, void*);                        /* modal-prototype, 8 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010EB70(void*, u8);                                   /* definition, 6 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010EBF0(void*, void*);                                /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8010ECC0(s32, u8);                                    /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8010ED84(s32, void*);                                 /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_8010EE20(s32);                                         /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8010EEF0(u8*);                                         /* definition, 0 protos (0 unspecified); */
void func_8010EF90(s32*);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8010EFA0(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_8010EFE4(void*, s32, s32);                            /* definition, 0 protos (0 unspecified); */
void func_8010F038(void*, s32, s32);                            /* definition, 0 protos (0 unspecified); */
void func_8010F08C(void*, s32);                                 /* definition, 0 protos (0 unspecified); */
void func_8010F114(void*, void**, s32);                         /* definition, 0 protos (0 unspecified); */
void func_8010F1BC(void*, s32);                                 /* definition, 0 protos (0 unspecified); */
void func_8010F260(s16*);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8010F300(void*, void*, void*);                        /* modal-prototype, 1 protos (0 unspecified); */
void* func_8010F740(void*, s16, void*, void*);                  /* definition, 0 protos (0 unspecified); */
s32 func_8010F7E0(void*, s32, s32);                             /* definition, 2 protos (1 unspecified); conflicts: return-type,arg-types; */
u32* func_8010F810(void*, s32, u32, s32, u32*);                 /* definition, 1 protos (1 unspecified); */
void func_8010F930(void*, s32, void*);                          /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8010FB04(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8010FFDC(void);                                       /* modal-prototype, 2 protos (0 unspecified); */
s32 func_80110480(void*, s32, void*);                           /* definition, 0 protos (0 unspecified); */
f64 func_80110780(f64, s32);                                    /* definition, 0 protos (0 unspecified); */
f64 func_801107A8(f64, s32*);                                   /* definition, 0 protos (0 unspecified); */
s32 func_80110894(void*, s32, void*);                           /* definition, 0 protos (0 unspecified); */
void func_80110E8C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_801113E0(void*, s32, s32);                             /* definition, 1 protos (1 unspecified); */
s32* func_80111410(void*, s32, s32, s32, s32*);                 /* definition, 1 protos (1 unspecified); */
s32 func_801114F0(void*, s32, s32);                             /* definition, 1 protos (1 unspecified); */
u32* func_80111524(void*, s32, s32, s32, s32);                  /* definition, 1 protos (1 unspecified); */
s32 func_801115B0(void);                                        /* definition, 1 protos (0 unspecified); */
void func_801115E0(void*, s16);                                 /* definition, 0 protos (0 unspecified); */
void func_8011168C(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_801116FC(void*, void*, s32);                          /* modal-prototype, 12 protos (3 unspecified); conflicts: arg-types; */
s32 func_80111820(void*, s16*);                                 /* definition, 0 protos (0 unspecified); */
void func_801118AC(void*, void*, s32);                          /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80111920(void*, void*, s32);                          /* definition, 1 protos (0 unspecified); */
void func_80111974(void*, s32);                                 /* definition, 2 protos (0 unspecified); */
void func_801119F4(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_80111AA8(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_80111AB0(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
s32 func_80111AD4(void*, void*);                                /* definition, 0 protos (0 unspecified); */
void func_80111B5C(void*, void*, s32);                          /* definition, 0 protos (0 unspecified); */
u8 func_80111C88(void*, void*, s32);                            /* definition, 0 protos (0 unspecified); */
void func_80111D30(void*, char*);                               /* definition, 0 protos (0 unspecified); */
void func_80111DA0(void*);                                      /* definition, 0 protos (0 unspecified); */
u8 func_80111EF4(void*, void*);                                 /* definition, 0 protos (0 unspecified); */
void* func_80111F3C(void*, u8, u8);                             /* definition, 0 protos (0 unspecified); */
void* func_80111FB0(void*, u8, u8, u8);                         /* definition, 0 protos (0 unspecified); */
void* func_80112020(void*, u8, u8, u8);                         /* definition, 0 protos (0 unspecified); */
void func_8011293C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_80112F60(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_80113064(void*);                                      /* definition, 2 protos (0 unspecified); */
void func_801130D4(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_80113260(void*, void*);                               /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_801132B0(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_80113330(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_801133E0(void*, void*, s32, s32);                     /* definition, 1 protos (0 unspecified); */
void func_80113480(void*, void*, f32);                          /* definition, 0 protos (0 unspecified); */
s32 func_80113510(void*, void**, s16);                          /* definition, 1 protos (0 unspecified); */
s32 func_801135F8(void*, void*, void*);                         /* definition, 0 protos (0 unspecified); */
f32 func_80113740(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_80113880(void*, void*, u8);                           /* definition, 0 protos (0 unspecified); */
void func_80113910(void*, void*, char);                         /* definition, 0 protos (0 unspecified); */
void func_801139B0(void*, void*, s32);                          /* definition, 0 protos (0 unspecified); */
void func_80113FC0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80114074(void);                                       /* definition, 1 protos (1 unspecified); */
void func_80114130(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_80114240(s32);                                        /* modal-prototype, 2 protos (0 unspecified); conflicts: arg-types; */
s32 func_80114250(void);                                        /* definition, 2 protos (1 unspecified); */
void func_80114280(u32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_801142E0(void*, s32, s32);                             /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_80114470(void*, s32, s32*);                            /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_80114610(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_80114660(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_801146B0(void*, void*, s32);                           /* modal-prototype, 1 protos (0 unspecified); */
s32 func_801147D0(void*, u8*);                                  /* definition, 0 protos (0 unspecified); */
void func_80114970(u8);                                         /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80114A40(u8*, void*);                                 /* definition, 1 protos (0 unspecified); */
void func_80114B10(void*, s32, s32, s32);                       /* definition, 6 protos (4 unspecified); conflicts: arg-types; */
f32 func_80114B30(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
Gfx* func_80114E18(void*, u32, s32, s32, Gfx*);                 /* definition, 0 protos (0 unspecified); */
s32 func_801151C8(void*, s32, s32*);                            /* definition, 0 protos (0 unspecified); */
s32 func_80115424(s32*, s32, s32);                              /* definition, 0 protos (0 unspecified); */
void func_80115780(u8*, u8*, s32);                              /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80115800(void*, void*);                               /* definition, 0 protos (0 unspecified); */
void func_8011581C(void*, void*);                               /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_80115838(void*);                                       /* definition, 1 protos (0 unspecified); */
void func_80115840(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_80115848(void*);                                       /* definition, 2 protos (0 unspecified); */
void func_80115894(void*, void*);                               /* definition, 1 protos (0 unspecified); */
void func_80115A18(void*, void*, u32);                          /* definition, 0 protos (0 unspecified); */
u32 func_80115B38(void*, f32, s32);                             /* definition, 0 protos (0 unspecified); */
f32 func_80115C1C(void*, s32, u32);                             /* definition, 0 protos (0 unspecified); */
s32 func_80115C70(void*, s32*);                                 /* definition, 1 protos (0 unspecified); */
u32 func_80115CC8(void*);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s16 func_80115D18(void*);                                       /* definition, 1 protos (0 unspecified); */
void func_80115D48(void*, s32, s32);                            /* definition, 0 protos (0 unspecified); */
void func_80115E20(s32, void*, s16);                            /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void* func_80115E30(void);                                      /* definition, 0 protos (0 unspecified); */
void func_80115F10(void*, s32);                                 /* modal-prototype, 3 protos (0 unspecified); */
void func_80115F60(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
s32 func_8011C920();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8011C970();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8011CA88(s32, s16);                                    /* modal-prototype, 5 protos (3 unspecified); conflicts: arg-types; */
s32 func_8011CB10(s32, s32, void**, void**);                    /* modal-prototype, 2 protos (1 unspecified); */
s32 func_8011CBAC();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8011CC2C();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_8011CCAC(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8011D0F0();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8011D168(s32, f32, f32, f32);                          /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8011D2B8(s32, u8, s32, s32);                           /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8011D310(s32, u8, s32, s32);                           /* modal-prototype, 1 protos (0 unspecified); */
void func_8011D3B8(s32, f32*);                                  /* modal-prototype, 1 protos (0 unspecified); */
void func_8011D650(void*);                                      /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8011D6EC(void*, void*);                                /* modal-prototype, 1 protos (0 unspecified); */
void func_8011D81C(void*);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_8011D904(void*);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_8011DC28(void*, void*);                               /* modal-prototype, 1 protos (0 unspecified); */
void func_8011DCA0(void*, s32, s32, s32);                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8011DD88(void*, f32, f32, f32);                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8011DDC0(void*);                                      /* modal-prototype, 2 protos (1 unspecified); */
void func_8011DE2C(void*, s32);                                 /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8011DE64(s32);                                         /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8011E048();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_801206A8();                                            /* unspecified-only, 1 protos (1 unspecified); */
void* func_80120B60(s32);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80120D14();                                            /* unspecified-only, 1 protos (1 unspecified); */
void func_80122300(void);                                       /* modal-prototype, 7 protos (3 unspecified); */
void* func_80122324(s32);                                       /* modal-prototype, 14 protos (6 unspecified); conflicts: return-type,arg-types; */
void func_801223E8(s32);                                        /* modal-prototype, 10 protos (4 unspecified); conflicts: arg-types; */
s32 func_80315DE0(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_80315FD8(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_803167F4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80316884(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80316DB4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_803174D0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_803180F0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80318F28(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80319220(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
s32 func_803192F4(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_80319CB8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80319E20(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80319F78(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8031A020(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8031A2E4(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8031A490(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8031A564(s32, s32, s32);                              /* modal-prototype, 1 protos (0 unspecified); */
void func_8031B15C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8031B340(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8031B484(s32, s32);                                    /* definition, 2 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8031B510(s32, void**, s32, void*);                    /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8031B6E4(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); */
void func_8031B744(void);                                       /* definition, 2 protos (0 unspecified); */
void func_8031C08C(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_8031C1E0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8031C2D8(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8031C508(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8031C5F0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8031C764(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8031CC5C(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8031CF40(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8031D148(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8031D27C(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8031D424(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8031D4C4(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8031D564(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8031D604(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_8031D6FC(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_8031D7F4(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8031D894(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8031D934(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8031E948(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_8031EC1C(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8031EE1C(s32, s32);                                   /* definition, 5 protos (0 unspecified); */
s32 func_8031EEE8(s32);                                         /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8031EFC8(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8031F194(void);                                       /* definition, 2 protos (0 unspecified); */
void func_8031F22C(s32, s32, s32, s32);                         /* definition, 15 protos (0 unspecified); */
void func_8031F450(void);                                       /* definition, 7 protos (0 unspecified); */
void func_8031F530(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); */
void func_8031F6C0(s32, s32, s32, s32);                         /* modal-prototype, 8 protos (0 unspecified); */
s32 func_8031FD4C(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_803201C0(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_80320588(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_80320B2C(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80320DBC(s32);                                         /* definition, 1 protos (0 unspecified); */
void func_80320F60(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80321468(void);                                        /* definition, 0 protos (0 unspecified); */
void func_803215C8(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_803217D8(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_80321920(void);                                        /* definition, 1 protos (0 unspecified); */
void func_80321CB0(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_80321D50(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80322108(void);                                       /* definition, 1 protos (0 unspecified); */
void func_803221E8(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_803227C4(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
void func_803228EC(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
s32 func_803229C0(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80322DD8(void);                                        /* definition, 0 protos (0 unspecified); */
void func_80322F90(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_803230C8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_803231FC(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
s32 func_803233F8(void);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_80323504(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80323694(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8032375C(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80323844(void);                                        /* definition, 0 protos (0 unspecified); */
void func_80323980(void);                                       /* definition, 1 protos (0 unspecified); */
void func_803239E4(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_80323AE4(void);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80323B50(void);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80323BFC(void);                                        /* definition, 1 protos (0 unspecified); */
void func_80323D78(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80323F40(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80324114(void);                                        /* definition, 0 protos (0 unspecified); */
void func_80324390(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80324414(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80324688(void);                                       /* definition, 1 protos (0 unspecified); */
void func_803246B8(s32);                                        /* definition, 5 protos (0 unspecified); */
void func_803247BC(s32);                                        /* definition, 2 protos (0 unspecified); */
void func_80324854(s32, s32);                                   /* definition, 4 protos (0 unspecified); */
s32 func_803248FC(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_80324DB4(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
s32 func_803253E0(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80325794(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_80325C2C(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_80325D38(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80325DD8(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_803263F0(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80326490(void);                                       /* definition, 2 protos (0 unspecified); */
void func_8032670C(void);                                       /* definition, 2 protos (0 unspecified); */
void func_80326CF4(void*, s32, s32);                            /* definition, 4 protos (0 unspecified); conflicts: arg-types; */
void func_80326EA8(void*, s32, s32);                            /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_803270A0(void*, s32, u8);                             /* definition, 0 protos (0 unspecified); */
void func_803274D8(s32, void*);                                 /* definition, 0 protos (0 unspecified); */
void func_803279F8(void);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_80327C88(s32);                                         /* modal-prototype, 1 protos (0 unspecified); */
void func_80328214(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_803282E0(s32);                                         /* modal-prototype, 1 protos (0 unspecified); */
void func_803287F4(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_803289C4(void);                                       /* definition, 3 protos (0 unspecified); */
void func_80328FEC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_803292B8(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8032953C(void);                                       /* definition, 2 protos (0 unspecified); */
void func_80329D54(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8032A5CC(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8032A62C(void);                                        /* definition, 1 protos (0 unspecified); */
s32 func_8032A900(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8032AA50(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8032ABAC(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_8032AD74(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8032AE48(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8032AF20(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8032B190(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8032B354(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8032B504(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8032B5B8(void);                                        /* definition, 1 protos (0 unspecified); */
s32 func_8032BA88(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8032C540(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_8032C644(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8032C6A4(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8032CFE4(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8032D848(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_8032DA50(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_8032DBC0(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8032DCF8(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_8032DD40(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_8032E17C(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8032E390(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8032E65C(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8032E818(s32, s16);                                   /* definition, 0 protos (0 unspecified); */
void func_8032EA28(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8032EA9C(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8032EEC0(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_8032EFC8(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8032F7A4(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8032F9E8(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_803303A8(s32, s32);                                   /* definition, 2 protos (0 unspecified); */
void func_8033048C(void);                                       /* definition, 2 protos (0 unspecified); */
void func_803304F4(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_803308E8(s32);                                        /* definition, 2 protos (0 unspecified); conflicts: arg-count; */
void func_80330914(s32);                                        /* modal-prototype, 2 protos (0 unspecified); conflicts: arg-count; */
void func_803315A8(s32*, s32, s32, s32, s32, s32);              /* modal-prototype, 2 protos (0 unspecified); */
void func_803319E8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80331BF8(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_803324C0(u8*);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_80332538(s32, s32, s32);                               /* definition, 2 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_803326B0(void);                                       /* modal-prototype, 3 protos (0 unspecified); */
void func_80332BFC(s32, s32);                                   /* modal-prototype, 3 protos (1 unspecified); */
void func_80333798(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_80333D80(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_80335320(s32, s32, s32, s32);                         /* modal-prototype, 1 protos (0 unspecified); */
void func_80335A68(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80335AA0(s32, s32, s32, s32, s32, s32);               /* definition, 1 protos (0 unspecified); */
void func_80335D3C(s32, s32, s32, s32, s32, s32);               /* definition, 0 protos (0 unspecified); */
s32 func_80336140(s32, s32);                                    /* modal-prototype, 1 protos (0 unspecified); */
void func_803363B4(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
s32 func_80336510(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_80336554(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8033719C(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80337DC8(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_803381D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80338864(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_80338B60(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80338D50(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80338F38(s32, s32, s32, s32);                         /* definition, 0 protos (0 unspecified); */
void func_80339488(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80339824(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80339BC0(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80339D10(s32);                                         /* definition, 7 protos (0 unspecified); conflicts: arg-types; */
s32 func_80339D50(s32);                                         /* definition, 11 protos (1 unspecified); */
s32 func_80339D90(s32, s32);                                    /* definition, 4 protos (1 unspecified); */
s32 func_80339E00(s32, s32, s32);                               /* definition, 2 protos (0 unspecified); */
s32 func_8033A01C(s32, s32, s32);                               /* definition, 4 protos (0 unspecified); */
void func_8033A140(s32, s32);                                   /* modal-prototype, 6 protos (0 unspecified); */
void func_8033A944(s32, s32, s32, s32, s32, s32, s32);          /* modal-prototype, 5 protos (0 unspecified); */
s32 func_8033B264(s32, s32, s32, s32);                          /* definition, 0 protos (0 unspecified); */
void func_8033B358(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8033B49C(s32, s32);                                    /* definition, 5 protos (0 unspecified); */
s32 func_8033B564(s32, s32, s32);                               /* definition, 1 protos (0 unspecified); */
s32 func_8033B638(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8033B6C4(s32, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);/* definition, 9 protos (1 unspecified); conflicts: arg-types; */
void func_8033B734(s32);                                        /* definition, 28 protos (0 unspecified); */
void func_8033B754(s32);                                        /* definition, 17 protos (0 unspecified); */
void func_8033BA70(void*, s32, s32);                            /* definition, 8 protos (0 unspecified); conflicts: arg-types; */
u16 func_8033BC20(s32, s32, s32);                               /* modal-prototype, 2 protos (0 unspecified); */
s32 func_8033BCCC(s32);                                         /* definition, 1 protos (0 unspecified); */
void func_8033BD54(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8033BF7C(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8033C040(s32);                                        /* modal-prototype, 2 protos (0 unspecified); */
void func_8033C6E8(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_8033C7CC(s32);                                        /* definition, 3 protos (0 unspecified); */
void func_8033C84C(s32, s32, s32, s32, s32, s32);               /* modal-prototype, 2 protos (0 unspecified); */
void func_8033CA9C(void);                                       /* definition, 3 protos (0 unspecified); */
void func_8033CD0C(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_8033CEEC(s32, s32, s32);                              /* definition, 4 protos (0 unspecified); */
void func_8033D094(s32, s32, s32, s32);                         /* definition, 1 protos (0 unspecified); */
void func_8033D21C(s32, s32, s32, s32, s32);                    /* definition, 6 protos (0 unspecified); */
void func_8033D39C(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); */
s32 func_8033D48C(s32, s32, s32, s32);                          /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8033D544(s32, s32);                                   /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8033D6D4(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); */
void func_8033D804(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8033D8C4(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8033D930(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
s32 func_8033DA54(s32, s32);                                    /* definition, 0 protos (0 unspecified); */
void func_8033DEA0(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8033DFCC(s32, s32, s32);                              /* definition, 4 protos (0 unspecified); */
void func_8033E048(s32, s32, s32, s32);                         /* definition, 8 protos (0 unspecified); */
void func_8033E150(s32, s32, s32, s32);                         /* definition, 4 protos (0 unspecified); */
void func_8033E2AC(s32, s16, s16, s32);                         /* definition, 6 protos (0 unspecified); conflicts: arg-types; */
void func_8033E340(s32, s32, s32);                              /* definition, 5 protos (0 unspecified); conflicts: arg-types; */
void func_8033E3B8(s32, s32, s32, s32);                         /* definition, 4 protos (0 unspecified); */
void func_8033E4D8(s32, s32, s32, s32);                         /* modal-prototype, 4 protos (1 unspecified); */
void func_8033ECE8(u16*);                                       /* definition, 0 protos (0 unspecified); */
void func_8033ED58(u16*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8033F1F0(u16*, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_8033F79C(s32, s32);                                   /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_8033F830(void);                                       /* definition, 2 protos (0 unspecified); */
void func_8033F868(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8033FAF4(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8033FEF8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8033FFCC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80340030(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_803400D0(s32);                                         /* definition, 1 protos (0 unspecified); */
void func_803402CC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_803405D8(void);                                       /* definition, 4 protos (0 unspecified); */
void func_80340654(void);                                       /* definition, 2 protos (0 unspecified); */
void func_8034071C(s32);                                        /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80340890(u16);                                        /* definition, 2 protos (0 unspecified); */
s32 func_80340B80(void);                                        /* definition, 1 protos (0 unspecified); */
s32 func_80340EC4(void);                                        /* definition, 1 protos (0 unspecified); */
void func_80340F60(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8034112C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_803412E4(void);                                       /* definition, 3 protos (0 unspecified); */
void func_8034158C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8034163C(s32);                                        /* definition, 2 protos (0 unspecified); */
void func_80341890(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_803418AC(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_803418C8(void);                                       /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_803418F8(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_80341D38(u8, s32, s32);                               /* definition, 0 protos (0 unspecified); */
s32 func_80341DD4(s32*, s32*, s32);                             /* definition, 0 protos (0 unspecified); */
void func_803420C8(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); */
void func_803421B4(void*, s32, s32);                            /* definition, 1 protos (0 unspecified); */
s32 func_8034236C(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
s32 func_803426E0(s32, s32*);                                   /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_803429D8(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80342D28(s32);                                         /* modal-prototype, 1 protos (0 unspecified); */
s32 func_803430D0(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_803431A8(s32);                                         /* definition, 1 protos (0 unspecified); */
s32 func_80343290(void);                                        /* definition, 3 protos (0 unspecified); conflicts: arg-count; */
s32 func_8034331C(void);                                        /* definition, 3 protos (0 unspecified); */
void func_803433B0(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8034358C(void);                                        /* definition, 4 protos (0 unspecified); */
s32 func_80343664(u8, s32);                                     /* definition, 0 protos (0 unspecified); */
s32 func_803438E4(void);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
s32 func_80343944(void);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_803439AC(u8, s32, s32);                               /* definition, 0 protos (0 unspecified); */
void func_80343BB8(s32*, s32, s32, s32, s32, s32, s32);         /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80343D70(s32);                                        /* definition, 5 protos (0 unspecified); */
void func_80343DAC(s32, s32, s32, s32, s32, s32);               /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
void func_80343E08(s32, void*);                                 /* definition, 3 protos (0 unspecified); conflicts: arg-types; */
s32 func_80343ECC(s32);                                         /* definition, 2 protos (0 unspecified); */
void func_80343FD8(void*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80344118(void*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80344220(char*, s32, s32, s32, s32, char*);           /* modal-prototype, 1 protos (0 unspecified); */
void func_803442F0(char*, s32, s32, s32, s32, char*);           /* modal-prototype, 1 protos (0 unspecified); */
void func_803443C0(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_8034443C(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_8034473C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80344884(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80344978(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_80344B44(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80344BE4(void);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
void func_80344E2C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80344F24(s32, s32, s32, s32);                         /* definition, 2 protos (0 unspecified); */
void func_8034503C(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_803454F0(s32, s32);                                    /* modal-prototype, 1 protos (0 unspecified); */
void func_80346088(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80346164(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_803462DC(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
void func_803463CC(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_803464AC(s32);                                        /* definition, 4 protos (0 unspecified); conflicts: arg-types; */
void func_80346580(s32*);                                       /* definition, 1 protos (0 unspecified); */
s32 func_80346644(s32);                                         /* definition, 0 protos (0 unspecified); */
void func_803466D4(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_80347614(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_803477D8(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_80347E40(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8034892C(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8034897C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80348A60(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_80349224(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_80349410(s32, s32, s32, s32);                         /* modal-prototype, 1 protos (0 unspecified); */
void func_80349AC0(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8034A010(void*);                                      /* modal-prototype, 1 protos (0 unspecified); */
void func_8034A2A8(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8034A860(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8034B194(u8, u8);                                      /* definition, 0 protos (0 unspecified); */
s32 func_8034B358(s32, u8);                                     /* definition, 0 protos (0 unspecified); */
void func_8034B464(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_8034B670(s32, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_8034B99C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8034B9F8(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8034BB70(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8034BDDC(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8034BE5C(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8034BED0(void);                                        /* definition, 1 protos (0 unspecified); */
void func_8034BF60(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8034C1E4(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
void func_8034C328(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8034C404(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8034C6EC(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8034C894(void);                                        /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_8034CA68(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8034CDCC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8034CEDC(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8034CF94(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_8034D094(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8034D0EC(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8034D180(s32, s32, s32, void*);                       /* definition, 1 protos (0 unspecified); */
s32 func_8034D280(s32, s32, void*);                             /* definition, 1 protos (0 unspecified); */
s32 func_8034D3D8(s32);                                         /* definition, 1 protos (0 unspecified); */
s32 func_8034D42C(s32, s32, s32);                               /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8034D48C(void*, s32);                                  /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8034D504(void*, void*);                               /* definition, 1 protos (0 unspecified); */
void func_8034D570(s32, s32, void*, void*, s32);                /* definition, 1 protos (0 unspecified); */
void func_8034D718(s32, s32, s32, s32, void*);                  /* definition, 0 protos (0 unspecified); */
void func_8034D9B0(s32, s32, s32);                              /* modal-prototype, 1 protos (0 unspecified); */
void func_8034EB6C(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_8034EBC0(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8034F0C4(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_8034F164(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_8034F7D4(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8035056C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_803505B8(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80350604(s32, s32);                                   /* modal-prototype, 2 protos (0 unspecified); */
void func_803508E4(void);                                       /* definition, 1 protos (0 unspecified); */
s32 func_80350910(s32, s32, s32, s32);                          /* definition, 1 protos (1 unspecified); */
void func_80350A7C(s32);                                        /* definition, 0 protos (0 unspecified); */
s32 func_80350C9C(s32, s32, s32, s32);                          /* definition, 1 protos (1 unspecified); */
void func_80350FC4(s32, s32, s32);                              /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_803510D8(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80351188(s32);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_803513CC(s32, s32, s32);                              /* modal-prototype, 1 protos (0 unspecified); */
void func_803663D0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80366904(void);                                       /* definition, 0 protos (0 unspecified); */
s32 func_80366A30(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_80366B34(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_80366CF8(void);                                        /* definition, 0 protos (0 unspecified); */
void func_80367064(s32, s32, u16*, s32);                        /* definition, 5 protos (0 unspecified); conflicts: arg-types; */
void func_80367104(s32, s32, u16*, s32);                        /* definition, 4 protos (0 unspecified); conflicts: arg-types; */
void func_803671B4(s32, s32*);                                  /* definition, 1 protos (0 unspecified); */
void func_80367340(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_803673F0(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_803674A4(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_80367558(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_80367680(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
s32 func_80367734(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_80367990(void);                                        /* definition, 4 protos (1 unspecified); */
void func_80367DD0(s32);                                        /* definition, 5 protos (1 unspecified); conflicts: arg-count; */
void func_80367E4C(void);                                       /* definition, 0 protos (0 unspecified); */
void func_80367FC4(s16, s32, f32, s32, s16, s32, s32);          /* definition, 0 protos (0 unspecified); */
void func_803680B0(s32, s32, f32, s32);                         /* definition, 0 protos (0 unspecified); */
void func_80368158(u8*, s32, s32, f32, s32);                    /* modal-prototype, 1 protos (0 unspecified); */
s32 func_80368574(s32, s32);                                    /* definition, 4 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_80368600(void);                                       /* definition, 1 protos (0 unspecified); */
void func_80368DFC(s32);                                        /* definition, 1 protos (1 unspecified); */
s32 func_8036AE5C();                                            /* unspecified-only, 1 protos (1 unspecified); */
s32 func_8036AF7C(s32, u8*, s32);                               /* definition, 0 protos (0 unspecified); */
s32 func_8036B4DC(s32);                                         /* modal-prototype, 1 protos (0 unspecified); */
void func_8036C470(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8036C85C(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
s32 func_8036CDDC(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8036CF58(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8036D040(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8036D178(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8036D36C(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8036D62C(s32, s32, s32, s32);                         /* definition, 0 protos (0 unspecified); */
void func_8036D8BC(s32, u32, s32);                              /* definition, 0 protos (0 unspecified); */
s32 func_8036D934(s32, void*);                                  /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_8036DA50(s32);                                         /* definition, 0 protos (0 unspecified); */
s32 func_8036DD14(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8036E0F0(s32, s32, s32);                              /* definition, 0 protos (0 unspecified); */
s32 func_8036E150(s32, u16*, s32*);                             /* modal-prototype, 1 protos (0 unspecified); */
void func_8036E5A0(void);                                       /* definition, 2 protos (0 unspecified); conflicts: arg-count; */
void func_8036E5D4(s32, s32);                                   /* definition, 5 protos (0 unspecified); */
s32 func_8036E64C(s32);                                         /* definition, 6 protos (0 unspecified); */
void func_8036E6C0(u16*);                                       /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_8036E834(u16*);                                        /* definition, 0 protos (0 unspecified); */
void func_8036EAA8(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_8036EB08(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8036EB78(s32);                                        /* definition, 1 protos (0 unspecified); */
s32 func_8036EBF0(void);                                        /* definition, 0 protos (0 unspecified); */
void func_8036EC70(s32, s32);                                   /* definition, 1 protos (0 unspecified); */
void func_8036ED78(s32, s32, u8*);                              /* definition, 0 protos (0 unspecified); */
void func_8036EF24(void);                                       /* definition, 1 protos (0 unspecified); */
void func_8036F024(u8*);                                        /* definition, 0 protos (0 unspecified); */
void func_8036F12C(s32, s32);                                   /* modal-prototype, 1 protos (0 unspecified); */
void func_8036F29C(s32, s32, s16*);                             /* definition, 0 protos (0 unspecified); */
void func_8036F4B0(void);                                       /* definition, 0 protos (0 unspecified); */
void func_8036F4E8(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8036F70C(u16*, s32, s32);                              /* modal-prototype, 1 protos (0 unspecified); */
void func_8036F910(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_8036FB1C(void*, s16, s16);                            /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8036FB74(void*, s16, s16);                            /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_8036FBF8(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_8036FCC4(void*);                                      /* definition, 1 protos (0 unspecified); */
s32 func_8036FDF4(void*);                                       /* modal-prototype, 1 protos (0 unspecified); */
s32 func_8036FEF8(void*);                                       /* definition, 0 protos (0 unspecified); */
s32 func_80370010(void*);                                       /* definition, 1 protos (0 unspecified); */
void func_80370128(s32);                                        /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
void func_80370154(void*, s32);                                 /* definition, 1 protos (0 unspecified); */
void func_80370180(void*);                                      /* definition, 1 protos (0 unspecified); */
s32 func_803701BC(void*);                                       /* definition, 2 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_80370218(void*);                                       /* definition, 1 protos (0 unspecified); */
void func_8037028C(u8*, s32, s32);                              /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_803702E0(u8*, s32, s32);                              /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_80370334(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_803703C4(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_80370468(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_80370504(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_80370580(void*);                                      /* definition, 3 protos (0 unspecified); */
void func_803705F4(void*);                                      /* definition, 5 protos (0 unspecified); conflicts: arg-count; */
void func_8037060C(void*);                                      /* definition, 1 protos (0 unspecified); */
void func_80370644(void*);                                      /* definition, 0 protos (0 unspecified); */
void func_8037068C(char*, s16, s16, s32);                       /* modal-prototype, 1 protos (0 unspecified); */
void func_8037082C(void*, u16*);                                /* definition, 0 protos (0 unspecified); */
s32 func_803708D8(void*, u8);                                   /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
u8 func_80370908(void*, s32);                                   /* definition, 0 protos (0 unspecified); */
void func_80370938(void*);                                      /* definition, 2 protos (0 unspecified); conflicts: arg-count; */
void func_80370B40(void*);                                      /* definition, 7 protos (0 unspecified); */
s32 func_80370B80(void);                                        /* definition, 0 protos (0 unspecified); */
s32 func_80370EFC(void);                                        /* modal-prototype, 1 protos (0 unspecified); */
void func_803712F8(void);                                       /* modal-prototype, 1 protos (0 unspecified); */
void func_80371520(s32);                                        /* definition, 1 protos (0 unspecified); */
void func_8037175C(s32*, s32*, s32, s32);                       /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_8037180C(void);                                        /* definition, 0 protos (0 unspecified); */
void func_80371A28(s32);                                        /* definition, 0 protos (0 unspecified); */
void func_80371C6C(void*, void*);                               /* definition, 3 protos (0 unspecified); conflicts: arg-count; */
s32 func_80371D38(void*, s32);                                  /* definition, 1 protos (0 unspecified); */
s32 func_80371EC0(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
s16 func_80372068(void*, s32);                                  /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_80372210(void*, s32);                                  /* definition, 1 protos (0 unspecified); conflicts: arg-count; */
s32 func_80372398(void*, s32);                                  /* modal-prototype, 1 protos (0 unspecified); */
s16 func_803725E4(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
s16 func_80372614(void*, s32);                                  /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_8037263C(void*, s32);                                  /* definition, 0 protos (0 unspecified); */
s32 func_803AE800(void*);                                       /* definition, 0 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_803AE8EC(s32);                                         /* definition, 1 protos (0 unspecified); */
void func_803AE910(void*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_803AE988(void*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_803AEA04(void*);                                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_803AEAE4(void*, s32, s32);                            /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_803AEBBC(void*, s32);                                 /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
void func_803AED9C(void*, void*, s32);                          /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
s32 func_803AF6C8(void*, void*, s32, s32);                      /* definition, 1 protos (0 unspecified); conflicts: arg-types; */
u8* func_803B008C(u8*, s32, u8);                                /* definition, 1 protos (0 unspecified); conflicts: return-type,arg-types; */
s32 func_803B00E4(u8*, s32);                                    /* definition, 2 protos (0 unspecified); conflicts: arg-types; */
s32 func_803B0154(s32*, s32);                                   /* definition, 2 protos (0 unspecified); */
void func_803B01D4(s32*, s32);                                  /* definition, 2 protos (0 unspecified); */
void func_803B01FC(u8*, s32);                                   /* definition, 3 protos (0 unspecified); conflicts: arg-types; */
void func_803B1C00(void*);                                      /* definition, 0 protos (0 unspecified); */
void main(void);                                                /* definition, 0 protos (0 unspecified); */

#endif
