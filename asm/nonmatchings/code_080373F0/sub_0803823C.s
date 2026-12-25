	thumb_func_start sub_0803823C
sub_0803823C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r7, r0, #0
	add r5, r1, #0
	mov r8, r2
	add r0, r5, #0
	bl sub_080381D8
	add r5, r0, #0
	ldr r6, _08038274
	mov r0, #244
	add r0, r0, r6
	mov r9, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r5, r0
	beq _0803826E
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _08038278
_0803826E:
	mov r0, #0
	b _080382BA
	.align 2, 0
_08038274:
	.4byte gUnk_03003670
_08038278:
	add r0, r4, #0
	bl sub_08052FE0
	mov r0, #0
	mov r1, #2
	strb r1, [r4, #0]
	mov r1, #3
	strb r1, [r4, #1]
	strb r0, [r4, #2]
	str r7, [r4, #68]
	str r5, [r4, #72]
	mov r1, r8
	str r1, [r4, #76]
	str r5, [r4, #80]
	mov r0, r9
	strb r5, [r0, #0]
	ldr r0, [r4, #76]
	cmp r0, #0
	blt _080382A4
	add r1, r6, #0
	add r1, #245
	strb r0, [r1, #0]
_080382A4:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
	mov r0, #145
	lsl r0, r0, #1
	add r1, r6, r0
	mov r0, #1
	strb r0, [r1, #0]
	add r0, r4, #0
_080382BA:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
