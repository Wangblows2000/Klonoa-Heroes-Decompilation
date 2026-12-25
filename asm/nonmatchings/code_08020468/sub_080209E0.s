	thumb_func_start sub_080209E0
sub_080209E0:
	push {r4, lr}
	sub sp, #12
	add r4, r0, #0
	mov r1, #38
	ldrsh r0, [r4, r1]
	cmp r0, #7
	ble _08020A62
	mov r0, #31
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _08020A1C
	mov r0, #34
	ldrsh r1, [r4, r0]
	add r1, #5
	lsl r1, r1, #2
	mov r0, #232
	sub r0, r0, r1
	lsl r0, r0, #16
	asr r0, r0, #16
	ldrb r3, [r4, #24]
	mov r1, #0
	str r1, [sp, #0]
	mov r1, #196
	str r1, [sp, #4]
	mov r1, #11
	str r1, [sp, #8]
	mov r1, #12
	mov r2, #2
	bl sub_08026130
_08020A1C:
	mov r1, #38
	ldrsh r0, [r4, r1]
	sub r0, #8
	mov r1, #31
	ldrsb r1, [r4, r1]
	cmp r0, r1
	beq _08020A50
	mov r0, #34
	ldrsh r1, [r4, r0]
	add r1, #5
	lsl r1, r1, #2
	mov r0, #232
	sub r0, r0, r1
	lsl r0, r0, #16
	asr r0, r0, #16
	ldrb r3, [r4, #24]
	mov r1, #0
	str r1, [sp, #0]
	mov r1, #196
	str r1, [sp, #4]
	mov r1, #11
	str r1, [sp, #8]
	mov r1, #148
	mov r2, #0
	bl sub_08026130
_08020A50:
	ldrb r0, [r4, #24]
	add r0, #1
	strb r0, [r4, #24]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #24
	bls _08020A62
	mov r0, #0
	strb r0, [r4, #24]
_08020A62:
	add sp, #12
	pop {r4}
	pop {r0}
	bx r0
