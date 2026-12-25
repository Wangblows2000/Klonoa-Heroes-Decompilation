	thumb_func_start sub_0800AC04
sub_0800AC04:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r5, r0, #0
	mov r9, r1
	add r6, r2, #0
	mov r0, #116
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0800AC24
	mov r0, #0
	b _0800ACD4
_0800AC24:
	add r0, r4, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	mov r1, #2
	bl sub_080346A0
	ldr r0, [r4, #52]
	add r7, r4, #0
	add r7, #47
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #1
	bl sub_080347BC
	mov r0, #68
	add r0, r0, r4
	mov r8, r0
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	mov r1, #128
	lsl r1, r1, #3
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	add r0, r4, #0
	bl sub_080066B8
	strb r0, [r7, #0]
	add r0, r4, #0
	bl sub_08006718
	add r3, r0, #0
	mov r0, #1
	and r0, r6
	cmp r0, #0
	beq _0800AC82
	lsr r0, r6, #31
	add r0, r6, r0
	asr r0, r0, #1
	lsl r0, r0, #5
	add r3, r3, r0
	b _0800AC8C
_0800AC82:
	lsr r0, r6, #31
	add r0, r6, r0
	asr r0, r0, #1
	lsl r0, r0, #5
	sub r3, r3, r0
_0800AC8C:
	ldr r2, _0800ACE0
	add r0, r3, #0
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [r4, #16]
	and r3, r1
	lsl r0, r3, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [r4, #24]
	mov r0, #40
	mov r1, r8
	strh r0, [r1, #0]
	mov r0, r9
	str r0, [r1, #8]
	mov r0, #1
	strb r0, [r4, #2]
	bl sub_0802463C
	bl sub_08025044
	cmp r0, #0
	beq _0800ACD2
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_0800ACD2:
	add r0, r4, #0
_0800ACD4:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0800ACE0:
	.4byte gUnk_0806A82C
