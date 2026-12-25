	thumb_func_start sub_08025CF8
sub_08025CF8:
	push {lr}
	sub sp, #4
	add r2, r0, #0
	add r3, r1, #0
	cmp r2, #3
	bhi _08025D20
	mov r1, sp
	mov r0, #0
	strh r0, [r1, #0]
	ldr r1, _08025D48
	mov r0, sp
	str r0, [r1, #0]
	lsl r0, r2, #14
	mov r2, #192
	lsl r2, r2, #19
	add r0, r0, r2
	str r0, [r1, #4]
	ldr r0, _08025D4C
	str r0, [r1, #8]
	ldr r0, [r1, #8]
_08025D20:
	cmp r3, #31
	bhi _08025D40
	mov r1, sp
	mov r0, #0
	strh r0, [r1, #0]
	ldr r1, _08025D48
	mov r0, sp
	str r0, [r1, #0]
	lsl r0, r3, #11
	mov r2, #192
	lsl r2, r2, #19
	add r0, r0, r2
	str r0, [r1, #4]
	ldr r0, _08025D50
	str r0, [r1, #8]
	ldr r0, [r1, #8]
_08025D40:
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_08025D48:
	.4byte 0x40000D4
_08025D4C:
	.4byte 0x81000020
_08025D50:
	.4byte 0x81000400
