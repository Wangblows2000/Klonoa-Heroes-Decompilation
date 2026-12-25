	thumb_func_start sub_0802FE3C
sub_0802FE3C:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r2, #0
	ldr r4, [sp, #16]
	ldr r2, [sp, #20]
	lsl r4, r4, #24
	lsr r4, r4, #24
	lsl r2, r2, #24
	lsr r2, r2, #24
	ldr r0, [r1, #0]
	ldr r1, [r1, #4]
	str r0, [r5, #0]
	str r1, [r5, #4]
	str r3, [r5, #16]
	sub r0, r2, r4
	strh r0, [r5, #12]
	strh r4, [r5, #14]
	add r0, r2, #0
	mul r0, r2
	add r1, r4, #0
	mul r1, r4
	sub r0, r0, r1
	str r0, [r5, #20]
	ldr r0, [r6, #0]
	cmp r0, #0
	beq _0802FE72
	mov r0, #1
_0802FE72:
	strh r0, [r5, #10]
	ldr r0, [r6, #4]
	cmp r0, #0
	beq _0802FE82
	ldrh r1, [r5, #10]
	mov r0, #2
	orr r0, r1
	strh r0, [r5, #10]
_0802FE82:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
