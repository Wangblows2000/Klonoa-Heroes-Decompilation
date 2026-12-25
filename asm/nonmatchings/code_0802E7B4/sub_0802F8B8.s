	thumb_func_start sub_0802F8B8
sub_0802F8B8:
	push {r4, lr}
	mov r12, r1
	ldr r1, _0802F8F8
	add r0, #180
	ldr r3, [r0, #0]
	str r3, [r1, #0]
	ldrh r1, [r3, #2]
	mov r4, #209
	lsl r4, r4, #1
	add r4, r12
	mov r2, #0
	strh r1, [r4, #0]
	mov r1, #208
	lsl r1, r1, #1
	add r1, r12
	strh r2, [r1, #0]
	mov r4, #204
	lsl r4, r4, #1
	add r4, r12
	ldr r1, [r4, #0]
	mov r2, #16
	orr r1, r2
	sub r2, #25
	and r1, r2
	str r1, [r4, #0]
	add r3, #4
	str r3, [r0, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0802F8F8:
	.4byte gUnk_03000038
