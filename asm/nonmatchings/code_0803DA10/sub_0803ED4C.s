	thumb_func_start sub_0803ED4C
sub_0803ED4C:
	push {r4, lr}
	ldr r3, _0803ED78
	ldr r0, _0803ED7C
	mov r2, #0
	mov r1, #2
	mov r4, #161
	lsl r4, r4, #1
	add r0, r0, r4
_0803ED5C:
	strh r2, [r0, #0]
	sub r0, #108
	sub r1, #1
	cmp r1, #0
	bge _0803ED5C
	mov r1, #0
	mov r2, #178
	lsl r2, r2, #1
	add r0, r3, r2
	str r1, [r0, #0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0803ED78:
	.4byte gUnk_03003670
_0803ED7C:
	.4byte gUnk_03003100
