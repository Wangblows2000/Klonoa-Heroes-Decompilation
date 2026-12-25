	thumb_func_start sub_0801D25C
sub_0801D25C:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0801D2B4
	bl sub_08052FE0
	mov r0, #3
	strb r0, [r4, #0]
	mov r0, #132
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
	ldr r1, _0801D2B0
	mov r0, #204
	lsl r0, r0, #1
	add r1, r1, r0
	ldr r0, [r1, #0]
	str r0, [r4, #72]
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	ldr r0, [r5, #8]
	str r0, [r4, #8]
	ldr r0, [r5, #12]
	str r0, [r4, #12]
	str r4, [r1, #0]
	add r0, r4, #0
	b _0801D2B6
	.align 2, 0
_0801D2B0:
	.4byte gUnk_03003670
_0801D2B4:
	mov r0, #0
_0801D2B6:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
