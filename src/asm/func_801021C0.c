/* osSetIntMask (alt: __osSetGlobalIntMask) [medium confidence]
 * s32 osSetIntMask(s32 mask)
 * Merges mask with the global interrupt mask __osGlobalIntMask, rewrites the MI interrupt mask via table D_80136DA0 and the Status IM/IE bits (mtc0 $12), and returns the previous combined mask. Callers (12, e.g. func_80096730) do v=f(1); ...; f(v), the save/restore pattern. Exact public-vs-internal name is the open point; semantics are certain.
 * Asm-only: mfc0/mtc0 Status; must not be interrupted mid-update. */
#pragma GLOBAL_ASM("asm/nonmatchings/f6CDC0/osSetIntMask.s")
