	thumb_func_start sub_08023724
sub_08023724:
	push {r4, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r1, [r4, #56]
	cmp r1, #5
	ble _080237AC
	sub r1, #1
	mov r0, #10
	ldrsb r0, [r4, r0]
	cmp r1, r0
	beq _08023764
	mov r0, #16
	ldrsb r0, [r4, r0]
	lsl r0, r0, #18
	mov r1, #128
	lsl r1, r1, #13
	add r0, r0, r1
	asr r0, r0, #16
	ldr r2, _080237B4
	add r1, r4, r2
	ldrb r3, [r1, #0]
	mov r1, #0
	str r1, [sp, #0]
	mov r1, #128
	lsl r1, r1, #1
	str r1, [sp, #4]
	mov r1, #14
	str r1, [sp, #8]
	mov r1, #6
	mov r2, #2
	bl sub_08026130
_08023764:
	mov r0, #10
	ldrsb r0, [r4, r0]
	cmp r0, #5
	beq _08023796
	mov r0, #16
	ldrsb r0, [r4, r0]
	lsl r0, r0, #18
	mov r1, #128
	lsl r1, r1, #13
	add r0, r0, r1
	asr r0, r0, #16
	ldr r2, _080237B4
	add r1, r4, r2
	ldrb r3, [r1, #0]
	mov r1, #0
	str r1, [sp, #0]
	mov r1, #128
	lsl r1, r1, #1
	str r1, [sp, #4]
	mov r1, #14
	str r1, [sp, #8]
	mov r1, #107
	mov r2, #0
	bl sub_08026130
_08023796:
	ldr r0, _080237B4
	add r1, r4, r0
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #24
	bls _080237AC
	mov r0, #0
	strb r0, [r1, #0]
_080237AC:
	add sp, #12
	pop {r4}
	pop {r0}
	bx r0
_080237B4:
	.4byte 0x105C
