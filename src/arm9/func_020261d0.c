#include "types.h"

/* NitroSDK os_exception.c (libos, os_exception.o): the tail of the exception
   handler, which switches to SYS mode before calling the user's callback and
   restores ProtectionUnit around it. The `mov r0, sp` / `msr CPSR_cxsf` block
   is the SDK's own inline asm, so it stays asm here exactly as written in
   os_exception.c; the C around it is the SDK's too. Global names follow this
   project's data_<address> convention. */

extern u8 data_02048f84[];
extern u8 data_02048f88[];
extern u8 data_02048f90[];
extern void func_02026090();
extern void func_020260a0(void);

void func_020261d0(void)
{
    if (*(u32 *)data_02048f84 != 0) {
        asm {
            mov r0, sp
            ldr r1, =0x9f
            msr CPSR_cxsf, r1
            mov sp, r0
        }
        func_02026090();
        ((void (*)(u32, u32)) * (u32 *)data_02048f84)((u32)data_02048f90, *(u32 *)data_02048f88);
        func_020260a0();
    }
}