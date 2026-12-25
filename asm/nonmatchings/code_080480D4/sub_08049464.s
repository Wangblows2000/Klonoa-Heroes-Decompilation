	thumb_func_start sub_08049464
sub_08049464:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r4, [r5, #80]
	add r2, r5, #4
	add r1, r4, #0
	bl sub_08048190
	add r4, #47
	ldrb r0, [r4, #0]
	add r4, r5, #0
	add r4, #47
	mov r3, #0
	strb r0, [r4, #0]
	ldr r2, _080494D8
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r2
	ldr r0, [r0, #0]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r5, #16]
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r1, r2, #4
	add r0, r0, r1
	ldr r0, [r0, #0]
	str r0, [r5, #20]
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #8
	add r0, r0, r2
	ldr r0, [r0, #0]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r5, #24]
	str r3, [r5, #28]
	str r3, [r5, #32]
	str r3, [r5, #36]
	mov r0, #40
	str r0, [r5, #68]
	str r3, [r5, #76]
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
	pop {r4, r5}
	pop {r0}
	bx r0
_080494D8:
	.4byte gUnk_0806A1D8
