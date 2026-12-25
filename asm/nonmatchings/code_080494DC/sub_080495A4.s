	thumb_func_start sub_080495A4
sub_080495A4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r7, r0, #0
	mov r9, r2
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	beq _08049646
	add r0, r6, #0
	bl sub_08052FE0
	bl sub_08034460
	add r2, r0, #0
	cmp r2, #0
	beq _08049640
	str r2, [r6, #52]
	mov r4, #0
	str r4, [r6, #56]
	mov r5, #1
	strb r5, [r6, #0]
	mov r1, #5
	strb r1, [r6, #1]
	ldr r0, _08049638
	str r0, [r6, #60]
	strb r1, [r6, #2]
	strb r4, [r6, #3]
	ldrb r1, [r7, #1]
	add r0, r2, #0
	bl sub_08034CE4
	ldr r0, [r6, #52]
	mov r1, #47
	add r1, r1, r6
	mov r8, r1
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #16
	bl sub_080347BC
	ldr r0, [r7, #4]
	ldr r1, _0804963C
	and r0, r1
	str r0, [r6, #4]
	str r4, [r6, #8]
	ldr r0, [r7, #8]
	and r0, r1
	str r0, [r6, #8]
	ldr r0, [r7, #12]
	and r0, r1
	str r0, [r6, #12]
	mov r2, r8
	strb r4, [r2, #0]
	add r0, r6, #0
	add r0, #45
	mov r1, r9
	strb r1, [r0, #0]
	str r5, [r6, #68]
	add r0, r6, #0
	mov r1, #4
	mov r2, #4
	bl sub_080410D0
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #19
	orr r0, r1
	str r0, [r6, #48]
	add r0, r6, #0
	b _08049648
_08049638:
	.4byte sub_08049548
_0804963C:
	.4byte 0xFFFFFF00
_08049640:
	mov r0, #0
	bl sub_080344B0
_08049646:
	mov r0, #0
_08049648:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
