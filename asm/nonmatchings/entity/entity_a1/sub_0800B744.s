	thumb_func_start sub_0800B744
sub_0800B744:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0800B7A0
	bl sub_08052FE0
	mov r0, #3
	strb r0, [r4, #0]
	mov r0, #161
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
	ldr r1, _0800B79C
	mov r0, #204
	lsl r0, r0, #1
	add r1, r1, r0
	ldr r0, [r1, #0]
	str r0, [r4, #68]
	str r6, [r4, #72]
	str r7, [r4, #76]
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	ldr r0, [r5, #8]
	str r0, [r4, #8]
	ldr r0, [r5, #12]
	str r0, [r4, #12]
	str r4, [r1, #0]
	add r0, r4, #0
	b _0800B7A2
	.align 2, 0
_0800B79C:
	.4byte gUnk_03003670
_0800B7A0:
	mov r0, #0
_0800B7A2:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
