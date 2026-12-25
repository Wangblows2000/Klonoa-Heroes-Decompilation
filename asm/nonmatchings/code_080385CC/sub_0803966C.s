	thumb_func_start sub_0803966C
sub_0803966C:
	push {r4, r5, r6, lr}
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	beq _080396E8
	bl sub_08034460
	add r4, r0, #0
	cmp r4, #0
	beq _080396E8
	add r0, r6, #0
	bl sub_08052FE0
	mov r5, #0
	mov r0, #2
	strb r0, [r6, #0]
	mov r0, #11
	strb r0, [r6, #1]
	ldr r0, _080396F0
	str r0, [r6, #60]
	strb r5, [r6, #2]
	str r4, [r6, #52]
	ldr r0, _080396F4
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	add r0, r6, #0
	bl sub_080395D0
	mov r3, #150
	lsl r3, r3, #1
	str r3, [r6, #68]
	add r0, r4, #0
	mov r1, #1
	mov r2, #4
	bl sub_0803DBD4
	str r0, [r6, #68]
	str r0, [r6, #72]
	add r4, r6, #0
	add r4, #47
	strb r5, [r4, #0]
	mov r0, #40
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r6, #52]
	bl sub_08034CF0
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #20
	bl sub_080347BC
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r6, #48]
_080396E8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080396F0:
	.4byte sub_080395B4
_080396F4:
	.4byte gUnk_03003670
