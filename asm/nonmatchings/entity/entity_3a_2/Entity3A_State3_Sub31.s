	thumb_func_start Entity3A_State3_Sub31
Entity3A_State3_Sub31:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	ldrh r1, [r6, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	bne _0801B9BC
	b _0801BAB6
_0801B9BC:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801BA54
	ldr r2, _0801BA50
	mov r0, #47
	add r0, r0, r5
	mov r12, r0
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsl r0, r0, #8
	ldr r4, [r5, #4]
	add r4, r4, r0
	str r4, [sp, #0]
	mov r0, r12
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r1, r2, #2
	add r0, r0, r1
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsl r0, r0, #8
	ldr r3, [r5, #8]
	add r3, r3, r0
	str r3, [sp, #4]
	mov r0, r12
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r2, #4
	add r0, r0, r2
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsl r0, r0, #8
	ldr r1, [r5, #12]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r2, [r6, #16]
	ldr r0, [r2, #4]
	sub r4, r4, r0
	asr r4, r4, #1
	str r4, [sp, #0]
	ldr r0, [r2, #8]
	sub r3, r3, r0
	asr r3, r3, #1
	str r3, [sp, #4]
	ldr r0, [r2, #12]
	sub r1, r1, r0
	asr r1, r1, #1
	str r1, [sp, #8]
	ldr r0, [r2, #4]
	add r0, r0, r4
	str r0, [r2, #4]
	ldr r0, [r2, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r2, #12]
	b _0801BAB6
	.align 2, 0
_0801BA50:
	.4byte gUnk_08068390
_0801BA54:
	add r0, r5, #0
	mov r1, #48
	bl sub_08006590
	add r4, r0, #0
	cmp r4, #0
	beq _0801BAB6
	add r0, r5, #4
	add r1, r4, #4
	mov r2, sp
	bl sub_080532FC
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	cmp r0, r1
	bne _0801BAB6
	str r4, [r6, #16]
	ldrh r0, [r6, #2]
	mov r1, #64
	orr r0, r1
	strh r0, [r6, #2]
	ldr r0, [r5, #48]
	mov r2, #128
	lsl r2, r2, #24
	orr r0, r2
	str r0, [r5, #48]
	ldr r1, [r6, #28]
	ldr r0, [r1, #48]
	orr r0, r2
	str r0, [r1, #48]
	ldr r1, [r6, #32]
	ldr r0, [r1, #48]
	orr r0, r2
	str r0, [r1, #48]
	add r0, r4, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #1
	bl sub_08024608
	ldr r1, [r6, #16]
	add r0, r5, #0
	bl sub_0801D25C
	str r0, [r6, #20]
_0801BAB6:
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801BAC6
	ldr r0, [r5, #52]
	bl sub_080345E4
_0801BAC6:
	add r0, r5, #0
	add r0, #16
	mov r1, #128
	lsl r1, r1, #3
	mov r2, #40
	bl sub_08007840
	cmp r0, #0
	bne _0801BB12
	ldrh r1, [r6, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801BAEC
	mov r0, #30
	strh r0, [r6, #0]
	mov r0, #32
	strb r0, [r5, #3]
	b _0801BB12
_0801BAEC:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #10
	mov r3, #3
	bl sub_080344E8
	ldr r0, [r5, #52]
	bl sub_080345E4
	mov r0, #60
	strh r0, [r6, #0]
	mov r0, #40
	strb r0, [r5, #3]
	mov r0, #3
	strb r0, [r6, #9]
_0801BB12:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
