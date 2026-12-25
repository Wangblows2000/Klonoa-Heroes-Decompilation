	thumb_func_start sub_0804924C
sub_0804924C:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r2, [r4, #80]
	ldr r3, _080492C4
	add r2, #47
	mov r1, #0
	ldrsb r1, [r2, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r3
	ldr r0, [r0, #0]
	lsl r5, r0, #1
	str r5, [r4, #16]
	mov r1, #0
	ldrsb r1, [r2, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r1, r3, #4
	add r0, r0, r1
	ldr r6, [r0, #0]
	str r6, [r4, #20]
	mov r1, #0
	ldrsb r1, [r2, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r3, #8
	add r0, r0, r3
	ldr r0, [r0, #0]
	lsl r1, r0, #1
	str r1, [r4, #24]
	add r0, r5, #0
	cmp r5, #0
	bge _08049296
	add r0, r5, #3
_08049296:
	asr r0, r0, #2
	neg r0, r0
	str r0, [r4, #28]
	add r0, r6, #0
	cmp r0, #0
	bge _080492A4
	add r0, #3
_080492A4:
	asr r0, r0, #2
	neg r0, r0
	str r0, [r4, #32]
	add r0, r1, #0
	cmp r1, #0
	bge _080492B2
	add r0, r1, #3
_080492B2:
	asr r0, r0, #2
	neg r0, r0
	str r0, [r4, #36]
	cmp r5, #0
	beq _080492C8
	mov r0, #1
	str r0, [r4, #72]
	str r5, [r4, #76]
	b _080492CC
_080492C4:
	.4byte gUnk_0806A1D8
_080492C8:
	str r5, [r4, #72]
	str r1, [r4, #76]
_080492CC:
	mov r0, #0
	str r0, [r4, #68]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _080492EC
	add r0, r4, #0
	bl sub_0803ECE8
	mov r0, #3
	strb r0, [r4, #3]
_080492EC:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
