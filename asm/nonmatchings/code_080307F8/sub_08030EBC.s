	thumb_func_start sub_08030EBC
sub_08030EBC:
	push {r4, lr}
	add r4, r0, #0
	mov r12, r1
	ldr r0, _08030EF8
	add r4, #180
	ldr r2, [r4, #0]
	str r2, [r0, #0]
	mov r3, #204
	lsl r3, r3, #1
	add r3, r12
	ldr r0, [r3, #0]
	mov r1, #128
	lsl r1, r1, #5
	orr r0, r1
	str r0, [r3, #0]
	mov r0, #232
	lsl r0, r0, #1
	add r0, r12
	ldrh r1, [r2, #2]
	ldrh r2, [r2, #4]
	bl sub_08033890
	ldr r0, [r4, #0]
	add r0, #8
	str r0, [r4, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08030EF8:
	.4byte gUnk_03000040
