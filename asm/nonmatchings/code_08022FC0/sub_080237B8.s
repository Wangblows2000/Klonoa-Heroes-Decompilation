	thumb_func_start sub_080237B8
sub_080237B8:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	add r6, r2, #0
	mov r0, #14
	ldrsb r0, [r4, r0]
	cmp r0, #6
	ble _0802384A
	mov r0, #13
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _080237FC
	add r0, r5, #0
	add r0, #96
	lsl r0, r0, #16
	asr r0, r0, #16
	add r1, r6, #0
	add r1, #37
	lsl r1, r1, #16
	asr r1, r1, #16
	ldr r3, _08023854
	add r2, r4, r3
	ldrb r3, [r2, #0]
	mov r2, #0
	str r2, [sp, #0]
	mov r2, #128
	lsl r2, r2, #1
	str r2, [sp, #4]
	mov r2, #14
	str r2, [sp, #8]
	mov r2, #2
	bl sub_08026130
_080237FC:
	mov r0, #14
	ldrsb r0, [r4, r0]
	sub r0, #6
	mov r1, #13
	ldrsb r1, [r4, r1]
	cmp r0, r1
	beq _08023834
	add r0, r5, #0
	add r0, #96
	lsl r0, r0, #16
	asr r0, r0, #16
	add r1, r6, #0
	add r1, #139
	lsl r1, r1, #16
	asr r1, r1, #16
	ldr r3, _08023854
	add r2, r4, r3
	ldrb r3, [r2, #0]
	mov r2, #0
	str r2, [sp, #0]
	mov r2, #128
	lsl r2, r2, #1
	str r2, [sp, #4]
	mov r2, #14
	str r2, [sp, #8]
	mov r2, #0
	bl sub_08026130
_08023834:
	ldr r0, _08023854
	add r2, r4, r0
	ldrb r0, [r2, #0]
	add r0, #1
	strb r0, [r2, #0]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #24
	bls _0802384A
	mov r0, #0
	strb r0, [r2, #0]
_0802384A:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08023854:
	.4byte 0x105C
