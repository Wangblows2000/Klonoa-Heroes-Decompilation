	thumb_func_start sub_08031468
sub_08031468:
	push {r4, lr}
	mov r12, r1
	ldr r1, _080314B4
	add r0, #180
	ldr r4, [r0, #0]
	str r4, [r1, #0]
	mov r3, #204
	lsl r3, r3, #1
	add r3, r12
	ldr r1, [r3, #0]
	mov r2, #6
	orr r1, r2
	sub r2, #8
	and r1, r2
	str r1, [r3, #0]
	mov r3, r12
	add r3, #228
	ldr r1, [r3, #0]
	mov r2, #4
	orr r1, r2
	str r1, [r3, #0]
	mov r2, #206
	lsl r2, r2, #1
	add r2, r12
	mov r1, #0
	strh r1, [r2, #0]
	ldrh r1, [r4, #2]
	mov r2, #207
	lsl r2, r2, #1
	add r2, r12
	strh r1, [r2, #0]
	add r4, #4
	str r4, [r0, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080314B4:
	.4byte gUnk_03000038
