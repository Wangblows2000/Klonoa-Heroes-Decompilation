	thumb_func_start sub_0801D678
sub_0801D678:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0801D6D0
	bl sub_08052FE0
	ldr r0, [r5, #56]
	str r0, [r4, #56]
	mov r0, #3
	strb r0, [r4, #0]
	mov r0, #137
	strb r0, [r4, #1]
	ldr r0, _0801D6CC
	str r0, [r4, #64]
	add r0, r4, #0
	mov r1, #16
	mov r2, #64
	bl sub_080410D0
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #16
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r4, #48]
	str r5, [r4, #68]
	str r6, [r4, #72]
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	ldr r0, [r5, #8]
	str r0, [r4, #8]
	ldr r0, [r5, #12]
	str r0, [r4, #12]
	add r0, r4, #0
	b _0801D6D2
	.align 2, 0
_0801D6CC:
	.4byte sub_08024D80
_0801D6D0:
	mov r0, #0
_0801D6D2:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
