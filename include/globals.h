/* Draft consolidated globals. One declaration per D_ symbol; the modal /
   struct-anchored type wins, conflicting views are summarised in the comment
   (full table in data/consolidated.json). Array-of-struct globals with
   unknown stride are declared as the struct value (first element). */
#ifndef FD_GLOBALS_H
#define FD_GLOBALS_H
#include "types.h"
#include "structs.h"
extern char D_127658;                               /* 1 decls; */
extern s32 D_127DB0;                                /* 1 decls; */
extern s32 D_127DD0;                                /* 1 decls; */
extern s32 D_127DD8;                                /* 1 decls; */
extern s32 D_127E60;                                /* 1 decls; */
extern s32 D_127EF0;                                /* 1 decls; */
extern s32 D_127F80;                                /* 1 decls; */
extern s32 D_13F750;                                /* 1 decls; */
extern char D_16B130[];                             /* 1 decls; */
extern char D_16B2D0;                               /* 1 decls; */
extern char D_4D0370[];                             /* 1 decls; */
extern char D_4F0420[];                             /* 1 decls; */
extern char D_89DEE0[];                             /* 1 decls; */
extern char D_8A41E0[];                             /* 1 decls; */
extern char D_8B46A0;                               /* 1 decls; */
extern char D_8C7DC0;                               /* 1 decls; */
extern char D_8C80A0[];                             /* 1 decls; */
extern char D_8CB870[];                             /* 1 decls; */
extern char D_8CC880[];                             /* 1 decls; */
extern char D_8CCB10[];                             /* 1 decls; */
extern char D_8CD050[];                             /* 1 decls; */
extern char D_8D1210[];                             /* 1 decls; */
extern char D_8D1BD0[];                             /* 1 decls; */
extern char D_8D1E20[];                             /* 1 decls; */
extern u8 D_8D6B10[];                               /* 2 decls; */
extern u8 D_8D6E00[];                               /* 2 decls; */
extern char D_8D73E0[];                             /* 1 decls; */
extern char D_8D76E0[];                             /* 1 decls; */
extern u8 D_8D7A00[];                               /* 3 decls; */
extern u8 D_8D7D10[];                               /* 3 decls; */
extern char D_8DA420[];                             /* 1 decls; */
extern char D_8DA770[];                             /* 1 decls; */
extern char D_8DB060;                               /* 1 decls; */
extern char D_8DB3A0;                               /* 2 decls; conflicts: array-vs-scalar; */
extern char D_8DB6F0[];                             /* 2 decls; */
extern char D_8DBA30[];                             /* 1 decls; */
extern char D_0091EE20[];                           /* 1 decls; */
extern char D_00925C40[];                           /* 1 decls; */
extern s32 D_80000300;                              /* 1 decls; */
extern s32 osTvType;                              /* 1 decls; */ /* canonical name for D_80000300 (wave184) */
extern s32 D_8000030C;                              /* 1 decls; */
extern s32 osResetType;                              /* 1 decls; */ /* canonical name for D_8000030C (wave184) */
extern char D_8000031C[];                           /* 1 decls; */
extern char osAppNMIBuffer[];                           /* 1 decls; */ /* canonical name for D_8000031C (wave184) */
extern s32 D_8010BC70;                              /* 1 decls; */
extern s32 gameScreenWidth;                              /* 15 decls; */
extern s32 gameScreenHeight;                              /* 15 decls; */
extern s32 gameHiResMode;                              /* 2 decls; */
extern u32 gameScissorLeft;                              /* 3 decls; conflicts: signedness/type; */
extern u32 gameScissorTop;                              /* 3 decls; conflicts: array-vs-scalar; */
extern u32 gameScissorRight;                              /* 4 decls; conflicts: signedness/type,array-vs-scalar; */
extern u32 gameScissorBottom;                              /* 4 decls; conflicts: signedness/type,array-vs-scalar; */
extern ScreenOverlay gameScreenOverlay;                /* 24 decls; conflicts: width,signedness/type,struct-vs-scalar/array-view; */
extern s32 gameScreenFadeMode;                              /* 13 decls; */
extern s32 D_80122464;                              /* 2 decls; */
extern s32 D_80122468;                              /* 1 decls; */
extern u8 D_8012246C;                               /* 6 decls; */
extern u8 D_80122470;                               /* 6 decls; */
extern u8 D_80122474;                               /* 6 decls; */
extern s32 gamePadSwapPlayers;                              /* 1 decls; */
extern void (*gameFrameCallback)(s32*);                    /* 2 decls; conflicts: pointer-vs-value; */
extern s32 D_80122480;                              /* 1 decls; */
extern s32 D_80122484;                              /* 1 decls; */
extern s32 gameFrameCount;                              /* 9 decls; conflicts: signedness/type; */
extern s32 D_80122490;                              /* 1 decls; */
extern s32 D_80122494;                              /* 1 decls; */
extern s32 gameRetraceCount;                              /* 1 decls; */
extern s32 D_8012249C;                              /* 15 decls; */
extern s32 D_801224A4;                              /* 13 decls; */
extern s32 D_801224A8;                              /* 5 decls; */
extern s32 D_801224AC;                              /* 3 decls; */
extern s32 D_801224B0;                              /* 3 decls; */
extern void *D_801224B8;                            /* 2 decls; */
extern s32 D_801224BC;                              /* 1 decls; */
extern Struct_801224C0 *D_801224C0;                 /* 43 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 D_801224C4;                              /* 3 decls; */
extern Struct_D_801224CC gameStickDirectionTable;                /* 1 decls; */
extern Struct_D_8012263C D_8012263C;                /* 1 decls; */
extern u8 gameFadeColorTable[];                             /* 2 decls; */
extern GameOverlayEntry gameOverlayTable;                /* 1 decls; */
extern s32 gameSchedEventCount;                              /* 1 decls; */
extern Struct_D_80123120 gameFramebuffers;                /* 2 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 gameFramebufferIndex;                              /* 1 decls; */
extern s32 gameScreenFadeState;                              /* 9 decls; */
extern s32 D_80123134;                              /* 13 decls; */
extern u8 D_80123138;                               /* 3 decls; conflicts: width; */
extern Struct_D_80127564 gameLayerChunkTableA;                /* 2 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 gameLayerChunkTableB[][2];                         /* 1 decls; */
extern char D_80128018[];                           /* 1 decls; */
extern Struct_D_801288C4 D_801288C4;                /* 1 decls; */
extern u8 D_80128B14[];                             /* 1 decls; */
extern Struct_D_80129040 *D_80129040;               /* 1 decls; */
extern void (*D_8012905C)(void);                    /* 4 decls; conflicts: pointer-vs-value; */
extern void *D_80129060;                            /* 1 decls; */
extern u8 D_80129064[];                             /* 1 decls; */
extern s32 D_8012907C[][2];                         /* 1 decls; */
extern s32 D_80129114[];                            /* 1 decls; */
extern s32 D_80129164[];                            /* 1 decls; */
extern s32 D_801291B0[];                            /* 1 decls; */
extern s32 D_80129298;                              /* 2 decls; */
extern s32 D_8012929C;                              /* 2 decls; */
extern u8 D_801293D8[];                             /* 1 decls; */
extern u8 D_8012945B[];                             /* 1 decls; */
extern s32 D_801294F8[];                            /* 1 decls; */
extern s32 D_80129518[];                            /* 1 decls; */
extern u8 D_80129580[];                             /* 1 decls; */
extern void *gamePakRequestPtr;                            /* 1 decls; */
extern volatile s32 gamePakRequestPending;                     /* 1 decls; volatile-in-some-decls; */
extern volatile s32 gameContQueryRequest;                     /* 1 decls; volatile-in-some-decls; */
extern s8 gameRetracePeriod;                               /* 1 decls; */
extern void *D_801295B4;                            /* 1 decls; */
extern Struct_D_801295B8 *gameSequenceTable;               /* 3 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 gameAudioDmaMsgIndex;                              /* 1 decls; */
extern u32 gameAudioDmaStamp;                              /* 1 decls; */
extern f32 D_801295E0[];                            /* 1 decls; */
extern Struct_D_801297E4 D_801297E4;                /* 1 decls; */
extern Struct_D_801297F4 gameSoundTableLow;                /* 1 decls; */
extern Struct_D_801298F4 gameSoundTableHigh;                /* 1 decls; */
extern u8 D_80129B54[];                             /* 2 decls; */
extern u8 gameSoundBankCurrent[];                             /* 1 decls; */
extern u8 D_80129B86;                               /* 1 decls; */
extern u8 D_80129B87;                               /* 1 decls; */
extern s32 gameTilemapLayerSlot0;                              /* 5 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 gameTilemapLayerSlot1;                              /* 1 decls; */
extern s32 gameTilemapLayerSlot2;                              /* 1 decls; */
extern s32 gameSpriteDescCapacity;                              /* 2 decls; */
extern s32 gameSpriteQueueCapacity;                              /* 3 decls; */
extern s32 gameSpriteDescPool;                              /* 2 decls; */
extern Struct_D_80129F40 *gameSpriteQueue;               /* 4 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 gameSpriteDescCount;                              /* 1 decls; */
extern s32 gameSpriteQueueCount;                              /* 3 decls; */
extern u16 gameTilemapDigitTiles[];                            /* 1 decls; */
extern s32 D_8012A084;                              /* 9 decls; */
extern s32 D_8012A088;                              /* 4 decls; */
extern s32 D_8012A08C;                              /* 1 decls; */
extern s32 D_8012A094;                              /* 1 decls; */
extern u8 D_8012A15C[];                             /* 1 decls; */
extern Struct_D_8012A160 D_8012A160;                /* 1 decls; */
extern s32 D_8012A2C8[];                            /* 1 decls; */
extern s16 D_8012A324[];                            /* 1 decls; */
extern Struct_D_8012A330 gameModelChunkTableA;                /* 1 decls; */
extern Struct_D_8012A3D8 D_8012A3D8;                /* 1 decls; */
extern Struct_D_8012A5A8 gameModelChunkTableB;                /* 1 decls; */
extern Struct_D_8012A650 D_8012A650;                /* 1 decls; */
extern Struct_D_8012A788 D_8012A788;                /* 1 decls; */
extern Struct_D_8012A820 D_8012A820;                /* 1 decls; */
extern void *D_8012A888;                            /* 1 decls; */
extern void *D_8012A8F0;                            /* 1 decls; */
extern u16 D_8012A938[];                            /* 1 decls; */
extern s32 D_8012A950[];                            /* 1 decls; */
extern void *D_8012A964;                            /* 1 decls; */
extern void *D_8012A984;                            /* 1 decls; */
extern void *D_8012A9A4;                            /* 1 decls; */
extern void *D_8012A9D4;                            /* 1 decls; */
extern void *D_8012AA04;                            /* 1 decls; */
extern void *D_8012AA34;                            /* 1 decls; */
extern Struct_D_8012AAB8 D_8012AAB8;                /* 1 decls; */
extern Struct_D_8012AACC D_8012AACC;                /* 1 decls; */
extern Struct_D_8012AAE4 D_8012AAE4;                /* 1 decls; */
extern Struct_D_8012AB10 D_8012AB10;                /* 1 decls; */
extern void *D_8012AB80;                            /* 1 decls; */
extern void *D_8012ABEC;                            /* 1 decls; */
extern void *D_8012AC58;                            /* 1 decls; */
extern Struct_D_8012ACC4 D_8012ACC4;                /* 1 decls; */
extern void *D_8012AD44;                            /* 1 decls; */
extern void *D_8012ADB0;                            /* 1 decls; */
extern u16 D_8012AE1C[];                            /* 1 decls; */
extern s32 D_8012AE5C;                              /* 1 decls; */
extern s32 D_8012AE7C;                              /* 1 decls; */
extern char D_8012AE9C[];                           /* 1 decls; */
extern u16 D_8012AEC4[];                            /* 1 decls; */
extern u16 D_8012AF9C[];                            /* 1 decls; */
extern char D_8012AFC4;                             /* 1 decls; */
extern char D_8012AFD4;                             /* 1 decls; */
extern char D_8012AFE4;                             /* 1 decls; */
extern char D_8012B004;                             /* 1 decls; */
extern char D_8012B028;                             /* 1 decls; */
extern void *D_8012B04C;                            /* 1 decls; */
extern void *D_8012B0C0;                            /* 1 decls; */
extern u16 *D_8012B9E8[];                           /* 1 decls; */
extern u16 *D_8012C0E0[];                           /* 1 decls; */
extern u16 D_8012C2B8[];                            /* 1 decls; */
extern s32 D_8012C2D4;                              /* 1 decls; */
extern s32 D_8012C304;                              /* 1 decls; */
extern s32 D_8012C30C;                              /* 1 decls; */
extern s32 D_8012C314;                              /* 1 decls; */
extern char D_8012C36C[];                           /* 1 decls; */
extern char D_8012C378[];                           /* 1 decls; */
extern char D_8012C384[];                           /* 1 decls; */
extern char D_8012C390[];                           /* 1 decls; */
extern u8 D_8012C3A0[];                             /* 1 decls; */
extern u8 D_8012C3AC[];                             /* 1 decls; */
extern u8 D_8012C3B8[];                             /* 1 decls; */
extern Struct_D_8012C3C4 D_8012C3C4;                /* 1 decls; */
extern s32 D_8012C46C[];                            /* 1 decls; */
extern s32 D_8012C498[];                            /* 1 decls; */
extern s32 D_8012C4C4[];                            /* 1 decls; */
extern s32 D_8012C4F0[];                            /* 1 decls; */
extern s32 D_8012C51C[][11];                        /* 1 decls; */
extern s32 D_8012C574[];                            /* 1 decls; */
extern s32 D_8012C5A0[][11];                        /* 1 decls; */
extern s32 D_8012C968[];                            /* 1 decls; */
extern s32 D_8012C994[][11];                        /* 1 decls; */
extern s32 D_8012CB78[];                            /* 1 decls; */
extern Struct_D_8012CBC8 D_8012CBC8;                /* 1 decls; */
extern s32 D_8012CBF8[];                            /* 2 decls; */
extern s32 D_8012CC78[][4];                         /* 1 decls; */
extern u8 D_8012CCA8[];                             /* 1 decls; */
extern s32 D_8012CCB0[];                            /* 1 decls; */
extern s32 D_8012CCC4[];                            /* 1 decls; */
extern char D_8012CE1C;                             /* 1 decls; */
extern char D_8012CE28;                             /* 1 decls; */
extern char D_8012CE34;                             /* 1 decls; */
extern char D_8012CE40;                             /* 1 decls; */
extern char D_8012CE4C;                             /* 1 decls; */
extern char D_8012CE58;                             /* 1 decls; */
extern s32 D_8012CF0C;                              /* 1 decls; */
extern s32 D_8012CF18;                              /* 1 decls; */
extern s32 D_8012CF24;                              /* 1 decls; */
extern char D_8012CF30[];                           /* 1 decls; */
extern char D_8012CF3C;                             /* 1 decls; */
extern Struct_D_8012CF48 D_8012CF48;                /* 1 decls; */
extern Struct_D_8012CF90 gameTextRectTable;                /* 2 decls; */
extern Struct_D_8012D0E4 gameTextArchiveTable;                /* 1 decls; */
extern s32 D_8012D144[];                            /* 1 decls; */
extern u16 *D_8012D9C8[];                           /* 1 decls; */
extern u8 D_8012DA4C[][4];                          /* 1 decls; */
extern u16 D_8012DA78[][2];                         /* 1 decls; */
extern u16 D_8012DA88[][2];                         /* 1 decls; */
extern u16 D_8012DA98[][2];                         /* 1 decls; */
extern u16 D_8012DAA8[][2];                         /* 1 decls; */
extern u16 D_8012DAB8[][2];                         /* 1 decls; */
extern u16 D_8012DAC8[][2];                         /* 1 decls; */
extern u16 D_8012DAD8[][2];                         /* 1 decls; */
extern u16 D_8012DAE8[][2];                         /* 1 decls; */
extern u16 D_8012DAF8[][2];                         /* 1 decls; */
extern u16 D_8012DB08[][2];                         /* 1 decls; */
extern s32 D_8012DB18[];                            /* 1 decls; */
extern u8 D_8012DCD8[];                             /* 2 decls; */
extern s32 D_8012DFD0[];                            /* 1 decls; */
extern s32 D_8012E274[];                            /* 1 decls; */
extern u16 D_8012E468[];                            /* 1 decls; */
extern s32 D_8012E4F0[];                            /* 1 decls; */
extern u16 D_8012E528[];                            /* 2 decls; */
extern u16 D_8012E534[];                            /* 1 decls; */
extern u16 D_8012E540[];                            /* 1 decls; */
extern u16 D_8012E5E4[];                            /* 1 decls; */
extern u16 D_8012E65A;                              /* 1 decls; */
extern s32 D_8012E670[];                            /* 4 decls; */
extern u16 D_8012E68A[];                            /* 1 decls; */
extern u16 D_8012E6A2[];                            /* 1 decls; */
extern u16 D_8012E6BA[];                            /* 1 decls; */
extern u16 D_8012E6D2[];                            /* 1 decls; */
extern u8 D_8012E6FC[];                             /* 1 decls; */
extern u16 D_8012E708[];                            /* 1 decls; */
extern Struct_D_8012E720 D_8012E720;                /* 1 decls; */
extern Struct_D_8012E908 *D_8012E908;               /* 1 decls; */
extern void *D_8012E920;                            /* 1 decls; */
extern s32 D_8012F0B0[];                            /* 1 decls; */
extern void *D_8012F23C;                            /* 1 decls; */
extern void *D_8012F268;                            /* 1 decls; */
extern void *D_8012F4D0;                            /* 1 decls; */
extern void *D_8012F4FC;                            /* 1 decls; */
extern s32 D_8012F528[];                            /* 1 decls; */
extern void *D_8012F554;                            /* 1 decls; */
extern void *D_8012F580;                            /* 1 decls; */
extern void *D_8012F604;                            /* 1 decls; */
extern void *D_8012F630;                            /* 1 decls; */
extern void *D_8012F65C;                            /* 1 decls; */
extern u8 D_8012F688[];                             /* 1 decls; */
extern s32 D_8012FBC0[];                            /* 1 decls; */
extern s32 D_8012FC40[];                            /* 1 decls; */
extern s32 D_8012FCC0[];                            /* 2 decls; */
extern u8 D_8012FCE0[];                             /* 1 decls; */
extern s32 D_8012FD4C[];                            /* 1 decls; */
extern s8 D_801301E4[];                             /* 1 decls; */
extern u8 D_80130230[];                             /* 1 decls; */
extern s32 D_801302B4[];                            /* 2 decls; */
extern u8 D_801304C0[];                             /* 1 decls; */
extern u8 D_80130540[];                             /* 2 decls; */
extern u8 D_801305A0[];                             /* 1 decls; */
extern u8 D_801305B4[];                             /* 1 decls; */
extern u8 D_801305C4[];                             /* 1 decls; */
extern u8 D_801305F4[];                             /* 1 decls; */
extern u8 D_801306C0[];                             /* wave173: seed u8[], ROM byte pairs, 0xFF terminator */
extern u8 D_80130700[];                             /* 1 decls; */
extern u8 D_80130794[];                             /* 1 decls; */
extern u8 *D_80130ADC[];                            /* 1 decls; */
extern u8 D_80131090[5][7];                         /* 1 decls; */
extern u8 D_80132EF4[];                             /* 1 decls; */
extern u8 D_80132F18[5][7][3];                      /* 1 decls; */
extern s32 __guRandomSeed;                          /* guRandom seed (wave188) */
extern Struct_D_801330F0 D_801330F0;                /* 1 decls; */
extern s32 D_8013310C;                              /* 1 decls; */
extern char D_80133110[][80];                       /* 1 decls; */
extern char D_801331B0[];                           /* 1 decls; */
extern char D_80133480[];                           /* 1 decls; */
extern char D_80133A70[];                           /* 1 decls; */
extern char D_80133D40[];                           /* 1 decls; */
extern s32 D_80134298;                              /* 2 decls; */
extern s32 osClockRate;                              /* 2 decls; */ /* canonical name for D_80134298 (wave184) */
extern s32 __osGlobalIntMask;                              /* 3 decls; conflicts: signedness/type; */
extern Struct_D_801342B0 D_801342B0;                /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_801342B8;                              /* 1 decls; */
extern Struct_D_801342CC *D_801342CC;               /* 1 decls; */
extern Struct_D_801342D0 *D_801342D0;               /* 3 decls; */
extern s32 D_801342E0;                              /* 1 decls; */
extern Struct_D_801342F0 *__alSynth;               /* 7 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern u8 D_80134300;                               /* 1 decls; */
extern s32 D_80134310;                              /* 1 decls; */
extern Struct_D_80134318 *__osRunQueue;               /* 4 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8013431C *__osThreadList;               /* 2 decls; */
extern Struct_D_80134320 *D_80134320;               /* 7 decls; conflicts: struct-vs-scalar/array-view; */
extern Struct_D_80134320 *__osRunningThread;               /* 7 decls; conflicts: struct-vs-scalar/array-view; */ /* canonical name for D_80134320 (wave184) */
extern Struct_D_80134350 D_80134350;                /* 1 decls; */
extern Struct_D_801343B0 *__osViCurrContext;               /* 4 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_801343B4 *D_801343B4;               /* 9 decls; */
extern Struct_D_801343C0 *__osTimerQueue;               /* 4 decls; */
extern s32 D_801343D0;                              /* 3 decls; */
extern s32 D_801343E0;                              /* 2 decls; */
extern s32 D_801343F0;                              /* 1 decls; */
extern u8 D_801343F4;                               /* 2 decls; */
extern Struct_D_801346E0 D_801346E0;                /* 1 decls; */
extern Struct_D_80134730 D_80134730;                /* 1 decls; */
extern Struct_D_80134780 D_80134780;                /* 1 decls; */
extern f64 D_801347D0;                              /* 1 decls; */
extern f64 D_801347D8;                              /* 1 decls; */
extern f64 D_801347E0;                              /* 1 decls; */
extern f64 D_80134800;                              /* 1 decls; */
extern f64 D_80134808;                              /* 1 decls; */
extern f64 D_80134810;                              /* 1 decls; */
extern f64 D_80134818;                              /* 1 decls; */
extern f64 D_801349A8;                              /* 1 decls; */
extern f64 D_801349B0;                              /* 1 decls; */
extern f32 D_80134D80;                              /* 1 decls; */
extern void *D_80134DC0;                            /* 1 decls; */
extern f32 D_801355C0;                              /* 1 decls; */
extern f64 D_801355E0;                              /* 1 decls; */
extern f64 D_801355E8;                              /* 1 decls; */
extern f64 D_801355F0;                              /* 1 decls; */
extern f64 D_801355F8;                              /* 1 decls; */
extern f64 D_80135600;                              /* 1 decls; */
extern f64 D_80135608;                              /* 1 decls; */
extern f64 D_80135610;                              /* 1 decls; */
extern f32 D_801356A4;                              /* 1 decls; */
extern f64 D_80135BA0;                              /* 1 decls; */
extern f64 D_80135BA8;                              /* 1 decls; */
extern f64 D_80135BB0;                              /* 1 decls; */
extern f64 D_80135BB8;                              /* 1 decls; */
extern f64 D_80135BC0;                              /* 1 decls; */
extern f64 D_80135BC8;                              /* 1 decls; */
extern u8 D_80135BD0[];                             /* 1 decls; */
extern char D_80135C10[];                           /* 2 decls; */
extern f64 D_80135DE8;                              /* 1 decls; */
extern f64 D_80135E28;                              /* 1 decls; */
extern f64 D_80135E30;                              /* 1 decls; */
extern f64 D_80136080;                              /* 1 decls; */
extern f64 D_80136088;                              /* 1 decls; */
extern f64 D_80136090;                              /* 1 decls; */
extern f64 D_80136098;                              /* 1 decls; */
extern f64 D_801360A0;                              /* 1 decls; */
extern f64 D_80136410;                              /* 1 decls; */
extern f64 D_80136418;                              /* 1 decls; */
extern f64 D_80136420;                              /* 1 decls; */
extern f64 D_801364A0;                              /* wave173: ROM = 90.0 */
extern f64 D_80136530;                              /* 1 decls; */
extern f64 D_801369D0;                              /* 1 decls; */
extern f64 D_801369D8;                              /* 1 decls; */
extern f64 D_801369E0;                              /* 1 decls; */
extern f64 D_801369F0;                              /* 1 decls; */
extern f32 D_80136A00;                              /* 1 decls; */
extern f32 D_80136A04;                              /* 1 decls; */
extern f32 D_80136A08;                              /* 1 decls; */
extern f64 D_80136BD8;                              /* 1 decls; */
extern f64 D_80136BE0;                              /* 1 decls; */
extern f64 D_80136E20[];                            /* 1 decls; */
extern f64 D_80136E48;                              /* 1 decls; */
extern f64 D_80136E50;                              /* 1 decls; */
extern f64 D_80136E58;                              /* 1 decls; */
extern f32 D_80136E60;                              /* 1 decls; */
extern f64 D_80136E70[];                            /* 1 decls; */
extern f64 D_80136E98;                              /* 1 decls; */
extern f64 D_80136EA0;                              /* 1 decls; */
extern f64 D_80136EA8;                              /* 1 decls; */
extern f32 D_80136EB0;                              /* 1 decls; */
extern f32 D_80136EC0;                              /* 1 decls; */
extern f64 D_80136ED0;                              /* 1 decls; */
extern f64 D_80136EE0;                              /* 1 decls; */
extern f32 D_80137124;                              /* wave173: TU seq670, ROM = 500000.0 */
extern f64 D_80137130;                              /* 1 decls; */
extern f64 D_80137138;                              /* 1 decls; */
extern f64 D_80137140;                              /* wave173: TU snd640, ROM = 2147483647.0 */
extern f64 D_80137170;                              /* wave173: TU snd640, ROM = 0.0001 */
extern f32 D_801371E0;                              /* 2 decls; */
extern f32 D_80137510;                              /* 1 decls; */
extern f32 D_80137514;                              /* 1 decls; */
extern f64 D_80137550;                              /* 1 decls; */
extern f64 D_80137558;                              /* 1 decls; */
extern char D_80137560[];                           /* 1 decls; */
extern char D_801375B4[];                           /* 1 decls; */
extern char D_801375E0[];                           /* 1 decls; */
extern char D_8013760C[];                           /* 1 decls; */
extern char D_80137638[];                           /* 1 decls; */
extern char D_8013EFE0[];                           /* 1 decls; */
extern s32 gameFadeCounter;                              /* 3 decls; */
extern s32 gameFadeDuration;                              /* 6 decls; */
extern s32 gameFadeColorIndex;                              /* 4 decls; */
extern char D_8013F5A0[];                           /* 1 decls; */
extern char D_8013F5A8[];                           /* 1 decls; */
extern u8 D_8013F690[];                             /* 2 decls; */
extern s32 D_8013F694;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8013F698;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8013F69C;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8013F6A0;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8013F6A4;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8013F6A8;                              /* 2 decls; conflicts: array-vs-scalar; */
extern u8 D_8013F6AC[];                             /* 2 decls; */
extern s8 D_8013F6B0[];                             /* 2 decls; */
extern char D_8013F6B4[];                           /* 1 decls; */
extern char D_8013F6B8[];                           /* 1 decls; */
extern char D_8013F6BC[];                           /* 1 decls; */
extern char D_8013F6C0[];                           /* 1 decls; */
extern char D_8013F6C4[];                           /* 1 decls; */
extern s32 D_8013F6C8;                              /* 1 decls; */
extern char D_8013F708[];                           /* 1 decls; */
extern s32 D_8013F710;                              /* 1 decls; */
extern s32 D_8013F750;                              /* 1 decls; */
extern Struct_D_8013F790 D_8013F790;                /* 3 decls; */
extern s32 D_8013F7C8;                              /* 1 decls; */
extern char D_8013F808[];                           /* 1 decls; */
extern s32 D_8013F848;                              /* 1 decls; */
extern s32 D_8013F858;                              /* 1 decls; */
extern s32 D_8013F868;                              /* 2 decls; */
extern s32 gamePerspectiveFovy;                              /* 2 decls; conflicts: signedness/type; */
extern f32 gamePerspectiveNear;                              /* 3 decls; */
extern f32 gamePerspectiveFar;                              /* 3 decls; */
extern u16 gamePerspectiveNorm;                              /* 1 decls; */
extern void *D_8013F880;                            /* 1 decls; */
extern s32 D_8013F960;                              /* 1 decls; */
extern s32 D_8013F968;                              /* 1 decls; */
extern s32 D_8013F96C;                              /* 3 decls; */
extern u32 gamePadHeldPrev;                              /* 2 decls; conflicts: signedness/type; */
extern u32 gamePadHeld;                              /* 16 decls; conflicts: signedness/type; */
extern u16 D_8013F976;                              /* 1 decls; */
extern s32 D_8013F978;                              /* 1 decls; */
extern u32 gamePadPressed;                              /* 39 decls; conflicts: signedness/type; */
extern u32 gamePad2Held;                              /* 6 decls; conflicts: signedness/type; */
extern u16 D_8013F982;                              /* 1 decls; */
extern u32 gamePad2Pressed;                              /* 27 decls; conflicts: signedness/type; */
extern s8 gamePad1StickX;                               /* 1 decls; */
extern s8 gamePad1StickY;                               /* 1 decls; */
extern s8 gamePad2StickX;                               /* 1 decls; */
extern s8 gamePad2StickY;                               /* 1 decls; */
extern char gameFrameMsgQueue[];                           /* 2 decls; */
extern Struct_D_8013F9F0 D_8013F9F0;                /* 1 decls; */
extern s32 D_8013FA00;                              /* 1 decls; */
extern s32 D_8013FA0C;                              /* 14 decls; */
extern char gamePaletteCycleLayer[];                           /* 1 decls; */
extern s32 gamePaletteCycleLayerDesc;                              /* 3 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 gamePaletteCycleState;                              /* 11 decls; */
extern Struct_D_8013FA28 D_8013FA28;                /* 1 decls; */
extern s32 D_8013FB20;                              /* 1 decls; */
extern s32 D_8013FB3C;                              /* 4 decls; */
extern s32 D_8013FB6C;                              /* 1 decls; */
extern s32 D_8013FB70;                              /* 1 decls; */
extern s32 D_8013FB74;                              /* 1 decls; */
extern s32 D_8013FB78;                              /* 1 decls; */
extern s32 D_8013FB7C;                              /* 1 decls; */
extern s32 D_8013FB80;                              /* 1 decls; */
extern s32 D_8013FB84;                              /* 1 decls; */
extern Struct_D_8013FCB8 D_8013FCB8;                /* 2 decls; */
extern f32 D_8013FCBC;                              /* 1 decls; */
extern f32 D_8013FCC0;                              /* 1 decls; */
extern Struct_D_8013FCC8 D_8013FCC8;                /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern f32 D_8013FCCC;                              /* 4 decls; */
extern f32 D_8013FCD0;                              /* 1 decls; */
extern s32 D_8013FCD4;                              /* 2 decls; */
extern Struct_D_8013FCD8 D_8013FCD8;                /* 2 decls; */
extern Struct_D_8013FCE8 D_8013FCE8;                /* 5 decls; */
extern f32 D_8013FCEC;                              /* 1 decls; */
extern s32 D_8013FCF4;                              /* 3 decls; */
extern Struct_D_8013FCF8 D_8013FCF8;                /* 3 decls; */
extern s32 D_8013FD04;                              /* 1 decls; */
extern Struct_D_8013FD08 D_8013FD08;                /* 2 decls; */
extern s32 D_8013FD14;                              /* 1 decls; */
extern f32 D_8013FD2C;                              /* 1 decls; */
extern f32 D_8013FD38;                              /* 1 decls; */
extern f32 D_8013FD3C;                              /* 1 decls; */
extern void *D_8013FD40;                            /* 1 decls; */
extern f32 D_8013FD5C;                              /* 1 decls; */
extern f32 D_8013FD60;                              /* 1 decls; */
extern f32 D_8013FD64;                              /* 1 decls; */
extern f32 D_8013FD68;                              /* 1 decls; */
extern f32 D_8013FD6C;                              /* 1 decls; */
extern f32 D_8013FD70;                              /* 1 decls; */
extern GameScheduler gameScheduler;                             /* 1 decls; */
extern char gameSchedRetraceQueue;                             /* 1 decls; */
extern s32 D_80140C00;                              /* 1 decls; */
extern char D_80142C10[];                           /* 1 decls; */
extern char D_80144C10[];                           /* 1 decls; */
extern s32 gameRenderMsgQueue;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 gameRenderThreadStruct;                              /* 2 decls; */
extern s16 D_80146E04;                              /* 1 decls; */
extern s16 D_80146E06;                              /* 1 decls; */
extern void *gameGfxTaskStructs;                            /* 6 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern void *gameGfxBuffers;                            /* 5 decls; conflicts: struct-vs-scalar/array-view; */
extern Gfx *gameGfxPtr;                             /* 11 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 gameGfxBufferIndex;                              /* 7 decls; */
extern void *D_801698D0;                            /* 1 decls; */
extern void *D_80169980;                            /* 1 decls; */
extern void *D_80169E80;                            /* 1 decls; */
extern void *D_80169F30;                            /* 1 decls; */
extern char D_8016B0B0[];                           /* 1 decls; */
extern char D_8016B0F0[];                           /* 1 decls; */
extern char D_8016B130[];                           /* 1 decls; */
extern s32 D_8016B170;                              /* 4 decls; conflicts: array-vs-scalar; */
extern s32 D_8016B188;                              /* 3 decls; conflicts: array-vs-scalar; */
extern s32 D_8016B1A0;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8016B1B8;                              /* 6 decls; conflicts: array-vs-scalar; */
extern s32 D_8016B1D0;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 *D_8016B1E0;                             /* 1 decls; */
extern s32 D_8016B1E8;                              /* 1 decls; */
extern s32 D_8016B200;                              /* 1 decls; */
extern u8 D_8016B218[];                             /* 2 decls; */
extern s32 D_8016B24C;                              /* 5 decls; */
extern char D_8016B250;                             /* 1 decls; */
extern char D_8016B290;                             /* 1 decls; */
extern char D_8016B2D0;                             /* 1 decls; */
extern s32 D_8016B310;                              /* 5 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 *D_8016B320;                             /* 8 decls; */
extern Struct_D_8016B328 D_8016B328;                /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_8016B338;                              /* 1 decls; */
extern s32 D_8016B340;                              /* 3 decls; conflicts: array-vs-scalar; */
extern s32 D_8016B358;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8016B36C;                              /* 4 decls; */
extern Struct_D_8016B370 *D_8016B370;               /* 3 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8016B374 *D_8016B374;               /* 3 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern u8 D_8016B3D0[];                             /* 2 decls; conflicts: array-vs-scalar; */
extern Struct_D_8016B410 *D_8016B410;               /* 1 decls; */
extern s32 D_8016B414;                              /* 1 decls; */
extern s32 D_8016B418;                              /* 1 decls; */
extern s32 D_8016B41C;                              /* 1 decls; */
extern s32 D_8016B420;                              /* 1 decls; */
extern s32 D_8016B424;                              /* 1 decls; */
extern s32 D_8016B428;                              /* 1 decls; */
extern u16 D_8016B430;                              /* 3 decls; conflicts: signedness/type; */
extern u16 *D_8016B434;                             /* 5 decls; */
extern s32 D_8016B438;                              /* 10 decls; */
extern u16 D_8016B43E;                              /* 1 decls; */
extern s32 D_8016B440;                              /* 2 decls; */
extern s32 D_8016B444;                              /* 2 decls; */
extern s32 D_8016B448;                              /* 1 decls; */
extern s32 D_8016B44C;                              /* 1 decls; */
extern s32 D_8016B450;                              /* 2 decls; */
extern s32 D_8016B454;                              /* 2 decls; */
extern s32 D_8016B458;                              /* 2 decls; */
extern s32 D_8016B45C;                              /* 1 decls; */
extern s32 D_8016B460;                              /* 1 decls; */
extern s32 D_8016B464;                              /* 2 decls; */
extern Struct_D_8016B468 *D_8016B468;               /* 7 decls; */
extern Struct_D_8016B46C *D_8016B46C;               /* 1 decls; */
extern Struct_D_8016B470 *D_8016B470;               /* 1 decls; */
extern s32 D_8016B474;                              /* 2 decls; conflicts: pointer-vs-value; */
extern void *D_8016B478;                            /* 1 decls; */
extern Struct_D_8016B47C *D_8016B47C;               /* 2 decls; */
extern char D_8016B4A0[];                           /* 1 decls; */
extern s32 D_8016B4B4;                              /* 2 decls; */
extern u8 D_8016B4B8[];                             /* 3 decls; */
extern void (*D_8016B4CC)(void);                    /* 3 decls; conflicts: pointer-vs-value; */
extern int (*D_8016B4D0)();                         /* 3 decls; conflicts: pointer-vs-value; */
extern s32 D_8016B4D4;                              /* 1 decls; */
extern void *D_8016B4D8;                            /* 1 decls; */
extern s32 D_8016B4DC;                              /* 4 decls; */
extern s32 gameStaticTilemapLayer0;                              /* 5 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8016B514;                              /* 7 decls; */
extern Struct_D_8016B518 D_8016B518;                /* 2 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_8016B528;                              /* 4 decls; */
extern char gameStaticTilemapLayer1;                             /* 1 decls; */
extern s32 D_8016B540;                              /* 1 decls; */
extern s32 D_8016B544;                              /* 1 decls; */
extern s32 D_8016D550;                              /* 1 decls; */
extern char D_8016D700[];                           /* 1 decls; */
extern s32 D_8016F8B0;                              /* 1 decls; */
extern char D_801718B0[];                           /* 1 decls; */
extern char D_80181CB0[];                           /* 1 decls; */
extern char D_80181D78[];                           /* 1 decls; */
extern char D_80181D90;                             /* 1 decls; */
extern char gameDmaMsgQueue;                             /* 3 decls; conflicts: array-vs-scalar; */
extern char gameOverlayDmaMesg[];                           /* 1 decls; */
extern char gameContMsgQueue;                             /* 1 decls; */
extern char gameContMsgBuffer;                             /* 1 decls; */
extern Struct_D_80181DF8 D_80181DF8;                /* 4 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern Struct_D_80181E00 D_80181E00;                /* 2 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern char gameContQueryData;                             /* 1 decls; */
extern u8 gamePakHandles[];                             /* 1 decls; */
extern Struct_D_80182000 gamePakRecords;                /* 7 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 gamePadConnected[];                            /* 1 decls; */
extern char gameControllerThreadStruct[];                           /* 1 decls; */
extern char gameControllerThreadStack[];                           /* 1 decls; */
extern s32 gameAudioHeap[];                            /* 5 decls; conflicts: array-vs-scalar; */
extern char D_80184200;                             /* 1 decls; */
extern s32 D_801FE320;                              /* 1 decls; */
extern s32 D_801FE324;                              /* 1 decls; */
extern s32 D_801FE328;                              /* 1 decls; */
extern s32 D_801FE32C;                              /* 1 decls; */
extern s32 D_801FE330;                              /* 1 decls; */
extern s32 D_801FE334;                              /* 1 decls; */
extern s32 D_801FE338;                              /* 1 decls; */
extern s32 D_801FE340;                              /* 1 decls; */
extern s32 D_801FE344;                              /* 1 decls; */
extern s32 D_801FE348;                              /* 1 decls; */
extern s32 D_801FE34C;                              /* 1 decls; */
extern char gameAudioDmaMsgQueue;                             /* 1 decls; */
extern char D_801FE368;                             /* 1 decls; */
extern char gameAudioDmaQueueMsgBuffer;                             /* 1 decls; */
extern char D_801FE384;                             /* 1 decls; */
extern char D_801FE688[];                           /* 1 decls; */
extern char gameAudioGlobals;                             /* 2 decls; conflicts: array-vs-scalar; */
extern Struct_D_80200888 gameSynConfig;                /* 1 decls; */
extern Struct_D_802008B0 gameSeqpConfig;                /* 1 decls; */
extern void *gameSeqPlayer;                            /* 5 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern char gameSequence;                             /* 1 decls; */
extern s32 gameSequenceBuffer;                              /* 3 decls; conflicts: pointer-vs-value; */
extern s32 gameSndPlayer;                              /* 7 decls; conflicts: array-vs-scalar; */
extern void *gameSoundBanks;                            /* 4 decls; */
extern s16 *gameSoundIds[];                           /* 7 decls; conflicts: pointer-vs-value,array-vs-scalar; */
extern s32 D_80200ABC;                              /* 1 decls; */
extern s32 D_80200AC0;                              /* 1 decls; */
extern s32 D_80200AC4;                              /* 1 decls; */
extern Struct_D_80200AC8 gameSoundParams;                /* 1 decls; */
extern Struct_D_80200AD8 gameAudioDmaCache;                /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern Struct_D_80200AE8 gameAudioDmaNodes;                /* 1 decls; */
extern Struct_D_80200AFC D_80200AFC;                /* 1 decls; */
extern Struct_D_80200D54 D_80200D54;                /* 1 decls; */
extern char D_80200D60[];                           /* 1 decls; */
extern char D_80207DE0[];                           /* 1 decls; */
extern s32 gameTextLayer0;                              /* 178 decls; conflicts: array-vs-scalar; */
extern s32 D_802082A0;                              /* 1 decls; */
extern s32 D_802082A4;                              /* 42 decls; */
extern Struct_D_802082A8 gameTextLayer1;                /* 18 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 *D_802082B8;                             /* 1 decls; */
extern s32 D_802082BC;                              /* 23 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_802082C0;                              /* 12 decls; */
extern s32 D_802082C4;                              /* 1 decls; */
extern s32 *D_802082D8;                             /* 1 decls; */
extern s32 D_802082F8;                              /* 1 decls; */
extern s16 D_80208330;                              /* 6 decls; */
extern s16 D_80208332;                              /* 4 decls; */
extern s16 D_80208334;                              /* 4 decls; */
extern s16 D_80208336;                              /* 4 decls; */
extern s16 D_80208338;                              /* 4 decls; */
extern s16 D_8020833A;                              /* 4 decls; */
extern s16 D_8020833C;                              /* 4 decls; */
extern s16 D_8020833E;                              /* 5 decls; */
extern s16 D_80208340;                              /* 4 decls; */
extern s16 D_80208342;                              /* 4 decls; */
extern s16 D_80208344;                              /* 3 decls; */
extern s16 D_80208346;                              /* 1 decls; */
extern s16 D_80208348;                              /* 1 decls; */
extern s16 D_8020834A;                              /* 1 decls; */
extern s16 D_8020834C;                              /* 1 decls; */
extern s16 D_8020834E;                              /* 1 decls; */
extern s16 D_80208350;                              /* 1 decls; */
extern s16 D_80208352;                              /* 2 decls; */
extern s16 D_80208354;                              /* 1 decls; */
extern s16 D_80208356;                              /* 1 decls; */
extern Struct_D_8020836C *D_8020836C;               /* 1 decls; */
extern s32 gameSpriteDescCurrent;                              /* wave173: 2 seeds, both s32 */
extern s32 gameMatchPlaybackState;                              /* 13 decls; */
extern Struct_D_80208FA4 *gameMatchEventRingBuffer;               /* 5 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 gameMatchEventRingOldest;                              /* 3 decls; conflicts: pointer-vs-value; */
extern s32 gameMatchEventRingEnd;                              /* 2 decls; conflicts: pointer-vs-value; */
extern s32 gameMatchEventRingWriteCursor;                              /* 2 decls; conflicts: pointer-vs-value; */
extern Struct_D_80208FB4 *gameMatchEventRingReadCursor;               /* 6 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 gameMatchPlaybackFighterMask;                              /* 2 decls; */
extern s32 gameMatchEventLogEndFrame;                              /* 1 decls; */
extern Struct_D_80208FC0 gameMatchPlaybackSnapshotInterp;                /* 3 decls; */
extern f32 D_80208FC8;                              /* 1 decls; */
extern f32 D_80208FCC;                              /* 1 decls; */
extern f32 D_80208FD0;                              /* 1 decls; */
extern f32 D_80208FD4;                              /* 1 decls; */
extern f32 D_80208FE0;                              /* 1 decls; */
extern f32 D_80208FE4;                              /* 1 decls; */
extern f32 D_80208FE8;                              /* 1 decls; */
extern f32 D_80208FEC;                              /* 1 decls; */
extern s32 gameMatchEventLogEnded;                              /* 6 decls; */
extern Struct_D_80209008 gameMatchEventSnapshotStaging0;                /* 2 decls; */
extern Struct_D_8020901C gameMatchEventSnapshotStaging1;                /* 1 decls; */
extern s32 D_80209030;                              /* 1 decls; */
extern s32 gameMatchPlaybackHoldFighterUpdate;                              /* 2 decls; */
extern s32 gameMatchPlaybackFrame;                              /* 3 decls; */
extern s32 D_80209050;                              /* 1 decls; */
extern s32 D_80209060;                              /* 1 decls; */
extern s32 D_80209064;                              /* 1 decls; */
extern Struct_D_80209070 D_80209070;                /* 1 decls; */
extern s32 D_80209164;                              /* 1 decls; */
extern s32 D_80209168;                              /* 4 decls; */
extern s32 D_8020916C;                              /* 4 decls; */
extern s32 D_80209170;                              /* 16 decls; conflicts: array-vs-scalar; */
extern s32 D_80209174;                              /* 4 decls; */
extern s32 D_80209178;                              /* 3 decls; */
extern s32 D_8020917C;                              /* 6 decls; */
extern s32 D_80209184;                              /* 2 decls; */
extern s32 D_80209188;                              /* 2 decls; */
extern s32 D_8020918C;                              /* 7 decls; */
extern s32 D_80209190;                              /* 2 decls; */
extern s32 D_80209194;                              /* 2 decls; */
extern s32 D_80209198;                              /* 2 decls; */
extern s32 D_8020919C;                              /* 2 decls; */
extern s32 D_802091A0;                              /* 2 decls; */
extern s32 D_802091A4;                              /* 1 decls; */
extern s32 D_802091A8;                              /* 1 decls; */
extern s32 D_802091AC;                              /* 3 decls; */
extern s32 D_802091B0;                              /* 2 decls; */
extern s32 D_802091B4;                              /* 2 decls; */
extern s32 D_802091B8;                              /* 1 decls; */
extern s32 D_802091BC;                              /* 1 decls; */
extern s32 D_802091C0;                              /* 3 decls; */
extern s32 D_802091C8;                              /* 4 decls; */
extern s32 D_802091CC;                              /* 3 decls; */
extern s32 D_802091D0;                              /* 4 decls; */
extern s32 D_802091D4;                              /* 3 decls; */
extern s32 D_802091D8;                              /* 2 decls; */
extern s32 D_802091DC;                              /* 3 decls; */
extern s32 D_802091E0;                              /* 2 decls; */
extern s32 D_802091E4;                              /* 3 decls; */
extern s32 D_802091E8;                              /* 2 decls; */
extern Struct_D_802091EC D_802091EC;                /* 3 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern u8 D_802091F0[];                             /* 1 decls; */
extern s32 *D_80209204;                             /* 9 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 *D_80209208;                             /* 1 decls; */
extern s32 *D_8020920C;                             /* 1 decls; */
extern s32 *D_80209210;                             /* 5 decls; */
extern s32 *D_80209214;                             /* 2 decls; */
extern s32 *D_80209218;                             /* 4 decls; */
extern Struct_D_8020921C *D_8020921C;               /* 2 decls; */
extern Struct_D_80209220 *D_80209220;               /* 2 decls; */
extern s32 D_8020922C;                              /* 2 decls; */
extern u16 D_80209230;                              /* 1 decls; */
extern s32 D_80209234;                              /* 9 decls; */
extern s32 D_80209238[];                            /* 1 decls; */
extern u8 D_80209268[];                             /* 1 decls; */
extern s32 D_80209278;                              /* 1 decls; */
extern u8 D_80209280[];                             /* 2 decls; */
extern s32 D_80209290[];                            /* 3 decls; */
extern Struct_D_80209298 *D_80209298;               /* 1 decls; */
extern void *D_802092A0;                            /* 1 decls; */
extern void *gameTextStreamPtr;                            /* 3 decls; conflicts: pointer-vs-value; */
extern s32 gameTextStreamBase;                              /* 3 decls; conflicts: pointer-vs-value; */
extern s32 gameTextSpliceDepth;                              /* 2 decls; */
extern s32 *gameTextSpliceReturnStack[];                     /* wave192: asm-only, gameInterpretTextStream */
extern s32 gameTextNumberValue;                              /* wave192: asm-only */
extern s32 gameTextNumberWidth;                              /* wave192: asm-only */
extern s32 gameTextNumberFlags;                              /* wave192: asm-only */
extern s32 gameTextCursorX;                              /* 2 decls; */
extern s32 gameTextCursorY;                              /* 2 decls; */
extern s32 gameTextGlyphDelay;                              /* 3 decls; */
extern s32 gameTextBlinkCounter;                              /* 3 decls; */
extern s32 *gameTextPaletteSaved;                             /* 1 decls; */
extern s32 gameTextPaletteMask;                              /* 1 decls; */
extern s32 gameTextSubstIndexA;                              /* 1 decls; */
extern s32 gameTextSubstIndexB;                              /* 3 decls; */
extern u16 gameTextCopyBuffer[];                            /* 1 decls; */
extern s32 D_8020A710;                              /* 21 decls; */
extern s32 D_8020A714;                              /* 21 decls; */
extern s32 D_8020A718;                              /* 2 decls; */
extern s32 D_8020A71C;                              /* 11 decls; */
extern s32 D_8020A720;                              /* 7 decls; */
extern void *D_8020A724;                            /* 2 decls; */
extern s32 D_8020A728;                              /* 11 decls; */
extern s32 D_8020A72C;                              /* 4 decls; */
extern s32 D_8020A730;                              /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_8020A734;                              /* 3 decls; */
extern s32 D_8020A738;                              /* 3 decls; */
extern s32 D_8020A73C;                              /* 3 decls; */
extern s32 D_8020A740;                              /* 3 decls; */
extern s32 D_8020A744;                              /* 3 decls; */
extern Struct_D_8020A7C4 D_8020A7C4;                /* 2 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern Struct_D_8020A7D0 *D_8020A7D0;               /* 4 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8020A7D4 *D_8020A7D4;               /* 3 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern s32 D_8020A7D8;                              /* 4 decls; conflicts: pointer-vs-value; */
extern Struct_D_8020A7DC *D_8020A7DC;               /* 6 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8020A7E0 *D_8020A7E0;               /* 7 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8020A7E4 *D_8020A7E4;               /* 7 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern f32 gameEffectCameraYaw;                              /* 2 decls; */
extern Struct_D_8020A7EC *D_8020A7EC;               /* 5 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8020A7F0 *D_8020A7F0;               /* 5 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8020A7F4 *D_8020A7F4;               /* 5 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern u8 D_8020A808;                               /* 1 decls; */
extern s32 D_8020A810;                              /* 2 decls; */
extern s32 D_8020A818[];                            /* 4 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8020A81C[];                            /* 1 decls; */
extern s32 D_8020A858[];                            /* wave173: seed s32[], <=6 entries before D_8020A870 */
extern s32 D_8020A870;                              /* 1 decls; */
extern s32 D_8020A874;                              /* 1 decls; */
extern s32 D_8020A878;                              /* 2 decls; */
extern Struct_D_8020A880 D_8020A880;                /* 7 decls; */
extern s32 D_8020AAA0;                              /* 1 decls; */
extern s32 D_8020AAA4;                              /* 9 decls; */
extern s32 D_8020AAA8;                              /* 8 decls; */
extern s32 D_8020AAB0[];                            /* 2 decls; */
extern s32 D_8020AAC8[];                            /* 2 decls; */
extern s32 D_8020AADC;                              /* 2 decls; */
extern s32 D_8020AAE0;                              /* 2 decls; */
extern s32 D_8020AAE8[][5];                         /* 2 decls; */
extern s32 D_8020AB50[][5];                         /* 2 decls; */
extern s32 D_8020ABB4;                              /* 2 decls; */
extern s32 D_8020ABB8;                              /* 2 decls; */
extern s32 D_8020ABBC;                              /* 1 decls; */
extern s32 D_8020ABC0;                              /* 1 decls; */
extern void *D_8020ABC8;                            /* 1 decls; */
extern s32 D_8020ACC0;                              /* 2 decls; */
extern s32 D_8020ACD0;                              /* 5 decls; */
extern s32 D_8020ACD4;                              /* 1 decls; */
extern s32 D_8020ACDC;                              /* 2 decls; */
extern s32 D_8020ACE0;                              /* 1 decls; */
extern s32 D_8020ACE4;                              /* 1 decls; */
extern s32 D_8020ACE8;                              /* 1 decls; */
extern Struct_D_8020ACF0 D_8020ACF0;                /* 1 decls; */
extern u8 D_8020AD30;                               /* 2 decls; */
extern s32 D_8020AD40;                              /* 4 decls; conflicts: signedness/type; */
extern s32 D_8020AD48[];                            /* 1 decls; */
extern Struct_801224C0 *D_8020AD5C;                 /* 96 decls; volatile-in-some-decls; conflicts: pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view,volatile-minority; */
extern Struct_8020AEA8 *D_8020AD60;                 /* 111 decls; volatile-in-some-decls; conflicts: struct-vs-scalar/array-view,volatile-minority; */
extern Struct_8020B780 *D_8020AD64;                 /* 140 decls; volatile-in-some-decls; conflicts: pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view,volatile-minority; */
extern Struct_8020B4A0 *D_8020AD68;                 /* 23 decls; conflicts: struct-vs-scalar/array-view; */
extern Struct_801224C0 *D_8020AD6C;                 /* 41 decls; conflicts: pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view; */
extern Struct_8020AEA8 *D_8020AD70;                 /* 11 decls; conflicts: struct-vs-scalar/array-view; */
extern Struct_8020B780 *D_8020AD74;                 /* 33 decls; conflicts: pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view; */
extern Struct_8020B4A0 *D_8020AD78;                 /* 4 decls; conflicts: pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8020ADC4;                              /* 1 decls; */
extern void *D_8020ADC8;                            /* 1 decls; */
extern s32 D_8020AE74;                              /* 1 decls; */
extern s32 D_8020AE78;                              /* 1 decls; */
extern s32 D_8020AE7C;                              /* 1 decls; */
extern s32 D_8020AE80;                              /* 3 decls; */
extern u8 D_8020AE88;                               /* 2 decls; */
extern char D_8020AE8A;                             /* 1 decls; */
extern u8 D_8020AE8C;                               /* 2 decls; */
extern char D_8020AE8E;                             /* 1 decls; */
extern s32 D_8020AE9C;                              /* 28 decls; conflicts: array-vs-scalar; */
extern s32 D_8020AEA0;                              /* 5 decls; conflicts: array-vs-scalar; */
extern Struct_8020AEA8 D_8020AEA8[2];               /* 21 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern char D_8020AEAA[];                           /* 1 decls; interior of Struct_8020AEA8 +0x2; */
extern s32 D_8020AEAC[];                            /* 1 decls; interior of Struct_8020AEA8 +0x4; */
extern char D_8020AEB2[];                           /* 1 decls; interior of Struct_8020AEA8 +0xA; */
extern char D_8020AEC8[];                           /* 1 decls; interior of Struct_8020AEA8 +0x20; */
extern u8 D_8020AF4B;                               /* 3 decls; interior of Struct_8020AEA8 +0xA3; */
extern s32 D_8020AF64;                              /* 1 decls; interior of Struct_8020AEA8 +0xBC; */
extern char D_8020B18E;                             /* 1 decls; interior of Struct_8020AEA8 +0x2E6; */
extern char D_8020B18F;                             /* 1 decls; interior of Struct_8020AEA8 +0x2E7; */
extern u8 D_8020B247;                               /* 2 decls; interior of Struct_8020AEA8 +0x39F; */
extern s32 D_8020B260;                              /* 1 decls; interior of Struct_8020AEA8 +0x3B8; */
extern char D_8020B48A;                             /* 1 decls; interior of Struct_8020AEA8 +0x5E2; */
extern char D_8020B48B;                             /* 1 decls; interior of Struct_8020AEA8 +0x5E3; */
extern Struct_8020B4A0 D_8020B4A0[2];               /* 11 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern Struct_8020B4A0 D_8020B610[2];               /* 4 decls; interior of Struct_8020B4A0 +0x170; conflicts: struct-vs-scalar/array-view; */
extern Struct_8020B780 D_8020B780[2];               /* 36 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern u8 D_8020B7BC;                               /* 1 decls; interior of Struct_8020B780 +0x3C; */
extern void *D_8020BA78;                            /* 1 decls; interior of Struct_8020B780 +0x2F8; */
extern Struct_D_8020BBDC D_8020BBDC;                /* 7 decls; interior of Struct_8020B780 +0x45C; conflicts: array-vs-scalar; */
extern u8 D_8020BC18;                               /* 1 decls; interior of Struct_8020B780 +0x498; */
extern s32 D_8020C038;                              /* 126 decls; conflicts: array-vs-scalar; */
extern s32 D_8020C03C;                              /* 4 decls; */
extern s32 D_8020C040;                              /* 2 decls; */
extern s32 D_8020C044;                              /* 2 decls; */
extern s32 D_8020C048;                              /* 1 decls; */
extern s32 D_8020C04C;                              /* 1 decls; */
extern s32 D_8020C050;                              /* 15 decls; */
extern s32 D_8020C054;                              /* 2 decls; */
extern s32 D_8020C05C;                              /* 6 decls; */
extern s32 D_8020C060;                              /* 4 decls; */
extern s32 D_8020C064;                              /* 1 decls; */
extern Struct_D_8020C068 D_8020C068;                /* 2 decls; */
extern s32 D_8020C070;                              /* 3 decls; */
extern s32 D_8020C07C;                              /* 6 decls; */
extern s32 D_8020C080;                              /* 11 decls; */
extern s32 D_8020C084;                              /* 9 decls; */
extern s32 D_8020C088;                              /* 8 decls; */
extern s32 D_8020C08C;                              /* 4 decls; */
extern s32 D_8020C090;                              /* 1 decls; */
extern s32 D_8020C094;                              /* 1 decls; */
extern s32 D_8020C09C;                              /* 3 decls; */
extern s32 D_8020C0A0;                              /* 2 decls; */
extern s32 D_8020C0A4;                              /* 1 decls; */
extern s32 D_8020C0A8;                              /* 1 decls; */
extern s32 D_8020C0AC;                              /* 2 decls; */
extern s32 D_8020C0B0;                              /* 2 decls; */
extern s32 D_8020C0B4;                              /* 2 decls; */
extern s32 D_8020C0B8;                              /* 2 decls; */
extern s32 D_8020C0C0;                              /* 5 decls; */
extern s32 D_8020C0C8;                              /* 1 decls; */
extern s32 D_8020C0D4;                              /* 1 decls; */
extern s32 D_8020C0F0;                              /* 5 decls; */
extern s32 D_8020C0F4;                              /* 6 decls; */
extern s32 D_8020C104;                              /* 48 decls; */
extern s16 D_8020C10C[];                            /* 1 decls; */
extern s16 D_8020C110[];                            /* 1 decls; */
extern s16 D_8020C114[];                            /* 1 decls; */
extern s16 D_8020C118[];                            /* 1 decls; */
extern s16 D_8020C11C[];                            /* 1 decls; */
extern Struct_D_8020C120 D_8020C120;                /* 1 decls; */
extern u8 D_8020C150[];                             /* 2 decls; conflicts: array-vs-scalar; */
extern u8 D_8020C158[];                             /* 2 decls; conflicts: array-vs-scalar; */
extern u8 D_8020C170[];                             /* 2 decls; conflicts: array-vs-scalar; */
extern u8 D_8020C178[];                             /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8020C184;                              /* 1 decls; */
extern s32 D_8020C190[];                            /* 2 decls; */
extern s32 D_8020C1D0[];                            /* 2 decls; */
extern s32 D_8020C210;                              /* 2 decls; */
extern s32 D_8020C214;                              /* 1 decls; */
extern s32 D_8020C218;                              /* 1 decls; */
extern s32 D_8020C21C;                              /* 2 decls; */
extern s32 D_8020C220;                              /* 1 decls; */
extern s32 D_8020C224;                              /* 1 decls; */
extern s32 D_8020C228;                              /* 1 decls; */
extern s32 D_8020C22C;                              /* 1 decls; */
extern s32 D_8020C230;                              /* 1 decls; */
extern s32 D_8020C238;                              /* 1 decls; */
extern s32 D_8020C250;                              /* 1 decls; */
extern s32 D_8020C254;                              /* 1 decls; */
extern s32 D_8020C25C;                              /* 1 decls; */
extern s16 D_8020C260;                              /* 2 decls; */
extern u8 D_8020C262;                               /* 3 decls; */
extern u8 D_8020C263;                               /* 3 decls; */
extern u8 D_8020C264;                               /* 3 decls; */
extern u8 D_8020C265;                               /* 3 decls; */
extern u8 D_8020C268;                               /* 3 decls; */
extern u8 D_8020C269;                               /* 3 decls; */
extern u8 D_8020C26B;                               /* 1 decls; */
extern u8 D_8020C26C;                               /* 2 decls; */
extern u8 D_8020C26D;                               /* 1 decls; */
extern u8 D_8020C26E;                               /* 2 decls; conflicts: signedness/type; */
extern s32 D_8020C274;                              /* 7 decls; */
extern s32 D_8020C278;                              /* 1 decls; */
extern s32 D_8020C27C;                              /* 4 decls; */
extern s32 D_8020C280;                              /* 1 decls; */
extern s32 D_8020C288;                              /* 10 decls; */
extern s32 D_8020C294;                              /* 10 decls; */
extern s32 D_8020C298;                              /* 15 decls; */
extern f32 D_8020C2AC;                              /* 3 decls; */
extern f32 D_8020C2B0;                              /* 3 decls; */
extern f32 D_8020C2B4;                              /* 2 decls; */
extern s32 D_8020C2C0;                              /* 2 decls; */
extern s32 D_8020C2C8;                              /* 5 decls; */
extern s32 D_8020C2CC;                              /* 4 decls; */
extern s32 D_8020C2D0;                              /* 5 decls; */
extern s32 D_8020C2D4;                              /* 4 decls; */
extern s32 D_8020C2D8;                              /* 3 decls; */
extern s32 D_8020C2DC;                              /* 4 decls; */
extern s32 D_8020C2E0;                              /* 1 decls; */
extern s32 D_8020C2E4;                              /* 17 decls; */
extern s32 D_8020C2F8[];                            /* 1 decls; */
extern s32 D_8020C304;                              /* 1 decls; */
extern f32 D_8020C308;                              /* 2 decls; */
extern f32 D_8020C320;                              /* 1 decls; */
extern char D_8020C330[];                           /* 1 decls; */
extern char D_8020D4E0[];                           /* 1 decls; */
extern char D_8020D4F8[];                           /* 1 decls; */
extern Struct_D_8020D510 D_8020D510;                /* 1 decls; */
extern Struct_D_8020D528 D_8020D528;                /* 1 decls; */
extern Struct_D_8020D550 D_8020D550;                /* 1 decls; */
extern Struct_D_8020D590 *D_8020D590;               /* 1 decls; */
extern s32 D_8020D594;                              /* 1 decls; */
extern Struct_D_8020D5D0 D_8020D5D0;                /* 1 decls; */
extern s32 D_8020D610;                              /* 1 decls; */
extern Struct_D_8020D620 D_8020D620;                /* 1 decls; */
extern Struct_D_8020D698 D_8020D698;                /* 1 decls; */
extern char D_8020D710;                             /* 1 decls; */
extern char D_8020E8C0;                             /* 1 decls; */
extern char D_8020E8D8;                             /* 1 decls; */
extern Struct_D_8020E8E0 D_8020E8E0;                /* 7 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8020E91C;                              /* 1 decls; */
extern u8 D_8020E920;                               /* 7 decls; */
extern u8 D_8020E921;                               /* 9 decls; */
extern char D_8020E948[];                           /* 1 decls; */
extern char D_8020E960[];                           /* 1 decls; */
extern void *D_8020E970;                            /* 2 decls; conflicts: struct-vs-scalar/array-view; */
extern f32 D_8020EA70;                              /* 1 decls; */
extern s64 D_8020EAA0;                              /* 1 decls; */
extern s32 D_8020EAA8;                              /* 2 decls; conflicts: signedness/type; */
extern s32 D_8020EAAC;                              /* 1 decls; */
extern u32 D_8020EAB0;                              /* 2 decls; */
extern s32 D_8020EAC0;                              /* 1 decls; */
extern s32 D_8020EAC8;                              /* 4 decls; conflicts: array-vs-scalar; */
extern char D_8020EAE0;                             /* 1 decls; */
extern s32 D_8020EAE8[];                            /* 3 decls; conflicts: array-vs-scalar; */
extern char D_8020EB00;                             /* 1 decls; */
extern Struct_D_8020FDB0 D_8020FDB0;                /* 6 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8020FDEC;                              /* 1 decls; */
extern Struct_D_8020FDF0 D_8020FDF0;                /* 1 decls; */
extern char D_8020FE04;                             /* 1 decls; */
extern Struct_D_8020FE64 *D_8020FE64;               /* 2 decls; */
extern Struct_8020FE80 D_8020FE80;                  /* 137 decls; volatile-in-some-decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view,volatile-minority; */
extern s32 D_8020FED4;                              /* 79 decls; interior of Struct_8020FE80 +0x54; */
extern s32 D_8020FED8;                              /* 37 decls; interior of Struct_8020FE80 +0x58; */
extern s32 D_8020FEF0;                              /* 2 decls; interior of Struct_8020FE80 +0x70; */
extern u8 D_8020FF28[];                             /* 1 decls; interior of Struct_8020FE80 +0xA8; */
extern s32 D_8020FF38;                              /* 1 decls; interior of Struct_8020FE80 +0xB8; */
extern s32 D_8020FF3C;                              /* 1 decls; interior of Struct_8020FE80 +0xBC; */
extern s32 D_8020FF70;                              /* 2 decls; interior of Struct_8020FE80 +0xF0; */
extern s32 D_8020FF74;                              /* 2 decls; interior of Struct_8020FE80 +0xF4; */
extern s32 D_8020FF78;                              /* 2 decls; interior of Struct_8020FE80 +0xF8; */
extern s32 D_8020FF80[];                            /* 1 decls; interior of Struct_8020FE80 +0x100; */
extern s32 D_8020FF90;                              /* 2 decls; interior of Struct_8020FE80 +0x110; */
extern s32 D_8020FFDC;                              /* 10 decls; interior of Struct_8020FE80 +0x15C; */
extern s32 D_8020FFE4;                              /* 3 decls; interior of Struct_8020FE80 +0x164; */
extern s32 D_8020FFE8;                              /* 13 decls; interior of Struct_8020FE80 +0x168; */
extern s32 D_8020FFEC;                              /* 1 decls; interior of Struct_8020FE80 +0x16C; */
extern s32 D_8020FFF0;                              /* 4 decls; interior of Struct_8020FE80 +0x170; */
extern s32 D_8020FFF8;                              /* 1 decls; interior of Struct_8020FE80 +0x178; */
extern u8 D_8021000C[];                             /* 1 decls; interior of Struct_8020FE80 +0x18C; */
extern u8 D_8021000E[];                             /* 1 decls; interior of Struct_8020FE80 +0x18E; */
extern u8 D_80210355[];                             /* 1 decls; interior of Struct_8020FE80 +0x4D5; */
extern u8 D_802103B1[];                             /* 1 decls; interior of Struct_8020FE80 +0x531; */
extern u8 D_8021040D[];                             /* 1 decls; interior of Struct_8020FE80 +0x58D; */
extern u8 D_80210469[];                             /* 1 decls; interior of Struct_8020FE80 +0x5E9; */
extern u8 D_802104C5[];                             /* 1 decls; interior of Struct_8020FE80 +0x645; */
extern u8 D_80210521[];                             /* 1 decls; interior of Struct_8020FE80 +0x6A1; */
extern void *D_802105D9;                            /* 1 decls; interior of Struct_8020FE80 +0x759; */
extern u8 D_80210635[][1932];                       /* 1 decls; interior of Struct_8020FE80 +0x7B5; */
extern u8 D_80210691[];                             /* 1 decls; interior of Struct_8020FE80 +0x811; */
extern u8 D_802106ED[];                             /* 1 decls; interior of Struct_8020FE80 +0x86D; */
extern u16 D_8021106C[];                            /* 4 decls; interior of Struct_8020FE80 +0x11EC; */
extern u8 D_80212CB0[];                             /* 1 decls; interior of Struct_8020FE80 +0x2E30; */
extern u8 D_80212CC6[];                             /* 1 decls; interior of Struct_8020FE80 +0x2E46; */
extern u8 D_80212CDC[];                             /* 1 decls; interior of Struct_8020FE80 +0x2E5C; */
extern u16 D_80212CDE[2][11][100];                  /* 4 decls; interior of Struct_8020FE80 +0x2E5E; conflicts: struct-vs-scalar/array-view; */
extern u8 D_80213E0E[][11][6];                      /* 1 decls; interior of Struct_8020FE80 +0x3F8E; */
extern u16 D_802140CE[][100][9];                    /* 4 decls; interior of Struct_8020FE80 +0x424E; conflicts: struct-vs-scalar/array-view; */
extern u16 D_80214966[2][100][7];                   /* 1 decls; interior of Struct_8020FE80 +0x4AE6; */
extern void *D_80215B18;                            /* 1 decls; interior of Struct_8020FE80 +0x5C98; */
extern void *D_80215B30;                            /* 1 decls; interior of Struct_8020FE80 +0x5CB0; */
extern void *D_80215B50;                            /* 1 decls; interior of Struct_8020FE80 +0x5CD0; */
extern u8 D_80215BA8[];                             /* 1 decls; interior of Struct_8020FE80 +0x5D28; */
extern Struct_D_80215BC0 D_80215BC0;                /* 14 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern void *D_80215C00;                            /* 1 decls; */
extern u8 D_80215DC0[];                             /* 1 decls; */
extern u8 D_80215DC8[][2];                          /* 2 decls; */
extern s32 D_80351560;                              /* 1 decls; */
extern s32 D_80351564;                              /* 2 decls; */
extern s32 D_80351568;                              /* 1 decls; */
extern s32 D_8035156C;                              /* 3 decls; */
extern s32 D_80351570;                              /* 3 decls; */
extern s32 D_80351574;                              /* 2 decls; */
extern void *D_80351578;                            /* 1 decls; */
extern void *D_8035157C;                            /* 1 decls; */
extern s32 D_80351580[];                            /* 2 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_80351584[];                            /* 2 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_8035187C;                              /* 1 decls; */
extern void *D_80352084;                            /* 1 decls; */
extern void *D_80352088;                            /* 1 decls; */
extern Struct_D_803528E4 D_803528E4;                /* 1 decls; */
extern Struct_D_80352914 D_80352914;                /* 1 decls; */
extern Struct_D_8035297C D_8035297C;                /* 1 decls; */
extern s32 D_80352A24[];                            /* 1 decls; */
extern s32 D_80352A34[];                            /* 1 decls; */
extern u16 D_80352A38[];                            /* 2 decls; */
extern u16 D_80352A48[];                            /* 2 decls; */
extern u16 D_80352A54[];                            /* 2 decls; */
extern u16 D_80352A5C[];                            /* 2 decls; */
extern u16 D_80352A60[];                            /* 2 decls; */
extern u16 D_80352A6C[];                            /* 2 decls; */
extern u16 D_80352A70[];                            /* 2 decls; */
extern u16 D_80352A78[];                            /* 2 decls; */
extern u16 D_80352A7C[];                            /* 2 decls; */
extern s32 D_80352AD4[];                            /* 1 decls; */
extern u16 D_80352AF4[];                            /* 1 decls; */
extern void *D_80352B18;                            /* 1 decls; */
extern Struct_D_80352D10 D_80352D10;                /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern s16 D_80352D68[];                            /* 3 decls; */
extern s32 D_80352D94[];                            /* 1 decls; */
extern s32 D_80352DC0[];                            /* 1 decls; */
extern s32 *D_80352E20[];                           /* 1 decls; */
extern s16 D_80352E68[][8];                         /* 1 decls; */
extern s16 D_80352F88[][2];                         /* 1 decls; */
extern s16 D_80352FD0[];                            /* 1 decls; */
extern s16 D_80352FD4[];                            /* 1 decls; */
extern s16 D_80352FD8[];                            /* 1 decls; */
extern s16 D_80352FE4[];                            /* 1 decls; */
extern u16 D_80353258[];                            /* 1 decls; */
extern s32 D_80353294[];                            /* 1 decls; */
extern s32 D_8035329C[];                            /* 1 decls; */
extern s32 D_803532EC[];                            /* 1 decls; */
extern s16 D_803532F4[];                            /* 1 decls; */
extern s32 D_80353308[];                            /* 1 decls; */
extern s32 D_80353328[];                            /* 1 decls; */
extern s32 D_803533C8[];                            /* 1 decls; */
extern u16 D_80353448[];                            /* 2 decls; */
extern void *D_8035344C;                            /* 1 decls; */
extern s32 D_8035358C[];                            /* 1 decls; */
extern s32 D_803535B0[];                            /* 1 decls; */
extern s32 D_803535BC[];                            /* 1 decls; */
extern s16 D_8035367C[];                            /* 1 decls; */
extern s16 D_80353698[];                            /* 1 decls; */
extern u16 D_80353834[];                            /* 2 decls; */
extern s32 D_80353884[];                            /* 1 decls; */
extern s32 D_8035388C[];                            /* 1 decls; */
extern Struct_D_80353898 D_80353898;                /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern Struct_D_803539C4 D_803539C4;                /* 2 decls; */
extern u16 D_80354CC0[];                            /* 2 decls; */
extern u16 D_80354CDA[];                            /* 2 decls; */
extern u16 D_80354CEC[];                            /* 3 decls; */
extern u16 D_80354D04[];                            /* 1 decls; */
extern u16 D_80354D1C[];                            /* 9 decls; */
extern s32 D_80354FD4[];                            /* 1 decls; */
extern s32 D_80354FF4;                              /* 1 decls; */
extern s32 D_80355034;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_80355064;                              /* 1 decls; */
extern s32 D_80355094;                              /* 1 decls; */
extern u8 D_803550AC[][4][2];                       /* 1 decls; */
extern u8 D_80355104[];                             /* 1 decls; */
extern s32 D_80355118[];                            /* 1 decls; */
extern u16 D_80355124[];                            /* 2 decls; */
extern u16 D_8035512C[];                            /* 2 decls; */
extern u16 D_80355134[];                            /* 2 decls; */
extern u16 D_8035513C[];                            /* 1 decls; */
extern u16 D_80355144[];                            /* 1 decls; */
extern s32 D_80355158[];                            /* 1 decls; */
extern s32 D_80355180[];                            /* 1 decls; */
extern s32 D_803551A8[];                            /* 1 decls; */
extern u16 D_803551D0[];                            /* 2 decls; */
extern s32 D_803551EC[];                            /* 1 decls; */
extern s32 D_803551FC[];                            /* 1 decls; */
extern u16 D_80355210[];                            /* 4 decls; */
extern s32 D_80355224[];                            /* 1 decls; */
extern s32 D_80355234[];                            /* 1 decls; */
extern s32 D_803554A0[];                            /* 1 decls; */
extern s32 D_803554C8[];                            /* 1 decls; */
extern s32 D_80355554[38];                          /* 1 decls; */
extern s32 D_803555EC[];                            /* 1 decls; */
extern char D_80355684[];                           /* 1 decls; */
extern char D_8035597C[];                           /* 1 decls; */
extern char D_80355C74[];                           /* 1 decls; */
extern char D_80355F6C[];                           /* 1 decls; */
extern s32 D_80356264[];                            /* 1 decls; */
extern s32 D_80356290[];                            /* 1 decls; */
extern s32 D_803562BC[];                            /* 1 decls; */
extern s32 D_803562D4[];                            /* 1 decls; */
extern u8 *D_803564A0[];                            /* 1 decls; */
extern s32 D_803564B0[];                            /* 1 decls; */
extern s32 D_803564BC[];                            /* 1 decls; */
extern s32 D_8035651C[];                            /* 5 decls; conflicts: array-vs-scalar; */
extern s32 D_80356524[];                            /* 1 decls; */
extern s32 D_8035654C[];                            /* 1 decls; */
extern void *D_803565CC;                            /* 1 decls; */
extern void *D_803565DC;                            /* 1 decls; */
extern s32 D_8035665C;                              /* 2 decls; conflicts: array-vs-scalar; */
extern char D_80356670[];                           /* 1 decls; */
extern void *D_80356678;                            /* 1 decls; */
extern u16 D_80356690[];                            /* 1 decls; */
extern void *D_8035669C;                            /* 1 decls; */
extern u16 D_803566B4[];                            /* 1 decls; */
extern u16 D_803566C0[];                            /* 1 decls; */
extern u16 D_803566CC[];                            /* 1 decls; */
extern void *D_803566D8;                            /* 1 decls; */
extern u16 D_80356748[];                            /* 1 decls; */
extern s32 D_803567D8;                              /* 1 decls; */
extern Struct_D_80356888 D_80356888;                /* 1 decls; */
extern s32 D_803568A0[];                            /* 1 decls; */
extern s32 D_803568B8[];                            /* 1 decls; */
extern u8 D_803568D0[];                             /* 1 decls; */
extern Struct_D_803568D8 D_803568D8;                /* 1 decls; */
extern char D_80356A18[];                           /* 1 decls; */
extern char D_80356A2C[];                           /* 1 decls; */
extern char D_80356A40[];                           /* 1 decls; */
extern char D_80356A54[];                           /* 1 decls; */
extern char D_80356A68[];                           /* 1 decls; */
extern char D_80356A7C[];                           /* 1 decls; */
extern char D_80356A90[];                           /* 1 decls; */
extern s32 D_80356AAC[];                            /* 1 decls; */
extern u16 D_80356AD4[];                            /* 1 decls; */
extern char D_80356AE8[];                           /* 1 decls; */
extern Struct_D_80357458 *D_80357458;               /* 1 decls; */
extern s32 D_803574AC[];                            /* 2 decls; */
extern u16 D_803574D8[];                            /* 2 decls; */
extern s32 D_803574F4[];                            /* 1 decls; */
extern s32 D_80357518[];                            /* 1 decls; */
extern s32 D_80357658[];                            /* 1 decls; */
extern s32 D_8035770C[];                            /* 1 decls; */
extern u8 D_803577B4[];                             /* 1 decls; */
extern u8 D_803577E8[];                             /* 1 decls; */
extern u8 D_803577F0[];                             /* 1 decls; */
extern u8 D_803577FC[][4];                          /* 1 decls; */
extern s32 D_8035782C[];                            /* 1 decls; */
extern u16 D_803578E8[];                            /* 1 decls; */
extern s32 D_80357A98[];                            /* 1 decls; */
extern s32 D_80357AA0[];                            /* 1 decls; */
extern s32 D_80357AC4[];                            /* 1 decls; */
extern s32 D_80357ACC[];                            /* 1 decls; */
extern s32 D_80357B30[];                            /* 1 decls; */
extern s32 D_80357B58[];                            /* 1 decls; */
extern s32 D_80357BAC[];                            /* 1 decls; */
extern s32 D_80357C7C[];                            /* 1 decls; */
extern s32 D_80357D4C[];                            /* 1 decls; */
extern s32 D_80357DA0[];                            /* 1 decls; */
extern f32 D_80358914;                              /* 1 decls; */
extern u16 *D_80358DAC[];                           /* 2 decls; */
extern u16 D_80358DD0[];                            /* 1 decls; */
extern u16 D_80358DE0[];                            /* 1 decls; */
extern s32 D_80358DF0;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_80358DF4;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_80358DF8;                              /* 2 decls; conflicts: array-vs-scalar; */
extern u16 D_80358DFC[];                            /* 1 decls; */
extern u16 D_80358E10[];                            /* 1 decls; */
extern u16 D_80358FD0[];                            /* 1 decls; */
extern u16 D_80358FE4[];                            /* 1 decls; */
extern u16 D_80359010[];                            /* 1 decls; */
extern u16 D_80359944[];                            /* 1 decls; */
extern char D_8035A780[];                           /* 1 decls; */
extern char D_8035A798[];                           /* 1 decls; */
extern s32 D_8035A7AC;                              /* 2 decls; */
extern s32 D_8035A7B0;                              /* 1 decls; */
extern s32 D_8035A7B4;                              /* 2 decls; */
extern char D_8035A7B8[];                           /* 2 decls; */
extern s32 D_8035A7E8;                              /* 4 decls; conflicts: array-vs-scalar; */
extern Struct_D_8035A800 D_8035A800;                /* 3 decls; */
extern Struct_D_8035A8A0 D_8035A8A0;                /* 1 decls; */
extern s32 D_8035A900[];                            /* 3 decls; conflicts: array-vs-scalar; */
extern char D_8035A910;                             /* 1 decls; */
extern char D_8035A920[];                           /* 3 decls; */
extern Struct_D_8035A938 D_8035A938;                /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern Struct_D_8035A9F8 D_8035A9F8;                /* 2 decls; */
extern Struct_D_8035AA0C D_8035AA0C;                /* 1 decls; */
extern char D_8035AA10[];                           /* 2 decls; */
extern char D_8035AC48[];                           /* 3 decls; */
extern s32 *D_8035AC58;                             /* 1 decls; */
extern char D_8035AC60[];                           /* 3 decls; */
extern s32 *D_8035AC70;                             /* 1 decls; */
extern s32 D_8035AC78;                              /* 2 decls; conflicts: array-vs-scalar; */
extern s16 D_8035AC8C;                              /* 2 decls; */
extern s16 D_8035AC8E;                              /* 2 decls; */
extern s16 D_8035AC90;                              /* 2 decls; */
extern s16 D_8035AC92;                              /* 2 decls; */
extern s16 D_8035AC94;                              /* 2 decls; */
extern s16 D_8035AC96;                              /* 2 decls; */
extern s16 D_8035AC98;                              /* 2 decls; */
extern s16 D_8035AC9A;                              /* 2 decls; */
extern s16 D_8035AC9C;                              /* 2 decls; */
extern s16 D_8035AC9E;                              /* 2 decls; */
extern s16 D_8035ACA0;                              /* 2 decls; */
extern s16 D_8035ACA2;                              /* 2 decls; */
extern s32 D_8035ACA4;                              /* 1 decls; */
extern s16 D_8035ACA8;                              /* 2 decls; */
extern s32 D_8035ACAC;                              /* 5 decls; */
extern s16 D_8035ACB0;                              /* 2 decls; */
extern s32 D_8035ACB4;                              /* 5 decls; conflicts: signedness/type; */
extern s16 D_8035ACB8;                              /* 2 decls; */
extern s16 D_8035ACC0;                              /* 2 decls; */
extern s32 D_8035ACC4;                              /* 2 decls; */
extern s16 D_8035ACC8;                              /* 2 decls; */
extern s32 D_8035ACCC;                              /* 2 decls; */
extern s16 D_8035ACD0;                              /* 2 decls; */
extern s32 D_8035ACD4;                              /* 1 decls; */
extern s16 D_8035ACD8;                              /* 2 decls; */
extern s32 D_8035ACDC;                              /* 1 decls; */
extern s16 D_8035ACE0;                              /* 2 decls; */
extern s32 D_8035ACE4;                              /* 2 decls; */
extern s32 D_8035ACE8[];                            /* 1 decls; */
extern s32 D_8035ACF0;                              /* 2 decls; */
extern s32 D_8035ACF4;                              /* 4 decls; */
extern s16 D_8035ACF8;                              /* 2 decls; */
extern s16 D_8035ACFA;                              /* 2 decls; */
extern s32 D_8035ACFC;                              /* 6 decls; */
extern s16 D_8035AD00;                              /* 2 decls; */
extern s32 D_8035AD04;                              /* 4 decls; */
extern s16 D_8035AD08;                              /* 2 decls; */
extern s32 D_8035AD0C;                              /* 6 decls; */
extern s16 D_8035AD10;                              /* 2 decls; */
extern s32 D_8035AD14;                              /* 6 decls; */
extern s16 D_8035AD18;                              /* 2 decls; */
extern s32 D_8035AD1C;                              /* 6 decls; conflicts: array-vs-scalar; */
extern s16 D_8035AD20;                              /* 2 decls; */
extern s32 D_8035AD24;                              /* 4 decls; */
extern s16 D_8035AD28;                              /* 2 decls; */
extern s32 D_8035AD2C;                              /* 4 decls; */
extern s16 D_8035AD30;                              /* 2 decls; */
extern s32 D_8035AD34;                              /* 5 decls; */
extern s16 D_8035AD38;                              /* 2 decls; */
extern s32 D_8035AD40[];                            /* 2 decls; */
extern s32 D_8035AD70[];                            /* 1 decls; */
extern void *D_8035AD78;                            /* 4 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8035AD7C;                              /* 1 decls; */
extern Struct_D_8035E108 D_8035E108;                /* 2 decls; */
extern s16 D_8035E118;                              /* 1 decls; */
extern s32 D_8035E11C;                              /* 2 decls; */
extern s16 D_8035E120;                              /* 1 decls; */
extern s16 D_8035E128;                              /* 1 decls; */
extern s32 D_8035E12C;                              /* 5 decls; */
extern s16 D_8035E130;                              /* 1 decls; */
extern s32 D_8035E134;                              /* 5 decls; */
extern s16 D_8035E138;                              /* 1 decls; */
extern s32 D_8035E13C;                              /* 2 decls; */
extern s16 D_8035E140;                              /* 1 decls; */
extern s32 D_8035E144;                              /* 2 decls; */
extern s32 D_8035E148;                              /* 6 decls; */
extern s16 D_8035E14C;                              /* 1 decls; */
extern s32 D_8035E150;                              /* 1 decls; */
extern Struct_D_8035E158 D_8035E158;                /* 10 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern void *D_8035E168;                            /* 1 decls; */
extern void *D_8035E16A;                            /* 1 decls; */
extern Struct_D_8035E518 D_8035E518;                /* 1 decls; */
extern Struct_D_8035E608 D_8035E608;                /* 1 decls; */
extern Struct_D_8035E680 D_8035E680;                /* 1 decls; */
extern Struct_D_8035E6F8 D_8035E6F8;                /* 1 decls; */
extern Struct_D_8035E740 D_8035E740;                /* 1 decls; */
extern Struct_D_8035E758 D_8035E758;                /* 2 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8035E75C;                              /* 1 decls; */
extern s16 D_8035E760;                              /* 1 decls; */
extern s32 D_8035E764;                              /* 1 decls; */
extern s16 D_8035E768;                              /* 1 decls; */
extern s32 D_8035E76C;                              /* 1 decls; */
extern s32 D_8035E770;                              /* 1 decls; */
extern s32 D_8035E774;                              /* 1 decls; */
extern s32 D_8035E77C;                              /* 2 decls; */
extern s32 D_8035E780;                              /* 2 decls; */
extern s32 D_8035E788;                              /* 4 decls; */
extern s32 D_8035E790;                              /* 1 decls; */
extern s32 D_8035E794;                              /* 2 decls; */
extern s32 D_8035E798;                              /* 2 decls; */
extern s32 D_8035E79C;                              /* 2 decls; */
extern s16 D_8035E7A8[];                            /* 1 decls; */
extern s32 D_8035E7D0;                              /* 1 decls; */
extern s32 D_8035E7D8[][11];                        /* 1 decls; */
extern s32 D_8035E830;                              /* 1 decls; */
extern s32 D_8035E888[][4];                         /* 1 decls; */
extern s32 D_8035E8B0[][2];                         /* 1 decls; */
extern Struct_D_8035E8C8 D_8035E8C8;                /* 4 decls; */
extern s32 D_8035E8CC[][12][5];                     /* 1 decls; */
extern s32 D_8035EAA8;                              /* 1 decls; */
extern Struct_D_8035EAB0 D_8035EAB0;                /* 5 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8035EAD0[];                            /* 5 decls; conflicts: array-vs-scalar; */
extern s32 D_8035EAE4;                              /* 2 decls; */
extern s32 D_8035EAE8;                              /* 4 decls; */
extern s32 D_8035EAEC;                              /* 2 decls; */
extern s32 D_8035EAF0;                              /* 2 decls; */
extern s32 D_8035EAF8;                              /* 9 decls; conflicts: array-vs-scalar; */
extern s32 D_8035EAFC;                              /* 8 decls; */
extern s32 D_8035EB00;                              /* 8 decls; */
extern s32 D_8035EB04;                              /* 8 decls; */
extern s32 D_8035EB08;                              /* 13 decls; */
extern s32 D_8035EB0C;                              /* 12 decls; */
extern s32 D_8035EB10;                              /* 4 decls; */
extern s32 D_8035EB14;                              /* 3 decls; */
extern s32 D_8035EB18;                              /* 1 decls; */
extern s32 D_8035EB1C;                              /* 1 decls; */
extern s32 D_8035EB20;                              /* 1 decls; */
extern s32 D_8035EB24;                              /* 1 decls; */
extern s32 D_8035EB28;                              /* 1 decls; */
extern s32 D_8035EB2C;                              /* 1 decls; */
extern s32 D_8035EB30;                              /* 6 decls; */
extern s32 D_8035EB34;                              /* 6 decls; */
extern s32 D_8035EB38;                              /* 2 decls; */
extern s32 D_8035EB40[];                            /* 3 decls; */
extern s32 D_8035EB48;                              /* 2 decls; */
extern s32 D_8035EB4C;                              /* 2 decls; */
extern s32 D_8035EB50;                              /* 2 decls; */
extern s32 D_8035EB58;                              /* 5 decls; */
extern s32 D_8035EB5C;                              /* 12 decls; conflicts: signedness/type; */
extern s32 D_8035EB60;                              /* 3 decls; */
extern s32 D_8035EB68[];                            /* 3 decls; */
extern s32 D_8035EBA0;                              /* 2 decls; */
extern s32 D_8035EBA4;                              /* 1 decls; */
extern Struct_D_8035EBA8 D_8035EBA8;                /* 4 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern Struct_D_8035EBD0 D_8035EBD0;                /* 6 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_8035EBF0;                              /* 2 decls; */
extern Struct_D_8035EC14 *D_8035EC14;               /* 3 decls; conflicts: pointer-vs-value,struct-vs-scalar/array-view; */
extern Struct_D_8035EC18 D_8035EC18;                /* 1 decls; */
extern void *D_8035EC68;                            /* 5 decls; conflicts: struct-vs-scalar/array-view; */
extern u8 D_8035ECCC[];                             /* 1 decls; */
extern void *D_8035ED30;                            /* 5 decls; conflicts: struct-vs-scalar/array-view; */
extern u8 D_8035ED94[];                             /* 1 decls; */
extern s32 D_8035EDF8;                              /* 1 decls; */
extern void *D_8035EE00;                            /* 6 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_8035EF90[4];                           /* 1 decls; */
extern s32 D_8035F068[2];                           /* 1 decls; */
extern s32 D_8035F138;                              /* 4 decls; */
extern s32 D_8035F208[];                            /* 2 decls; */
extern s32 D_8035F2D8[];                            /* 4 decls; conflicts: array-vs-scalar; */
extern s32 D_8035F2DC;                              /* 1 decls; */
extern s32 D_8035F3A8;                              /* 4 decls; */
extern s32 D_8035F478;                              /* 4 decls; */
extern s32 D_8035F548;                              /* 4 decls; */
extern Struct_D_8035F550 D_8035F550;                /* 1 decls; */
extern s32 D_8035F570;                              /* 1 decls; */
extern s32 D_8035F574;                              /* 4 decls; */
extern s32 D_8035F898;                              /* 1 decls; */
extern s32 D_8035F8A0[];                            /* 4 decls; conflicts: array-vs-scalar; */
extern s32 D_8035F8A4;                              /* 1 decls; */
extern s32 D_8035F8B0;                              /* 4 decls; */
extern s32 D_8035F8B4;                              /* 4 decls; */
extern s32 D_8035F8B8[2][2][9];                     /* 2 decls; */
extern s32 D_8035F948;                              /* 2 decls; */
extern s32 D_8035F950[2][2][9];                     /* 1 decls; */
extern s32 D_8035FA08;                              /* 2 decls; */
extern s32 D_8035FA0C;                              /* 2 decls; */
extern s32 D_8035FA10;                              /* 2 decls; */
extern s32 D_8035FA18[];                            /* 2 decls; conflicts: array-vs-scalar; */
extern s32 D_8035FA1C;                              /* 1 decls; */
extern s32 D_8035FA20;                              /* 8 decls; */
extern s32 D_8035FA28[];                            /* 1 decls; */
extern s32 D_8035FA34;                              /* 13 decls; */
extern s32 D_8035FA38;                              /* 4 decls; */
extern s32 D_8035FA3C;                              /* 5 decls; */
extern s32 D_8035FA40;                              /* 4 decls; */
extern s32 D_8035FA44;                              /* 2 decls; */
extern s32 D_8035FA48;                              /* 1 decls; */
extern s32 D_8035FA4C;                              /* 5 decls; */
extern s32 D_8035FA50;                              /* 2 decls; */
extern s32 D_8035FA54;                              /* 5 decls; */
extern s32 D_8035FA5C;                              /* 2 decls; */
extern s32 D_8035FA60;                              /* 3 decls; */
extern s32 D_8035FAD0;                              /* 5 decls; */
extern s32 D_8035FAD4;                              /* 2 decls; */
extern u8 D_8035FAD7;                               /* 1 decls; */
extern s32 D_8035FAD8;                              /* 3 decls; */
extern s32 D_8035FADC;                              /* 3 decls; */
extern s32 D_8035FAE0;                              /* 3 decls; */
extern void *D_8035FAE8;                            /* 1 decls; */
extern s32 D_8035FB10;                              /* 2 decls; */
extern s32 D_8035FB14;                              /* 7 decls; */
extern s32 D_8035FB18;                              /* 1 decls; */
extern s32 D_8035FB1C;                              /* 4 decls; */
extern s32 D_8035FB20;                              /* 3 decls; */
extern s32 D_8035FB24;                              /* 4 decls; */
extern s32 D_8035FB28;                              /* 3 decls; */
extern s32 D_8035FB40;                              /* 4 decls; */
extern s32 D_8035FB44;                              /* 4 decls; */
extern s32 D_8035FB48;                              /* 2 decls; */
extern s32 D_8035FB4C;                              /* 2 decls; */
extern s32 D_8035FB50;                              /* 2 decls; */
extern s32 D_8035FB54;                              /* 1 decls; */
extern s32 D_8035FB58;                              /* 1 decls; */
extern s32 D_8035FB5C;                              /* 3 decls; */
extern s32 D_8035FB60;                              /* 2 decls; */
extern Struct_D_8035FB68 D_8035FB68;                /* 2 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_80362A78[];                            /* 2 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_80365988;                              /* 2 decls; */
extern s32 D_8036598C;                              /* 1 decls; */
extern s32 D_80365990;                              /* 2 decls; */
extern s32 D_80365994;                              /* 1 decls; */
extern s32 D_80365998;                              /* 1 decls; */
extern s32 D_8036599C;                              /* 2 decls; */
extern s32 D_803659A0;                              /* 2 decls; */
extern s32 D_803659A4;                              /* 2 decls; */
extern s32 D_803659A8;                              /* 2 decls; */
extern s32 D_803659AC;                              /* 1 decls; */
extern s32 D_803659B0;                              /* 1 decls; */
extern s32 D_803659B4;                              /* 1 decls; */
extern s32 D_803659B8;                              /* 4 decls; */
extern s32 D_803659BC;                              /* 3 decls; */
extern s32 D_803659C0;                              /* 3 decls; */
extern s32 D_803659C4;                              /* 2 decls; */
extern s32 D_803659C8;                              /* 2 decls; */
extern s32 D_803659CC;                              /* 2 decls; */
extern s32 D_803659D0;                              /* 2 decls; */
extern s32 D_803659E0;                              /* 2 decls; */
extern s32 D_803659E4;                              /* 2 decls; */
extern u32 D_80372860;                              /* 2 decls; conflicts: signedness/type; */
extern s32 D_80372864;                              /* 2 decls; */
extern s32 D_80372868;                              /* 2 decls; */
extern s32 D_8037286C;                              /* 3 decls; */
extern s32 D_80372870;                              /* 1 decls; */
extern s32 D_80372874;                              /* 7 decls; */
extern s32 D_80372878;                              /* 7 decls; */
extern Struct_D_8037287C D_8037287C;                /* 2 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern s32 D_80372880;                              /* 1 decls; */
extern s32 D_80372884[];                            /* 2 decls; */
extern s32 D_8037288C;                              /* 7 decls; */
extern Struct_D_80372910 D_80372910;                /* 1 decls; */
extern u8 D_80372C04[];                             /* 1 decls; */
extern u8 *D_80372E04[];                            /* 1 decls; */
extern u8 *D_80372E0C[];                            /* 1 decls; */
extern s32 *D_80372F18[];                           /* 1 decls; */
extern s32 D_80373134[];                            /* 1 decls; */
extern s32 D_8037313C[];                            /* 1 decls; */
extern s32 D_80373614[];                            /* 1 decls; */
extern s32 D_80373634[];                            /* 1 decls; */
extern s32 D_80373654[];                            /* 1 decls; */
extern u8 D_80373660[];                             /* 1 decls; */
extern u8 D_80373670[];                             /* 1 decls; */
extern char D_8037367C;                             /* 1 decls; */
extern u8 D_80373694[];                             /* 1 decls; */
extern u8 D_803736AC[];                             /* 1 decls; */
extern u8 D_803736C4[];                             /* 5 decls; conflicts: array-vs-scalar; */
extern u8 D_803736CC[];                             /* 5 decls; conflicts: array-vs-scalar; */
extern u8 D_803736D4[];                             /* 5 decls; conflicts: array-vs-scalar; */
extern u8 D_803736DC[];                             /* 5 decls; conflicts: array-vs-scalar; */
extern u8 D_803736E4[];                             /* 1 decls; */
extern u8 D_803736F4[];                             /* 1 decls; */
extern s32 D_80373978[];                            /* 2 decls; */
extern u16 *D_8037398C;                             /* 2 decls; conflicts: pointer-vs-value; */
extern u16 D_80373990;                              /* 2 decls; */
extern s32 D_80373994;                              /* 1 decls; */
extern s32 D_80373998[][2];                         /* 1 decls; */
extern Struct_D_803739F0 D_803739F0;                /* 1 decls; */
extern void *D_80373B38;                            /* 1 decls; */
extern u8 D_80373B3C;                               /* 1 decls; */
extern u8 D_80373B3D;                               /* 1 decls; */
extern u8 D_80373B3E;                               /* 1 decls; */
extern u8 D_80373B3F;                               /* 1 decls; */
extern u8 D_80373B40;                               /* 1 decls; */
extern u8 D_80373B41;                               /* 1 decls; */
extern u8 D_80373B42;                               /* 1 decls; */
extern u8 D_80373B43;                               /* 1 decls; */
extern u16 D_80373B44;                              /* 1 decls; */
extern Struct_D_80373BA8 D_80373BA8;                /* 1 decls; */
extern void *D_80373BBC;                            /* 1 decls; */
extern u16 D_80373BCC[];                            /* 2 decls; */
extern Struct_D_80374088 D_80374088;                /* 1 decls; */
extern u8 D_803743A0[];                             /* 1 decls; */
extern char D_803743B8;                             /* 1 decls; */
extern Struct_D_803743C0 D_803743C0;                /* 3 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern Struct_D_80374890 D_80374890;                /* 1 decls; */
extern Struct_D_80374D60 D_80374D60;                /* 1 decls; */
extern u16 D_803755F0[];                            /* 1 decls; */
extern u16 D_803755F8[];                            /* 1 decls; */
extern s16 D_80375600[];                            /* 1 decls; */
extern s16 D_80375608[];                            /* 1 decls; */
extern void *D_80375610;                            /* 1 decls; */
extern void *D_80375710;                            /* 1 decls; */
extern u8 D_80375810[];                             /* 1 decls; */
extern u8 D_8037582C[];                             /* 1 decls; */
extern u8 D_80375848[];                             /* 1 decls; */
extern u8 D_80375854[];                             /* 1 decls; */
extern u8 D_80375860[];                             /* 1 decls; */
extern u8 D_80375884[];                             /* 1 decls; */
extern u8 D_803758A8[];                             /* 1 decls; */
extern u8 D_803758CC[];                             /* 1 decls; */
extern u8 D_803758F0[];                             /* 1 decls; */
extern u8 D_80375960[];                             /* 1 decls; */
extern u8 D_80375984[];                             /* 1 decls; */
extern u8 D_803759B0[];                             /* 1 decls; */
extern Struct_D_80375A50 D_80375A50;                /* 1 decls; */
extern f32 D_80375B88[];                            /* 1 decls; */
extern u8 D_80375BA8[][5];                          /* 1 decls; */
extern u8 D_80375BD8[];                             /* 1 decls; */
extern u8 D_80375C80[];                             /* 4 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern u8 D_80375C98[];                             /* 1 decls; */
extern u8 D_80375CB0[];                             /* 1 decls; */
extern u8 D_80375CC8[];                             /* 1 decls; */
extern Struct_D_80375CD8 *D_80375CD8;               /* 2 decls; */
extern u8 D_80375CE0[];                             /* 1 decls; */
extern Struct_D_80375CF8 D_80375CF8;                /* 3 decls; conflicts: array-vs-scalar,struct-vs-scalar/array-view; */
extern u8 D_80375D10[];                             /* 2 decls; */
extern Struct_D_80375D28 *D_80375D28;               /* 2 decls; conflicts: struct-vs-scalar/array-view; */
extern Struct_D_80375D44 *D_80375D44;               /* 1 decls; */
extern Struct_D_80375D48 *D_80375D48;               /* 3 decls; conflicts: struct-vs-scalar/array-view; */
extern s32 D_80375D68[];                            /* 2 decls; */
extern s32 D_80375D78[];                            /* 1 decls; */
extern s32 D_80375D88;                              /* 2 decls; conflicts: array-vs-scalar; */
extern u8 D_80375D90[];                             /* 1 decls; */
extern Struct_D_80375E08 D_80375E08;                /* 1 decls; */
extern s32 D_80376008;                              /* 1 decls; */
extern s32 D_8037600C;                              /* 1 decls; */
extern s32 D_80376010;                              /* 1 decls; */
extern s32 D_80376014;                              /* 1 decls; */
extern s32 D_80376018;                              /* 1 decls; */
extern s32 D_8037601C;                              /* 2 decls; */
extern s32 D_80376020;                              /* 2 decls; */
extern s32 D_80376024;                              /* 1 decls; */
extern u8 D_80376028[];                             /* 1 decls; */
extern s32 D_80376068;                              /* 1 decls; */
extern u8 D_80376070[];                             /* 3 decls; */
extern s32 D_80376090;                              /* 11 decls; */
extern s32 D_80376094;                              /* 2 decls; */
extern s32 D_80376098;                              /* 2 decls; */
extern s32 D_8037609C;                              /* 2 decls; */
extern s32 D_803760A0;                              /* 2 decls; */
extern f32 D_803760B0;                              /* 4 decls; */
extern s32 D_803AEDD0;                              /* 1 decls; */
extern s32 D_803AEE08;                              /* 1 decls; */
extern s32 D_803AEE58;                              /* 1 decls; */
extern s32 D_803AEEBC;                              /* 2 decls; */
extern s32 D_803AEED4;                              /* 1 decls; */
extern s32 D_803AEEF0;                              /* 1 decls; */
extern s32 D_803AEEF4;                              /* 1 decls; */
extern u8 D_803B0270[];                             /* 2 decls; */
extern u8 D_803B0280[][6];                          /* 2 decls; */
extern u8 D_803B02BC[];                             /* 1 decls; */
extern u8 D_803B02D0[];                             /* 1 decls; */
extern s32 D_803B09C8;                              /* 1 decls; */
extern s32 D_803B09CC;                              /* 1 decls; */
extern s32 D_803B09D0;                              /* 1 decls; */
extern s32 D_803B09D4;                              /* 1 decls; */
extern s32 D_803B09D8;                              /* 1 decls; */
extern s32 D_803B09DC;                              /* 1 decls; */
extern s32 D_803B09E0;                              /* 1 decls; */
extern s32 D_803B09E4;                              /* 1 decls; */
extern s32 D_803B09E8;                              /* 1 decls; */
extern s32 D_803B09EC;                              /* 1 decls; */
extern s32 D_803B09F0;                              /* 1 decls; */
extern s32 D_803B09F4;                              /* 1 decls; */
extern s32 D_803B09F8;                              /* 1 decls; */
extern s32 D_803B09FC;                              /* 1 decls; */
extern s32 D_803B0A00;                              /* 1 decls; */
extern s32 D_803B0A04;                              /* 1 decls; */
extern s32 D_803B0A08;                              /* 1 decls; */
extern s32 D_803B0A0C;                              /* 1 decls; */
extern s32 D_803B0A10;                              /* 1 decls; */
extern s32 D_803B0A14;                              /* 1 decls; */
extern s32 D_803B0A18;                              /* 1 decls; */
extern s32 D_803B0A1C;                              /* 1 decls; */
extern s32 D_803B0A20;                              /* 1 decls; */
extern s32 D_803B0A24;                              /* 1 decls; */
extern s32 D_803B0A28;                              /* 1 decls; */
extern s32 D_803B0A2C;                              /* 1 decls; */
extern s32 D_803B0A30;                              /* 1 decls; */
extern s32 D_803B0A34;                              /* 1 decls; */
extern s32 D_803B0A38;                              /* 1 decls; */
extern s32 D_803B0A3C;                              /* 1 decls; */
extern s32 D_803B0A40;                              /* 1 decls; */
extern s32 D_803B0A44;                              /* 1 decls; */
extern s32 D_803B0A48;                              /* 1 decls; */
extern s32 D_803B0A4C;                              /* 1 decls; */
extern s32 D_803B0A50;                              /* 1 decls; */
extern s32 D_803B0A54;                              /* 1 decls; */
extern s32 D_803B0A58;                              /* 1 decls; */
extern s32 D_803B0A5C;                              /* 1 decls; */
extern s32 D_803B0A60;                              /* 1 decls; */
extern s32 D_803B0A64;                              /* 1 decls; */
extern s32 D_803B0A68;                              /* 1 decls; */
extern s32 D_803B0A6C;                              /* 1 decls; */
extern s32 D_803B0A70;                              /* 1 decls; */
extern s32 D_803B0A74;                              /* 1 decls; */
extern s32 D_803B0A78;                              /* 1 decls; */
extern s32 D_803B0A7C;                              /* 1 decls; */
extern s32 D_803B0A80;                              /* 1 decls; */
extern s32 D_803B0A84;                              /* 1 decls; */
extern s32 D_803B0A88;                              /* 1 decls; */
extern s32 D_803B0A8C;                              /* 1 decls; */
extern s32 D_803B0A90;                              /* 1 decls; */
extern s32 D_803B0A94;                              /* 1 decls; */
extern s32 D_803B0A98;                              /* 1 decls; */
extern s32 D_803B0A9C;                              /* 1 decls; */
extern s32 D_803B0AA0;                              /* 1 decls; */
extern s32 D_803B0AA4;                              /* 1 decls; */
extern s32 D_803B0AA8;                              /* 1 decls; */
extern s32 D_803B0AAC;                              /* 1 decls; */
extern s32 D_803B0AB0;                              /* 1 decls; */
extern s32 D_803B0AB4;                              /* 1 decls; */
extern s32 D_803B0AB8;                              /* 1 decls; */
extern s32 D_803B0ABC;                              /* 1 decls; */
extern s32 D_803B0AC0;                              /* 1 decls; */
extern s32 D_803B0AC4;                              /* 1 decls; */
extern s32 D_803B0AC8;                              /* 1 decls; */
extern s32 D_803B0ACC;                              /* 1 decls; */
extern s32 D_803B0AD0;                              /* 1 decls; */
extern s32 D_803B0AD4;                              /* 1 decls; */
extern s32 D_803B0AD8;                              /* 1 decls; */
extern s32 D_803B0ADC;                              /* 1 decls; */
extern s32 D_803B0AE0;                              /* 1 decls; */
extern s32 D_803B0AE4;                              /* 1 decls; */
extern s32 D_803B0AE8;                              /* 1 decls; */
extern s32 D_803B0B10;                              /* 1 decls; */
extern s32 D_803B0B14;                              /* 1 decls; */
extern s32 D_803B0B18;                              /* 1 decls; */
extern s32 D_803B0B1C;                              /* 1 decls; */
extern s32 D_803B0B20;                              /* 1 decls; */
extern s32 D_803B0B24;                              /* 1 decls; */
extern s32 D_803B0B28;                              /* 1 decls; */
extern s32 D_803B0B2C;                              /* 1 decls; */
extern s32 D_803B0B30;                              /* 1 decls; */
extern s32 D_803B0B34;                              /* 1 decls; */
extern s32 D_803B0B38;                              /* 1 decls; */
extern s32 D_803B0B3C;                              /* 1 decls; */
extern s32 D_803B0B40;                              /* 1 decls; */
extern s32 D_803B0B44;                              /* 1 decls; */
extern s32 D_803B0B48;                              /* 1 decls; */
extern s32 D_803B0B4C;                              /* 1 decls; */
extern s32 D_803B0B50;                              /* 1 decls; */
extern s32 D_803B0B54;                              /* 1 decls; */
extern s32 D_803B0B58;                              /* 1 decls; */
extern s32 D_803B0B5C;                              /* 1 decls; */
extern s32 D_803B0B60;                              /* 1 decls; */
extern s32 D_803B0B64;                              /* 1 decls; */
extern s32 D_803B0B68;                              /* 1 decls; */
extern s32 D_803B0B6C;                              /* 1 decls; */
extern s32 D_803B0B70;                              /* 1 decls; */
extern s32 D_803B0B74;                              /* 1 decls; */
extern s32 D_803B0B78;                              /* 1 decls; */
extern s32 D_803B0B7C;                              /* 1 decls; */
extern s32 D_803B0B80;                              /* 1 decls; */
extern s32 D_803B0B84;                              /* 1 decls; */
extern s32 D_803B0B88;                              /* 1 decls; */
extern s32 D_803B0B8C;                              /* 1 decls; */
extern s32 D_803B0B90;                              /* 1 decls; */
extern s32 D_803B0B94;                              /* 1 decls; */
extern s32 D_803B0B98;                              /* 1 decls; */
extern s32 D_803B0B9C;                              /* 1 decls; */
extern s32 D_803B0BA0;                              /* 1 decls; */
extern s32 D_803B0BA4;                              /* 1 decls; */
extern s32 D_803B0BA8;                              /* 1 decls; */
extern s32 D_803B0BAC;                              /* 1 decls; */
extern s32 D_803B0BB0;                              /* 1 decls; */
extern s32 D_803B0BB4;                              /* 1 decls; */
extern s32 D_803B0BB8;                              /* 1 decls; */
extern s32 D_803B0BBC;                              /* 1 decls; */
extern s32 D_803B0BC0;                              /* 1 decls; */
extern s32 D_803B0BC4;                              /* 1 decls; */
extern s32 D_803B0BC8;                              /* 1 decls; */
extern s32 D_803B0BCC;                              /* 1 decls; */
extern s32 D_803B0BD0;                              /* 1 decls; */
extern s32 D_803B0BD4;                              /* 1 decls; */
extern s32 D_803B0BD8;                              /* 1 decls; */
extern s32 D_803B0BDC;                              /* 1 decls; */
extern s32 D_803B0BE0;                              /* 1 decls; */
extern s32 D_803B0BE4;                              /* 1 decls; */
extern s32 D_803B0BE8;                              /* 1 decls; */
extern s32 D_803B0BEC;                              /* 1 decls; */
extern s32 D_803B0BF0;                              /* 1 decls; */
extern s32 D_803B0BF4;                              /* 1 decls; */
extern s32 D_803B0BF8;                              /* 1 decls; */
extern s32 D_803B0BFC;                              /* 1 decls; */
extern s32 D_803B0C00;                              /* 1 decls; */
extern s32 D_803B0C04;                              /* 1 decls; */
extern s32 D_803B0C08;                              /* 1 decls; */
extern s32 D_803B0C0C;                              /* 1 decls; */
extern s32 D_803B0C10;                              /* 1 decls; */
extern s32 D_803B0C14;                              /* 1 decls; */
extern s32 D_803B0C18;                              /* 1 decls; */
extern s32 D_803B0C1C;                              /* 1 decls; */
extern s32 D_803B0C20;                              /* 1 decls; */
extern s32 D_803B0C24;                              /* 1 decls; */
extern s32 D_803B0C28;                              /* 1 decls; */
extern s32 D_803B0C2C;                              /* 1 decls; */
extern s32 D_803B0C30;                              /* 1 decls; */
extern s32 D_803B0CEC;                              /* 1 decls; */
extern s32 D_803B0CF0;                              /* 1 decls; */
extern s32 D_803B0CF4;                              /* 1 decls; */
extern s32 D_803B0CF8;                              /* 1 decls; */
extern s32 D_803B0CFC;                              /* 1 decls; */
extern s32 D_803B0D00;                              /* 1 decls; */
extern s32 D_803B0D04;                              /* 1 decls; */
extern s32 D_803B0D08;                              /* 1 decls; */
extern s32 D_803B0D0C;                              /* 2 decls; */
extern s32 D_803B0D10;                              /* 2 decls; */
extern s32 D_803B0D14;                              /* 2 decls; */
extern s32 D_803B0D18;                              /* 2 decls; */
extern s32 D_803B0D1C;                              /* 2 decls; */
extern s32 D_803B0D20;                              /* 2 decls; */
extern s32 D_803B0D24;                              /* 2 decls; */
extern s32 D_803B0D28;                              /* 2 decls; */
extern s32 D_803B0D2C;                              /* 2 decls; */
extern s32 D_803B0D30;                              /* 2 decls; */
extern s32 D_803B0D34;                              /* 2 decls; */
extern s32 D_803B0D38;                              /* 2 decls; */
extern s32 D_803B0D3C;                              /* 2 decls; */
extern s32 D_803B0D40;                              /* 2 decls; */
extern s32 D_803B0D44;                              /* 2 decls; */
extern s32 D_803B0D48;                              /* 2 decls; */
extern s32 D_803B0D4C;                              /* 2 decls; */
extern s32 D_803B0D50;                              /* 2 decls; */
extern s32 D_803B0D54;                              /* 2 decls; */
extern s32 D_803B0D58;                              /* 2 decls; */
extern s32 D_803B0D5C;                              /* 2 decls; */
extern s32 D_803B0D60;                              /* 2 decls; */
extern s32 D_803B0D64;                              /* 2 decls; */
extern s32 D_803B0D68;                              /* 2 decls; */
extern s32 D_803B0D6C;                              /* 2 decls; */
extern s32 D_803B0D70;                              /* 2 decls; */
extern s32 D_803B0D74;                              /* 2 decls; */
extern s32 D_803B0D78;                              /* 2 decls; */
extern s32 D_803B0D7C;                              /* 2 decls; */
extern s32 D_803B0D80;                              /* 2 decls; */
extern s32 D_803B0D84;                              /* 2 decls; */
extern s32 D_803B0D88;                              /* 2 decls; */
extern s32 D_803B0D8C;                              /* 2 decls; */
extern s32 D_803B0D90;                              /* 2 decls; */
extern s32 D_803B0D94;                              /* 2 decls; */
extern s32 D_803B0D98;                              /* 2 decls; */
extern s32 D_803B0D9C;                              /* 2 decls; */
extern s32 D_803B0DA0;                              /* 2 decls; */
extern s32 D_803B0DA4;                              /* 2 decls; */
extern s32 D_803B0DA8;                              /* 2 decls; */
extern s32 D_803B0DAC;                              /* 2 decls; */
extern s32 D_803B0DB0;                              /* 2 decls; */
extern s32 D_803B0DB4;                              /* 2 decls; */
extern s32 D_803B0DB8;                              /* 2 decls; */
extern s32 D_803B0DBC;                              /* 2 decls; */
extern s32 D_803B0DC0;                              /* 2 decls; */
extern s32 D_803B0DC4;                              /* 2 decls; */
extern s32 D_803B0DC8;                              /* 2 decls; */
extern s32 D_803B0DCC;                              /* 2 decls; */
extern s32 D_803B0DD0;                              /* 2 decls; */
extern s32 D_803B0DD4;                              /* 3 decls; */
extern s32 D_803B0DD8;                              /* 3 decls; */
extern s32 D_803B0DDC;                              /* 3 decls; */
extern s32 D_803B0DE0;                              /* 3 decls; */
extern s32 D_803B0DE4;                              /* 3 decls; */
extern s32 D_803B0DE8;                              /* 4 decls; */
extern s32 D_803B0DEC;                              /* 3 decls; */
extern s32 D_803B0DF0;                              /* 3 decls; */
extern s32 D_803B0DF4;                              /* 3 decls; */
extern s32 D_803B0DF8;                              /* 3 decls; */
extern s32 D_803B0DFC;                              /* 3 decls; */
extern s32 D_803B0E00;                              /* 3 decls; */
extern s32 D_803B0E04;                              /* 3 decls; */
extern s32 D_803B0E08;                              /* 3 decls; */
extern s32 D_803B0E0C;                              /* 3 decls; */
extern s32 D_803B0E10;                              /* 2 decls; */
extern s32 D_803B0E14;                              /* 2 decls; */
extern s32 D_803B0E18;                              /* 2 decls; */
extern s32 D_803B0E1C;                              /* 2 decls; */
extern s32 D_803B0E20;                              /* 2 decls; */
extern s32 D_803B0E24;                              /* 2 decls; */
extern s32 D_803B0E28;                              /* 2 decls; */
extern s32 D_803B0E2C;                              /* 2 decls; */
extern s32 D_803B0E30;                              /* 1 decls; */
extern s32 D_803B0E34;                              /* 1 decls; */
extern s32 D_803B0E38;                              /* 1 decls; */
extern s32 D_803B0E3C;                              /* 1 decls; */
extern s32 D_803B0E40;                              /* 1 decls; */
extern s32 D_803B0E44;                              /* 1 decls; */
extern s32 D_803B0E48;                              /* 2 decls; */
extern s32 D_803B0E4C;                              /* 1 decls; */
extern s32 D_803B0E50;                              /* 1 decls; */
extern s32 D_803B0E54;                              /* 1 decls; */
extern s32 D_803B0E58;                              /* 1 decls; */
extern s32 D_803B0E5C;                              /* 1 decls; */
extern s32 D_803B0E60;                              /* 1 decls; */
extern s32 D_803B0E64;                              /* 1 decls; */
extern s32 D_803B0E68;                              /* 1 decls; */
extern s32 D_803B0E6C;                              /* 1 decls; */
extern s32 D_803B0E70;                              /* 1 decls; */
extern s32 D_803B0E74;                              /* 1 decls; */
extern s32 D_803B0E78;                              /* 1 decls; */
extern s32 D_803B0E7C;                              /* 1 decls; */
extern s32 D_803B0E80;                              /* 1 decls; */
extern s32 D_803B0E84;                              /* 1 decls; */
extern s32 D_803B0E88;                              /* 1 decls; */
extern s32 D_803B0E8C;                              /* 1 decls; */
extern s32 D_803B0E90;                              /* 1 decls; */
extern s32 D_803B0E94;                              /* 1 decls; */
extern s32 D_803B0E98;                              /* 1 decls; */
extern s32 D_803B0E9C;                              /* 1 decls; */
extern s32 D_803B0EA0;                              /* 1 decls; */
extern s32 D_803B0EA4;                              /* 1 decls; */
extern s32 D_803B0EA8;                              /* 1 decls; */
extern s32 D_803B0EAC;                              /* 1 decls; */
extern s32 D_803B0EB0;                              /* 1 decls; */
extern s32 D_803B0EB4;                              /* 1 decls; */
extern s32 D_803B0EB8;                              /* 1 decls; */
extern s32 D_803B0EBC;                              /* 1 decls; */
extern s32 D_803B0EC0;                              /* 1 decls; */
extern s32 D_803B0EC4;                              /* 1 decls; */
extern s32 D_803B0EC8;                              /* 2 decls; */
extern s32 D_803B0ECC;                              /* 1 decls; */
extern s32 D_803B0ED0;                              /* 1 decls; */
extern s32 D_803B0ED4;                              /* 1 decls; */
extern s32 D_803B0ED8;                              /* 1 decls; */
extern s32 D_803B0EDC;                              /* 1 decls; */
extern s32 D_803B0EE0;                              /* 1 decls; */
extern s32 D_803B0EE4;                              /* 1 decls; */
extern s32 D_803B0EE8;                              /* 1 decls; */
extern s32 D_803B0EEC;                              /* 1 decls; */
extern s32 D_803B0EF0;                              /* 1 decls; */
extern s32 D_803B0EF4;                              /* 1 decls; */
extern s32 D_803B0F30;                              /* 1 decls; */
extern s32 D_803B0F34;                              /* 1 decls; */
extern s32 D_803B0F48;                              /* 1 decls; */
extern s32 D_803B0F64;                              /* 1 decls; */
extern s32 D_803B0F74;                              /* 1 decls; */
extern s32 D_803B0FB4;                              /* 1 decls; */
extern s32 D_803B0FD0;                              /* 1 decls; */
extern s32 D_803B1034;                              /* 1 decls; */
extern s32 D_803B1050;                              /* 1 decls; */
extern s32 D_803B1060;                              /* 1 decls; */
extern s32 D_803B10BC;                              /* 1 decls; */
extern s32 D_803B110C;                              /* 1 decls; */
extern s32 D_803B112C;                              /* 1 decls; */
extern s32 D_803B1168;                              /* 1 decls; */
extern s32 D_803B116C;                              /* 1 decls; */
extern s32 D_803B1170;                              /* 1 decls; */
extern s32 D_803B1174;                              /* 1 decls; */
extern s32 D_803B1178;                              /* 1 decls; */
extern s32 D_803B117C;                              /* 1 decls; */
extern s32 D_803B1180;                              /* 1 decls; */
extern s32 D_803B1184;                              /* 1 decls; */
extern s32 D_803B1188;                              /* 1 decls; */
extern s32 D_803B118C;                              /* 2 decls; */
extern s32 D_803B1190;                              /* 1 decls; */
extern s32 D_803B1194;                              /* 2 decls; */
extern s32 D_803B1198;                              /* 2 decls; */
extern s32 D_803B119C;                              /* 2 decls; */
extern s32 D_803B11A0;                              /* 2 decls; */
extern s32 D_803B11A4;                              /* 2 decls; */
extern s32 D_803B11A8;                              /* 2 decls; */
extern s32 D_803B11AC;                              /* 2 decls; */
extern s32 D_803B11B0;                              /* 2 decls; */
extern s32 D_803B11B4;                              /* 2 decls; */
extern s32 D_803B11B8;                              /* 2 decls; */
extern s32 D_803B11BC;                              /* 2 decls; */
extern s32 D_803B11C0;                              /* 2 decls; */
extern s32 D_803B11C4;                              /* 2 decls; */
extern s32 D_803B11C8;                              /* 3 decls; */
extern s32 D_803B11CC;                              /* 2 decls; */
extern s32 D_803B11D0;                              /* 2 decls; */
extern s32 D_803B11D4;                              /* 2 decls; */
extern s32 D_803B11D8;                              /* 2 decls; */
extern s32 D_803B11DC;                              /* 2 decls; */
extern s32 D_803B11E0;                              /* 2 decls; */
extern s32 D_803B11E4;                              /* 2 decls; */
extern s32 D_803B11E8;                              /* 2 decls; */
extern s32 D_803B11EC;                              /* 2 decls; */
extern s32 D_803B11F0;                              /* 2 decls; */
extern s32 D_803B11F4;                              /* 3 decls; */
extern s32 D_803B11F8;                              /* 2 decls; */
extern s32 D_803B11FC;                              /* 2 decls; */
extern s32 D_803B1200;                              /* 2 decls; */
extern s32 D_803B1204;                              /* 2 decls; */
extern s32 D_803B1208;                              /* 2 decls; */
extern s32 D_803B120C;                              /* 3 decls; */
extern s32 D_803B1210;                              /* 2 decls; */
extern s32 D_803B1214;                              /* 2 decls; */
extern s32 D_803B1218;                              /* 2 decls; */
extern s32 D_803B121C;                              /* 2 decls; */
extern s32 D_803B1220;                              /* 2 decls; */
extern s32 D_803B1224;                              /* 2 decls; */
extern s32 D_803B1228;                              /* 2 decls; */
extern s32 D_803B122C;                              /* 2 decls; */
extern s32 D_803B1230;                              /* 2 decls; */
extern s32 D_803B1234;                              /* 2 decls; */
extern s32 D_803B1238;                              /* 2 decls; */
extern s32 D_803B123C;                              /* 2 decls; */
extern s32 D_803B1240;                              /* 2 decls; */
extern s32 D_803B1244;                              /* 2 decls; */
extern s32 D_803B1248;                              /* 3 decls; */
extern s32 D_803B124C;                              /* 2 decls; */
extern s32 D_803B1250;                              /* 2 decls; */
extern s32 D_803B1254;                              /* 2 decls; */
extern s32 D_803B1258;                              /* 2 decls; */
extern s32 D_803B125C;                              /* 2 decls; */
extern s32 D_803B1260;                              /* 2 decls; */
extern s32 D_803B1264;                              /* 2 decls; */
extern s32 D_803B1268;                              /* 3 decls; */
extern s32 D_803B126C;                              /* 2 decls; */
extern s32 D_803B1270;                              /* 2 decls; */
extern s32 D_803B1274;                              /* 2 decls; */
extern s32 D_803B1278;                              /* 2 decls; */
extern s32 D_803B127C;                              /* 2 decls; */
extern s32 D_803B1280;                              /* 2 decls; */
extern s32 D_803B1284;                              /* 2 decls; */
extern s32 D_803B1288;                              /* 2 decls; */
extern s32 D_803B128C;                              /* 2 decls; */
extern s32 D_803B1290;                              /* 1 decls; */
extern s32 D_803B1294;                              /* 1 decls; */
extern s32 D_803B1298;                              /* 1 decls; */
extern s32 D_803B129C;                              /* 1 decls; */
extern s32 D_803B12A0;                              /* 1 decls; */
extern s32 D_803B12A4;                              /* 1 decls; */
extern s32 D_803B12A8;                              /* 2 decls; */
extern s32 D_803B12AC;                              /* 1 decls; */
extern s32 D_803B12B0;                              /* 1 decls; */
extern s32 D_803B12B4;                              /* 1 decls; */
extern s32 D_803B12B8;                              /* 1 decls; */
extern s32 D_803B12C8;                              /* 1 decls; */
extern s32 D_803B12E4;                              /* 1 decls; */
extern s32 D_803B12E8;                              /* 1 decls; */
extern s32 D_803B12F4;                              /* 1 decls; */
extern s32 D_803B1314;                              /* 1 decls; */
extern s32 D_803B1350;                              /* 1 decls; */
extern s32 D_803B1368;                              /* 1 decls; */
extern s32 D_803B1384;                              /* 1 decls; */
extern s32 D_803B1394;                              /* 1 decls; */
extern s32 D_803B13F0;                              /* 1 decls; */
extern s32 D_803B1484;                              /* 1 decls; */
extern s32 D_803B1488;                              /* 1 decls; */
extern s32 D_803B148C;                              /* 1 decls; */
extern s32 D_803B1490;                              /* 1 decls; */
extern s32 D_803B1494;                              /* 1 decls; */
extern s32 D_803B1498;                              /* 1 decls; */
extern s32 D_803B149C;                              /* 1 decls; */
extern s32 D_803B14A0;                              /* 1 decls; */
extern s32 D_803B14A4;                              /* 1 decls; */
extern s32 D_803B14A8;                              /* 1 decls; */
extern s32 D_803B14AC;                              /* 1 decls; */
extern s32 D_803B14B0;                              /* 1 decls; */
extern s32 D_803B14B4;                              /* 1 decls; */
extern s32 D_803B14B8;                              /* 1 decls; */
extern s32 D_803B14BC;                              /* 1 decls; */
extern s32 D_803B14C0;                              /* 1 decls; */
extern s32 D_803B14C4;                              /* 1 decls; */
extern s32 D_803B14C8;                              /* 1 decls; */
extern s32 D_803B14CC;                              /* 1 decls; */
extern s32 D_803B14D0;                              /* 1 decls; */
extern s32 D_803B14D4;                              /* 1 decls; */
extern s32 D_803B14D8;                              /* 1 decls; */
extern s32 D_803B14DC;                              /* 1 decls; */
extern s32 D_803B14E0;                              /* 1 decls; */
extern s32 D_803B14E4;                              /* 1 decls; */
extern s32 D_803B14E8;                              /* 1 decls; */
extern s32 D_803B14EC;                              /* 1 decls; */
extern s32 D_803B14F0;                              /* 1 decls; */
extern s32 D_803B14F4;                              /* 1 decls; */
extern s32 D_803B14F8;                              /* 1 decls; */
extern s32 D_803B14FC;                              /* 1 decls; */
extern s32 D_803B1500;                              /* 1 decls; */
extern s32 D_803B1504;                              /* 1 decls; */
extern s32 D_803B1508;                              /* 1 decls; */
extern s32 D_803B150C;                              /* 1 decls; */
extern s32 D_803B1510;                              /* 1 decls; */
extern s32 D_803B1514;                              /* 1 decls; */
extern s32 D_803B1518;                              /* 1 decls; */
extern s32 D_803B151C;                              /* 1 decls; */
extern s32 D_803B1520;                              /* 1 decls; */
extern s32 D_803B1524;                              /* 1 decls; */
extern s32 D_803B1528;                              /* 1 decls; */
extern s32 D_803B152C;                              /* 1 decls; */
extern s32 D_803B1530;                              /* 1 decls; */
extern s32 D_803B1534;                              /* 1 decls; */
extern s32 D_803B1538;                              /* 1 decls; */
extern s32 D_803B153C;                              /* 1 decls; */
extern s32 D_803B1540;                              /* 1 decls; */
extern s32 D_803B1544;                              /* 1 decls; */
extern s32 D_803B1548;                              /* 1 decls; */
extern s32 D_803B154C;                              /* 1 decls; */
extern s32 D_803B1550;                              /* 1 decls; */
extern s32 D_803B1554;                              /* 1 decls; */
extern s32 D_803B1558;                              /* 1 decls; */
extern s32 D_803B155C;                              /* 1 decls; */
extern s32 D_803B1560;                              /* 1 decls; */
extern s32 D_803B1564;                              /* 1 decls; */
extern s32 D_803B1568;                              /* 1 decls; */
extern s32 D_803B156C;                              /* 1 decls; */
extern s32 D_803B1570;                              /* 1 decls; */
extern s32 D_803B1574;                              /* 1 decls; */
extern s32 D_803B1578;                              /* 1 decls; */
extern s32 D_803B157C;                              /* 1 decls; */
extern s32 D_803B1580;                              /* 1 decls; */
extern s32 D_803B1584;                              /* 1 decls; */
extern s32 D_803B1588;                              /* 2 decls; */
extern s32 D_803B158C;                              /* 1 decls; */
extern s32 D_803B1590;                              /* 1 decls; */
extern s32 D_803B1594;                              /* 1 decls; */
extern s32 D_803B1598;                              /* 1 decls; */
extern s32 D_803B159C;                              /* 1 decls; */
extern s32 D_803B15A0;                              /* 1 decls; */
extern s32 D_803B15A4;                              /* 1 decls; */
extern s32 D_803B15B4;                              /* 1 decls; */
extern s32 D_803B1610;                              /* 1 decls; */
extern s32 D_803B1628;                              /* 1 decls; */
extern s32 D_803B1690;                              /* 1 decls; */
extern s32 D_803B16A8;                              /* 1 decls; */
extern s32 D_803B1710;                              /* 1 decls; */
extern s32 D_803B1728;                              /* 1 decls; */
extern s32 D_803B172C;                              /* 1 decls; */
extern s32 D_803B173C;                              /* 1 decls; */
extern s32 D_803B1744;                              /* 1 decls; */
extern s32 D_803B1754;                              /* 1 decls; */
extern s32 D_803B1798;                              /* 1 decls; */
extern s32 D_803B17B0;                              /* 1 decls; */
extern s32 D_803B18A4;                              /* 1 decls; */
extern s32 D_803B1918;                              /* 1 decls; */
extern s32 D_803B1998;                              /* 1 decls; */
extern s32 D_803B1A18;                              /* 1 decls; */
extern s32 D_803B1A34;                              /* 1 decls; */
extern s32 D_803B1A44;                              /* 1 decls; */
extern s32 D_803B1AA0;                              /* 1 decls; */
extern s32 D_803B21D0;                              /* 1 decls; */
extern s32 D_803B2208;                              /* 1 decls; */
extern s32 D_803B2258;                              /* 1 decls; */
extern s32 D_803B22BC;                              /* 2 decls; */
extern s32 D_803B22D4;                              /* 1 decls; */
extern s32 D_803B22F0;                              /* 1 decls; */
extern s32 D_803B22F4;                              /* 1 decls; */
extern s32 D_803B3DC8;                              /* 1 decls; */
extern s32 D_803B3DCC;                              /* 1 decls; */
extern s32 D_803B3DD0;                              /* 1 decls; */
extern s32 D_803B3DD4;                              /* 1 decls; */
extern s32 D_803B3DD8;                              /* 1 decls; */
extern s32 D_803B3DDC;                              /* 1 decls; */
extern s32 D_803B3DE0;                              /* 1 decls; */
extern s32 D_803B3DE4;                              /* 1 decls; */
extern s32 D_803B3DE8;                              /* 1 decls; */
extern s32 D_803B3DEC;                              /* 1 decls; */
extern s32 D_803B3DF0;                              /* 1 decls; */
extern s32 D_803B3DF4;                              /* 1 decls; */
extern s32 D_803B3DF8;                              /* 1 decls; */
extern s32 D_803B3DFC;                              /* 1 decls; */
extern s32 D_803B3E00;                              /* 1 decls; */
extern s32 D_803B3E04;                              /* 1 decls; */
extern s32 D_803B3E08;                              /* 1 decls; */
extern s32 D_803B3E0C;                              /* 1 decls; */
extern s32 D_803B3E10;                              /* 1 decls; */
extern s32 D_803B3E14;                              /* 1 decls; */
extern s32 D_803B3E18;                              /* 1 decls; */
extern s32 D_803B3E1C;                              /* 1 decls; */
extern s32 D_803B3E20;                              /* 1 decls; */
extern s32 D_803B3E24;                              /* 1 decls; */
extern s32 D_803B3E28;                              /* 1 decls; */
extern s32 D_803B3E2C;                              /* 1 decls; */
extern s32 D_803B3E30;                              /* 1 decls; */
extern s32 D_803B3E34;                              /* 1 decls; */
extern s32 D_803B3E38;                              /* 1 decls; */
extern s32 D_803B3E3C;                              /* 1 decls; */
extern s32 D_803B3E40;                              /* 1 decls; */
extern s32 D_803B3E44;                              /* 1 decls; */
extern s32 D_803B3E48;                              /* 1 decls; */
extern s32 D_803B3E4C;                              /* 1 decls; */
extern s32 D_803B3E50;                              /* 1 decls; */
extern s32 D_803B3E54;                              /* 1 decls; */
extern s32 D_803B3E58;                              /* 1 decls; */
extern s32 D_803B3E5C;                              /* 1 decls; */
extern s32 D_803B3E60;                              /* 1 decls; */
extern s32 D_803B3E64;                              /* 1 decls; */
extern s32 D_803B3E68;                              /* 1 decls; */
extern s32 D_803B3E6C;                              /* 1 decls; */
extern s32 D_803B3E70;                              /* 1 decls; */
extern s32 D_803B3E74;                              /* 1 decls; */
extern s32 D_803B3E78;                              /* 1 decls; */
extern s32 D_803B3E7C;                              /* 1 decls; */
extern s32 D_803B3E80;                              /* 1 decls; */
extern s32 D_803B3E84;                              /* 1 decls; */
extern s32 D_803B3E88;                              /* 1 decls; */
extern s32 D_803B3E8C;                              /* 1 decls; */
extern s32 D_803B3E90;                              /* 1 decls; */
extern s32 D_803B3E94;                              /* 1 decls; */
extern s32 D_803B3E98;                              /* 1 decls; */
extern s32 D_803B3E9C;                              /* 1 decls; */
extern s32 D_803B3EA0;                              /* 1 decls; */
extern s32 D_803B3EA4;                              /* 1 decls; */
extern s32 D_803B3EA8;                              /* 1 decls; */
extern s32 D_803B3EAC;                              /* 1 decls; */
extern s32 D_803B3EB0;                              /* 1 decls; */
extern s32 D_803B3EB4;                              /* 1 decls; */
extern s32 D_803B3EB8;                              /* 1 decls; */
extern s32 D_803B3EBC;                              /* 1 decls; */
extern s32 D_803B3EC0;                              /* 1 decls; */
extern s32 D_803B3EC4;                              /* 1 decls; */
extern s32 D_803B3EC8;                              /* 1 decls; */
extern s32 D_803B3ECC;                              /* 1 decls; */
extern s32 D_803B3ED0;                              /* 1 decls; */
extern s32 D_803B3ED4;                              /* 1 decls; */
extern s32 D_803B3ED8;                              /* 1 decls; */
extern s32 D_803B3EDC;                              /* 1 decls; */
extern s32 D_803B3EE0;                              /* 1 decls; */
extern s32 D_803B3EE4;                              /* 1 decls; */
extern s32 D_803B3EE8;                              /* 1 decls; */
extern s32 D_803B3F10;                              /* 1 decls; */
extern s32 D_803B3F14;                              /* 1 decls; */
extern s32 D_803B3F18;                              /* 1 decls; */
extern s32 D_803B3F1C;                              /* 1 decls; */
extern s32 D_803B3F20;                              /* 1 decls; */
extern s32 D_803B3F24;                              /* 1 decls; */
extern s32 D_803B3F28;                              /* 1 decls; */
extern s32 D_803B3F2C;                              /* 1 decls; */
extern s32 D_803B3F30;                              /* 1 decls; */
extern s32 D_803B3F34;                              /* 1 decls; */
extern s32 D_803B3F38;                              /* 1 decls; */
extern s32 D_803B3F3C;                              /* 1 decls; */
extern s32 D_803B3F40;                              /* 1 decls; */
extern s32 D_803B3F44;                              /* 1 decls; */
extern s32 D_803B3F48;                              /* 1 decls; */
extern s32 D_803B3F4C;                              /* 1 decls; */
extern s32 D_803B3F50;                              /* 1 decls; */
extern s32 D_803B3F54;                              /* 1 decls; */
extern s32 D_803B3F58;                              /* 1 decls; */
extern s32 D_803B3F5C;                              /* 1 decls; */
extern s32 D_803B3F60;                              /* 1 decls; */
extern s32 D_803B3F64;                              /* 1 decls; */
extern s32 D_803B3F68;                              /* 1 decls; */
extern s32 D_803B3F6C;                              /* 1 decls; */
extern s32 D_803B3F70;                              /* 1 decls; */
extern s32 D_803B3F74;                              /* 1 decls; */
extern s32 D_803B3F78;                              /* 1 decls; */
extern s32 D_803B3F7C;                              /* 1 decls; */
extern s32 D_803B3F80;                              /* 1 decls; */
extern s32 D_803B3F84;                              /* 1 decls; */
extern s32 D_803B3F88;                              /* 1 decls; */
extern s32 D_803B3F8C;                              /* 1 decls; */
extern s32 D_803B3F90;                              /* 1 decls; */
extern s32 D_803B3F94;                              /* 1 decls; */
extern s32 D_803B3F98;                              /* 1 decls; */
extern s32 D_803B3F9C;                              /* 1 decls; */
extern s32 D_803B3FA0;                              /* 1 decls; */
extern s32 D_803B3FA4;                              /* 1 decls; */
extern s32 D_803B3FA8;                              /* 1 decls; */
extern s32 D_803B3FAC;                              /* 1 decls; */
extern s32 D_803B3FB0;                              /* 1 decls; */
extern s32 D_803B3FB4;                              /* 1 decls; */
extern s32 D_803B3FB8;                              /* 1 decls; */
extern s32 D_803B3FBC;                              /* 1 decls; */
extern s32 D_803B3FC0;                              /* 1 decls; */
extern s32 D_803B3FC4;                              /* 1 decls; */
extern s32 D_803B3FC8;                              /* 1 decls; */
extern s32 D_803B3FCC;                              /* 1 decls; */
extern s32 D_803B3FD0;                              /* 1 decls; */
extern s32 D_803B3FD4;                              /* 1 decls; */
extern s32 D_803B3FD8;                              /* 1 decls; */
extern s32 D_803B3FDC;                              /* 1 decls; */
extern s32 D_803B3FE0;                              /* 1 decls; */
extern s32 D_803B3FE4;                              /* 1 decls; */
extern s32 D_803B3FE8;                              /* 1 decls; */
extern s32 D_803B3FEC;                              /* 1 decls; */
extern s32 D_803B3FF0;                              /* 1 decls; */
extern s32 D_803B3FF4;                              /* 1 decls; */
extern s32 D_803B3FF8;                              /* 1 decls; */
extern s32 D_803B3FFC;                              /* 1 decls; */
extern s32 D_803B4000;                              /* 1 decls; */
extern s32 D_803B4004;                              /* 1 decls; */
extern s32 D_803B4008;                              /* 1 decls; */
extern s32 D_803B400C;                              /* 1 decls; */
extern s32 D_803B4010;                              /* 1 decls; */
extern s32 D_803B4014;                              /* 1 decls; */
extern s32 D_803B4018;                              /* 1 decls; */
extern s32 D_803B401C;                              /* 1 decls; */
extern s32 D_803B4020;                              /* 1 decls; */
extern s32 D_803B4024;                              /* 1 decls; */
extern s32 D_803B4028;                              /* 1 decls; */
extern s32 D_803B402C;                              /* 1 decls; */
extern s32 D_803B4030;                              /* 1 decls; */
extern s32 D_803B40EC;                              /* 1 decls; */
extern s32 D_803B40F0;                              /* 1 decls; */
extern s32 D_803B40F4;                              /* 1 decls; */
extern s32 D_803B40F8;                              /* 1 decls; */
extern s32 D_803B40FC;                              /* 1 decls; */
extern s32 D_803B4100;                              /* 1 decls; */
extern s32 D_803B4104;                              /* 1 decls; */
extern s32 D_803B4108;                              /* 1 decls; */
extern s32 D_803B410C;                              /* 2 decls; */
extern s32 D_803B4110;                              /* 2 decls; */
extern s32 D_803B4114;                              /* 2 decls; */
extern s32 D_803B4118;                              /* 2 decls; */
extern s32 D_803B411C;                              /* 2 decls; */
extern s32 D_803B4120;                              /* 2 decls; */
extern s32 D_803B4124;                              /* 2 decls; */
extern s32 D_803B4128;                              /* 2 decls; */
extern s32 D_803B412C;                              /* 2 decls; */
extern s32 D_803B4130;                              /* 2 decls; */
extern s32 D_803B4134;                              /* 2 decls; */
extern s32 D_803B4138;                              /* 2 decls; */
extern s32 D_803B413C;                              /* 2 decls; */
extern s32 D_803B4140;                              /* 2 decls; */
extern s32 D_803B4144;                              /* 2 decls; */
extern s32 D_803B4148;                              /* 2 decls; */
extern s32 D_803B414C;                              /* 2 decls; */
extern s32 D_803B4150;                              /* 2 decls; */
extern s32 D_803B4154;                              /* 2 decls; */
extern s32 D_803B4158;                              /* 2 decls; */
extern s32 D_803B415C;                              /* 2 decls; */
extern s32 D_803B4160;                              /* 2 decls; */
extern s32 D_803B4164;                              /* 2 decls; */
extern s32 D_803B4168;                              /* 2 decls; */
extern s32 D_803B416C;                              /* 2 decls; */
extern s32 D_803B4170;                              /* 2 decls; */
extern s32 D_803B4174;                              /* 2 decls; */
extern s32 D_803B4178;                              /* 2 decls; */
extern s32 D_803B417C;                              /* 2 decls; */
extern s32 D_803B4180;                              /* 2 decls; */
extern s32 D_803B4184;                              /* 2 decls; */
extern s32 D_803B4188;                              /* 2 decls; */
extern s32 D_803B418C;                              /* 2 decls; */
extern s32 D_803B4190;                              /* 2 decls; */
extern s32 D_803B4194;                              /* 2 decls; */
extern s32 D_803B4198;                              /* 2 decls; */
extern s32 D_803B419C;                              /* 2 decls; */
extern s32 D_803B41A0;                              /* 2 decls; */
extern s32 D_803B41A4;                              /* 2 decls; */
extern s32 D_803B41A8;                              /* 2 decls; */
extern s32 D_803B41AC;                              /* 2 decls; */
extern s32 D_803B41B0;                              /* 2 decls; */
extern s32 D_803B41B4;                              /* 2 decls; */
extern s32 D_803B41B8;                              /* 2 decls; */
extern s32 D_803B41BC;                              /* 2 decls; */
extern s32 D_803B41C0;                              /* 2 decls; */
extern s32 D_803B41C4;                              /* 2 decls; */
extern s32 D_803B41C8;                              /* 2 decls; */
extern s32 D_803B41CC;                              /* 2 decls; */
extern s32 D_803B41D0;                              /* 2 decls; */
extern s32 D_803B41D4;                              /* 3 decls; */
extern s32 D_803B41D8;                              /* 3 decls; */
extern s32 D_803B41DC;                              /* 3 decls; */
extern s32 D_803B41E0;                              /* 3 decls; */
extern s32 D_803B41E4;                              /* 3 decls; */
extern s32 D_803B41E8;                              /* 4 decls; */
extern s32 D_803B41EC;                              /* 3 decls; */
extern s32 D_803B41F0;                              /* 3 decls; */
extern s32 D_803B41F4;                              /* 3 decls; */
extern s32 D_803B41F8;                              /* 3 decls; */
extern s32 D_803B41FC;                              /* 3 decls; */
extern s32 D_803B4200;                              /* 3 decls; */
extern s32 D_803B4204;                              /* 3 decls; */
extern s32 D_803B4208;                              /* 3 decls; */
extern s32 D_803B420C;                              /* 3 decls; */
extern s32 D_803B4210;                              /* 2 decls; */
extern s32 D_803B4214;                              /* 2 decls; */
extern s32 D_803B4218;                              /* 2 decls; */
extern s32 D_803B421C;                              /* 2 decls; */
extern s32 D_803B4220;                              /* 2 decls; */
extern s32 D_803B4224;                              /* 2 decls; */
extern s32 D_803B4228;                              /* 2 decls; */
extern s32 D_803B422C;                              /* 2 decls; */
extern s32 D_803B4230;                              /* 1 decls; */
extern s32 D_803B4234;                              /* 1 decls; */
extern s32 D_803B4238;                              /* 1 decls; */
extern s32 D_803B423C;                              /* 1 decls; */
extern s32 D_803B4240;                              /* 1 decls; */
extern s32 D_803B4244;                              /* 1 decls; */
extern s32 D_803B4248;                              /* 2 decls; */
extern s32 D_803B424C;                              /* 1 decls; */
extern s32 D_803B4250;                              /* 1 decls; */
extern s32 D_803B4254;                              /* 1 decls; */
extern s32 D_803B4258;                              /* 1 decls; */
extern s32 D_803B425C;                              /* 1 decls; */
extern s32 D_803B4260;                              /* 1 decls; */
extern s32 D_803B4264;                              /* 1 decls; */
extern s32 D_803B4268;                              /* 1 decls; */
extern s32 D_803B426C;                              /* 1 decls; */
extern s32 D_803B4270;                              /* 1 decls; */
extern s32 D_803B4274;                              /* 1 decls; */
extern s32 D_803B4278;                              /* 1 decls; */
extern s32 D_803B427C;                              /* 1 decls; */
extern s32 D_803B4280;                              /* 1 decls; */
extern s32 D_803B4284;                              /* 1 decls; */
extern s32 D_803B4288;                              /* 1 decls; */
extern s32 D_803B428C;                              /* 1 decls; */
extern s32 D_803B4290;                              /* 1 decls; */
extern s32 D_803B4294;                              /* 1 decls; */
extern s32 D_803B4298;                              /* 1 decls; */
extern s32 D_803B429C;                              /* 1 decls; */
extern s32 D_803B42A0;                              /* 1 decls; */
extern s32 D_803B42A4;                              /* 1 decls; */
extern s32 D_803B42A8;                              /* 1 decls; */
extern s32 D_803B42AC;                              /* 1 decls; */
extern s32 D_803B42B0;                              /* 1 decls; */
extern s32 D_803B42B4;                              /* 1 decls; */
extern s32 D_803B42B8;                              /* 1 decls; */
extern s32 D_803B42BC;                              /* 1 decls; */
extern s32 D_803B42C0;                              /* 1 decls; */
extern s32 D_803B42C4;                              /* 1 decls; */
extern s32 D_803B42C8;                              /* 2 decls; */
extern s32 D_803B42CC;                              /* 1 decls; */
extern s32 D_803B42D0;                              /* 1 decls; */
extern s32 D_803B42D4;                              /* 1 decls; */
extern s32 D_803B42D8;                              /* 1 decls; */
extern s32 D_803B42DC;                              /* 1 decls; */
extern s32 D_803B42E0;                              /* 1 decls; */
extern s32 D_803B42E4;                              /* 1 decls; */
extern s32 D_803B42E8;                              /* 1 decls; */
extern s32 D_803B42EC;                              /* 1 decls; */
extern s32 D_803B42F0;                              /* 1 decls; */
extern s32 D_803B42F4;                              /* 1 decls; */
extern s32 D_803B4330;                              /* 1 decls; */
extern s32 D_803B4334;                              /* 1 decls; */
extern s32 D_803B4348;                              /* 1 decls; */
extern s32 D_803B4364;                              /* 1 decls; */
extern s32 D_803B4374;                              /* 1 decls; */
extern s32 D_803B43B4;                              /* 1 decls; */
extern s32 D_803B43D0;                              /* 1 decls; */
extern s32 D_803B4434;                              /* 1 decls; */
extern s32 D_803B4450;                              /* 1 decls; */
extern s32 D_803B4460;                              /* 1 decls; */
extern s32 D_803B44BC;                              /* 1 decls; */
extern s32 D_803B450C;                              /* 1 decls; */
extern s32 D_803B452C;                              /* 1 decls; */
extern s32 D_803B4568;                              /* 1 decls; */
extern s32 D_803B456C;                              /* 1 decls; */
extern s32 D_803B4570;                              /* 1 decls; */
extern s32 D_803B4574;                              /* 1 decls; */
extern s32 D_803B4578;                              /* 1 decls; */
extern s32 D_803B457C;                              /* 1 decls; */
extern s32 D_803B4580;                              /* 1 decls; */
extern s32 D_803B4584;                              /* 1 decls; */
extern s32 D_803B4588;                              /* 1 decls; */
extern s32 D_803B458C;                              /* 2 decls; */
extern s32 D_803B4590;                              /* 1 decls; */
extern s32 D_803B4594;                              /* 2 decls; */
extern s32 D_803B4598;                              /* 2 decls; */
extern s32 D_803B459C;                              /* 2 decls; */
extern s32 D_803B45A0;                              /* 2 decls; */
extern s32 D_803B45A4;                              /* 2 decls; */
extern s32 D_803B45A8;                              /* 2 decls; */
extern s32 D_803B45AC;                              /* 2 decls; */
extern s32 D_803B45B0;                              /* 2 decls; */
extern s32 D_803B45B4;                              /* 2 decls; */
extern s32 D_803B45B8;                              /* 2 decls; */
extern s32 D_803B45BC;                              /* 2 decls; */
extern s32 D_803B45C0;                              /* 2 decls; */
extern s32 D_803B45C4;                              /* 2 decls; */
extern s32 D_803B45C8;                              /* 3 decls; */
extern s32 D_803B45CC;                              /* 2 decls; */
extern s32 D_803B45D0;                              /* 2 decls; */
extern s32 D_803B45D4;                              /* 2 decls; */
extern s32 D_803B45D8;                              /* 2 decls; */
extern s32 D_803B45DC;                              /* 2 decls; */
extern s32 D_803B45E0;                              /* 2 decls; */
extern s32 D_803B45E4;                              /* 2 decls; */
extern s32 D_803B45E8;                              /* 2 decls; */
extern s32 D_803B45EC;                              /* 2 decls; */
extern s32 D_803B45F0;                              /* 2 decls; */
extern s32 D_803B45F4;                              /* 3 decls; */
extern s32 D_803B45F8;                              /* 2 decls; */
extern s32 D_803B45FC;                              /* 2 decls; */
extern s32 D_803B4600;                              /* 2 decls; */
extern s32 D_803B4604;                              /* 2 decls; */
extern s32 D_803B4608;                              /* 2 decls; */
extern s32 D_803B460C;                              /* 3 decls; */
extern s32 D_803B4610;                              /* 2 decls; */
extern s32 D_803B4614;                              /* 2 decls; */
extern s32 D_803B4618;                              /* 2 decls; */
extern s32 D_803B461C;                              /* 2 decls; */
extern s32 D_803B4620;                              /* 2 decls; */
extern s32 D_803B4624;                              /* 2 decls; */
extern s32 D_803B4628;                              /* 2 decls; */
extern s32 D_803B462C;                              /* 2 decls; */
extern s32 D_803B4630;                              /* 2 decls; */
extern s32 D_803B4634;                              /* 2 decls; */
extern s32 D_803B4638;                              /* 2 decls; */
extern s32 D_803B463C;                              /* 2 decls; */
extern s32 D_803B4640;                              /* 2 decls; */
extern s32 D_803B4644;                              /* 2 decls; */
extern s32 D_803B4648;                              /* 3 decls; */
extern s32 D_803B464C;                              /* 2 decls; */
extern s32 D_803B4650;                              /* 2 decls; */
extern s32 D_803B4654;                              /* 2 decls; */
extern s32 D_803B4658;                              /* 2 decls; */
extern s32 D_803B465C;                              /* 2 decls; */
extern s32 D_803B4660;                              /* 2 decls; */
extern s32 D_803B4664;                              /* 2 decls; */
extern s32 D_803B4668;                              /* 3 decls; */
extern s32 D_803B466C;                              /* 2 decls; */
extern s32 D_803B4670;                              /* 2 decls; */
extern s32 D_803B4674;                              /* 2 decls; */
extern s32 D_803B4678;                              /* 2 decls; */
extern s32 D_803B467C;                              /* 2 decls; */
extern s32 D_803B4680;                              /* 2 decls; */
extern s32 D_803B4684;                              /* 2 decls; */
extern s32 D_803B4688;                              /* 2 decls; */
extern s32 D_803B468C;                              /* 2 decls; */
extern s32 D_803B4690;                              /* 1 decls; */
extern s32 D_803B4694;                              /* 1 decls; */
extern s32 D_803B4698;                              /* 1 decls; */
extern s32 D_803B469C;                              /* 1 decls; */
extern s32 D_803B46A0;                              /* 1 decls; */
extern s32 D_803B46A4;                              /* 1 decls; */
extern s32 D_803B46A8;                              /* 2 decls; */
extern s32 D_803B46AC;                              /* 1 decls; */
extern s32 D_803B46B0;                              /* 1 decls; */
extern s32 D_803B46B4;                              /* 1 decls; */
extern s32 D_803B46B8;                              /* 1 decls; */
extern s32 D_803B46C8;                              /* 1 decls; */
extern s32 D_803B46E4;                              /* 1 decls; */
extern s32 D_803B46E8;                              /* 1 decls; */
extern s32 D_803B46F4;                              /* 1 decls; */
extern s32 D_803B4714;                              /* 1 decls; */
extern s32 D_803B4750;                              /* 1 decls; */
extern s32 D_803B4768;                              /* 1 decls; */
extern s32 D_803B4784;                              /* 1 decls; */
extern s32 D_803B4794;                              /* 1 decls; */
extern s32 D_803B47F0;                              /* 1 decls; */
extern s32 D_803B4884;                              /* 1 decls; */
extern s32 D_803B4888;                              /* 1 decls; */
extern s32 D_803B488C;                              /* 1 decls; */
extern s32 D_803B4890;                              /* 1 decls; */
extern s32 D_803B4894;                              /* 1 decls; */
extern s32 D_803B4898;                              /* 1 decls; */
extern s32 D_803B489C;                              /* 1 decls; */
extern s32 D_803B48A0;                              /* 1 decls; */
extern s32 D_803B48A4;                              /* 1 decls; */
extern s32 D_803B48A8;                              /* 1 decls; */
extern s32 D_803B48AC;                              /* 1 decls; */
extern s32 D_803B48B0;                              /* 1 decls; */
extern s32 D_803B48B4;                              /* 1 decls; */
extern s32 D_803B48B8;                              /* 1 decls; */
extern s32 D_803B48BC;                              /* 1 decls; */
extern s32 D_803B48C0;                              /* 1 decls; */
extern s32 D_803B48C4;                              /* 1 decls; */
extern s32 D_803B48C8;                              /* 1 decls; */
extern s32 D_803B48CC;                              /* 1 decls; */
extern s32 D_803B48D0;                              /* 1 decls; */
extern s32 D_803B48D4;                              /* 1 decls; */
extern s32 D_803B48D8;                              /* 1 decls; */
extern s32 D_803B48DC;                              /* 1 decls; */
extern s32 D_803B48E0;                              /* 1 decls; */
extern s32 D_803B48E4;                              /* 1 decls; */
extern s32 D_803B48E8;                              /* 1 decls; */
extern s32 D_803B48EC;                              /* 1 decls; */
extern s32 D_803B48F0;                              /* 1 decls; */
extern s32 D_803B48F4;                              /* 1 decls; */
extern s32 D_803B48F8;                              /* 1 decls; */
extern s32 D_803B48FC;                              /* 1 decls; */
extern s32 D_803B4900;                              /* 1 decls; */
extern s32 D_803B4904;                              /* 1 decls; */
extern s32 D_803B4908;                              /* 1 decls; */
extern s32 D_803B490C;                              /* 1 decls; */
extern s32 D_803B4910;                              /* 1 decls; */
extern s32 D_803B4914;                              /* 1 decls; */
extern s32 D_803B4918;                              /* 1 decls; */
extern s32 D_803B491C;                              /* 1 decls; */
extern s32 D_803B4920;                              /* 1 decls; */
extern s32 D_803B4924;                              /* 1 decls; */
extern s32 D_803B4928;                              /* 1 decls; */
extern s32 D_803B492C;                              /* 1 decls; */
extern s32 D_803B4930;                              /* 1 decls; */
extern s32 D_803B4934;                              /* 1 decls; */
extern s32 D_803B4938;                              /* 1 decls; */
extern s32 D_803B493C;                              /* 1 decls; */
extern s32 D_803B4940;                              /* 1 decls; */
extern s32 D_803B4944;                              /* 1 decls; */
extern s32 D_803B4948;                              /* 1 decls; */
extern s32 D_803B494C;                              /* 1 decls; */
extern s32 D_803B4950;                              /* 1 decls; */
extern s32 D_803B4954;                              /* 1 decls; */
extern s32 D_803B4958;                              /* 1 decls; */
extern s32 D_803B495C;                              /* 1 decls; */
extern s32 D_803B4960;                              /* 1 decls; */
extern s32 D_803B4964;                              /* 1 decls; */
extern s32 D_803B4968;                              /* 1 decls; */
extern s32 D_803B496C;                              /* 1 decls; */
extern s32 D_803B4970;                              /* 1 decls; */
extern s32 D_803B4974;                              /* 1 decls; */
extern s32 D_803B4978;                              /* 1 decls; */
extern s32 D_803B497C;                              /* 1 decls; */
extern s32 D_803B4980;                              /* 1 decls; */
extern s32 D_803B4984;                              /* 1 decls; */
extern s32 D_803B4988;                              /* 2 decls; */
extern s32 D_803B498C;                              /* 1 decls; */
extern s32 D_803B4990;                              /* 1 decls; */
extern s32 D_803B4994;                              /* 1 decls; */
extern s32 D_803B4998;                              /* 1 decls; */
extern s32 D_803B499C;                              /* 1 decls; */
extern s32 D_803B49A0;                              /* 1 decls; */
extern s32 D_803B49A4;                              /* 1 decls; */
extern s32 D_803B49B4;                              /* 1 decls; */
extern s32 D_803B4A10;                              /* 1 decls; */
extern s32 D_803B4A28;                              /* 1 decls; */
extern s32 D_803B4A90;                              /* 1 decls; */
extern s32 D_803B4AA8;                              /* 1 decls; */
extern s32 D_803B4B10;                              /* 1 decls; */
extern s32 D_803B4B28;                              /* 1 decls; */
extern s32 D_803B4B2C;                              /* 1 decls; */
extern s32 D_803B4B3C;                              /* 1 decls; */
extern s32 D_803B4B44;                              /* 1 decls; */
extern s32 D_803B4B54;                              /* 1 decls; */
extern s32 D_803B4B98;                              /* 1 decls; */
extern s32 D_803B4BB0;                              /* 1 decls; */
extern s32 D_803B4CA4;                              /* 1 decls; */
extern s32 D_803B4D18;                              /* 1 decls; */
extern s32 D_803B4D98;                              /* 1 decls; */
extern s32 D_803B4E18;                              /* 1 decls; */
extern s32 D_803B4E34;                              /* 1 decls; */
extern s32 D_803B4E44;                              /* 1 decls; */
extern s32 D_803B4EA0;                              /* 1 decls; */
extern char D_8020D4E0B[];                          /* 1 decls; */
/* wave180 w1 tranche 10 proposals: missing externs used by converted files. */
extern s32 D_80134400;
extern s32 D_8020ACD8;
extern f32 D_80137178;
#endif
