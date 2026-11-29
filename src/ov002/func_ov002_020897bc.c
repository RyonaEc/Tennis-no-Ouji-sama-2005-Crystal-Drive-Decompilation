#include "types.h"

asm void func_ov002_020897bc(void)
{
    cmp r1, #0x10
    addls pc, pc, r1, lsl #2
    b L89a64
    b L89a64
    b L89a64
    b L8980c
    b L89a64
    b L89860
    b L89a64
    b L898a0
    b L89a64
    b L89940
    b L89940
    b L89860
    b L8997c
    b L898a0
    b L89a64
    b L898fc
    b L899ec
    b L89a2c
L8980c:
    cmp r0, #9
    bgt L89848
    cmp r0, #0
    addge pc, pc, r0, lsl #2
    b L89858
    b L89858
    b L89850
    b L89850
    b L89850
    b L89850
    b L89850
    b L89850
    b L89850
    b L89850
    b L89850
L89848:
    cmp r0, #0x33
    bne L89858
L89850:
    mov r0, #1
    bx lr
L89858:
    mov r0, #0
    bx lr
L89860:
    cmp r0, #0xe
    bgt L89888
    subs r1, r0, #0xa
    addpl pc, pc, r1, lsl #2
    b L89898
    b L89890
    b L89890
    b L89890
    b L89890
    b L89890
L89888:
    cmp r0, #0x32
    bne L89898
L89890:
    mov r0, #1
    bx lr
L89898:
    mov r0, #0
    bx lr
L898a0:
    cmp r0, #0x35
    bgt L898e4
    cmp r0, #0x35
    bge L898ec
    sub r1, r0, #0x1a
    cmp r1, #8
    addls pc, pc, r1, lsl #2
    b L898f4
    b L898ec
    b L898ec
    b L898ec
    b L898ec
    b L898ec
    b L898ec
    b L898ec
    b L898ec
    b L898ec
L898e4:
    cmp r0, #0x38
    bne L898f4
L898ec:
    mov r0, #1
    bx lr
L898f4:
    mov r0, #0
    bx lr
L898fc:
    cmp r0, #0x28
    bgt L89928
    subs r1, r0, #0x23
    addpl pc, pc, r1, lsl #2
    b L89938
    b L89930
    b L89930
    b L89930
    b L89930
    b L89930
    b L89930
L89928:
    cmp r0, #0x39
    bne L89938
L89930:
    mov r0, #1
    bx lr
L89938:
    mov r0, #0
    bx lr
L89940:
    sub r0, r0, #0x29
    cmp r0, #6
    addls pc, pc, r0, lsl #2
    b L89974
    b L8996c
    b L8996c
    b L8996c
    b L8996c
    b L8996c
    b L8996c
    b L8996c
L8996c:
    mov r0, #1
    bx lr
L89974:
    mov r0, #0
    bx lr
L8997c:
    cmp r0, #0x32
    bgt L899c0
    cmp r0, #0x32
    bge L899dc
    cmp r0, #9
    addls pc, pc, r0, lsl #2
    b L899e4
    b L899e4
    b L899dc
    b L899dc
    b L899dc
    b L899dc
    b L899dc
    b L899dc
    b L899dc
    b L899dc
    b L899dc
L899c0:
    cmp r0, #0x33
    bgt L899d4
    cmp r0, #0x33
    beq L899dc
    b L899e4
L899d4:
    cmp r0, #0x34
    bne L899e4
L899dc:
    mov r0, #1
    bx lr
L899e4:
    mov r0, #0
    bx lr
L899ec:
    cmp r0, #0x19
    bgt L89a14
    subs r1, r0, #0x15
    addpl pc, pc, r1, lsl #2
    b L89a24
    b L89a1c
    b L89a1c
    b L89a1c
    b L89a1c
    b L89a1c
L89a14:
    cmp r0, #0x36
    bne L89a24
L89a1c:
    mov r0, #1
    bx lr
L89a24:
    mov r0, #0
    bx lr
L89a2c:
    sub r0, r0, #0x32
    cmp r0, #5
    addls pc, pc, r0, lsl #2
    b L89a5c
    b L89a54
    b L89a54
    b L89a54
    b L89a5c
    b L89a5c
    b L89a54
L89a54:
    mov r0, #1
    bx lr
L89a5c:
    mov r0, #0
    bx lr
L89a64:
    mov r0, #0
    bx lr
}