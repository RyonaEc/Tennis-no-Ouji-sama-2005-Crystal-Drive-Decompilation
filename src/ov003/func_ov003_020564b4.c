#include "types.h"

asm void func_ov003_020564b4(void)
{
    stmdb sp!, {lr}
    sub sp, sp, #4
    mov r12, #0x400
    str r12, [r3, #8]
    mov lr, #0x20
    str lr, [r3, #0xc]
    ldr r12, [pc, #0xfb4]
    mov lr, #0
    str r12, [r3]
    str lr, [r3, #4]
    cmp r1, #0
    ldreq r12, [pc, #0xfa4]
    str lr, [r3, #4]
    streq r12, [r3]
    streq lr, [r3, #4]
    beq L5652c
    cmp r1, #1
    ldreq r12, [pc, #0xf90]
    streq r12, [r3]
    streq lr, [r3, #4]
    beq L5652c
    cmp r1, #2
    ldreq r12, [pc, #0xf80]
    streq r12, [r3]
    streq lr, [r3, #4]
    beq L5652c
    cmp r1, #3
    ldreq r12, [pc, #0xf70]
    streq r12, [r3]
    streq lr, [r3, #4]
L5652c:
    cmp r2, #0x2f
    addls pc, pc, r2, lsl #2
    b L57ab8
    b L565f8
    b L56658
    b L566b8
    b L56718
    b L56778
    b L567d8
    b L56838
    b L56898
    b L568f8
    b L56958
    b L569b8
    b L56a18
    b L56a78
    b L56ad8
    b L56b40
    b L56ba8
    b L56c10
    b L56c78
    b L56ce0
    b L56d48
    b L56db0
    b L56e18
    b L56e80
    b L56ee8
    b L56f48
    b L56fa8
    b L57008
    b L57068
    b L570c8
    b L57128
    b L57188
    b L571e8
    b L57248
    b L572a8
    b L57308
    b L57368
    b L573c8
    b L57428
    b L576fc
    b L5775c
    b L577bc
    b L5781c
    b L5787c
    b L578dc
    b L5793c
    b L5799c
    b L579fc
    b L57a5c
L565f8:
    cmp r1, #0
    ldreq r1, [pc, #0xe84]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xe80]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xe6c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xe58]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56658:
    cmp r1, #0
    ldreq r1, [pc, #0xe44]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xe30]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xe1c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xe08]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L566b8:
    cmp r1, #0
    ldreq r1, [pc, #0xdf4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xde0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xdcc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xdb8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56718:
    cmp r1, #0
    ldreq r1, [pc, #0xda4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xd90]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xd7c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xd68]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56778:
    cmp r1, #0
    ldreq r1, [pc, #0xd54]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xd40]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xd2c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xd18]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L567d8:
    cmp r1, #0
    ldreq r1, [pc, #0xd04]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xcf0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xcdc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xcc8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56838:
    cmp r1, #0
    ldreq r1, [pc, #0xcb4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xca0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xc8c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xc78]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56898:
    cmp r1, #0
    ldreq r1, [pc, #0xc64]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xc50]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xc3c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xc28]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L568f8:
    cmp r1, #0
    ldreq r1, [pc, #0xc14]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xc00]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xbec]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xbd8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56958:
    cmp r1, #0
    ldreq r1, [pc, #0xbc4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xbb0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xb9c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xb88]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L569b8:
    cmp r1, #0
    ldreq r1, [pc, #0xb74]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xb60]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xb4c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xb38]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56a18:
    cmp r1, #0
    ldreq r1, [pc, #0xb24]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xb10]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xafc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xae8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56a78:
    cmp r1, #0
    ldreq r1, [pc, #0xad4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xac0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xaac]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xa98]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56ad8:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0xa7c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xa68]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0xa54]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xa40]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56b40:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0xa24]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0xa10]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x9fc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x9e8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56ba8:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x9cc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x9b8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x9a4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x990]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56c10:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x974]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x960]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x94c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x938]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56c78:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x91c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x908]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x8f4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x8e0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56ce0:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x8c4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x8b0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x89c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x888]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56d48:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x86c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x858]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x844]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x830]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56db0:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x814]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x800]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x7ec]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x7d8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56e18:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x7bc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x7a8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x794]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x780]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56e80:
    cmp r0, #0
    beq L57ab8
    cmp r1, #0
    ldreq r1, [pc, #0x764]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x750]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x73c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x728]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56ee8:
    cmp r1, #0
    ldreq r1, [pc, #0x714]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x700]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x6ec]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x6d8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56f48:
    cmp r1, #0
    ldreq r1, [pc, #0x6c4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x6b0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x69c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x688]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L56fa8:
    cmp r1, #0
    ldreq r1, [pc, #0x674]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x660]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x64c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x638]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57008:
    cmp r1, #0
    ldreq r1, [pc, #0x624]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    moveq r0, #0x7c000
    streq r0, [r3]
    moveq r0, #0
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x5f8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x5e4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57068:
    cmp r1, #0
    ldreq r1, [pc, #0x5d0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x5bc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x5a8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x594]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L570c8:
    cmp r1, #0
    ldreq r1, [pc, #0x580]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x56c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x558]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x544]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57128:
    cmp r1, #0
    ldreq r1, [pc, #0x530]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x51c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x508]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x4f4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57188:
    cmp r1, #0
    ldreq r1, [pc, #0x4e0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    moveq r0, #0x7d000
    streq r0, [r3]
    moveq r0, #0
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x4b4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x4a0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L571e8:
    cmp r1, #0
    ldreq r1, [pc, #0x48c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x478]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x464]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x450]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57248:
    cmp r1, #0
    ldreq r1, [pc, #0x43c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x428]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x414]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x400]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L572a8:
    cmp r1, #0
    ldreq r1, [pc, #0x3ec]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x3d8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x3c4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x3b0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57308:
    cmp r1, #0
    ldreq r1, [pc, #0x39c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x388]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x374]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x360]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57368:
    cmp r1, #0
    ldreq r1, [pc, #0x34c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x338]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x324]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x310]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L573c8:
    cmp r1, #0
    ldreq r1, [pc, #0x2fc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x2e8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x2d4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x2c0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57428:
    cmp r1, #0
    ldreq r1, [pc, #0x2ac]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x298]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x284]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x270]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
    dcd 0x0002c340
    dcd 0x000353c0
    dcd 0x00081460
    dcd 0x0006c5a0
    dcd 0x00059b80
    dcd 0x000783e0
    dcd 0x00063520
    dcd 0x00050b00
    dcd 0x0002c740
    dcd 0x000787e0
    dcd 0x00063920
    dcd 0x00050f00
    dcd 0x0002cb40
    dcd 0x00078be0
    dcd 0x00063d20
    dcd 0x00051300
    dcd 0x0002cf40
    dcd 0x00078fe0
    dcd 0x00064120
    dcd 0x00051700
    dcd 0x0002d340
    dcd 0x000793e0
    dcd 0x00064520
    dcd 0x00051b00
    dcd 0x0002d740
    dcd 0x000797e0
    dcd 0x00064920
    dcd 0x00051f00
    dcd 0x0002db40
    dcd 0x00079be0
    dcd 0x00064d20
    dcd 0x00052300
    dcd 0x0002df40
    dcd 0x00079fe0
    dcd 0x00065120
    dcd 0x00052700
    dcd 0x0002e340
    dcd 0x0007a3e0
    dcd 0x00065520
    dcd 0x00052b00
    dcd 0x0002e740
    dcd 0x0007a7e0
    dcd 0x00065920
    dcd 0x00052f00
    dcd 0x0002eb40
    dcd 0x0007abe0
    dcd 0x00065d20
    dcd 0x00053300
    dcd 0x0002ef40
    dcd 0x0007afe0
    dcd 0x00066120
    dcd 0x00053700
    dcd 0x0002f340
    dcd 0x0007b3e0
    dcd 0x00066520
    dcd 0x00053b00
    dcd 0x00035bc0
    dcd 0x00081c60
    dcd 0x0006cda0
    dcd 0x0005a380
    dcd 0x00035fc0
    dcd 0x00082060
    dcd 0x0006d1a0
    dcd 0x0005a780
    dcd 0x000363c0
    dcd 0x00082460
    dcd 0x0006d5a0
    dcd 0x0005ab80
    dcd 0x000367c0
    dcd 0x00082860
    dcd 0x0006d9a0
    dcd 0x0005af80
    dcd 0x00036bc0
    dcd 0x00082c60
    dcd 0x0006dda0
    dcd 0x0005b380
    dcd 0x00036fc0
    dcd 0x00083060
    dcd 0x0006e1a0
    dcd 0x0005b780
    dcd 0x000373c0
    dcd 0x00083460
    dcd 0x0006e5a0
    dcd 0x0005bb80
    dcd 0x000377c0
    dcd 0x00083860
    dcd 0x0006e9a0
    dcd 0x0005bf80
    dcd 0x00037bc0
    dcd 0x00083c60
    dcd 0x0006eda0
    dcd 0x0005c380
    dcd 0x00037fc0
    dcd 0x00084060
    dcd 0x0006f1a0
    dcd 0x0005c780
    dcd 0x000357c0
    dcd 0x00081860
    dcd 0x0006c9a0
    dcd 0x00059f80
    dcd 0x0002f760
    dcd 0x0007b800
    dcd 0x00066940
    dcd 0x00053f20
    dcd 0x0002fb60
    dcd 0x0007bc00
    dcd 0x00066d40
    dcd 0x00054320
    dcd 0x0002ff60
    dcd 0x00067140
    dcd 0x00054720
    dcd 0x00030360
    dcd 0x0007c400
    dcd 0x00067540
    dcd 0x00054b20
    dcd 0x00030760
    dcd 0x0007c800
    dcd 0x00067940
    dcd 0x00054f20
    dcd 0x00030b60
    dcd 0x0007cc00
    dcd 0x00067d40
    dcd 0x00055320
    dcd 0x00030f60
    dcd 0x00068140
    dcd 0x00055720
    dcd 0x00031360
    dcd 0x0007d400
    dcd 0x00068540
    dcd 0x00055b20
    dcd 0x00031780
    dcd 0x0007d820
    dcd 0x00068960
    dcd 0x00055f40
    dcd 0x00031b80
    dcd 0x0007dc20
    dcd 0x00068d60
    dcd 0x00056340
    dcd 0x00031f80
    dcd 0x0007e020
    dcd 0x00069160
    dcd 0x00056740
    dcd 0x00032380
    dcd 0x0007e420
    dcd 0x00069560
    dcd 0x00056b40
    dcd 0x00032780
    dcd 0x0007e820
    dcd 0x00069960
    dcd 0x00056f40
    dcd 0x00032b80
    dcd 0x0007ec20
    dcd 0x00069d60
    dcd 0x00057340
    dcd 0x00032f80
    dcd 0x0007f020
    dcd 0x0006a160
L576fc:
    cmp r1, #0
    ldreq r1, [pc, #-0x18]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #-0x2c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #-0x40]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x378]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L5775c:
    cmp r1, #0
    ldreq r1, [pc, #0x364]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x350]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x33c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x328]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L577bc:
    cmp r1, #0
    ldreq r1, [pc, #0x314]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x300]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x2ec]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x2d8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L5781c:
    cmp r1, #0
    ldreq r1, [pc, #0x2c4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x2b0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x29c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x288]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L5787c:
    cmp r1, #0
    ldreq r1, [pc, #0x274]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x260]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x24c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x238]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L578dc:
    cmp r1, #0
    ldreq r1, [pc, #0x224]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x210]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x1fc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x1e8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L5793c:
    cmp r1, #0
    ldreq r1, [pc, #0x1d4]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x1c0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x1ac]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x198]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L5799c:
    cmp r1, #0
    ldreq r1, [pc, #0x184]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x170]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x15c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0x148]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L579fc:
    cmp r1, #0
    ldreq r1, [pc, #0x134]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #0x120]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #0x10c]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #0xf8]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    b L57ab8
L57a5c:
    cmp r1, #0
    ldreq r1, [pc, #-0x5dc]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #1
    ldreq r1, [pc, #-0x5f0]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #2
    ldreq r1, [pc, #-0x604]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
    beq L57ab8
    cmp r1, #3
    ldreq r1, [pc, #-0x618]
    moveq r0, #0
    streq r1, [r3]
    streq r0, [r3, #4]
L57ab8:
    mov r0, #0
    add sp, sp, #4
    ldmia sp!, {lr}
    bx lr
    dcd 0x00057740
    dcd 0x00033380
    dcd 0x0007f420
    dcd 0x0006a560
    dcd 0x00057b40
    dcd 0x000337a0
    dcd 0x0007f840
    dcd 0x0006a980
    dcd 0x00057f60
    dcd 0x00033ba0
    dcd 0x0007fc40
    dcd 0x0006ad80
    dcd 0x00058360
    dcd 0x00033fa0
    dcd 0x00080040
    dcd 0x0006b180
    dcd 0x00058760
    dcd 0x000343a0
    dcd 0x00080440
    dcd 0x0006b580
    dcd 0x00058b60
    dcd 0x000347a0
    dcd 0x00080840
    dcd 0x0006b980
    dcd 0x00058f60
    dcd 0x00034ba0
    dcd 0x00080c40
    dcd 0x0006bd80
    dcd 0x00059360
    dcd 0x00034fa0
    dcd 0x00081040
    dcd 0x0006c180
    dcd 0x00059760
}