/* Flying Dragon (N64 USA) - draft reconstructed types. Wave169 w3.
   Canonicalised from src/matched at 9de255e; see header-reconstruction.md.
   char is kept distinct from s8/u8: matched code uses plain char both as
   address marker (extern char D_x;) and as byte, signedness unresolved. */
#ifndef FD_TYPES_H
#define FD_TYPES_H
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
/* IDO 5.3 has no _Static_assert; negative-array-size idiom instead.
   long long verified OK under IDO 5.3 -mips2 (sizeof(s64)==8). */
#define FD_STATIC_ASSERT(name, cond) typedef char name[(cond) ? 1 : -1]
#ifndef NULL
#define NULL ((void *)0)
#endif
#endif
