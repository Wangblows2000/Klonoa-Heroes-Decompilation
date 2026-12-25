	thumb_func_start sub_0803A284
sub_0803A284:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	ldr r0, _0803A2CC
	mov r1, #152
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r3, [r0, #0]
	mov r7, #128
	lsl r7, r7, #16
	mov r6, #128
	lsl r6, r6, #12
	mov r4, #71
_0803A29C:
	ldr r2, [r3, #48]
	add r0, r2, #0
	and r0, r7
	cmp r0, #0
	beq _0803A2B8
	ldr r0, [r3, #56]
	ldr r0, [r0, #32]
	mov r1, #2
	ldrsb r1, [r0, r1]
	ldr r0, [r5, #68]
	cmp r1, r0
	bne _0803A2B8
	orr r2, r6
	str r2, [r3, #48]
_0803A2B8:
	sub r4, #1
	add r3, #84
	cmp r4, #0
	bge _0803A29C
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803A2CC:
	.4byte gUnk_03003670
