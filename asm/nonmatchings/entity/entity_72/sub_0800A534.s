	thumb_func_start sub_0800A534
sub_0800A534:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	add r7, r1, #0
	mov r8, r2
	bl sub_0800A864
	add r5, r0, #0
	mov r1, r8
	lsl r0, r1, #4
	and r5, r0
	cmp r5, #0
	bne _0800A598
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0800A598
	add r0, r4, #0
	bl sub_08052FE0
	mov r0, #3
	strb r0, [r4, #0]
	mov r0, #114
	strb r0, [r4, #1]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	str r6, [r4, #68]
	str r7, [r4, #72]
	mov r0, r8
	str r0, [r4, #76]
	mov r0, #4
	str r0, [r4, #80]
	lsl r0, r6, #13
	str r0, [r4, #4]
	str r5, [r4, #8]
	lsl r0, r7, #13
	str r0, [r4, #12]
	add r0, r4, #0
	b _0800A59A
_0800A598:
	mov r0, #0
_0800A59A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
