#include "types.h"

/* NitroSDK DC_FlushAll (os_cache.c): clean and invalidate the whole data cache,
   written as a hand-written arm asm block in the SDK itself. Provenance is the
   prebuilt library, not retail's disassembly: `sdk.py arm9 0x02025c30 44` finds
   these 44 bytes byte for byte at +0x570 of libos.a(os_cache.o) in NitroSDK 1.0
   (040416) and at +0x2320 in 2.0 RC3, and os_cache.o's own symbol table gives
   DC_FlushAll the matching size 0x2c. The `orr r2, r1, r0` set/way sweep is the
   SDK's code, not something mwccarm produces from C, so no C spelling can
   reproduce it - see notes/transcription-policy.md and tools/match/handwritten.txt. */
asm void func_02025c30(void)
{
    mov r1, #0
L0:
    mov r0, #0
L1:
    orr r2, r1, r0
    mcr p15, 0, r2, c7, c14, 2
    add r0, r0, #0x20
    cmp r0, #0x400
    blt L1
    add r1, r1, #0x40000000
    cmp r1, #0
    bne L0
    bx lr
}